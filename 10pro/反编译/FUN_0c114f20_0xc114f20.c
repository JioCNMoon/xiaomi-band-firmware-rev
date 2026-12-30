// FUN_0c114f20 @ 0xc114f20  (thumb)

undefined4 FUN_0c114f20(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = *(uint *)(param_1 + 0x20);
  if (uVar3 < 0x15) {
    *(uint *)(param_1 + 0xdb8) = uVar3;
    if (uVar3 == 0) {
      return 0;
    }
    iVar4 = uVar3 * 0x1c;
  }
  else {
    iVar4 = 0x230;
    *(undefined4 *)(param_1 + 0x20) = 0x14;
    *(undefined4 *)(param_1 + 0xdb8) = 0x14;
  }
  iVar1 = get_softbus_features(iVar4);
  *(int *)(param_1 + 0xdb4) = iVar1;
  if (iVar1 != 0) {
    func_0x0c4c8980(iVar1,0,iVar4);
    if (*(int *)(param_1 + 0xdb8) < 1) {
LAB_0c114f86:
      *(undefined4 *)(param_1 + 0xdbc) = 0;
      return 0;
    }
    iVar4 = 0;
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      iVar5 = *(int *)(param_1 + 0xdb4) + iVar4;
      *(undefined4 *)(*(int *)(param_1 + 0xdb4) + iVar4) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      iVar2 = get_softbus_features(*(undefined4 *)(param_1 + 8));
      *(int *)(iVar5 + 0x18) = iVar2;
      iVar4 = iVar4 + 0x1c;
      if (*(int *)(param_1 + 0xdb8) <= iVar1) {
        if (iVar2 != 0) goto LAB_0c114f86;
        break;
      }
    } while (iVar2 != 0);
  }
  *(undefined4 *)(param_1 + 0xdbc) = 0;
  return 0xffffffff;
}


