// FUN_0c76abf0 @ 0xc76abf0  (thumb)

void FUN_0c76abf0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_84 [4];
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined1 uStack_7c;
  uint *puStack_78;
  undefined *puStack_70;
  uint uStack_6c;
  undefined *puStack_64;
  uint auStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  puVar4 = *(uint **)(param_1 + 8);
  if (puVar4 == (uint *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc8c304,0x2cca1904,0x2cddc520);
    return;
  }
  uVar6 = *puVar4;
  FUN_0ca4ef40(6,0,0x2cc8c328,0x2cca1904,0x2cddc520,uVar6);
  func_0x0c596e18(auStack_84,0);
  puStack_70 = &UNK_0c871e81;
  puStack_64 = &UNK_0c871f11;
  uStack_6c = puVar4[1];
  uStack_7e = 0xf;
  uStack_7c = 9;
  if (uVar6 == 0) {
    (*pcRam200eae98)(auStack_84);
    return;
  }
  func_0x0c596e18(&uStack_b0,0,0x28);
  uStack_28 = 0;
  uStack_50 = uStack_b0;
  uStack_4c = uStack_ac;
  uStack_48 = uStack_a8;
  uStack_44 = uStack_a4;
  uStack_40 = uStack_a0;
  uStack_3c = uStack_9c;
  uStack_38 = uStack_98;
  uStack_34 = uStack_94;
  uStack_30 = uStack_90;
  uStack_2c = uStack_8c;
  auStack_58[0] = uVar6;
  iVar2 = FUN_0c924b94(uVar6 & 0xffff);
  puVar5 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar5);
    if (iVar3 != 0) {
      uVar1 = *puVar5;
      goto LAB_0c76acaa;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  uVar1 = 0;
LAB_0c76acaa:
  iVar3 = FUN_0c773878(uVar1);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      FUN_0ca4ef40(4,0,0x2cc8c344,0x2cca1904,0x2cddc4e4,uVar6);
      FUN_0ca4ef40(4,0,0x2cc8c36c,0x2cca1904,0x2cddc520,uVar6);
      return;
    }
    uStack_80 = 3;
    puStack_78 = auStack_58;
  }
  else {
    uStack_80 = 5;
    puStack_78 = (uint *)0x0;
  }
  (*pcRam200eae94)(auStack_84);
  return;
}


