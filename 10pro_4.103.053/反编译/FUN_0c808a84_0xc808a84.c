// FUN_0c808a84 @ 0xc808a84  (thumb)

void FUN_0c808a84(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x28);
  if ((uVar2 != 0) && (iVar1 = *(int *)(param_1 + 0x2c), iVar1 != 0)) {
    iVar3 = 0;
    do {
      while (iVar4 = iVar3 * 0xc, *(int *)(iVar1 + iVar3 * 0xc + 4) == 0) {
        iVar3 = iVar3 + 1;
        if ((int)uVar2 <= iVar3) {
          if (iVar1 == 0) goto LAB_0c808ada;
          goto LAB_0c808ad0;
        }
      }
      func_0x0c596b38();
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar4 + 4) = 0;
      uVar2 = (uint)*(ushort *)(param_1 + 0x28);
      iVar1 = *(int *)(param_1 + 0x2c);
    } while (iVar3 < (int)uVar2);
    if (iVar1 != 0) {
LAB_0c808ad0:
      func_0x0c596b38(iVar1);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
LAB_0c808ada:
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 4) = 0;
      iVar1 = *(int *)(param_1 + 0x34);
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14) = 0;
      iVar1 = *(int *)(param_1 + 0x34);
      if (iVar1 == 0) {
        return;
      }
    }
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x34) = 0;
    return;
  }
  return;
}


