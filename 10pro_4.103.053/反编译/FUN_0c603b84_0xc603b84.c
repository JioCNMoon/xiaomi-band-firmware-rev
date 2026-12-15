// FUN_0c603b84 @ 0xc603b84  (thumb)

void FUN_0c603b84(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc4712c,0x2cc454b0,0x2cdc572c);
  if (piRam201052fc != (int *)0x0) {
    *piRam201052fc = param_2;
    func_0x0c595e50(param_2,&UNK_0c604071,9,0);
    func_0x0c595e50(param_2,&UNK_0c604071,0xd,0);
    func_0x0c595e50(param_2,&UNK_0c604071,7,0);
    if ((piRam201052fc == (int *)0x0) || (iVar6 = *piRam201052fc, iVar6 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc46ed8,0x2cc454b0,0x2cdc56c0);
    }
    else {
      uVar3 = func_0x0c5965a8(iVar6);
      func_0x0c5963e8(uVar3,0x2cc47150);
      func_0x0c597290(uVar3,2,0,0x5e);
      uVar4 = func_0x0c597170(iVar6);
      FUN_0c909364(uVar4,0x20119fa4,0xff,0);
      func_0x0c595b38(uVar4,2,0);
      uVar5 = FUN_0ca41974(0x2cc46f20);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
      uVar3 = func_0x0c597170(iVar6);
      FUN_0c909364(uVar3,0x20119fa4,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
      func_0x0c5966a0(uVar3,uStack_1c,0);
      uVar5 = FUN_0ca41974(0x2cc470ac);
      func_0x0c595c20(uVar3,uVar5);
      func_0x0c596ac8(uVar3,uVar4,0xe,0,8);
    }
    piVar1 = piRam201052fc;
    iVar6 = func_0x0c596ed8(&UNK_0c603fb1,1000,0);
    piVar2 = piRam201052fc;
    piVar1[2] = iVar6;
    (*(code *)0x1c065045)(piVar2[2],1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc572c);
  return;
}


