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
FCFLAGS = -I../include -J../include  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -g -O2 -fallow-argument-mismatch  -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -ffree-line-length-none -ffixed-line-length-none -O3 -fPIC -fdefault-real-8 -fdefault-double-8 -I/usr/include/vtk-9.1 -I/usr/local/include -I./

ifeq (,yes)
FCFLAGS = -I../include  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -g -O2 -fallow-argument-mismatch  -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -ffree-line-length-none -ffixed-line-length-none -O3 -fPIC -fdefault-real-8 -fdefault-double-8 -I/usr/include/vtk-9.1 -I/usr/local/include -I./ -I@FLPSMILE_PATH@/build/lib/psmile_oa4.MPI1
endif

MPIF90  = /usr/bin/mpifort

CC      = /usr/bin/mpicc
CFLAGS  =  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -g -O2 -fopenmp -fopenmp -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC -I../include -I/usr/local/include -g

CXX     = /usr/bin/mpicxx
CXXFLAGS=  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -g -O2  -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC -I/usr/include/vtk-9.1 -I../include -I/usr/local/include

MAKE    = gmake
AR  = /usr/bin/ar
ARFLAGS = rcs

LIB = ../lib/lib$(FLUIDITY).a

OBJS = Fluids.o Usage.o mainfl.o 

.SUFFIXES: .F90 .c .cpp .o .a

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

# cancel implicit rule that tries to make .o from .mod with m2c:
%.o: %.mod

Usage.o: ../include/Usage.h ../include/version.h

clean:
	rm -f *.o *.d *.mod

../include/version.h: version-info

version-info:
	@$(MAKE) -C .. include/version.h

.PHONY: version-info

include Makefile.dependencies
