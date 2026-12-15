// FUN_0c763d14 @ 0xc763d14  (thumb)

void FUN_0c763d14(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c8f7474(0x2d,2,1);
  FUN_0c7636c0(0);
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c5964d0(uRam2010e010,uStack_30,0);
  func_0x0c596f60(uRam2010e010,0xff,0);
  func_0x0c596798(uRam2010e010,0,0);
  func_0x0c595d88(uRam2010e010,0,0);
  iVar5 = FUN_0c763708();
  if (iVar5 == 0) {
    FUN_0c7635e4();
    if (param_1 == 0) {
      return;
    }
  }
  else {
    (**(code **)(iVar5 + 0x50))();
    FUN_0c7635e4();
    if (param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c763fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 + 0x44))(iVar5);
      return;
    }
  }
  uVar6 = func_0x0c5975d8(param_1);
  FUN_0ca4ef40(6,0,0x2cc8ae58,0x2cbe2cf8,0x2cddbbc8,uVar6,param_1);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  func_0x0c5972e8(uRam2010e010);
  iVar5 = FUN_0c763624();
  if (iVar5 == 0) {
    uVar6 = func_0x0c597170(uRam2010e010);
    uVar8 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar6,uVar8,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
    func_0x0c5966a0(uVar6,uStack_28,0);
    func_0x0c595c20(uVar6,0x2cc8ae84);
    func_0x0c597290(uVar6,9,0,0);
  }
  else {
    iVar5 = 0;
    puVar9 = &uStack_28;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar7 = FUN_0ca4ea60(param_1,0x2cc8ae74);
    uVar8 = uStack_24;
    uVar4 = uStack_28;
    if (iVar7 != 0) {
      cVar1 = *(char *)(iVar7 + 3);
      if (cVar1 == '\0') {
        iVar5 = 0;
      }
      else if ((cVar1 != '%') && (cVar1 != ';')) {
        uStack_28 = CONCAT31(uStack_28._1_3_,cVar1);
        cVar2 = *(char *)(iVar7 + 4);
        if ((cVar2 == '\0') || ((cVar2 == '%' || (cVar2 == ';')))) {
          iVar5 = 1;
        }
        else {
          uStack_28._2_2_ = SUB42(uVar4,2);
          uStack_28._0_2_ = CONCAT11(cVar2,cVar1);
          cVar1 = *(char *)(iVar7 + 5);
          if (((cVar1 == '\0') || (cVar1 == '%')) || (cVar1 == ';')) {
            iVar5 = 2;
          }
          else {
            uStack_28._3_1_ = SUB41(uVar4,3);
            uStack_28._0_3_ = CONCAT12(cVar1,(undefined2)uStack_28);
            cVar1 = *(char *)(iVar7 + 6);
            if (((cVar1 == '\0') || (cVar1 == '%')) || (cVar1 == ';')) {
              iVar5 = 3;
            }
            else {
              uStack_28 = CONCAT13(cVar1,(undefined3)uStack_28);
              cVar1 = *(char *)(iVar7 + 7);
              if (((cVar1 == '\0') || (cVar1 == '%')) || (cVar1 == ';')) {
                iVar5 = 4;
              }
              else {
                uStack_24 = CONCAT31(uStack_24._1_3_,cVar1);
                cVar2 = *(char *)(iVar7 + 8);
                if (((cVar2 == '\0') || (cVar2 == '%')) || (cVar2 == ';')) {
                  iVar5 = 5;
                }
                else {
                  cVar3 = *(char *)(iVar7 + 9);
                  uStack_24._2_2_ = SUB42(uVar8,2);
                  uStack_24._0_2_ = CONCAT11(cVar2,cVar1);
                  if (((cVar3 == '\0') || (cVar3 == '%')) || (cVar3 == ';')) {
                    iVar5 = 6;
                  }
                  else {
                    iVar5 = 7;
                    uStack_24._3_1_ = SUB41(uVar8,3);
                    uStack_24._0_3_ = CONCAT12(cVar3,(undefined2)uStack_24);
                  }
                }
              }
            }
          }
        }
      }
      *(undefined1 *)((int)&uStack_28 + iVar5) = 0;
    }
    uVar8 = func_0x0c597170(uRam2010e010);
    FUN_0c909364(uVar8,0x20119f74,0xff,0);
    func_0x0c5964c0(uVar8,0x130);
    func_0x0c595b38(uVar8,2,0);
    if ((uStack_28 & 0xff) == 0) {
      puVar9 = (undefined4 *)0x2cc81340;
    }
    func_0x0c5973b8(uVar8,0x2cc8ae78,puVar9);
    func_0x0c597290(uVar8,2,0,0x41);
    uVar8 = func_0x0c595bb0(uRam2010e010);
    func_0x0c596248(uVar8,0x14e);
    func_0x0c597290(uVar8,2,0,0x84);
    func_0x0c5975c0(uVar8,0);
    func_0x0c595bc8(uVar8,0);
    func_0x0c596568(uVar8,0);
    func_0x0c595d88(uVar8,0);
    func_0x0c597238(uVar8,0x1c,0);
    func_0x0c5964d0(uVar8,0xffffff,0);
    func_0x0c597288(uVar8,0);
    uStack_34 = uStack_34 & 0xff000000;
    uVar8 = func_0x0c596538(uVar8);
    func_0x0c5971b0(uVar8,0x138);
    func_0x0c5974c8(uVar8,uStack_34);
    func_0x0c597570(uVar8,0xffffff);
    func_0x0c597290(uVar8,9,0,0);
    func_0x0c596fc8(uVar8,param_1,uVar6);
    func_0x0c597760(uVar8,uStack_34,0);
    func_0x0c597288(uVar8,0,0);
  }
  if (iRam2010e014 != 0) {
    (*(code *)0x1c02fdc5)(iRam2010e014,0xc76278d,iRam2010e014);
    return;
  }
  return;
}


