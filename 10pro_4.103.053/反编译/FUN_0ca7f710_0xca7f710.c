// FUN_0ca7f710 @ 0xca7f710  (thumb)

int FUN_0ca7f710(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [44];
  
  if (*(uint *)(param_1 + 4) < 7) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 4) - 7;
  if (6 < uVar2) {
    uVar2 = 7;
  }
  uStack_48 = 0x200ef058;
  uStack_50 = 1;
  iStack_4c = 2;
  uStack_5c = 1;
  uStack_58 = uVar2;
  puStack_54 = auStack_44;
  func_0x0cbbb510(auStack_44,0,0x2c);
  func_0x0cbbb388(auStack_44,*(int *)(param_1 + 8) + 0x1c,uVar2 << 2);
  uStack_58 = uStack_58 + iStack_4c;
  if (7 < *(uint *)(param_1 + 4)) {
    uVar2 = 7;
    do {
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  iVar1 = FUN_0ca72794(&uStack_5c,&uStack_5c,&uStack_50);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca71fa4(param_1,param_1,&uStack_5c), iVar1 == 0)) {
    uVar2 = *(int *)(param_1 + 4) - 7;
    if (6 < uVar2) {
      uVar2 = 7;
    }
    uStack_58 = uVar2;
    func_0x0cbbb510(auStack_44,0,0x2c);
    func_0x0cbbb388(auStack_44,*(int *)(param_1 + 8) + 0x1c,uVar2 << 2);
    uStack_58 = uStack_58 + iStack_4c;
    if (7 < *(uint *)(param_1 + 4)) {
      uVar2 = 7;
      do {
        *(undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 4) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 4));
    }
    iVar1 = FUN_0ca72794(&uStack_5c,&uStack_5c,&uStack_50);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca71fa4(param_1,param_1,&uStack_5c);
      return iVar1;
    }
  }
  return iVar1;
}


