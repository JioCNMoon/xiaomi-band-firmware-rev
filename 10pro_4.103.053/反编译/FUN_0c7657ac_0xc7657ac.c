// FUN_0c7657ac @ 0xc7657ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7657ac(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c763708();
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x50))();
  }
  if (param_1 == (char *)0x0) {
    iVar3 = FUN_0c763d00();
    if (iVar3 == 8) {
LAB_0c765c58:
      if (cRam2010e019 == '\x02') {
        return;
      }
    }
LAB_0c765a38:
    cRam2010e019 = 2;
    bVar10 = false;
    FUN_0c7636c0(0);
  }
  else {
    cVar1 = *param_1;
    iVar3 = FUN_0c763d00();
    if (iVar3 == 8) {
      if (cVar1 == '\0') goto LAB_0c765c58;
      if (cRam2010e019 == '\x01') {
        return;
      }
    }
    else if (cVar1 == '\0') goto LAB_0c765a38;
    bVar10 = true;
    cRam2010e019 = 1;
    FUN_0c7636c0(1);
  }
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  func_0x0c595d88(uRam2010e010,0);
  uVar4 = func_0x0c595bb0(uRam2010e010);
  func_0x0c597388();
  func_0x0c596248(uVar4,0x130,0x154);
  func_0x0c597290(uVar4,2,0,0x18);
  func_0x0c5964b8(uVar4,0x10);
  func_0x0c596f60(uVar4,0);
  func_0x0c596f60(uRam2010e010,0xff,0);
  if (!bVar10) {
    func_0x0c596798(uRam2010e010,0x2cc8b234,0);
    func_0x0c596f60(uRam2010e010,0xff,0);
    func_0x0c596248(uVar4,0x144,0x154);
    uVar6 = func_0x0c5965a8(uVar4);
    func_0x0c5963e8(uVar6,0x2cc8b4bc);
    func_0x0c597290(uVar6,2,0,0x35);
    uVar7 = func_0x0c597170(uVar4);
    uVar8 = FUN_0ca41974(0x2cc8b4ec);
    func_0x0c595c20(uVar7,uVar8);
    FUN_0c909364(uVar7,0x2011a0e8,0xff,0);
    func_0x0c5966a0(uVar7,0x864453,0);
    func_0x0c5964c0(uVar7,0x144);
    func_0x0c595b38(uVar7,2,0);
    func_0x0c596ac8(uVar7,uVar6,0xe,0,0x18);
    uVar4 = func_0x0c597170(uVar4);
    uVar6 = FUN_0ca41974(_FUN_0c765cb4);
    func_0x0c595c20(uVar4,uVar6);
    FUN_0c909364(uVar4,0x20119f80,0x99,0);
    func_0x0c5966a0(uVar4,0x834052,0);
    func_0x0c5964c0(uVar4,0x144);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ac8(uVar4,uVar7,0xe,0,8);
    func_0x0c596ca0(uVar4,3);
    uVar4 = FUN_0c8753e0(uRam2010e010);
    func_0x0c596248(uVar4,0x138,0x58);
    func_0x0c597238(uVar4,0x7fff,0);
    func_0x0c597290(uVar4,5,0,0xfffffff4);
    func_0x0c5964d0(uVar4,0xffffff,0);
    func_0x0c596f60(uVar4,0x7f,0);
    FUN_0c909364(uVar4,0x20119f74,0xb2,0);
    FUN_0c875540(uVar4,0x91875);
    uVar6 = FUN_0ca41974(_FUN_0c765cc0);
    FUN_0c8755f8(uVar4,uVar6);
    func_0x0c596cf0(uVar4,2);
    func_0x0c595e50(uVar4,0xc7656c9,7,0);
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 100))(iVar2);
    }
    FUN_0c7636a0(uRam2010e014);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_30 = 0x2cbf83b4;
    uStack_2c = 0;
    FUN_0c8fb0e8(&uStack_3c);
    return;
  }
  func_0x0c596798(uRam2010e010,0x2cc8b3ec,0);
  uVar5 = FUN_0c763610();
  if (uVar5 == 0) {
    func_0x0c595d70(uRam2010e010,0,0);
    FUN_0c8a9e2c(0x2cc8aba4,0);
    if (iVar2 == 0) goto LAB_0c7658a8;
  }
  else {
    if (iVar2 == 0) {
      func_0x0c595d70(uRam2010e010,0,0);
      FUN_0c8a9e2c(0x2cc8aba4,0);
      goto LAB_0c7658a8;
    }
    (**(code **)(iVar2 + 0x30))(iVar2,0);
    func_0x0c595d70(uRam2010e010,0);
    FUN_0c8a9e2c(0x2cc8aba4,0);
  }
  (**(code **)(iVar2 + 0x58))(iVar2);
  (**(code **)(iVar2 + 0x74))(iVar2);
  (**(code **)(iVar2 + 0x7c))(iVar2);
LAB_0c7658a8:
  FUN_0c763720(0);
  func_0x0c596f60(uRam2010e010,0);
  uVar6 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar6,0x2cc8b418);
  uVar4 = func_0x0c597170(uVar4);
  uVar7 = FUN_0ca41974(0x2cc8b448);
  func_0x0c595c20(uVar4,uVar7);
  FUN_0c909364(uVar4,0x2011a0e8,0xff,0);
  uStack_58 = CONCAT13(uStack_58._3_1_,0x3a0000);
  uStack_58 = CONCAT22(uStack_58._2_2_,0x578f);
  func_0x0c5966a0(uVar4,uStack_58,0);
  func_0x0c5964c0(uVar4,0x130);
  func_0x0c595b38(uVar4,2,0);
  uVar7 = FUN_0c8753e0(uRam2010e010);
  func_0x0c596248(uVar7,0x138,0x58);
  func_0x0c597238(uVar7,0x7fff,0);
  func_0x0c597290(uVar7,5,0,0xfffffff4);
  uVar8 = FUN_0ca41974(0x2cc8b464);
  FUN_0c8755f8(uVar7,0x2cbe8de4,uVar8);
  func_0x0c5964d0(uVar7,0xffffff,0);
  func_0x0c596f60(uVar7,0x7f,0);
  uStack_50 = CONCAT13(uStack_50._3_1_,0x3a0000);
  uStack_50 = CONCAT22(uStack_50._2_2_,0x578f);
  FUN_0c875540(uVar7,uStack_50);
  uVar8 = FUN_0c909348(0x2011a0d0);
  FUN_0c87559c(uVar7,uVar8);
  func_0x0c595e50(uVar7,0xc765781,7,0);
  iVar3 = func_0x0c596da8(uVar6);
  iVar9 = func_0x0c596da8(uVar4);
  func_0x0c597290(uVar6,2,0,((0x13c - iVar9) - iVar3) / 2);
  func_0x0c596ac8(uVar4,uVar6,0xe,0,0x18);
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x5c))(iVar2,(uVar5 ^ 1) & 0xff);
  }
  iVar2 = ps_record_2(1,0x40);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8b4a0,0x2cbe2cf8,0x2cddbccc);
  }
  else {
    iVar3 = FUN_0c27e734(uRam200fdf10,iVar2,0xc765725,0xc7656ed);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc8b47c,0x2cbe2cf8,0x2cddbccc,iVar3);
      FUN_0ca57f88(iVar2);
    }
  }
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_30 = 0x2cbc4d90;
  uStack_34 = 0;
  uStack_2c = 0;
  FUN_0c8fb0e8(&uStack_3c);
  return;
}


