// FUN_0c603700 @ 0xc603700  (thumb)

void FUN_0c603700(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char acStack_58 [48];
  undefined4 uStack_28;
  
  uStack_28 = 0x2cdc5654;
  FUN_0ca4ef40(6,0,0x2cc46f7c,0x2cc454b0);
  if (param_1 != (int *)0x0) {
    piVar10 = piRam201052f8;
    if (piRam201052f8 != (int *)0x0) {
FUN_0c6033b4:
      *piVar10 = param_2;
      iVar9 = param_1[1];
      piVar10[2] = *param_1;
      piVar10[3] = iVar9;
      piVar10[4] = param_1[2];
      iVar9 = param_1[0xd];
      piVar10[0xe] = param_1[0xc];
      piVar10[0xf] = iVar9;
      if ((piRam201052f8 != (int *)0x0) && (iVar9 = *piRam201052f8, iVar9 != 0)) {
        uVar1 = func_0x0c5965a8(iVar9);
        func_0x0c5963e8(uVar1,0x2cc46ef0);
        func_0x0c596248(uVar1,0x50);
        func_0x0c597290(uVar1,2,0,0x18);
        uVar1 = func_0x0c597170(iVar9);
        func_0x0c596248(uVar1,0x144,0x30);
        func_0x0c597290(uVar1,2,0,0x80);
        func_0x0c595b38(uVar1,2,0);
        FUN_0c909364(uVar1,0x2011a0e8,0xff,0);
        func_0x0c596ca0(uVar1,3);
        uVar2 = FUN_0ca41974(0x2cc46f20);
        func_0x0c595c20(uVar1,uVar2);
        uVar1 = func_0x0c597170(iVar9);
        func_0x0c596248(uVar1,0x144,0x200007d1);
        func_0x0c597290(uVar1,2,0,0xb4);
        FUN_0c909364(uVar1,0x20119ecc,0xff,0);
        uStack_68 = CONCAT13(uStack_68._3_1_,0xe50000);
        uStack_68 = CONCAT22(uStack_68._2_2_,0xe5e5);
        func_0x0c5966a0(uVar1,uStack_68,0);
        func_0x0c595b38(uVar1,1,0);
        func_0x0c596ca0(uVar1,0);
        uVar2 = FUN_0ca41974(0x2cc46f30);
        func_0x0c595c20(uVar1,uVar2);
        uVar2 = func_0x0c597170(iVar9);
        func_0x0c596248(uVar2,0x150,0x25);
        func_0x0c596ac8(uVar2,uVar1,0xe,0,0x10);
        uVar1 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar2,uVar1,0);
        uStack_64 = CONCAT13(uStack_64._3_1_,0x990000);
        uStack_64 = CONCAT22(uStack_64._2_2_,0x9999);
        func_0x0c5966a0(uVar2,uStack_64,0);
        func_0x0c595b38(uVar2,2,0);
        func_0x0c596e18(acStack_58,0,0x40);
        iVar3 = FUN_0c20010c();
        uVar1 = FUN_0ca9d3a0(piRam201052f8[0xe],piRam201052f8[0xf]);
        FUN_0c1ffaf8(uVar1,iVar3,0x2cc46f40);
        iVar4 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc46f48,iVar3);
        if ((iVar4 != 0) &&
           ((iVar4 = FUN_0c1ff808(iVar3,0x2cc16238), iVar4 != 0 &&
            (iVar6 = FUN_0c2002b4(), iVar6 != 0)))) {
          FUN_0ca4ecfc(acStack_58,*(undefined4 *)(iVar4 + 0x10),0x40);
        }
        if (iVar3 != 0) {
          FUN_0c1feff0(iVar3);
        }
        if (acStack_58[0] == '\0') {
          pcVar7 = (char *)FUN_0ca41974(0x2cc46f74);
        }
        else {
          pcVar7 = acStack_58;
        }
        func_0x0c595c20(uVar2,pcVar7);
        uVar1 = FUN_0c8753e0(iVar9);
        uVar5 = FUN_0ca41974(uRam2cdc3e14);
        FUN_0c8755f8(uVar1,uVar5);
        func_0x0c596248(uVar1,0x148,0x58);
        uStack_60 = CONCAT13(uStack_60._3_1_,0x470000);
        uStack_60 = CONCAT22(uStack_60._2_2_,0x88ff);
        func_0x0c5964d0(uVar1,uStack_60,0);
        uVar5 = FUN_0c909348(0x20119ec0);
        func_0x0c595d58(uVar1,uVar5,0);
        uVar5 = FUN_0c8753fc(uVar1);
        func_0x0c5964c0(uVar5,0xc0);
        func_0x0c595b38(uVar5,2,0);
        func_0x0c596ca0(uVar5,3);
        func_0x0c596ac8(uVar1,uVar2,0xe,0,0x10);
        func_0x0c595e50(uVar1,0xc6037b5,7,4);
        uVar2 = FUN_0c8753e0(iVar9);
        uVar5 = FUN_0ca41974(uRam2cdc3e04);
        FUN_0c8755f8(uVar2,uVar5);
        func_0x0c596248(uVar2,0x148,0x58);
        uStack_5c = CONCAT13(uStack_5c._3_1_,0x1f0000);
        uStack_5c = CONCAT22(uStack_5c._2_2_,0x1f1f);
        func_0x0c5964d0(uVar2,uStack_5c,0);
        uVar5 = FUN_0c909348(0x20119ec0);
        func_0x0c595d58(uVar2,uVar5,0);
        uVar5 = FUN_0c8753fc(uVar2);
        func_0x0c5964c0(uVar5,0xc0);
        func_0x0c595b38(uVar5,2,0);
        func_0x0c596ca0(uVar5,3);
        func_0x0c596ac8(uVar2,uVar1,0xe,0,8);
        func_0x0c595e50(uVar2,0xc6037b5,7,5);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc46ed8,0x2cc454b0,0x2cdc5638);
      return;
    }
    piVar8 = (int *)func_0x0c596910(0x80);
    piRam201052f8 = piVar8;
    if (piVar8 == (int *)0x0) {
      uStack_28 = 0x2cdc5654;
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0);
    }
    else {
      iVar9 = FUN_0c5fc8d0();
      piVar10 = piRam201052f8;
      piVar8[0x1e] = iVar9;
      if (piVar10[0x1e] != 0) goto FUN_0c6033b4;
      uStack_28 = 0x2cdc5654;
      FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0);
      if (piRam201052f8 != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam201052f8 = (int *)0x0;
    }
  }
  return;
}


