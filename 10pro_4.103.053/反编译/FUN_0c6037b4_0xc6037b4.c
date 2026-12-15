// FUN_0c6037b4 @ 0xc6037b4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6035c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60364c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c603902: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c603650) */
/* WARNING: Removing unreachable block (ram,0x0c6035cc) */
/* WARNING: Removing unreachable block (ram,0x0c603906) */

int FUN_0c6037b4(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint auStack_58 [2];
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_20;
  
  if ((piRam201052f8 == (int *)0x0) || (*piRam201052f8 == 0)) {
    uStack_20 = 0x2cdc5628;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0xc);
    func_0x0c596798(*piRam201052f8,0);
    iVar9 = func_0x0c5972e8(*piRam201052f8);
    switch(uVar1) {
    case 5:
      if ((piRam201052f8 != (int *)0x0) && (iVar9 = *piRam201052f8, iVar9 != 0)) {
        uVar2 = func_0x0c595bb0(iVar9);
        func_0x0c597388();
        func_0x0c596248(uVar2,0x148,0x154);
        func_0x0c597290(uVar2,2,0,0x18);
        func_0x0c596128(uVar2,1);
        func_0x0c595d68(uVar2,2,2);
        func_0x0c5964b8(uVar2,0x10);
        uVar2 = func_0x0c597170(uVar2);
        FUN_0c909364(uVar2,0x20119f8c,0xff,0);
        func_0x0c5964c0(uVar2,0x148);
        func_0x0c595b38(uVar2,2,0);
        func_0x0c596ca0(uVar2,0);
        uVar3 = FUN_0ca41974(0x2cc46fc0);
        func_0x0c595c20(uVar2,uVar3);
        uVar2 = FUN_0c8753e0(iVar9);
        FUN_0c875458(uVar2,0x2cc46fd4);
        func_0x0c596248(uVar2,0xa0,0x58);
        FUN_0c87552c(uVar2,0x333333);
        func_0x0c597290(uVar2,4,4,0xfffffffc);
        uVar3 = 7;
        goto SUB_0c595e50;
      }
      uStack_20 = 0x2cdc5610;
      break;
    case 6:
      uStack_20 = 0x2cdc5628;
      FUN_0ca4ef40(6,0,0x2cc47024,0x2cc454b0);
      (**(code **)(piRam201052f8[0x1e] + 0x14))();
    case 4:
      uVar13 = piRam201052f8[4];
      iVar4 = piRam201052f8[2];
      iVar5 = piRam201052f8[3];
      auStack_58[0] = uVar13;
      FUN_0ca4ef40(6,0,0x2ccc31fc,0x2ccc2e70);
      iVar9 = func_0x0c597308(0x200eb140);
      while( true ) {
        if (iVar9 == 0) {
          return 0;
        }
        piVar10 = (int *)func_0x0c597308(iVar9);
        if ((piVar10 != (int *)0x0) && (iVar5 == piVar10[1] && iVar4 == *piVar10)) break;
        iVar9 = func_0x0c597628(0x200eb140,iVar9);
      }
      iVar11 = func_0x0c597308(iVar9);
      iVar7 = iVar11;
      if (iVar11 != 0) {
        iVar7 = 0;
        do {
          iVar12 = func_0x0c597628(iVar9,iVar11);
          if (*(uint *)(iVar11 + 8) == uVar13) {
            if (*(code **)(iVar11 + 0x40) != (code *)0x0) {
              (**(code **)(iVar11 + 0x40))(iVar11,*(undefined4 *)(iVar11 + 0x68));
            }
            FUN_0c8a2068(iVar11);
            func_0x0c597188(iVar9,iVar11);
            func_0x0c596b38(iVar11);
            iVar7 = 1;
          }
          iVar11 = iVar12;
        } while (iVar12 != 0);
      }
      iVar11 = func_0x0c5967e8(iVar9);
      if (iVar11 == 0) {
        FUN_0c8a1dac(iVar9);
      }
      else {
        func_0x0c597188(0x200eb140,iVar9);
        func_0x0c596b38(iVar9);
      }
      func_0x0c596e18(auStack_50,0,0x28);
      auStack_50[0] = 2;
      iStack_48 = iVar4;
      iStack_44 = iVar5;
      uStack_40 = uVar13;
      FUN_0c8f7474(0x22,auStack_50,1);
      return iVar7;
    case 7:
      if ((piRam201052f8 == (int *)0x0) || (iVar9 = *piRam201052f8, iVar9 == 0)) {
        iVar9 = FUN_0ca4ef40(3,0,0x2cc46ed8,0x2cc454b0);
        return iVar9;
      }
      uVar2 = func_0x0c5965a8(iVar9);
      func_0x0c5963e8(uVar2,0x2cc46ef0);
      func_0x0c596248(uVar2,0x50);
      func_0x0c597290(uVar2,2,0,0x18);
      uVar2 = func_0x0c597170(iVar9);
      func_0x0c596248(uVar2,0x144,0x30);
      func_0x0c597290(uVar2,2,0,0x80);
      func_0x0c595b38(uVar2,2,0);
      FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
      func_0x0c596ca0(uVar2,3);
      uVar3 = FUN_0ca41974(0x2cc46f20);
      func_0x0c595c20(uVar2,uVar3);
      uVar2 = func_0x0c597170(iVar9);
      func_0x0c596248(uVar2,0x144,0x200007d1);
      func_0x0c597290(uVar2,2,0,0xb4);
      FUN_0c909364(uVar2,0x20119ecc,0xff,0);
      uStack_68 = CONCAT13(uStack_68._3_1_,0xe50000);
      uStack_68 = CONCAT22(uStack_68._2_2_,0xe5e5);
      func_0x0c5966a0(uVar2,uStack_68,0);
      func_0x0c595b38(uVar2,1,0);
      func_0x0c596ca0(uVar2,0);
      uVar3 = FUN_0ca41974(0x2cc46f30);
      func_0x0c595c20(uVar2,uVar3);
      uVar3 = func_0x0c597170(iVar9);
      func_0x0c596248(uVar3,0x150,0x25);
      func_0x0c596ac8(uVar3,uVar2,0xe,0);
      uVar2 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar3,uVar2,0);
      uStack_64 = CONCAT13(uStack_64._3_1_,0x990000);
      uStack_64 = CONCAT22(uStack_64._2_2_,0x9999);
      func_0x0c5966a0(uVar3,uStack_64,0);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c596e18(auStack_58,0,0x40);
      iVar4 = FUN_0c20010c();
      uVar2 = FUN_0ca9d3a0(piRam201052f8[0xe],piRam201052f8[0xf]);
      FUN_0c1ffaf8(uVar2,iVar4,0x2cc46f40);
      iVar5 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc46f48,iVar4);
      if (((iVar5 != 0) && (iVar5 = FUN_0c1ff808(iVar4,0x2cc16238), iVar5 != 0)) &&
         (iVar7 = FUN_0c2002b4(), iVar7 != 0)) {
        FUN_0ca4ecfc(auStack_58,*(undefined4 *)(iVar5 + 0x10),0x40);
      }
      if (iVar4 != 0) {
        FUN_0c1feff0(iVar4);
      }
      if ((auStack_58[0] & 0xff) == 0) {
        puVar8 = (uint *)FUN_0ca41974(0x2cc46f74);
      }
      else {
        puVar8 = auStack_58;
      }
      func_0x0c595c20(uVar3,puVar8);
      uVar2 = FUN_0c8753e0(iVar9);
      uVar6 = FUN_0ca41974(uRam2cdc3e14);
      FUN_0c8755f8(uVar2,uVar6);
      func_0x0c596248(uVar2,0x148,0x58);
      uStack_60 = CONCAT13(uStack_60._3_1_,0x470000);
      uStack_60 = CONCAT22(uStack_60._2_2_,0x88ff);
      func_0x0c5964d0(uVar2,uStack_60,0);
      uVar6 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(uVar2,uVar6,0);
      uVar6 = FUN_0c8753fc(uVar2);
      func_0x0c5964c0(uVar6,0xc0);
      func_0x0c595b38(uVar6,2,0);
      func_0x0c596ca0(uVar6,3);
      func_0x0c596ac8(uVar2,uVar3,0xe,0);
      uVar3 = 4;
SUB_0c595e50:
      iVar9 = (*(code *)0x2c6c0d)(uVar2,0xc6037b5,7,uVar3);
      return iVar9;
    default:
      goto LAB_0c6037f6;
    }
  }
  iVar9 = FUN_0ca4ef40(3,0,0x2cc46ed8,0x2cc454b0);
LAB_0c6037f6:
  return iVar9;
}


