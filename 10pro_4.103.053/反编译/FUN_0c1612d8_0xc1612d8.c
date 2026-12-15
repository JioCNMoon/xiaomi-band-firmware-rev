// FUN_0c1612d8 @ 0xc1612d8  (thumb)

int FUN_0c1612d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar6;
  undefined4 *puVar7;
  int *unaff_r6;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  undefined *puStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = 0x2cbbcec4;
  uStack_18 = 0x2cbdcab4;
  uStack_10 = param_1;
  FUN_0c175ce8(3,0x2cbdca70,0x2b2,0x2cd81bf8);
  uVar8 = 0xc1612fd;
  FUN_0c173b98();
  uStack_20 = *(undefined4 *)(*unaff_r6 + 0xc);
  piVar6 = (int *)0x56;
  uStack_28 = 0x2cbda4e4;
  uStack_24 = 0x2cbdcae4;
  uStack_1c = uVar8;
  FUN_0c175ce8(3,0x2cbdca70,0x56,0x2cd81cd0);
  uVar9 = 0xc16132b;
  FUN_0c173b98();
  puVar7 = (undefined4 *)*piVar6;
  iStack_30 = piVar6[3];
  iVar1 = (int)puVar7 + 3;
  uStack_38 = *puVar7;
  uStack_34 = puVar7[1];
  uVar8 = puVar7[2];
  uStack_2c = uVar9;
  iVar2 = FUN_0c17a2e4(0x84,extraout_r1,puVar7 + 3);
  *(undefined1 *)(iVar2 + 0x80) = 4;
  uStack_40 = 0;
  iVar3 = func_0x0c195d84(0,0,0,iVar2,3,0);
  if (iVar3 == 0) {
    *(int *)((int)puVar7 + 0x1d3) = iVar2;
    *(undefined1 *)((int)puVar7 + 0x1db) = 0;
    return 0;
  }
  uVar9 = 0xc161383;
  iVar3 = FUN_0c16130c();
  iStack_54 = iVar2;
  iStack_50 = iVar1;
  uStack_4c = uVar8;
  puStack_48 = &uStack_38;
  uStack_44 = uVar9;
  if (*(char *)(iVar3 + 0x1d8) == '\0') {
    iVar1 = *(int *)(iVar3 + 0x1d0);
    if (*(int *)(iVar1 + 0x2c) != 0) {
      if (*(int *)(iVar1 + 0x78) == 0) {
        FUN_0c17a334(*(int *)(iVar1 + 0x2c));
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        iVar2 = FUN_0c165cd0();
      }
      else {
        FUN_0c17a334();
        *(undefined4 *)(iVar1 + 0x78) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        iVar2 = FUN_0c165cd0();
      }
      if (iVar2 != 0) {
        uStack_60 = 0x2cbdcb5c;
        FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8);
      }
      iVar2 = func_0x0c195f84(iVar1);
      if (iVar2 != 0) {
        uStack_60 = 0x2cbdcb90;
        iStack_5c = iVar2;
        FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8);
        FUN_0c164264(iVar2);
      }
    }
    iVar1 = FUN_0c17a334(iVar1);
    *(undefined4 *)(iVar3 + 0x1d0) = 0;
    return iVar1;
  }
  iVar1 = 0x4b;
  iVar3 = 0x2cd81ce8;
  uStack_60 = 0x2cbda4e4;
  iStack_5c = 0x2cbdcb48;
  FUN_0c175ce8(3,0x2cbdca70);
  uVar8 = 0xc161425;
  FUN_0c173b98();
  uStack_68 = *(undefined4 *)(iVar3 + 4);
  iVar2 = *(int *)(iVar1 + 4);
  iVar1 = *(int *)(iVar3 + 8);
  uVar4 = iVar2 + 3;
  ppuVar10 = &puStack_70;
  puStack_70 = &UNK_0c1617cc;
  iStack_6c = iVar2;
  uStack_64 = uVar8;
  iVar3 = FUN_0c17a2e4(0x84,extraout_r1_00,iVar1,**(undefined4 **)(iVar3 + 0xc));
  if (uVar4 < 4) {
    *(undefined1 *)(iVar3 + 0x80) = *(undefined1 *)(iVar2 + 0x2cd81bd7);
    iVar1 = 0;
    iVar5 = func_0x0c195d84(0,0,0,iVar3,uVar4,0,0,0);
    iVar2 = iVar3;
    if (iVar5 == 0) {
      return iVar3;
    }
  }
  else {
    FUN_0c1612d8(uVar4);
  }
  uVar8 = 0xc16148b;
  iVar3 = FUN_0c16130c();
  iVar1 = iVar1 - (int)ppuVar10;
  if (*(int *)(iVar3 + 0x2c) != 0) {
    if (*(int *)(iVar3 + 0x78) == 0) {
      FUN_0c17a334(*(int *)(iVar3 + 0x2c));
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      iVar5 = FUN_0c165cd0();
    }
    else {
      FUN_0c17a334();
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      iVar5 = FUN_0c165cd0();
    }
    if (iVar5 != 0) {
      FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb5c);
    }
    iVar5 = func_0x0c195f84(iVar3);
    if (iVar5 != 0) {
      FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb90,iVar5,iVar1,iVar2,ppuVar10,uVar8);
      FUN_0c164264(iVar5);
    }
  }
  if ((iVar3 != 0x20101378) && (iVar3 != 0)) {
    iVar1 = FUN_0ca57f88();
    return iVar1;
  }
  return iVar3;
}


