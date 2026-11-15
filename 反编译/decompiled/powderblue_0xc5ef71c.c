/* powderblue @ 0xc5ef71c */

int powderblue(void)

{
  int *piVar1;
  int iVar2;
  char *in_r3;
  char *unaff_r4;
  int unaff_r5;
  
  if (((in_r3 != unaff_r4) && (*in_r3 == '\0')) &&
     (piVar1 = (int *)func_0x0c124610(), *piVar1 != 0x22)) {
    if (unaff_r5 - 0x65U < 99) {
      iVar2 = func_0x0c5ef5cc(1);
      if (iVar2 != 0) {
        return iVar2;
      }
      func_0x0c5ed2f0(uRam0c5ef764);
    }
    else {
      func_0x0c5ed2f0(uRam0c5ef768);
    }
  }
  return 0;
}

