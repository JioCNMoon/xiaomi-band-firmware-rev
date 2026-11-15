/* FBD @ 0xc13d64c */

int FBD(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  *(int *)(unaff_r7 + 0x18) = unaff_r7 + 8;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_4;
  iVar2 = func_0x0c13d84c(param_1,unaff_r7 + 0x10);
  if (iVar2 < 0) {
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
    piVar1 = (int *)func_0x0c124610();
    *piVar1 = -iVar2;
    iVar2 = -1;
  }
  else {
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
  }
  return iVar2;
}

