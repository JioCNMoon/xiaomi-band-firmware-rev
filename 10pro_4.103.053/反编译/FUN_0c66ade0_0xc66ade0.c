// FUN_0c66ade0 @ 0xc66ade0  (thumb)

int FUN_0c66ade0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (((piRam2010702c == (int *)0x0) || ((int *)*piRam2010702c == (int *)0x0)) ||
     (param_1 = *(int *)*piRam2010702c, param_1 == 0)) {
    return param_1;
  }
  func_0x0c5972e8();
  piVar1 = piRam2010702c;
  *(undefined4 *)(*piRam2010702c + 4) = 0;
  iVar6 = *(int *)*piVar1;
  iVar2 = iVar6;
  if (((piRam2010702c != (int *)0x0) && (*piRam2010702c != 0)) &&
     (iVar2 = piRam2010702c[0xd], iVar2 != 0)) {
    if ((char)piRam2010702c[10] != '\0') {
      *(undefined1 *)(piRam2010702c + 10) = 0;
      (**(code **)(iVar2 + 0x60))();
      iVar2 = func_0x0c596428();
      if (iVar2 == 0) {
        iVar2 = FUN_0ca41974(0x2cc5a458);
        if (((piRam2010702c == (int *)0x0) ||
            (puVar7 = (undefined4 *)*piRam2010702c, puVar7 == (undefined4 *)0x0)) || (iVar2 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc5aa1c,0x2cc57734,0x2cdcc424);
        }
        else {
          if (puVar7[1] != 0) {
            func_0x0c597748();
            piVar1 = piRam2010702c;
            *(undefined4 *)(*piRam2010702c + 4) = 0;
            puVar7 = (undefined4 *)*piVar1;
          }
          uVar3 = FUN_0c5f91d0(*puVar7,puVar7[2]);
          piVar1 = piRam2010702c;
          puVar7[1] = uVar3;
          if (*(int *)(*piVar1 + 4) != 0) {
            func_0x0c596e18(&uStack_38,0,0x20);
            uStack_38 = FUN_0ca41974(uRam2cdcb9fc);
            uStack_34 = 0xc66aba5;
            uStack_28 = FUN_0ca41974(uRam2cdc3e10);
            uStack_24 = 0xc66ab45;
            uVar4 = *(undefined4 *)(*piRam2010702c + 4);
            uVar3 = FUN_0ca41974(uRam2cdcb9ec);
            FUN_0c5f9294(uVar4,0,0x2cc49d10,uVar3,iVar2,&uStack_38,2);
            func_0x0c596078(*(undefined4 *)(*piRam2010702c + 4),0xc);
            iVar2 = *(int *)(*(int *)(*piRam2010702c + 4) + 0xb8);
            if (iVar2 != 0) {
              uStack_3c = CONCAT13(uStack_3c._3_1_,0x470000);
              uStack_3c = CONCAT22(uStack_3c._2_2_,0x88ff);
              func_0x0c5964d0(iVar2,uStack_3c,0);
            }
            iVar2 = piRam2010702c[0xd];
            if (iVar2 != 0) {
              (**(code **)(iVar2 + 0x28))(iVar2,0);
            }
            return *(int *)(*piRam2010702c + 4);
          }
          FUN_0ca4ef40(3,0,0x2cc5aa4c,0x2cc57734,0x2cdcc424);
        }
        return 0;
      }
      iVar2 = piRam2010702c[0xd];
    }
    (**(code **)(iVar2 + 0x2c))();
    piVar1 = piRam2010702c;
    piRam2010702c[1] = 0;
    piVar1[2] = 0;
    *(undefined2 *)(piVar1 + 3) = 0;
    uVar3 = func_0x0c597170(iVar6);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5964c0(uVar3,0x130);
    func_0x0c596ca0(uVar3,0);
    func_0x0c595b38(uVar3,2,0);
    uVar4 = FUN_0ca41974(uRam2cdcb9d8);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,2,0,0x2e);
    uVar4 = func_0x0c5965a8(iVar6);
    func_0x0c5963e8(uVar4,0x2cc5aaa0);
    uStack_28 = 4;
    func_0x0c596ac8(uVar4,uVar3,0xe,0);
    uVar3 = func_0x0c597170(iVar6);
    func_0x0c5964c0(uVar3,0x134);
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar5,0);
    func_0x0c595b38(uVar3,2,0);
    uVar5 = FUN_0ca41974(uRam2cdcb9f0);
    func_0x0c595c20(uVar3,uVar5);
    uStack_28 = 0x1a;
    func_0x0c596ac8(uVar3,uVar4,0xe,0);
    iVar2 = *piRam2010702c;
    uVar3 = func_0x0c597170(iVar6);
    piVar1 = piRam2010702c;
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    FUN_0c909364(*(undefined4 *)(*piVar1 + 0xc),0x2011a1e4,0xff,0);
    func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0xc),5,0,0xffffffd9);
    func_0x0c5973b8(*(undefined4 *)(*piRam2010702c + 0xc),0x2cc8e008,3);
    iVar2 = *piRam2010702c;
    piRam2010702c[6] = 3;
    func_0x0c5973b8(*(undefined4 *)(iVar2 + 0xc),0x2cc8e008);
    piVar1 = piRam2010702c;
    if (piRam2010702c[0xb] == 0) {
      iVar2 = func_0x0c596ed8(&UNK_0c66b245,1000,0);
      piVar1[0xb] = iVar2;
    }
    else {
      func_0x0c596470();
      func_0x0c596148(piRam2010702c[0xb]);
    }
    FUN_0c8a9e68(0x2cc57734,0xc66aa75,3);
                    /* WARNING: Could not recover jumptable at 0x0c66ad6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],5);
    return iVar2;
  }
  return iVar2;
}


