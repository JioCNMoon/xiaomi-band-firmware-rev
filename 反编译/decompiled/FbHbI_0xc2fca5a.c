/* FbHbI @ 0xc2fca5a */

int FbHbI(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r7;
  uint in_r12;
  char in_ZR;
  
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
  if (in_ZR != '\0') {
    param_4 = 0x20;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = param_2;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_3;
  if ((in_r12 & 0x20) != 0) {
    *(undefined4 *)(unaff_r7 + 0x18) = param_4;
  }
  iVar1 = func_0x0c7592ec();
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042f8(3);
    if (iVar2 != 0) {
      func_0x0c130d74(3,uRam0c2fcaa8,uRam0c2fcaa4,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}

