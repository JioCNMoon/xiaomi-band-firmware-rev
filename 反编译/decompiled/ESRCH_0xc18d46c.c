/* ESRCH @ 0xc18d46c */

int ESRCH(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int iVar3;
  
  iVar3 = unaff_r6 + 2;
  *unaff_r5 = (char)((uint)unaff_r6 >> 8);
  iVar2 = func_0x0c184c3c(param_1,unaff_r5 + unaff_r6 + 4);
  if (iVar2 == 0) {
    unaff_r5[iVar3] = (char)((uint)unaff_r9 >> 8);
    unaff_r5[unaff_r6 + 3] = (char)unaff_r9;
    iVar1 = unaff_r9 + 2 + iVar3;
    iVar2 = func_0x0c184c3c();
    if (iVar2 == 0) {
      unaff_r5[unaff_r9 + 2 + iVar3] = (char)((uint)unaff_r4 >> 8);
      unaff_r5[iVar1 + 1] = (char)unaff_r4;
      *unaff_r8 = unaff_r4 + 2 + iVar1;
      return 0;
    }
  }
  if (iVar2 + 0x7f < 0 == SCARRY4(iVar2,0x7f)) {
    iVar2 = iVar2 + -0x3180;
  }
  return iVar2;
}

