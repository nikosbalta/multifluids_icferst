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
FCFLAGS = -I../include -J../include -g -O2 -fallow-argument-mismatch  -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -ffree-line-length-none -ffixed-line-length-none -O3 -fPIC -fdefault-real-8 -fdefault-double-8 -I/usr/include/vtk-9.1

UTFC    = ../bin/unittest_f90

CC      = /usr/bin/mpicc
CFLAGS  = -g -O2 -fopenmp -fopenmp -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC

CXX     = /usr/bin/mpicxx
CXXFLAGS= -g -O2  -I/usr/include/python3.12 -DHAVE_NUMPY -I/usr/lib/python3/dist-packages/numpy/core/include -O3 -fPIC -I/usr/include/vtk-9.1

MAKE    = gmake
AR  = /usr/bin/ar
ARFLAGS = rcs

LIB = ../lib/lib$(FLUIDITY).a

TESTLIBS = $(shell echo   -lstdc++ -L/usr/lib/x86_64-linux-gnu -lpython3.12 -Xlinker -export-dynamic -Wl,-O1 -Wl,-Bsymbolic-functions -ldl -lm -lblas  -llapack  -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi -lhdf5 -L/usr/lib/x86_64-linux-gnu/openmpi/lib -lmpi  -lnetcdf_mpi -L/usr/lib/x86_64-linux-gnu/hdf5/openmpi  -lnetcdff  -L/usr/lib/petscdir/petsc3.19/x86_64-linux-gnu-real/lib -lpetsc_real   -lHYPRE -lHYPRE -larpack  -ltcmalloc_minimal  | sed 's@./lib/lib\([a-z]*\)\.a@-l\1@g')

# These are all the objects that are supposed to go into the makefile
OBJS = Form_metric.o Assemble_metric.o Interpolation_metric.o Edge_lengths.o \
	   Gradation_metric.o Bounding_box_metric.o \
     Boundary_metric.o \
     Recovery_estimator.o Aspect_ratios.o Interpolation_error.o Geometric_constraints_metric.o Goals.o Goal_metric.o \
     Conformity_measurement.o Metric_advection.o  Mba_adapt.o Limit_metric.o Anisotropic_gradation_metric.o \
     Project_metric_to_surface.o Field_preprocessing.o Anisotropic_ZZ.o Richardson_metric.o \
     Reference_Meshes.o Huang_metric.o

.SUFFIXES: .F90 .c .o .a

.F90.o:
	@echo "        FC $<"
	$(FC) $(FCFLAGS) $(GENFLAGS) -c $< 
.cpp.o:
	@echo "        CXX $<"
	$(CXX) $(CXXFLAGS) -I../include -c $<

$(LIB): $(OBJS)
	@mkdir -p ../lib

default: $(LIB)

clean:
	rm -f *.o *.mod

include Makefile.dependencies
