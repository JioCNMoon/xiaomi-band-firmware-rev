// FUN_0c118cc4 @ 0xc118cc4  (thumb)

void FUN_0c118cc4(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = *param_1;
  if ((((int)((uint)bVar1 << 0x1f) < 0) && (*(int *)(param_1 + 0x78) == 1)) &&
     (uVar3 = bVar1 & 2, (bVar1 & 2) == 0)) {
    if (*(int *)(param_1 + 0x2c) < 1) {
      iVar4 = *(int *)(param_1 + 8);
      FUN_0c114520(iVar4,*(undefined4 *)(param_1 + 0x9c),1,*(int *)(param_1 + 0x2c),param_4);
      *(uint *)(iVar4 + 0x138) = uVar3;
      iVar2 = iRam200c8568;
      *(int *)(iVar4 + 0x164) = *(int *)(iVar4 + 0x164) + -1;
      *(uint *)(param_1 + 0x9c) = uVar3;
      if (iVar2 << 0x17 < 0) {
        FUN_0c130d20(6,0x2cb27f54,*(undefined4 *)(param_1 + 0x30));
      }
      FUN_0c118b88(param_1);
      return;
    }
    FUN_0c115db0(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x98));
    *param_1 = *param_1 | 2;
  }
  return;
}


