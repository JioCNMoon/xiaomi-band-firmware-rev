// FUN_0c7097a8 @ 0xc7097a8  (thumb)

/* WARNING: Possible PIC construction at 0x0c90cdb4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c90cdb8) */

void FUN_0c7097a8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int aiStack_d0 [10];
  uint uStack_a8;
  int iStack_a4;
  
  if (iRam20109d48 == 0) {
    uVar5 = 0x2cc4dd20;
    uVar4 = 0x2cdd58f4;
    goto LAB_0c709da2;
  }
  func_0x0c5964b8(param_1,0x10);
  iVar6 = param_2;
  if (param_2 == 0) {
    if (iRam20109d60 != 0) {
      func_0x0c596b38();
      iRam20109d60 = 0;
    }
    iRam20109d64 = 0;
    if (puRam20109d70 != (undefined4 *)0x0) {
      piVar13 = (int *)func_0x0c595db0(*puRam20109d70);
      if (((piVar13 != (int *)0x0) && (iVar2 = *piVar13, 0 < iVar2)) &&
         (iRam20109d60 = func_0x0c596910(iVar2 * 4), iRam20109d60 != 0)) {
        FUN_0ca61a5c(1,&uStack_a8);
        piVar13 = piVar13 + 6;
        piVar8 = piVar13 + iVar2;
        iRam20109d64 = 0;
        iVar2 = 0;
        piVar14 = piVar13;
        do {
          piVar14 = piVar14 + 1;
          if ((*piVar14 != 0) && ((int)(uint)(*(uint *)(*piVar14 + 0x10) < uStack_a8) <= -iStack_a4)
             ) {
            *(int *)(iRam20109d60 + iRam20109d64 * 4) = iVar2;
            iRam20109d64 = iRam20109d64 + 1;
          }
          iVar2 = iVar2 + 1;
        } while (piVar14 != piVar8);
        iVar2 = 0;
        do {
          piVar13 = piVar13 + 1;
          if ((*piVar13 != 0) && (-iStack_a4 < (int)(uint)(*(uint *)(*piVar13 + 0x10) < uStack_a8)))
          {
            *(int *)(iRam20109d60 + iRam20109d64 * 4) = iVar2;
            iRam20109d64 = iRam20109d64 + 1;
          }
          iVar2 = iVar2 + 1;
        } while (piVar13 != piVar8);
      }
      goto LAB_0c7097cc;
    }
LAB_0c7099ea:
    iVar2 = 0;
    FUN_0ca4ef40(6,0,0x2cc79b90,0x2cc797a8,0x2cdd58f4,param_2,0);
    puVar9 = puRam20109d70;
    *(undefined4 *)((param_2 + 0xa8) * 4 + 0x20109d40) = 2;
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c709a5c;
    iStack_e4 = 0;
LAB_0c70980c:
    iVar12 = param_2 + 0xa8;
    iVar3 = func_0x0c595db0(*puVar9);
    if (iVar3 != 0) {
      FUN_0c7083b4(uRam20109d40);
      uVar4 = FUN_0c70929c(param_1,param_2);
      func_0x0c5974f0();
      uVar5 = func_0x0c596fa0(uVar4);
      *(undefined4 *)(param_2 * 0x58 + 0x20109d78) = uVar5;
      func_0x0c597748(uVar4);
      iVar10 = *(int *)(iVar12 * 4 + 0x20109d40);
      bVar1 = *(int *)(iVar3 + param_2 * 4) == 1;
      if (iVar10 < 3) {
        if (param_2 == 0) goto LAB_0c709c6c;
      }
      else {
        if (param_2 == 0) {
          iVar12 = 0;
          do {
            while ((iRam20109d60 == 0 || (iRam20109d64 <= iVar12))) {
              iVar10 = *(int *)(iVar3 + iVar12 * 4 + 0x1c);
              if (iVar10 == 0) goto LAB_0c709cc4;
LAB_0c709c52:
              iVar12 = iVar12 + 1;
              uVar4 = FUN_0c7086d0(param_1,iVar10,0,bVar1);
              *(undefined4 *)(iVar12 * 4 + 0x20109d78) = uVar4;
              if (iRam20109fe0 + -2 <= iVar12) goto LAB_0c709c6c;
            }
            iVar10 = *(int *)(iVar3 + *(int *)(iRam20109d60 + iVar12 * 4) * 4 + 0x1c);
            if (iVar10 != 0) goto LAB_0c709c52;
LAB_0c709cc4:
            iVar12 = iVar12 + 1;
          } while (iVar12 < iRam20109fe0 + -2);
LAB_0c709c6c:
          if (((puRam20109d70 == (undefined4 *)0x0) ||
              (iVar3 = func_0x0c595db0(*puRam20109d70), iVar3 == 0)) ||
             ((*(int *)(iVar3 + 4) < 1 &&
              ((((*(int *)(iVar3 + 8) < 1 && (*(int *)(iVar3 + 0xc) < 1)) &&
                (*(int *)(iVar3 + 0x10) < 1)) &&
               ((*(int *)(iVar3 + 0x14) < 1 && (*(int *)(iVar3 + 0x18) < 1)))))))) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0x6c;
          }
          *(undefined4 *)((iRam20109fe0 + 0xd) * 4 + 0x20109d40) = uVar4;
          goto LAB_0c709908;
        }
        iVar11 = 0;
        piVar13 = (int *)(iVar3 + param_2 * 0x50 + 0x18);
        do {
          while( true ) {
            piVar13 = piVar13 + 1;
            iVar11 = iVar11 + 1;
            if (*piVar13 == 0) break;
            uVar4 = FUN_0c7086d0(param_1,*piVar13,param_2,bVar1);
            *(undefined4 *)(param_2 * 0x58 + 0x20109d78 + iVar11 * 4) = uVar4;
            iVar10 = *(int *)(iVar12 * 4 + 0x20109d40);
            if (iVar10 + -2 <= iVar11) goto LAB_0c7098ac;
          }
          iVar10 = *(int *)(iVar12 * 4 + 0x20109d40);
        } while (iVar11 < iVar10 + -2);
      }
LAB_0c7098ac:
      if (puRam20109d70 == (undefined4 *)0x0) {
        uVar4 = 0x54;
      }
      else {
        iVar3 = func_0x0c595db0(*puRam20109d70);
        if ((iVar3 != 0) && (0 < 6 - param_2)) {
          iVar10 = 1;
          do {
            iVar11 = param_2 + iVar10;
            iVar10 = iVar10 + 1;
            if (0 < *(int *)(iVar3 + (iVar11 % 7) * 4)) {
              uVar4 = 0xc0;
              iVar10 = *(int *)(iVar12 * 4 + 0x20109d40);
              goto LAB_0c7098fc;
            }
          } while (iVar10 <= 6 - param_2);
        }
        uVar4 = 0x54;
        iVar10 = *(int *)(iVar12 * 4 + 0x20109d40);
      }
LAB_0c7098fc:
      *(undefined4 *)((param_2 * 0x16 + iVar10 + 0xd) * 4 + 0x20109d40) = uVar4;
    }
  }
  else {
LAB_0c7097cc:
    if ((puRam20109d70 == (undefined4 *)0x0) ||
       (iVar2 = func_0x0c595db0(*puRam20109d70), iVar2 == 0)) goto LAB_0c7099ea;
    iStack_e4 = *(int *)(iVar2 + param_2 * 4);
    iVar2 = iStack_e4;
    FUN_0ca4ef40(6,0,0x2cc79b90,0x2cc797a8,0x2cdd58f4,param_2,iStack_e4);
    *(int *)((param_2 + 0xa8) * 4 + 0x20109d40) = iStack_e4 + 2;
    puVar9 = puRam20109d70;
    if (puRam20109d70 != (undefined4 *)0x0) goto LAB_0c70980c;
  }
LAB_0c709908:
  if (iStack_e4 != 0) {
    if (param_1 != 0) {
      func_0x0c5972e8(param_1);
      uVar4 = FUN_0c889960(param_1);
      uRam20109d44 = uVar4;
      func_0x0c5975c0(uVar4,8,0);
      func_0x0c595bc8(uVar4,8,0);
      func_0x0c595d88(uRam20109d44,8,0);
      func_0x0c596f00(uRam20109d44,8,0);
      func_0x0c596e18(&uStack_a8,0,0x80);
      FUN_0c708bb4(&uStack_a8,param_2);
      uVar4 = FUN_0c889fb8(uRam20109d44,&uStack_a8,1,0,0);
      FUN_0c5f9860(uVar4,0xffffff);
      func_0x0c596cf0(uVar4,2);
      func_0x0c5974f0(uVar4);
      iVar6 = func_0x0c596fa0(uVar4);
      if (0 < iVar6) {
        func_0x0c596568(uRam20109d44,iVar6,0);
        func_0x0c5970e8(uVar4,-iVar6);
      }
      func_0x0c596078(uRam20109d44,0xc);
      aiStack_d0[4] = 0;
      aiStack_d0[5] = 0xc7088a9;
      aiStack_d0[1] = 0xc7088cd;
      aiStack_d0[2] = 0xc70933d;
      aiStack_d0[3] = 0xc709ef9;
      aiStack_d0[6] = 0xc708eb1;
      aiStack_d0[7] = 0xc708e8d;
      aiStack_d0[8] = 0xc708cb9;
      aiStack_d0[9] = 0xc708c55;
      aiStack_d0[0] = param_2;
      FUN_0c88997c(uRam20109d44,aiStack_d0);
      FUN_0c8899d8(uRam20109d44);
      return;
    }
    uVar5 = 0x2cbdead4;
    uVar4 = 0x2cdd587c;
LAB_0c709da2:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,uVar4,uVar5);
    return;
  }
LAB_0c709a5c:
  FUN_0ca4ef40(6,0,0x2cc4dd2c,0x2cc797a8,0x2cdd58a8,iVar6,iVar2);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd58a8,0x2cbdead4,iVar2);
  }
  else {
    func_0x0c5972e8(param_1);
    func_0x0c596e18(&uStack_a8,0,0x80);
    FUN_0c708bb4(&uStack_a8,param_2);
    uVar4 = FUN_0c5f96d8(param_1,&uStack_a8,1,0,0);
    FUN_0c909364(uVar4,0x20119f74,0xff,0);
    aiStack_d0[0] = CONCAT13(aiStack_d0[0]._3_1_,0xffffff);
    func_0x0c5966a0(uVar4,aiStack_d0[0],0);
    func_0x0c596cf0(uVar4,2);
    if ((puRam20109d6c == (undefined4 *)0x0) ||
       (iVar6 = func_0x0c596428(*puRam20109d6c), iVar6 != 0)) {
      iVar6 = FUN_0c8fd8bc();
      if (iVar6 == 1) {
        uVar4 = func_0x0c597170(param_1);
        func_0x0c597290(uVar4,2,0,0xd5);
        FUN_0c708900(param_1,uVar4,param_2);
      }
      else {
        uVar4 = func_0x0c597170(param_1);
        uVar5 = func_0x0c597170(param_1);
        uVar7 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar5,uVar7,0);
        uVar7 = FUN_0ca41974(0x2cc4dd68);
        func_0x0c595c20(uVar5,uVar7);
        uStack_dc = CONCAT13(uStack_dc._3_1_,0x990000);
        uStack_dc = CONCAT22(uStack_dc._2_2_,0x9999);
        func_0x0c5966a0(uVar5,uStack_dc,0);
        func_0x0c595b38(uVar5,2,0);
        func_0x0c596ca0(uVar5,0);
        func_0x0c5964c0(uVar5,0x144);
        func_0x0c597290(uVar5,2,0,0xc0);
        func_0x0c596ac8(uVar4,uVar5,0xb,0,0xffffffc0);
        FUN_0c708900(param_1,uVar4,param_2);
      }
    }
    else {
      uVar4 = func_0x0c597170(param_1);
      uVar5 = func_0x0c597170(param_1);
      uVar7 = FUN_0ca41974(0x2cc4dd50);
      func_0x0c595c20(uVar5,uVar7);
      uVar7 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar5,uVar7,0);
      func_0x0c5966a0(uVar5,0x999999,0);
      func_0x0c596ca0(uVar5,0);
      func_0x0c5964c0(uVar5,0x144);
      iVar6 = FUN_0c8fd8bc();
      if (iVar6 == 1) {
        func_0x0c597290(uVar4,2,0,0x88);
        func_0x0c597290(uVar5,2,0,0xf7);
      }
      else {
        func_0x0c597290(uVar5,2,0,0xc0);
        func_0x0c596ac8(uVar4,uVar5,0xb,0,0xffffffc0);
      }
      func_0x0c595b38(uVar5,2,0);
      FUN_0c708900(param_1,uVar4,param_2);
    }
  }
  if (param_2 == 0) {
    return;
  }
  iVar6 = func_0x0c597170(param_1);
  func_0x0c596248(iVar6,0xac,0x40);
  func_0x0c596ca0(iVar6,3);
  func_0x0c597238(iVar6,0x89,0);
  uStack_a8 = CONCAT13(uStack_a8._3_1_,0x220000);
  uStack_a8 = CONCAT22(uStack_a8._2_2_,0x2222);
  func_0x0c5964d0(iVar6,uStack_a8,0);
  func_0x0c596f60(iVar6,0xff,0);
  func_0x0c596cf0(iVar6,0x40002);
  func_0x0c597290(iVar6,5,0,0xfffffff0);
  uVar4 = FUN_0ca41974(uRam2cdc3ea8);
  func_0x0c595c20(iVar6,uVar4);
  uStack_e0 = CONCAT13(uStack_e0._3_1_,0x470000);
  uStack_e0 = CONCAT22(uStack_e0._2_2_,0x88ff);
  func_0x0c5966a0(iVar6,uStack_e0,0);
  FUN_0c909364(iVar6,0x20119f74,0xff,0);
  func_0x0c596568(iVar6,0xc,0);
  func_0x0c595b38(iVar6,2,0);
  func_0x0c595e50(iVar6,0xc708d75,7);
  if (iVar6 != 0) {
    (*(code *)0x2c4505)(iVar6,0x2011a5b8,0);
    return;
  }
  return;
}


