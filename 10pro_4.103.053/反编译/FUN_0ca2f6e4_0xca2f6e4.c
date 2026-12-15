// FUN_0ca2f6e4 @ 0xca2f6e4  (thumb)

undefined4 FUN_0ca2f6e4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)(param_1 + 0x100) + 1) - *(int *)(param_1 + 0xfc);
  iVar4 = iVar3 * 8;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  iVar1 = FUN_0ca2d01c(iVar4);
  *(int *)(param_1 + 0x144) = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_0ca2d01c(iVar4);
    *(int *)(param_1 + 0x144) = iVar1;
    *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) | 1;
    if (iVar1 != 0) goto LAB_0ca2f71e;
  }
  else {
    *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfe;
LAB_0ca2f71e:
    uVar2 = *(int *)(param_1 + 0xc) + 7U >> 3;
    *(uint *)(param_1 + 0x150) = uVar2;
    iVar1 = FUN_0ca2d01c(iVar3 * uVar2);
    *(int *)(param_1 + 0x148) = iVar1;
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfd;
LAB_0ca2f744:
      func_0x0cbbb510(*(undefined4 *)(param_1 + 0x144),0,iVar4);
      func_0x0cbbb510(*(undefined4 *)(param_1 + 0x148),0,iVar3 * *(int *)(param_1 + 0x150));
      return 1;
    }
    iVar1 = FUN_0ca2d01c(iVar3 * *(int *)(param_1 + 0x150));
    *(int *)(param_1 + 0x148) = iVar1;
    *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) | 2;
    if (iVar1 != 0) goto LAB_0ca2f744;
    iVar1 = *(int *)(param_1 + 0x144);
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x14c) << 0x1f)) || (iVar1 != 0)) goto LAB_0ca2f784;
  }
  iVar1 = 0;
LAB_0ca2f784:
  FUN_0ca2d02c(iVar1);
  *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfe;
  *(undefined4 *)(param_1 + 0x144) = 0;
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x148));
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfd;
  return 0;
}


