// FUN_0c70f89c @ 0xc70f89c  (thumb)

void FUN_0c70f89c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc7ad04,0x2cc7b4b4,0x2cdd60c8);
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd60c8);
    return;
  }
  func_0x0c5964b8(param_2,0x10);
  func_0x0c595b40(param_2,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0x120000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0xbf7c);
  func_0x0c5964d0(param_2,uStack_34,0);
  uVar1 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar1,0x2cc53c1c);
  func_0x0c597708(uVar1,0x80);
  func_0x0c597290(uVar1,7,2,0);
  uVar1 = func_0x0c597170(param_2);
  FUN_0c909364(uVar1,0x20119f68,0xff,0);
  func_0x0c597290(uVar1,7,0x38,0);
  if (param_2 == 0) {
    uVar1 = 0x2cc7ad2c;
  }
  else {
    iVar2 = func_0x0c597210(param_2,1);
    if (iVar2 != 0) goto LAB_0c70f92e;
    uVar1 = 0x2cbe90e8;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc7b4b4,0x2cdd60b8,uVar1);
LAB_0c70f92e:
  if (*(uint *)(iRam2010a2f8 + 0x14) != 0 ||
      *(uint *)(iRam2010a2f8 + 0x14) < (uint)(5 < *(uint *)(iRam2010a2f8 + 0x10))) {
    FUN_0c8edbd8();
  }
  iVar2 = iRam2010a2f8;
  uStack_30 = 1;
  uStack_2c = 0;
  uStack_1c = 0;
  uStack_24 = 0xc70f825;
  uStack_28 = 0;
  uStack_20 = 1;
  uVar3 = FUN_0c8ed49c(&uStack_30);
  *(undefined8 *)(iVar2 + 0x10) = uVar3;
  return;
}


