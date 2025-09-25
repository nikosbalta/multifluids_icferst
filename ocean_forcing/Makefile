#    Copyright (C) 2006 Imperial College London and others.
#
#    Please see the AUTHORS file in the main source directory for a full list
#    of copyright holders.
#
#    Prof. C Pain
#    Applied Modelling and Computation Group
#    Department of Earth Science and Engineering
#    Imperial College London
#
#    amcgsoftware@imperial.ac.uk
#
#    This library is free software; you can redistribute it and/or
#    modify it under the terms of the GNU Lesser General Public
#    License as published by the Free Software Foundation,
#    version 2.1 of the License.
#
#    This library is distributed in the hope that it will be useful,
#    but WITHOUT ANY WARRANTY; without even the implied warranty of
#    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
#    Lesser General Public License for more details.
#
#    You should have received a copy of the GNU Lesser General Public
#    License along with this library; if not, write to the Free Software
#    Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307
#    USA
SHELL = /bin/bash

PACKAGE_NAME = ICFERST
FLUIDITY = $(PACKAGE_NAME)

LIB = ../lib/lib$(FLUIDITY).a

AR = /usr/bin/ar
ARFLAGS = rcs

CC  = /usr/bin/mpicc
CXX = /usr/bin/mpicxx
FC = /usr/bin/mpif90

LINKER = $(CXX)

# Adding /usr/include like this is not ideal, see:
# http://gcc.gnu.org/bugzilla/show_bug.cgi?id=35707
# If /usr/include occurs too early it's going to
# interfere with other compilers - and it would completely
# stuff C++ with obsecure, ungoogleable, error messages. 
FCFLAGS   = -I../include -J../include -g -O2 -fallow-argument-mismatch  -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -ffree-line-length-none -ffixed-line-length-none -O3 -fPIC -fdefault-real-8 -fdefault-double-8 -I/usr/include/vtk-9.1  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -I/usr/include

CXXFLAGS = -I../include -g -O2  -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC -I/usr/include/vtk-9.1  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1

LDFLAGS   =  -fopenmp
LIBS    = -L../lib -l$(FLUIDITY)   -lstdc++ -L/usr/lib/x86_64-linux-gnu -lpython3.12 -Xlinker -export-dynamic -Wl,-O1 -Wl,-Bsymbolic-functions -ldl -lm -lblas  -llapack  -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi -lhdf5 -L/usr/lib/x86_64-linux-gnu/openmpi/lib -lmpi  -lnetcdf_mpi -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi  -lnetcdff  -L/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/lib -lpetsc_real   -lHYPRE -lHYPRE -larpack  -ltcmalloc_minimal  -lblas  \
		  ../lib/libvtkfortran.a /home/nbaltas/dev_ub24/multifluids_icferst/lib/libspatialindex.a /home/nbaltas/dev_ub24/multifluids_icferst/lib/libspud.a ./lib/libjudy.a

OBJS =  Calendar.o SampleNetCDF.o NetCDFReader.o NetCDFWriter.o \
ClimateReader.o ClimateReader_interface.o FluxesReader.o NEMOReader.o \
forcingERA40.o  NEMOdataload.o NEMOdataload_rotation.o \
bulk_parameterisations.o forcingERA40_fortran.o \
NEMO_load_fields_vars.o NEMO_load_fields.o load_netcdf.o \
InitialiseOceanForcing.o FluxesReader_interface.o \
NemoReader_interface.o

# cancel implicit rule that tries to make .o from .mod with m2c:
%.o: %.mod

.SUFFIXES: .c .o .cpp .F90 .a .so

.F90.o:
	@echo "        FC $<"
	$(FC) $(FCFLAGS) $(GENFLAGS) -c $< 
.c.o:
	@echo "        CC $<"
	$(CC) $(CFLAGS) -c $<
.cpp.o:
	@echo "        CXX $<"
	$(CXX) $(CXXFLAGS) -c $<

$(LIB): $(OBJS)
	@mkdir -p ../lib

default: $(LIB)

test_StormMaker:
	$(FC) $(FCFLAGS) -DDEBUG_WRITENETCDF -o testStormMaker StormMaker.F90 $(LIBFLUIDITY) $(LIBS)

NEMO_OBJS=NEMOdataload.cpp NEMOdataload_rotation.o

NEMOdataload: $(NEMO_OBJS)
	$(CXX) $(CXXFLAGS) -DNEMODATALOAD_UNITTEST -o $@ $(NEMO_OBJS) $(LIBFLUIDITY) $(LIBS)

install:

clean:
	rm -f *.o *.mod


forcingERA40.o: forcingERA40_fortran.o

include Makefile.dependencies
