// FUN_0c7df4a4 @ 0xc7df4a4  (thumb)

void FUN_0c7df4a4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c89e6c8(param_1);
    uStack_2c = uStack_2c & 0xff000000;
    func_0x0c5964d0(iVar1,uStack_2c,0);
    func_0x0c596f60(iVar1,0xff,0);
    func_0x0c596248(iVar1,0x150,0x1e0);
  }
  if (iRam20112220 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde74a8);
    return;
  }
  if ((*(undefined4 **)(iRam20112220 + 0x3c) == (undefined4 *)0x0) ||
     (iVar2 = func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x3c)), iVar2 == 0)) {
    iVar2 = func_0x0c597210(iVar1,0);
    if (iVar2 == 0) {
LAB_0c7df6ca:
      iVar2 = FUN_0c89e6c8(iVar1);
      func_0x0c596f60(iVar2,0);
      func_0x0c596248(iVar2,0x150,0x1e0);
    }
    else {
      iVar3 = func_0x0c596168(iVar2,0x2cdfa648);
      if (iVar3 != 0) {
        func_0x0c597748(iVar2);
        goto LAB_0c7df6ca;
      }
    }
    iVar3 = func_0x0c597210(iVar2,0);
    if (iVar3 == 0) {
      iVar3 = func_0x0c5965a8(iVar2);
    }
    func_0x0c5963e8(iVar3,0x2cca3a94);
    func_0x0c597290(iVar3,2,0,0xa0);
    iVar3 = func_0x0c597210(iVar2,1);
    if (iVar3 == 0) {
      iVar3 = func_0x0c597170(iVar2);
      FUN_0c909364(iVar3,0x20119f74,0xff,0);
    }
    uVar6 = FUN_0ca41974(0x2cca3abc);
    func_0x0c595c20(iVar3,uVar6);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
    func_0x0c5966a0(iVar3,uStack_28,0);
    func_0x0c597290(iVar3,2,0,0xf8);
    goto LAB_0c7df67a;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  if (iVar2 == 0) {
LAB_0c7df5ba:
    uVar6 = func_0x0c596100(iVar1,0,1);
    iVar2 = func_0x0c596100(iVar1,0,2);
    iVar3 = FUN_0c889960(iVar1);
    if (iRam20112220 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde747c);
    }
    else {
      FUN_0c88997c(iVar3,iRam20112220 + 4);
      func_0x0c5975c0(iVar3,0);
      func_0x0c595bc8(iVar3,0);
      func_0x0c596568(iVar3,0);
      func_0x0c595d88(iVar3,0);
      func_0x0c596f00(iVar3,8,0);
      func_0x0c596f60(iVar3,0);
      func_0x0c595e38(iVar3,0,0x38);
      func_0x0c596248(iVar3,uVar6,iVar2 + -0x38);
      func_0x0c596568(iVar3,8,0);
      func_0x0c595d88(iVar3,0x14,0);
      if (iVar3 != 0) {
        func_0x0c5973a8(iVar3,0);
        FUN_0c8899d8(iVar3);
        goto LAB_0c7df66a;
      }
    }
    FUN_0ca4ef40(3,0,0x2cca3ad0,0x2cc946f0,0x2cde749c);
  }
  else {
    iVar3 = func_0x0c596168(iVar2,0x2cdfa648);
    if (iVar3 == 0) {
      func_0x0c597748(iVar2);
      goto LAB_0c7df5ba;
    }
    iVar3 = FUN_0c7df43c(iVar2,0);
    iVar4 = FUN_0c88a0b8(iVar2);
    iVar5 = func_0x0c597318(iVar2);
    FUN_0c8899d8(iVar2);
    if (0 < iVar3) {
      if (iVar3 <= iVar4) {
        iVar4 = iVar3 + -1;
      }
      if (0 < iVar4) {
        FUN_0c889c18(iVar2,iVar4,iVar3);
      }
      if (0 < iVar5) {
        func_0x0c595d70(iVar2,iVar5,0);
      }
    }
LAB_0c7df66a:
    FUN_0ca4ef40(6,0,0x2cc9cf58,0x2cc946f0,0x2cde749c);
  }
LAB_0c7df67a:
  iVar2 = FUN_0c89e7cc(iVar1);
  uVar6 = (**(code **)(iRam200eb21c + 0x24))(0x1d);
  if (iVar2 == 0) {
    iVar2 = FUN_0c89e6e4(iVar1,uVar6,0,0,0);
    FUN_0c5f9860(iVar2,0xffffff);
  }
  else {
    FUN_0c5f97ec(iVar2);
  }
  (*(code *)0x1c029345)(iVar2,0x10);
  return;
}


