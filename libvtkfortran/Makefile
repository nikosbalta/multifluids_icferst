# Copyright (C) 2004-2006 by Gerard Gorman
# Copyright (C) 2006- Imperial College London and others.
#
#  Please see the AUTHORS file in the main source directory for a full list
#  of copyright holders.
#   
#  Dr Gerard J Gorman
#  Applied Modelling and Computation Group
#  Department of Earth Science and Engineering
#  Imperial College London
#   
#  g.gorman@imperial.ac.uk
#   
#  This library is free software; you can redistribute it and/or
#  modify it under the terms of the GNU Lesser General Public
#  License as published by the Free Software Foundation; either
#  version 2.1 of the License.
#   
#  This library is distributed in the hope that it will be useful,
#  but WITHOUT ANY WARRANTY; without even the implied warranty of
#  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
#  Lesser General Public License for more details.
#  
#  You should have received a copy of the GNU Lesser General Public
#  License along with this library; if not, write to the Free Software
#  Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307
#  USA

SHELL = /bin/bash

FC = /usr/bin/mpif90
FCFLAGS = -I./include  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -g -O2 -fallow-argument-mismatch  -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -ffree-line-length-none -ffixed-line-length-none -O3 -fPIC -fdefault-real-8 -fdefault-double-8 -I/usr/include/vtk-9.1

CXX = /usr/bin/mpicxx
CXXFLAGS = -I./include  -DOMPI_SKIP_MPICXX -DMPICH_SKIP_MPICXX -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include   -I/usr/include/hdf5/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include -I/usr/lib/x86_64-linux-gnu/fortran/gfortran-mod-15/openmpi -I/usr/lib/x86_64-linux-gnu/openmpi/include/openmpi  -I/usr/include/hdf5/openmpi  -I/usr/include/hdf5/serial  -Wdate-time -D_FORTIFY_SOURCE=3 -I/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/include   -I/usr/include/hypre  -I/usr/include/arpack  -I/usr/include/vtk-9.1 -g -O2  -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC -I/usr/include/vtk-9.1

LINKER = /usr/bin/mpicxx
LIBS =   -lstdc++ -L/usr/lib/x86_64-linux-gnu -lpython3.12 -Xlinker -export-dynamic -Wl,-O1 -Wl,-Bsymbolic-functions -ldl -lm -lblas  -llapack  -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi -lhdf5 -L/usr/lib/x86_64-linux-gnu/openmpi/lib -lmpi  -lnetcdf_mpi -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi  -lnetcdff  -L/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/lib -lpetsc_real   -lHYPRE -lHYPRE -larpack  -ltcmalloc_minimal 

AR = /usr/bin/ar
ARFLAGS = rcs

MAKE = gmake

LIB = libvtkfortran.a
SLIB = libvtkfortran.so
DLIB = libvtkfortran.dylib

MAJOR = 1
VERSION = 1

OBJS = vtkfortran.o vtkmeshio.o fvtkfortran.o
TINY_OBJS = tinyxmlparser.o tinyxmlerror.o tinyxml.o

.SUFFIXES:
.SUFFIXES: .F90 .cpp .o .a

.cpp.o:
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $<

.F90.o:
	$(FC) $(CPPFLAGS) $(FCFLAGS) -c $<

default: $(OBJS)
	$(AR) $(ARFLAGS) $(LIB) $(OBJS)

shared: $(OBJS) $(TINY_OBJS)

	$(LINKER) -shared -Wl,-soname,$(SLIB).$(MAJOR),-z,defs -o $(SLIB).$(VERSION) $(OBJS) $(TINY_OBJS) $(LIBS)

dynamic: $(OBJS)
	$(CXX) -dynamiclib -install_name $(DLIB) -o $(DLIB) $(OBJS) $(LIBS)

clean:
	rm -f *.o *.mod $(LIB) $(SLIB)* $(DLIB)

distclean: clean
	rm -f make.log include/confdefs.h include/vtk.h
