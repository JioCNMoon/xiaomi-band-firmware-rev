// FUN_0c7f5640 @ 0xc7f5640  (thumb)

void FUN_0c7f5640(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  bool bVar9;
  uint auStack_40 [4];
  ushort auStack_30 [2];
  undefined1 *puStack_2c;
  
  uRam200e7b40 = param_1;
  uRam200e7b44 = param_2;
  iVar4 = norflash_calib_seq_pattern_valid_4();
  if (iVar4 == 2) {
    auStack_40[0] = 0x2cde9848;
    FUN_0ca4ef40(6,0,0x2cca761c,0x2cc85440);
    return;
  }
  uVar5 = FUN_0c20010c();
  FUN_0c1ffa50(uVar5,0x2ccccea4,0);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc76400,uVar5);
  FUN_0c1feff0(uVar5);
  iVar4 = FUN_0c20010c();
  if (iVar4 != 0) {
    FUN_0c1ffa50(iVar4,0x2cc4b99c,0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc4b9a4,iVar4);
    FUN_0c1feff0(iVar4);
  }
  puStack_2c = (undefined1 *)auStack_40;
  iVar6 = (**(code **)(iRam200eade4 + 0x5c))(1);
  iVar4 = -(iVar6 * 2 + 7U & 0xfffffff8);
  iVar7 = (**(code **)(iRam200eade4 + 0x60))((int)auStack_30 + iVar4,iVar6);
  if (iVar6 != iVar7) {
    *(int *)((int)auStack_40 + iVar4 + 4) = iVar7;
    *(int *)((int)auStack_40 + iVar4 + 8) = iVar6;
    *(undefined4 *)((int)auStack_40 + iVar4) = 0x2cde9830;
    FUN_0ca4ef40(6,0,0x2cca7648,0x2cc85440);
  }
  iVar6 = iVar7 + -1;
  if (-1 < iVar6) {
    puVar8 = (ushort *)((int)auStack_30 + iVar4 + iVar7 * 2);
    bVar3 = false;
    do {
      while (bVar2 = bVar3, puVar8 = puVar8 + -1, *puVar8 == 0x10) {
        bVar9 = iVar6 == 0;
        iVar6 = iVar6 + -1;
        bVar2 = true;
        bVar3 = true;
        if (bVar9) goto LAB_0c7f5722;
      }
      iVar7 = (**(code **)(iRam200eade4 + 0x14))();
      if (iVar7 == 0) {
        uVar1 = *puVar8;
        *(undefined4 *)((int)auStack_40 + iVar4) = 0x2cde9830;
        *(uint *)((int)auStack_40 + iVar4 + 4) = (uint)uVar1;
        FUN_0ca4ef40(6,0,0x2cca766c,0x2cc85440);
        (**(code **)(iRam200eade4 + 0x38))(*puVar8);
      }
      bVar9 = iVar6 != 0;
      iVar6 = iVar6 + -1;
      bVar3 = bVar2;
    } while (bVar9);
LAB_0c7f5722:
    if (bVar2) {
      return;
    }
  }
  (*pcRam200eaea0)(0);
  return;
}


