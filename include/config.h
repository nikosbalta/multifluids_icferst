/* include/config.h.  Generated from config.h.in by configure.  */
/* include/config.h.in.  Generated from configure.ac by autoheader.  */

/* Building on Darwin */
/* #undef DARWIN */

/* Enable debug code */
/* #undef DDEBUG */

/* Default REAL=8 */
#define DOUBLEP 1

/* Define to dummy `main' function (if any) required to link to the Fortran
   libraries. */
/* #undef FC_DUMMY_MAIN */

/* Define if F77 and FC dummy `main' functions are identical. */
/* #undef FC_DUMMY_MAIN_EQ_F77 */

/* Have libadaptivity */
#define HAVE_ADAPTIVITY 1

/* Define to 1 if you have the <dlfcn.h> header file. */
#define HAVE_DLFCN_H 1

/* Have Exodus-II */
/* #undef HAVE_EXODUSII */

/* Define to 1 if you have the file `hyperlight/Hyperlight.cpp'. */
/* #undef HAVE_HYPERLIGHT_HYPERLIGHT_CPP */

/* Define to 1 if you have the file `hyperlight/Hyperlight.h'. */
/* #undef HAVE_HYPERLIGHT_HYPERLIGHT_H */

/* Define to 1 if you have the file `hyperlight/Iop.cpp'. */
/* #undef HAVE_HYPERLIGHT_IOP_CPP */

/* Define to 1 if you have the file `hyperlight/Iop.h'. */
/* #undef HAVE_HYPERLIGHT_IOP_H */

/* Define to 1 if you have the file `hyperlight/Sky.cpp'. */
/* #undef HAVE_HYPERLIGHT_SKY_CPP */

/* Define to 1 if you have the file `hyperlight/Sky.h'. */
/* #undef HAVE_HYPERLIGHT_SKY_H */

/* Have Hypre preconditioners */
#define HAVE_HYPRE 1

/* Define to 1 if you have the <HYPRE.h> header file. */
#define HAVE_HYPRE_H 1

/* Define to 1 if you have the <hypre/HYPRE.h> header file. */
#define HAVE_HYPRE_HYPRE_H 1

/* Define to 1 if you have the <inttypes.h> header file. */
#define HAVE_INTTYPES_H 1

/* Have Judy */
#define HAVE_JUDY 1

/* Define to 1 if you have the `arpack' library (-larpack). */
/* #undef HAVE_LIBARPACK */

/* Define to 1 if you have the `blas' library (-lblas). */
/* #undef HAVE_LIBBLAS */

/* Have CGAL */
/* #undef HAVE_LIBCGAL */

/* Define to 1 if you have the `lapack' library (-llapack). */
/* #undef HAVE_LIBLAPACK */

/* Have METIS */
#define HAVE_LIBMETIS 1

/* Have ParMETIS */
#define HAVE_LIBPARMETIS 1

/* Have UDUNITS2 */
/* #undef HAVE_LIBUDUNITS */

/* Define to 1 if you have the <metis.h> header file. */
#define HAVE_METIS_H 1

/* Define if MPI is available */
#define HAVE_MPI 1

/* Define if mpi_f08 module is available */
#define HAVE_MPI_F08 1

/* Define if OpenMP is enabled */
#define HAVE_OPENMP 1

/* Define to 1 if you have the <parmetis.h> header file. */
#define HAVE_PARMETIS_H 1

/* Define if ParMETIS major version is 3 or lower */
/* #undef HAVE_PARMETIS_V3 */

/* Have PETSc */
#define HAVE_PETSC 1

/* Define to 1 to embed Python */
#define HAVE_PYTHON 1

/* Have libspud */
#define HAVE_SPUD 1

/* Define to 1 if you have the <stdint.h> header file. */
#define HAVE_STDINT_H 1

/* Define to 1 if you have the <stdio.h> header file. */
#define HAVE_STDIO_H 1

/* Define to 1 if you have the <stdlib.h> header file. */
#define HAVE_STDLIB_H 1

/* Define to 1 if you have the <strings.h> header file. */
#define HAVE_STRINGS_H 1

/* Define to 1 if you have the <string.h> header file. */
#define HAVE_STRING_H 1

/* Define to 1 if you have the <sys/stat.h> header file. */
#define HAVE_SYS_STAT_H 1

/* Define to 1 if you have the <sys/types.h> header file. */
#define HAVE_SYS_TYPES_H 1

/* Define to 1 if you have the <unistd.h> header file. */
#define HAVE_UNISTD_H 1

/* Define to 1 if VTK is available */
#define HAVE_VTK 1

/* Have Zoltan */
/* #undef HAVE_ZOLTAN */

/* Define to 1 if you have the <zoltan.h> header file. */
/* #undef HAVE_ZOLTAN_H */

/* Building on Linux */
#define LINUX 1

/* Define to the sub-directory where libtool stores uninstalled libraries. */
#define LT_OBJDIR ".libs/"

/* Disable asserts */
#define NDEBUG 1

/* Define to the address where bug reports for this package should be sent. */
#define PACKAGE_BUGREPORT "bugs@example.org"

/* Define to the full name of this package. */
#define PACKAGE_NAME "ICFERST"

/* Define to the full name and version of this package. */
#define PACKAGE_STRING "ICFERST 0.0.0"

/* Define to the one symbol short name of this package. */
#define PACKAGE_TARNAME "icferst"

/* Define to the home page for this package. */
#define PACKAGE_URL ""

/* Define to the version of this package. */
#define PACKAGE_VERSION "0.0.0"

/* Define to 1 if Fortran provides signal() */
#define SIGNAL 1

/* Define to 1 if signal() accepts a third flag argument */
/* #undef SIGNAL_HAVE_FLAG */

/* The size of `void *', as computed by sizeof. */
#define SIZEOF_VOID_P 8

/* Define to 1 if all of the C90 standard headers exist (not just the ones
   required in a freestanding environment). This macro is provided for
   backward compatibility; new code need not use it. */
#define STDC_HEADERS 1

/* Fortran stream I/O */
#define STREAM_IO 1

/* Use FEMDEM */
/* #undef USING_FEMDEM */

/* Use PHREEQC */
/* #undef USING_PHREEQC */

/* Use OASIS psmile */
/* #undef USING_PSMILE */

/* Use XGBoost */
/* #undef USING_XGBOOST */
