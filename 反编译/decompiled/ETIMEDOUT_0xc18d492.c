/* ETIMEDOUT @ 0xc18d492 */

int ETIMEDOUT(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  undefined1 unaff_r9;
  int iVar2;
  int unaff_r10;
  
  *(undefined1 *)(unaff_r6 + 1) = unaff_r9;
  iVar2 = unaff_r6 + unaff_r10;
  iVar1 = func_0x0c184c3c(param_1,iVar2 + 2);
  if (iVar1 == 0) {
    *(char *)(unaff_r6 + unaff_r10) = (char)((uint)unaff_r4 >> 8);
    *(char *)(iVar2 + 1) = (char)unaff_r4;
    *unaff_r8 = (unaff_r4 + 2 + iVar2) - unaff_r5;
  }
  else if (iVar1 + 0x7f < 0 == SCARRY4(iVar1,0x7f)) {
    iVar1 = iVar1 + -0x3180;
  }
  return iVar1;
}

