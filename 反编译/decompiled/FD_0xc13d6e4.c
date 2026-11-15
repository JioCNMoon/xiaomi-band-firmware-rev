/* FD @ 0xc13d6e4 */

int FD(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if ((param_4 == 0) || (*(int *)(unaff_r7 + 0x48) != 0)) {
    *(int *)(unaff_r7 + 0x18) = unaff_r7 + 8;
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x1c) = 1;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
    iVar1 = func_0x0c13d8f4(param_1,unaff_r7 + 0x10);
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  else {
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
    iVar1 = -0x16;
  }
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = -iVar1;
  return -1;
}

