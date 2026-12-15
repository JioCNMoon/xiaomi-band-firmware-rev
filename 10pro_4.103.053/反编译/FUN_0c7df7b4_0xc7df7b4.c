// FUN_0c7df7b4 @ 0xc7df7b4  (thumb)

void FUN_0c7df7b4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uStack_2c;
  undefined4 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cca3ae8,0x2cc946f0,0x2cde74c8);
  if (puRam20112220 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde74c8);
    return;
  }
  iVar7 = puRam20112220[0xb];
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc448d4,0x2cc946f0,0x2cde74c8);
    return;
  }
  (**(code **)(iVar7 + 0xc))(iVar7,0);
  puVar2 = puRam20112220;
  if (puRam20112220 == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else if ((undefined4 *)puRam20112220[0xf] == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = func_0x0c596428(*(undefined4 *)puRam20112220[0xf]);
  }
  puVar1 = puRam20112220;
  puVar2[0xe] = uVar8;
  uVar8 = *puVar1;
  iVar7 = func_0x0c597210(uVar8,0);
  if (iVar7 == 0) {
    iVar7 = FUN_0c89e6c8(uVar8);
    uStack_2c = uStack_2c & 0xff000000;
    func_0x0c5964d0(iVar7,uStack_2c,0);
    func_0x0c596f60(iVar7,0xff,0);
    func_0x0c596248(iVar7,0x150,0x1e0);
  }
  if (puRam20112220 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde74a8);
    return;
  }
  if (((undefined4 *)puRam20112220[0xf] == (undefined4 *)0x0) ||
     (iVar3 = func_0x0c596428(*(undefined4 *)puRam20112220[0xf]), iVar3 == 0)) {
    iVar3 = func_0x0c597210(iVar7,0);
    if (iVar3 == 0) {
LAB_0c7df6ca:
      iVar3 = FUN_0c89e6c8(iVar7);
      func_0x0c596f60(iVar3,0);
      func_0x0c596248(iVar3,0x150,0x1e0);
    }
    else {
      iVar4 = func_0x0c596168(iVar3,0x2cdfa648);
      if (iVar4 != 0) {
        func_0x0c597748(iVar3);
        goto LAB_0c7df6ca;
      }
    }
    iVar4 = func_0x0c597210(iVar3,0);
    if (iVar4 == 0) {
      iVar4 = func_0x0c5965a8(iVar3);
    }
    func_0x0c5963e8(iVar4,0x2cca3a94);
    func_0x0c597290(iVar4,2,0,0xa0);
    iVar4 = func_0x0c597210(iVar3,1);
    if (iVar4 == 0) {
      iVar4 = func_0x0c597170(iVar3);
      FUN_0c909364(iVar4,0x20119f74,0xff,0);
    }
    uVar8 = FUN_0ca41974(0x2cca3abc);
    func_0x0c595c20(iVar4,uVar8);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
    func_0x0c5966a0(iVar4,uStack_28,0);
    func_0x0c597290(iVar4,2,0,0xf8);
    goto LAB_0c7df67a;
  }
  iVar3 = func_0x0c597210(iVar7,0);
  if (iVar3 == 0) {
LAB_0c7df5ba:
    uVar8 = func_0x0c596100(iVar7,0,1);
    iVar3 = func_0x0c596100(iVar7,0,2);
    iVar4 = FUN_0c889960(iVar7);
    if (puRam20112220 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde747c);
    }
    else {
      FUN_0c88997c(iVar4,puRam20112220 + 1);
      func_0x0c5975c0(iVar4,0);
      func_0x0c595bc8(iVar4,0);
      func_0x0c596568(iVar4,0);
      func_0x0c595d88(iVar4,0);
      func_0x0c596f00(iVar4,8,0);
      func_0x0c596f60(iVar4,0);
      func_0x0c595e38(iVar4,0,0x38);
      func_0x0c596248(iVar4,uVar8,iVar3 + -0x38);
      func_0x0c596568(iVar4,8,0);
      func_0x0c595d88(iVar4,0x14,0);
      if (iVar4 != 0) {
        func_0x0c5973a8(iVar4,0);
        FUN_0c8899d8(iVar4);
        goto LAB_0c7df66a;
      }
    }
    FUN_0ca4ef40(3,0,0x2cca3ad0,0x2cc946f0,0x2cde749c);
  }
  else {
    iVar4 = func_0x0c596168(iVar3,0x2cdfa648);
    if (iVar4 == 0) {
      func_0x0c597748(iVar3);
      goto LAB_0c7df5ba;
    }
    iVar4 = FUN_0c7df43c(iVar3,0);
    iVar5 = FUN_0c88a0b8(iVar3);
    iVar6 = func_0x0c597318(iVar3);
    FUN_0c8899d8(iVar3);
    if (0 < iVar4) {
      if (iVar4 <= iVar5) {
        iVar5 = iVar4 + -1;
      }
      if (0 < iVar5) {
        FUN_0c889c18(iVar3,iVar5,iVar4);
      }
      if (0 < iVar6) {
        func_0x0c595d70(iVar3,iVar6,0);
      }
    }
LAB_0c7df66a:
    FUN_0ca4ef40(6,0,0x2cc9cf58,0x2cc946f0,0x2cde749c);
  }
LAB_0c7df67a:
  iVar3 = FUN_0c89e7cc(iVar7);
  uVar8 = (**(code **)(iRam200eb21c + 0x24))(0x1d);
  if (iVar3 == 0) {
    iVar3 = FUN_0c89e6e4(iVar7,uVar8,0,0,0);
    FUN_0c5f9860(iVar3,0xffffff);
  }
  else {
    FUN_0c5f97ec(iVar3);
  }
  (*(code *)0x1c029345)(iVar3,0x10);
  return;
}


