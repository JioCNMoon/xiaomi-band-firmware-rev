// FUN_0c7c7f44 @ 0xc7c7f44  (thumb)

undefined4 FUN_0c7c7f44(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uVar4 = FUN_0c7c55e8();
  uVar5 = FUN_0c89bdac(uVar4,1);
  FUN_0c89bdd0(uVar5,0x2cc45054);
  func_0x0c597290(uVar5,2,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  cVar1 = FUN_0c76ba24(2);
  if (cVar1 == '\x14') {
    FUN_0c874a3c(uVar4,0xf0025,0xc7c5ca9,param_2);
    iVar6 = FUN_0c773d60();
    if (iVar6 == 1) {
      iVar6 = func_0x0c597170(uVar4);
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
      }
      else {
        func_0x0c596288(iVar6,0x172,0);
        func_0x0c595b38(iVar6,2,0);
        func_0x0c596ca0(iVar6,3);
      }
    }
    else {
      iVar6 = FUN_0c89a438();
      FUN_0c89a454(iVar6,0x2cc9ab2c);
    }
    FUN_0c909364(iVar6,0x2011a154,0xff,0);
    iVar7 = FUN_0c77e0dc(iVar6,0x94,0xc7c57fd,0);
    if (iVar7 != 0) {
      uStack_26 = 0;
      uStack_25 = 0;
      uStack_24 = 0;
      uStack_22 = 0;
      uStack_20 = 0;
      uStack_1e = 0;
      uStack_1c = 0;
      uStack_1a = 0;
      uStack_28 = 0x94;
      uVar5 = FUN_0c77cbb8();
      uStack_20 = (undefined2)uVar5;
      uStack_1e = (undefined2)((uint)uVar5 >> 0x10);
      FUN_0c7c57fc(iVar6,&uStack_28);
    }
  }
  else {
    uVar10 = *(undefined4 *)(param_2 + 0x18);
    uVar5 = *(undefined4 *)(param_2 + 0x10);
    uVar9 = *(undefined4 *)(param_2 + 0x14);
    uStack_28 = (undefined2)uVar5;
    uStack_26 = (undefined1)((uint)uVar5 >> 0x10);
    uStack_25 = (undefined1)((uint)uVar5 >> 0x18);
    uStack_24 = (undefined2)uVar9;
    uStack_22 = (undefined2)((uint)uVar9 >> 0x10);
    uStack_20 = (undefined2)uVar10;
    uStack_1e = (undefined2)((uint)uVar10 >> 0x10);
    iVar6 = FUN_0c89a438(uVar4,uVar9,uVar10,&uStack_1c);
    FUN_0c89a454(iVar6,0x2cc9ab2c);
    FUN_0c89ab14(iVar6,CONCAT13(uStack_25,CONCAT12(uStack_26,uStack_28)));
    FUN_0c909364(iVar6,0x20119ddc,0xff,0);
  }
  func_0x0c597290(iVar6,2,0,0xb4);
  FUN_0c7ae51c(iVar6);
  iVar6 = func_0x0c597170(uVar4);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar6,0x172,0);
    func_0x0c595b38(iVar6,2,0);
    func_0x0c596ca0(iVar6,3);
  }
  FUN_0c7c59d4(iVar6,cVar1);
  FUN_0c909364(iVar6,0x20119f50,0xff,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0xaa0000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0xaaaa);
  func_0x0c5966a0(iVar6,uStack_34,0);
  func_0x0c597290(iVar6,2,0,0x108);
  FUN_0c7ae51c(iVar6);
  if (cVar1 == '\x14') {
    iVar6 = func_0x0c597170(uVar4);
    if (iVar6 != 0) {
      FUN_0c7c5ae8();
    }
    func_0x0c596ca0(iVar6,3);
    func_0x0c5964c0(iVar6,0x172);
    func_0x0c595b38(iVar6,2,0);
  }
  else {
    uStack_2c = 0;
    FUN_0c76e0cc(cVar1,&uStack_2c);
    iVar7 = FUN_0c77eb38(&uStack_2c);
    iVar6 = func_0x0c597170(uVar4);
    iVar8 = FUN_0c76ba24(0xb);
    uVar11 = iVar8 - 1U & 0xff;
    if ((iVar7 == 0) || (*(byte *)(iVar7 + 8) <= uVar11)) {
      FUN_0c77ea48(iVar7);
      iVar6 = 0;
      goto code_r0x0c7ae51c;
    }
    uStack_24 = 0;
    uStack_22 = 0;
    uStack_20 = 0;
    uStack_1e = 0;
    uStack_28 = 0;
    uStack_26 = 0;
    uStack_25 = 0;
    uStack_1c = 0;
    uStack_1a = 0;
    FUN_0c773b54(*(undefined1 *)(iVar7 + uVar11 * 0xc + 0xc),&uStack_28);
    if (CONCAT22(uStack_1e,uStack_20) != 0) {
      uVar5 = FUN_0ca41974();
      func_0x0c595c20(iVar6,uVar5);
      func_0x0c596b38(CONCAT22(uStack_1e,uStack_20));
    }
    func_0x0c596ca0(iVar6,3);
    func_0x0c5964c0(iVar6,0x172);
    func_0x0c595b38(iVar6,2,0);
    FUN_0c77ea48(iVar7);
  }
  if (iVar6 != 0) {
    FUN_0c909364(iVar6,0x2011a148,0xff,0);
    func_0x0c597290(iVar6,2,0,0x14a);
  }
code_r0x0c7ae51c:
  FUN_0c7ae51c(iVar6);
  uVar2 = FUN_0c76ba24(0xb);
  uVar3 = FUN_0c76ba24(0xc);
  uVar4 = func_0x0c597170(uVar4);
  func_0x0c5973b8(uVar4,0x2cc69614,uVar2,uVar3);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5964c0(uVar4,0x10e);
  FUN_0c909364(uVar4,0x20119e3c,0xff,0);
  uStack_26 = 0xaa;
  uStack_28 = 0xaaaa;
  func_0x0c5966a0(uVar4,CONCAT13(uStack_25,0xaaaaaa),0);
  func_0x0c597290(uVar4,2,0,0x192);
  return uVar4;
}


