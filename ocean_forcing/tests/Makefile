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

FC      = /usr/bin/mpif90
FCFLAGS = -I../../include -g -O2 -fallow-argument-mismatch  -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -ffree-line-length-none -ffixed-line-length-none -O3 -fPIC -fdefault-real-8 -fdefault-double-8 -I/usr/include/vtk-9.1 -I../

CC  = /usr/bin/mpicc
CFLAGS  = -g -O2 -fopenmp -fopenmp -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC -I../../include

CXX = /usr/bin/mpicxx -I../../include
# Add -DGRAPHIC to ouput CSV files for the fluxes tests
CXXFLAGS=  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -g -O2  -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC -I/usr/include/vtk-9.1 -I../../include

LDFLAGS =  -fopenmp

LIBS = ./lib/libvtkfortran.a   -lstdc++ -L/usr/lib/x86_64-linux-gnu -lpython3.12 -Xlinker -export-dynamic -Wl,-O1 -Wl,-Bsymbolic-functions -ldl -lm -lblas  -llapack  -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi -lhdf5 -L/usr/lib/x86_64-linux-gnu/openmpi/lib -lmpi  -lnetcdf_mpi -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi  -lnetcdff  -L/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/lib -lpetsc_real   -lHYPRE -lHYPRE -larpack  -ltcmalloc_minimal  /home/nbaltas/dev_ub24/multifluids_icferst/lib/libspatialindex.a /home/nbaltas/dev_ub24/multifluids_icferst/lib/libspud.a ./lib/libjudy.a -llapack 
LIBFLUIDITY=../../lib/lib$(FLUIDITY).a

FORTRANTESTS= $(basename $(wildcard *.F90))


CTESTS= $(basename $(wildcard *.c)) $(basename $(wildcard *.cpp)) 

TESTS=$(CTESTS) $(FORTRANTESTS)

# the test binaries NOT to be built
DISABLED_TESTS= test_main

# the test programs to be built:
TEST_BINARIES=$(filter-out $(DISABLED_TESTS), $(TESTS))

unittest: $(TEST_BINARIES)
	ln -sf $(addprefix ../../ocean_forcing/tests/,$(TEST_BINARIES)) ../../bin/tests/

.SUFFIXES: .f90 .F90 .c .cpp .o

%.o:	%.f90
	$(FC) $(FCFLAGS) -c $<
%.o:	%.F90
	$(FC) $(FCFLAGS) -c $<
%.o:	%.c
	$(CC) $(CFLAGS) -c $<
%.o:	%.cpp
	$(CXX) $(CXXFLAGS) -c $<
%: %.cpp

# creates a TESTNAME_main_f.o from test_main_f.cpp which calls the subroutine
# TESTNAME, that should be a subroutine in TESTNAME.F90
%_main.o: test_main.cpp
	$(CXX) $(CXXFLAGS) -D TESTNAME=$(subst _main.o,,$@)_ -o $@ -c $^ 

# link this TESTNAME_main.o with TESTNAME.o from TESTNAME.F90
test_python_state:  python_state.o test_python_state_main.o test_python_state.o python_statec.o lib/
	$(CXX) $(LDFLAGS) -o $@ $(filter %.o,$^) $(LIBS) 

# link this TESTNAME_main_f.o with TESTNAME.o from TESTNAME.F90
%: %_main.o %.o lib/
	$(CXX) $(LDFLAGS) -o $@ $(filter %.o,$^) $(LIBFLUIDITY) $(LIBS) 

# make a temp sym-link to the directory containing fluidity, adapt and sam libs
lib/:
	ln -s ../../lib

clean:
	rm -f $(TEST_BINARIES)
	rm -f *.o *.mod
	rm -f lib
