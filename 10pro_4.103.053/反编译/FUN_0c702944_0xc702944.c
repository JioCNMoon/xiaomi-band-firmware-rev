// FUN_0c702944 @ 0xc702944  (thumb)

void FUN_0c702944(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c90099c(0xe,1,0);
  FUN_0c8f7474(0x77,0,0);
  iRam200ddf48 = 0;
  iRam200ddf4c = 0;
  iRam200ddf58 = 0;
  uRam200ddf5c = 0;
  uRam200ddf50 = 0;
  uRam200ddf54 = 0;
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc79418,0x2cc79554,0x2cdd5574);
  }
  else {
    FUN_0c909258(param_2);
    func_0x0c596248(param_2,0x150,0x1e0);
    iRam200ddf48 = param_2;
    iRam200ddf58 = func_0x0c5965a8(param_2);
    if (iRam200ddf58 == 0) {
      FUN_0ca4ef40(3,0,0x2cc79438,0x2cc79554,0x2cdd5574);
    }
    else {
      func_0x0c5963e8(iRam200ddf58,0x2cc79458);
      func_0x0c596248(iRam200ddf58,0x150,0x19a);
      func_0x0c597290(iRam200ddf58,9,0,0);
      iVar1 = func_0x0c595bb0(param_2);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc79478,0x2cc79554,0x2cdd5574);
      }
      else {
        func_0x0c596248(iVar1,0x130,0x6a);
        func_0x0c597290(iVar1,2,0,0xa6);
        func_0x0c596f60(iVar1,0,0);
        func_0x0c597288(iVar1,0,0);
        func_0x0c5975c0(iVar1,0,0);
        func_0x0c595bc8(iVar1,0,0);
        func_0x0c596568(iVar1,0,0);
        func_0x0c595d88(iVar1,0,0);
        func_0x0c5964b8(iVar1,0x10);
        iVar2 = FUN_0c88ee44(iVar1);
        iRam200ddf4c = iVar2;
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc794a0,0x2cc79554,0x2cdd5574);
        }
        else {
          uVar3 = FUN_0c909348(0x2011a460);
          FUN_0c88eedc(iVar2,uVar3,0x2cc8e008,0);
          uStack_34 = uStack_34 & 0xff000000;
          FUN_0c88eeac(iRam200ddf4c,0,uStack_34);
          iVar2 = iRam200ddf4c;
          uVar3 = FUN_0c909348(0x20119fa4);
          FUN_0c88eedc(iVar2,uVar3,0x2cbe8de4,0x2cc5ff28);
          uStack_30 = uStack_30 & 0xff000000;
          FUN_0c88eeac(iRam200ddf4c,1,uStack_30);
          func_0x0c597290(iRam200ddf4c,9,0,0);
          uRam200ddf50 = func_0x0c597170(param_2);
          func_0x0c596ca0(uRam200ddf50,0);
          func_0x0c595b38(uRam200ddf50,2,0);
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
          func_0x0c5966a0(uRam200ddf50,uStack_2c,0);
          FUN_0c909364(uRam200ddf50,0x20119f5c,0xff,0);
          uVar3 = uRam200ddf50;
          uVar4 = FUN_0ca41974(0x2cc794c8);
          func_0x0c595c20(uVar3,uVar4);
          func_0x0c596248(uRam200ddf50,0x130,0x200007d1);
          func_0x0c596ac8(uRam200ddf50,iVar1,0xe,0,0);
        }
      }
    }
  }
  uRam200ddf60 = func_0x0c596ed8(0xc701f99,uRam200ddf7e,0);
  return;
}


