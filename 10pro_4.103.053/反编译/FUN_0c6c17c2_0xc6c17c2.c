// FUN_0c6c17c2 @ 0xc6c17c2  (thumb)

void FUN_0c6c17c2(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uStack_2c;
  
  cRam200dcd78 = param_2;
  if ((param_1 == 0) || (param_1 != 0x200dccd0)) {
    FUN_0ca4ef40(3,0,0x2cc6b818,0x2cbd1080,0x2cdd1430);
    return;
  }
  uVar6 = (**(code **)(iRam200eade4 + 0x20))();
  uVar1 = func_0x0c597210(uVar6,0);
  iVar2 = FUN_0c6c5284(uVar6,uVar1);
  if (iVar2 != 0) {
    func_0x0c5972e8();
  }
  func_0x0c595b38(iVar2,1,0);
  func_0x0c596128(iVar2,1);
  func_0x0c595d68(iVar2,2,2);
  func_0x0c596f00(iVar2,0x14,0);
  func_0x0c596568(iVar2,0x44,0);
  func_0x0c595d88(iVar2,0x20,0);
  func_0x0c596670(iVar2,0x200007d1);
  puVar8 = (undefined4 *)0x2cdd1448;
  uVar1 = FUN_0ca41974(uRam2cdc3e1c);
  FUN_0c89e6e4(iVar2,uVar1,1,0,0);
  if (cRam200dcd78 == '\0') {
    iVar7 = 6;
  }
  else {
    iVar7 = 1;
  }
  do {
    uVar1 = FUN_0c6c5284(iVar2,0);
    func_0x0c596248(uVar1,0x134,0x200007d1);
    func_0x0c596128(uVar1,1);
    func_0x0c595d68(uVar1,0,0,2);
    func_0x0c596f00(uVar1,8,0);
    uVar1 = func_0x0c597170(uVar1);
    uVar6 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar1,uVar6,0);
    uVar6 = FUN_0ca41974(*puVar8);
    func_0x0c595c20(uVar1,uVar6);
    func_0x0c596ca0(uVar1,0);
    func_0x0c596248(uVar1,0x134,0x200007d1);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
    func_0x0c5966a0(uVar1,uStack_2c,0);
    uVar1 = FUN_0c6c5284(iVar2,0);
    func_0x0c596248(uVar1,0x134,0x200007d1);
    func_0x0c596128(uVar1,1);
    func_0x0c595d68(uVar1,0,2);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    iVar9 = 1;
    puVar10 = puVar8;
    do {
      puVar10 = puVar10 + 1;
      iVar3 = func_0x0c597140(*puVar10,0x2cbe70b8);
      if (iVar3 == 0) break;
      uVar6 = FUN_0c6c5284(uVar1,0);
      func_0x0c596248(uVar6,0x134,0x200007d1);
      uVar4 = func_0x0c597170(uVar6);
      func_0x0c5973b8(uVar4,0x2cc6b810,iVar9);
      func_0x0c5974f0(uVar4);
      iVar3 = func_0x0c596de8(uVar4);
      uVar6 = func_0x0c597170(uVar6);
      func_0x0c596248(uVar6,0x134 - iVar3,0x200007d1);
      func_0x0c596ca0(uVar6,0);
      uVar5 = FUN_0ca41974(*puVar10);
      func_0x0c595c20(uVar6,uVar5);
      iVar9 = iVar9 + 1;
      func_0x0c596ac8(uVar6,uVar4,0x13,0,0);
    } while (iVar9 != 6);
    puVar8 = puVar8 + 6;
    if (puVar8 == (undefined4 *)(iVar7 * 0x18 + 0x2cdd1448)) {
      return;
    }
  } while( true );
}


