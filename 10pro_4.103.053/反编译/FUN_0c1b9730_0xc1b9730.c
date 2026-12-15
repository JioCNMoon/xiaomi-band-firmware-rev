// FUN_0c1b9730 @ 0xc1b9730  (thumb)

undefined4 FUN_0c1b9730(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c19df98(param_1,1);
    uVar5 = 4;
    uVar7 = 3;
    uVar6 = 2;
  }
  else {
    uVar5 = 3;
    uVar7 = 2;
    uVar6 = 1;
    iVar1 = param_1;
  }
  iVar2 = FUN_0c19d6c0(param_1,uVar6);
  if (iVar2 < 1) {
    uVar7 = 0;
    uVar3 = 0;
    FUN_0c19d3c4(param_1,uVar6);
    iVar2 = 0;
    iVar4 = FUN_0c1a0ee0(param_1,0xfff0b9d8,0x2cbbddf4);
  }
  else {
    uVar7 = FUN_0c1a0230(param_1,uVar7,0);
    FUN_0c1a01dc(param_1,uVar6,6);
    iVar2 = FUN_0c1a03b4(param_1,uVar5,0,0);
    uVar3 = FUN_0ca4edf8(uVar7,99);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    iVar4 = FUN_0ca4edf8(uVar7,0x72);
    if (iVar4 != 0) {
      uVar3 = uVar3 | 2;
    }
    iVar4 = FUN_0ca4edf8(uVar7,0x6c);
    if (iVar4 != 0) {
      uVar3 = uVar3 | 4;
    }
    if (0 < iVar2) {
      uVar3 = uVar3 | 8;
    }
    uVar7 = 0xc1b8e95;
    iVar4 = FUN_0c1a0ee0(param_1,0xfff0b9d8,0x2cbbddf4);
  }
  if (iVar4 == 0) {
    FUN_0c19e154(param_1,0x2cbbd408);
    FUN_0c19ea14(param_1,0xfffffffe,0x2cbbd854);
    FUN_0c19d650(param_1,0xffffffff);
    FUN_0c19ed58(param_1,0xfffffffe);
  }
  if ((param_1 != iVar1) && (iVar4 = FUN_0c19d2a8(iVar1,1), iVar4 == 0)) {
    FUN_0c19fbac(param_1,0x2cbbcd90);
  }
  FUN_0c19e2b0(iVar1);
  FUN_0c19d2f4(iVar1,param_1,1);
  FUN_0c19d650(param_1,uVar6);
  FUN_0c19ec14(param_1,0xfffffffd);
  FUN_0c1a5970(iVar1,uVar7,uVar3,iVar2);
  return 0;
}


