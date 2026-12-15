// FUN_0ca2e660 @ 0xca2e660  (thumb)

undefined4 FUN_0ca2e660(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = *(uint *)(param_1 + 0x28);
  if (uVar3 < 0x15) {
    *(uint *)(param_1 + 0xdc4) = uVar3;
    if (uVar3 == 0) {
      return 0;
    }
    iVar4 = uVar3 * 0x1c;
  }
  else {
    iVar4 = 0x230;
    *(undefined4 *)(param_1 + 0x28) = 0x14;
    *(undefined4 *)(param_1 + 0xdc4) = 0x14;
  }
  iVar1 = FUN_0ca2d01c(iVar4);
  *(int *)(param_1 + 0xdc0) = iVar1;
  if (iVar1 != 0) {
    func_0x0cbbb510(iVar1,0,iVar4);
    if (*(int *)(param_1 + 0xdc4) < 1) {
LAB_0ca2e6c6:
      *(undefined4 *)(param_1 + 0xdc8) = 0;
      return 0;
    }
    iVar4 = 0;
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      iVar5 = *(int *)(param_1 + 0xdc0) + iVar4;
      *(undefined4 *)(*(int *)(param_1 + 0xdc0) + iVar4) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      iVar2 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 8));
      *(int *)(iVar5 + 0x18) = iVar2;
      iVar4 = iVar4 + 0x1c;
      if (*(int *)(param_1 + 0xdc4) <= iVar1) {
        if (iVar2 != 0) goto LAB_0ca2e6c6;
        break;
      }
    } while (iVar2 != 0);
  }
  *(undefined4 *)(param_1 + 0xdc8) = 0;
  return 0xffffffff;
}


