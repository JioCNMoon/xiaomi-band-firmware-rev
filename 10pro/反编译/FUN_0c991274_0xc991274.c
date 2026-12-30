// FUN_0c991274 @ 0xc991274  (thumb)

void FUN_0c991274(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_28;
  uint uStack_24;
  
  uStack_28 = *(uint *)(param_1 + 0xa0);
  uStack_24 = *(uint *)(param_1 + 0xa4);
  if (((uStack_28 & 0x60000000) == 0x20000000) &&
     (uVar6 = uStack_28 & 0x9fffffff, (int)uVar6 < 0x7d1)) {
    if (1000 < (int)uVar6) {
      uVar6 = 1000 - uVar6;
    }
    uStack_28 = (int)(*(int *)(param_1 + 0x94) * uVar6) / 100;
  }
  if (((uStack_24 & 0x60000000) == 0x20000000) &&
     (uVar6 = uStack_24 & 0x9fffffff, (int)uVar6 < 0x7d1)) {
    if (1000 < (int)uVar6) {
      uVar6 = 1000 - uVar6;
    }
    uStack_24 = (int)(*(int *)(param_1 + 0x98) * uVar6) / 100;
  }
  iVar1 = func_0x0ca00e08(param_1,0,0x30);
  iVar2 = func_0x0ca00e08(param_1,0,0x12);
  iVar3 = func_0x0ca00e08(param_1,0,0x10);
  iVar4 = func_0x0ca00e08(param_1,0,0x13);
  iVar5 = func_0x0ca00e08(param_1,0,0x11);
  uStack_28 = uStack_28 + iVar2 + iVar1;
  uStack_24 = uStack_24 + iVar3 + iVar1;
  func_0x0ca00478(param_2,(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1 + iVar1 + iVar2
                          + iVar4,
                  (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1 + iVar1 + iVar3 + iVar5,
                  *(undefined2 *)(param_1 + 0x9c),*(undefined2 *)(param_1 + 0xa8),
                  *(undefined2 *)(param_1 + 0xa8),&uStack_28);
  func_0x0ca011d8(param_2,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  func_0x0ca011d8(param_2,-uStack_28,-uStack_24);
  return;
}


