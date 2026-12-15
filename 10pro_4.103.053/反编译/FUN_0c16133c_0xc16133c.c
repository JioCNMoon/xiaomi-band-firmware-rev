// FUN_0c16133c @ 0xc16133c  (thumb)

int FUN_0c16133c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_2c;
  int iStack_28;
  
  iVar1 = FUN_0c17a2e4(0x84);
  *(undefined1 *)(iVar1 + 0x80) = 4;
  iVar2 = func_0x0c195d84(0,0,0,iVar1,3,0);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x1d0) = iVar1;
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    return 0;
  }
  iVar2 = FUN_0c16130c();
  iStack_2c = iVar1;
  iStack_28 = param_1;
  if (*(char *)(iVar2 + 0x1d8) == '\0') {
    iVar1 = *(int *)(iVar2 + 0x1d0);
    if (*(int *)(iVar1 + 0x2c) != 0) {
      if (*(int *)(iVar1 + 0x78) == 0) {
        FUN_0c17a334(*(int *)(iVar1 + 0x2c));
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        iVar3 = FUN_0c165cd0();
      }
      else {
        FUN_0c17a334();
        *(undefined4 *)(iVar1 + 0x78) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        iVar3 = FUN_0c165cd0();
      }
      if (iVar3 != 0) {
        uStack_38 = 0x2cbdcb5c;
        FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8);
      }
      iVar3 = func_0x0c195f84(iVar1);
      if (iVar3 != 0) {
        uStack_38 = 0x2cbdcb90;
        iStack_34 = iVar3;
        FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8);
        FUN_0c164264(iVar3);
      }
    }
    iVar1 = FUN_0c17a334(iVar1);
    *(undefined4 *)(iVar2 + 0x1d0) = 0;
    return iVar1;
  }
  iVar1 = 0x4b;
  iVar3 = 0x2cd81ce8;
  uStack_38 = 0x2cbda4e4;
  iStack_34 = 0x2cbdcb48;
  FUN_0c175ce8(3,0x2cbdca70);
  uVar6 = 0xc161425;
  FUN_0c173b98();
  uStack_40 = *(undefined4 *)(iVar3 + 4);
  iVar2 = *(int *)(iVar1 + 4);
  iVar1 = *(int *)(iVar3 + 8);
  uVar4 = iVar2 + 3;
  ppuVar7 = &puStack_48;
  puStack_48 = &UNK_0c1617cc;
  iStack_44 = iVar2;
  uStack_3c = uVar6;
  iVar3 = FUN_0c17a2e4(0x84,extraout_r1,iVar1,**(undefined4 **)(iVar3 + 0xc));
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
  uVar6 = 0xc16148b;
  iVar3 = FUN_0c16130c();
  iVar1 = iVar1 - (int)ppuVar7;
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
      FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb90,iVar5,iVar1,iVar2,ppuVar7,uVar6);
      FUN_0c164264(iVar5);
    }
  }
  if ((iVar3 != 0x20101378) && (iVar3 != 0)) {
    iVar1 = FUN_0ca57f88();
    return iVar1;
  }
  return iVar3;
}


