// FUN_0c6392a8 @ 0xc6392a8  (thumb)

void FUN_0c6392a8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  if ((puRam20106750 == (undefined4 *)0x0) &&
     (puRam20106750 = (undefined4 *)func_0x0c596910(0x14), puRam20106750 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8,0x2cdc9024);
  }
  else {
    iVar2 = FUN_0c62ed84();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc9024);
      return;
    }
    iVar3 = FUN_0c633804();
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x48))(iVar3,8);
    }
    func_0x0c596f60(param_1,0xff,0);
    iVar8 = iVar2 + 0x81;
    func_0x0c595d88(param_1,0x80,0);
    iVar7 = 0;
    iVar4 = func_0x0c597140(iVar8,0x2ccef414);
    puVar6 = puRam20106750;
    if (iVar4 == 0) {
      iVar8 = 0x2cc4f8e4;
    }
    uVar5 = FUN_0c5f96d8(param_1,iVar8,1,0,0);
    puVar1 = puRam20106750;
    puVar6[2] = uVar5;
    func_0x0c595e50(puVar1[2],0xc6388dd,7,0);
    puVar6 = puRam20106750;
    uVar5 = FUN_0c90d4b4(param_1,0);
    puVar1 = puRam20106750;
    *puVar6 = uVar5;
    FUN_0c90d498(*puVar1,0);
    FUN_0c90d4e0(*puRam20106750,0x22);
    FUN_0c90d59c(*puRam20106750,0);
    FUN_0c90d500(*puRam20106750,0x2cc4f8f0,1);
    func_0x0c596248(*puRam20106750,0x40,0x22);
    FUN_0c90d5b8(*puRam20106750,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2,0,0,0);
    func_0x0c597290(*puRam20106750,1,100,0x3c);
    puVar6 = puRam20106750;
    uVar5 = func_0x0c597170(param_1);
    puVar1 = puRam20106750;
    puVar6[1] = uVar5;
    func_0x0c595b38(puVar1[1],2,0);
    FUN_0c909364(puRam20106750[1],0x2011a0b8,0xff,0);
    func_0x0c596868(puRam20106750[1],0xff,0);
    func_0x0c5966a0(puRam20106750[1],0x999999,0);
    func_0x0c596ac8(puRam20106750[1],*puRam20106750,0x14,0x12,0);
    FUN_0c90d550(*puRam20106750,*(undefined1 *)(iVar2 + 200));
    func_0x0c5973b8(puRam20106750[1],0x2ccc37b8,*(undefined4 *)(iVar2 + 200));
    FUN_0c90d574(*puRam20106750,*(undefined1 *)(iVar2 + 0xcc));
    uRam200d9b98 = FUN_0ca41974(0x2cc511f0);
    uRam200d9bb8 = FUN_0ca41974(0x2cc51210);
    uRam200d9bdc = FUN_0ca41974(0x2cc5122c);
    uRam200d9c00 = FUN_0ca41974(0x2cc4f7b4);
    uRam200d9c24 = FUN_0ca41974(0x2cc4f938);
    puVar6 = (undefined4 *)0x200d9b88;
LAB_0c6394a2:
    do {
      uVar5 = FUN_0c5f6ed4(param_1);
      *puVar6 = uVar5;
      func_0x0c596248(uVar5,puVar6[5],puVar6[6]);
      func_0x0c5964d0(*puVar6,0x222222,0);
      if (iVar7 == 1) {
        FUN_0c5f6f20(*puVar6,puVar6[2],puVar6[3],puVar6[4],0,0,1);
        uVar5 = FUN_0c5f7a38(*puVar6);
        func_0x0c595e50(uVar5,0xc6389b9,7,1);
      }
      else {
        if (iVar7 == 0) {
          FUN_0c5f7ad4(uRam200d9b88,0);
        }
        FUN_0c5f6f20(*puVar6,puVar6[2],puVar6[3],puVar6[4],0,0,0);
        func_0x0c595e50(*puVar6,0xc6389b9,7,iVar7);
        if (iVar7 == 0) {
          func_0x0c596ac8(uRam200d9b88,param_1,2,0,0x78);
          iVar7 = 1;
          puVar6 = puVar6 + 9;
          goto LAB_0c6394a2;
        }
      }
      iVar7 = iVar7 + 1;
      func_0x0c596ac8(*puVar6,puVar6[-9],0xe,0,8);
      puVar6 = puVar6 + 9;
    } while (iVar7 != 5);
    uVar5 = FUN_0c5f779c(uRam200d9b88);
    func_0x0c596248(uVar5,uRam200d9b9c,uRam200d9ba0);
    func_0x0c597290(uVar5,9,0);
    uVar5 = FUN_0c5f77ac(uRam200d9b88);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c597290(uVar5,9,0,0x10);
    uVar5 = FUN_0c5f78a4(uRam200d9b88);
    func_0x0c595b38(uVar5,1,0);
    func_0x0c597290(uVar5,1,0xc,0x10);
    FUN_0c909364(uVar5,0x2011a0b8,0xff,0);
    func_0x0c596868(uVar5,0xff,0);
    func_0x0c5966a0(uVar5,0x999999,0);
    uRam200d9ba4 = func_0x0c5965a8(uRam200d9b88);
    func_0x0c5963e8(uRam200d9ba4,0x2cc4f828);
    FUN_0c638ac8(uRam200d9ba4,0xc638ed9);
    func_0x0c597290(uRam200d9ba4,7,0xc,0x10);
    uRam200d9ba8 = func_0x0c5965a8(uRam200d9b88);
    func_0x0c5963e8(uRam200d9ba8,0x2cc4f84c);
    FUN_0c638ac8(uRam200d9ba8,0xc638dd1);
    func_0x0c597290(uRam200d9ba8,8,0xfffffff4,0x10);
    uVar5 = FUN_0c5f77ac(uRam200d9bd0);
    func_0x0c595b38(uVar5,1,0);
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8f48);
    iVar2 = FUN_0c62edec();
    if (iVar2 == 8) {
      FUN_0c638b64();
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8,0x2cdc8f48);
    }
    FUN_0c6391b0();
    func_0x0c595d70(param_1,uRam20106754,0);
    uVar5 = uRam20106754;
    FUN_0ca4ef40(6,0,0x2cc4fa10,0x2cc4e0d8,0x2cdc9024,uRam20106754);
    puVar6 = puRam20106750;
    if (puRam20106750[4] == 0) {
      *(undefined1 *)((int)puRam20106750 + 0xe) = 0;
      iVar2 = FUN_0ca57fd4(0x60);
      puVar6[4] = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4f42c,0x2cc4e0d8,0x2cdc9024,uVar5);
        return;
      }
      uVar5 = FUN_0c9012d4();
      FUN_0c2809d0(uVar5,puRam20106750[4]);
    }
    if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6396ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0xb8))(iVar3,0xc638c65,param_1,0);
      return;
    }
  }
  return;
}


