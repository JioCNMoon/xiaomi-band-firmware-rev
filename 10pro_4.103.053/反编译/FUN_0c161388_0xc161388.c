// FUN_0c161388 @ 0xc161388  (thumb)

int FUN_0c161388(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(char *)(param_1 + 0x1d8) == '\0') {
    iVar5 = *(int *)(param_1 + 0x1d0);
    if (*(int *)(iVar5 + 0x2c) != 0) {
      if (*(int *)(iVar5 + 0x78) == 0) {
        FUN_0c17a334(*(int *)(iVar5 + 0x2c));
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        iVar1 = FUN_0c165cd0();
      }
      else {
        FUN_0c17a334();
        *(undefined4 *)(iVar5 + 0x78) = 0;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        iVar1 = FUN_0c165cd0();
      }
      if (iVar1 != 0) {
        uStack_20 = 0x2cbdcb5c;
        FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8);
      }
      iVar1 = func_0x0c195f84(iVar5);
      if (iVar1 != 0) {
        uStack_20 = 0x2cbdcb90;
        iStack_1c = iVar1;
        FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8);
        FUN_0c164264(iVar1);
      }
    }
    iVar5 = FUN_0c17a334(iVar5);
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    return iVar5;
  }
  iVar5 = 0x4b;
  iVar4 = 0x2cd81ce8;
  uStack_20 = 0x2cbda4e4;
  iStack_1c = 0x2cbdcb48;
  FUN_0c175ce8(3,0x2cbdca70);
  uVar6 = 0xc161425;
  FUN_0c173b98();
  uStack_28 = *(undefined4 *)(iVar4 + 4);
  iVar1 = *(int *)(iVar5 + 4);
  iVar5 = *(int *)(iVar4 + 8);
  uVar2 = iVar1 + 3;
  ppuVar7 = &puStack_30;
  puStack_30 = &UNK_0c1617cc;
  iStack_2c = iVar1;
  uStack_24 = uVar6;
  iVar4 = FUN_0c17a2e4(0x84,extraout_r1,iVar5,**(undefined4 **)(iVar4 + 0xc));
  if (uVar2 < 4) {
    *(undefined1 *)(iVar4 + 0x80) = *(undefined1 *)(iVar1 + 0x2cd81bd7);
    iVar5 = 0;
    iVar3 = func_0x0c195d84(0,0,0,iVar4,uVar2,0,0,0);
    iVar1 = iVar4;
    if (iVar3 == 0) {
      return iVar4;
    }
  }
  else {
    FUN_0c1612d8(uVar2);
  }
  uVar6 = 0xc16148b;
  iVar4 = FUN_0c16130c();
  iVar5 = iVar5 - (int)ppuVar7;
  if (*(int *)(iVar4 + 0x2c) != 0) {
    if (*(int *)(iVar4 + 0x78) == 0) {
      FUN_0c17a334(*(int *)(iVar4 + 0x2c));
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      iVar3 = FUN_0c165cd0();
    }
    else {
      FUN_0c17a334();
      *(undefined4 *)(iVar4 + 0x78) = 0;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      iVar3 = FUN_0c165cd0();
    }
    if (iVar3 != 0) {
      FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb5c);
    }
    iVar3 = func_0x0c195f84(iVar4);
    if (iVar3 != 0) {
      FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb90,iVar3,iVar5,iVar1,ppuVar7,uVar6);
      FUN_0c164264(iVar3);
    }
  }
  if ((iVar4 != 0x20101378) && (iVar4 != 0)) {
    iVar5 = FUN_0ca57f88();
    return iVar5;
  }
  return iVar4;
}


