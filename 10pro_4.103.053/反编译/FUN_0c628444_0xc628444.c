// FUN_0c628444 @ 0xc628444  (thumb)

/* WARNING: Possible PIC construction at 0x0c90cdb4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c90cdb8) */

void FUN_0c628444(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int aiStack_d0 [3];
  undefined *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  
  if (iRam20106118 == 0) {
    uVar5 = 0x2cc4dd20;
    uVar4 = 0x2cdc7594;
    goto LAB_0c628a40;
  }
  func_0x0c5964b8(param_1,0x10);
  if (param_2 == 0) {
    if (iRam20106130 != 0) {
      func_0x0c596b38();
      iRam20106130 = 0;
    }
    iRam20106134 = 0;
    if (puRam20106140 != (undefined4 *)0x0) {
      piVar11 = (int *)func_0x0c595db0(*puRam20106140);
      if (((piVar11 != (int *)0x0) && (iVar3 = *piVar11, 0 < iVar3)) &&
         (iRam20106130 = func_0x0c596910(iVar3 * 4), iRam20106130 != 0)) {
        FUN_0ca61a5c(1,&uStack_a8);
        piVar11 = piVar11 + 6;
        piVar8 = piVar11 + iVar3;
        iRam20106134 = 0;
        iVar3 = 0;
        piVar12 = piVar11;
        do {
          piVar12 = piVar12 + 1;
          if ((*piVar12 != 0) && ((int)(uint)(*(uint *)(*piVar12 + 0x10) < uStack_a8) <= -iStack_a4)
             ) {
            *(int *)(iRam20106130 + iRam20106134 * 4) = iVar3;
            iRam20106134 = iRam20106134 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (piVar12 != piVar8);
        iVar3 = 0;
        do {
          piVar11 = piVar11 + 1;
          if ((*piVar11 != 0) && (-iStack_a4 < (int)(uint)(*(uint *)(*piVar11 + 0x10) < uStack_a8)))
          {
            *(int *)(iRam20106130 + iRam20106134 * 4) = iVar3;
            iRam20106134 = iRam20106134 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (piVar11 != piVar8);
      }
      goto LAB_0c628468;
    }
  }
  else {
LAB_0c628468:
    if (puRam20106140 != (undefined4 *)0x0) {
      iVar3 = func_0x0c595db0(*puRam20106140);
      puVar2 = puRam20106140;
      if (iVar3 == 0) {
        *(undefined4 *)((param_2 + 0xa8) * 4 + 0x20106110) = 2;
        if (puVar2 == (undefined4 *)0x0) goto LAB_0c6286c2;
        iVar3 = func_0x0c595db0(*puVar2);
        if (iVar3 == 0) goto LAB_0c6286c2;
        iStack_e8 = 0;
LAB_0c62849e:
        iVar7 = param_2 + 0xa8;
        FUN_0c626d64(uRam20106110);
        uVar4 = FUN_0c627f40(param_1,param_2);
        func_0x0c5974f0();
        uVar5 = func_0x0c596fa0(uVar4);
        *(undefined4 *)(param_2 * 0x58 + 0x20106148) = uVar5;
        func_0x0c597748(uVar4);
        iVar9 = *(int *)(iVar7 * 4 + 0x20106110);
        bVar1 = *(int *)(iVar3 + param_2 * 4) == 1;
        if (iVar9 < 3) {
          if (param_2 == 0) goto LAB_0c6288e0;
        }
        else {
          if (param_2 == 0) {
            iVar9 = 0;
            do {
              while ((iRam20106130 == 0 || (iRam20106134 <= iVar9))) {
                iVar7 = *(int *)(iVar3 + iVar9 * 4 + 0x1c);
                if (iVar7 == 0) goto LAB_0c628938;
LAB_0c6288c6:
                iVar9 = iVar9 + 1;
                uVar4 = FUN_0c627080(param_1,iVar7,0,bVar1);
                *(undefined4 *)(iVar9 * 4 + 0x20106148) = uVar4;
                if (iRam201063b0 + -2 <= iVar9) goto LAB_0c6288e0;
              }
              iVar7 = *(int *)(iVar3 + *(int *)(iRam20106130 + iVar9 * 4) * 4 + 0x1c);
              if (iVar7 != 0) goto LAB_0c6288c6;
LAB_0c628938:
              iVar9 = iVar9 + 1;
            } while (iVar9 < iRam201063b0 + -2);
LAB_0c6288e0:
            if (((puRam20106140 == (undefined4 *)0x0) ||
                (iVar3 = func_0x0c595db0(*puRam20106140), iVar3 == 0)) ||
               ((*(int *)(iVar3 + 4) < 1 &&
                ((((*(int *)(iVar3 + 8) < 1 && (*(int *)(iVar3 + 0xc) < 1)) &&
                  (*(int *)(iVar3 + 0x10) < 1)) &&
                 ((*(int *)(iVar3 + 0x14) < 1 && (*(int *)(iVar3 + 0x18) < 1)))))))) {
              uVar4 = 0;
            }
            else {
              uVar4 = 0x6c;
            }
            *(undefined4 *)((iRam201063b0 + 0xd) * 4 + 0x20106110) = uVar4;
            goto LAB_0c62858e;
          }
          iVar10 = 0;
          piVar11 = (int *)(iVar3 + param_2 * 0x50 + 0x18);
          do {
            while( true ) {
              piVar11 = piVar11 + 1;
              iVar10 = iVar10 + 1;
              if (*piVar11 == 0) break;
              uVar4 = FUN_0c627080(param_1,*piVar11,param_2,bVar1);
              *(undefined4 *)(param_2 * 0x58 + 0x20106148 + iVar10 * 4) = uVar4;
              iVar9 = *(int *)(iVar7 * 4 + 0x20106110);
              if (iVar9 + -2 <= iVar10) goto LAB_0c628532;
            }
            iVar9 = *(int *)(iVar7 * 4 + 0x20106110);
          } while (iVar10 < iVar9 + -2);
        }
LAB_0c628532:
        if (puRam20106140 == (undefined4 *)0x0) {
          uVar4 = 0x54;
        }
        else {
          iVar3 = func_0x0c595db0(*puRam20106140);
          if ((iVar3 != 0) && (0 < 6 - param_2)) {
            iVar9 = 1;
            do {
              iVar10 = param_2 + iVar9;
              iVar9 = iVar9 + 1;
              if (0 < *(int *)(iVar3 + (iVar10 % 7) * 4)) {
                uVar4 = 0xc0;
                iVar9 = *(int *)(iVar7 * 4 + 0x20106110);
                goto LAB_0c628582;
              }
            } while (iVar9 <= 6 - param_2);
          }
          uVar4 = 0x54;
          iVar9 = *(int *)(iVar7 * 4 + 0x20106110);
        }
LAB_0c628582:
        *(undefined4 *)((param_2 * 0x16 + iVar9 + 0xd) * 4 + 0x20106110) = uVar4;
      }
      else {
        iStack_e8 = *(int *)(iVar3 + param_2 * 4);
        *(int *)((param_2 + 0xa8) * 4 + 0x20106110) = iStack_e8 + 2;
        if (puRam20106140 != (undefined4 *)0x0) {
          iVar3 = func_0x0c595db0(*puRam20106140);
          if (iVar3 != 0) goto LAB_0c62849e;
        }
      }
LAB_0c62858e:
      if (iStack_e8 != 0) {
        if (param_1 != 0) {
          func_0x0c5972e8(param_1);
          uVar4 = FUN_0c889960(param_1);
          uRam20106114 = uVar4;
          func_0x0c5975c0(uVar4,8,0);
          func_0x0c595bc8(uVar4,8,0);
          func_0x0c595d88(uRam20106114,8,0);
          func_0x0c596f00(uRam20106114,8,0);
          func_0x0c596e18(&uStack_a8,0,0x80);
          FUN_0c627350(&uStack_a8,param_2);
          uVar4 = FUN_0c889fb8(uRam20106114,&uStack_a8,1,0,0);
          FUN_0c5f9860(uVar4,0xffffff);
          func_0x0c596cf0(uVar4,2);
          func_0x0c5974f0(uVar4);
          iVar3 = func_0x0c596fa0(uVar4);
          if (0 < iVar3) {
            func_0x0c596568(uRam20106114,iVar3,0);
            func_0x0c5970e8(uVar4,-iVar3);
          }
          func_0x0c596078(uRam20106114,0xc);
          uStack_c0 = 0;
          uStack_bc = 0xc6272f9;
          aiStack_d0[1] = 0xc62731d;
          aiStack_d0[2] = 0xc627fe1;
          puStack_c4 = &UNK_0c628c45;
          uStack_b8 = 0xc627ad5;
          uStack_b4 = 0xc627af9;
          uStack_b0 = 0xc627455;
          uStack_ac = 0xc6273f1;
          aiStack_d0[0] = param_2;
          FUN_0c88997c(uRam20106114,aiStack_d0);
          FUN_0c8899d8(uRam20106114);
          return;
        }
        uVar5 = 0x2cbdead4;
        uVar4 = 0x2cdc7504;
LAB_0c628a40:
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,uVar4,uVar5);
        return;
      }
      goto LAB_0c6286c2;
    }
  }
  *(undefined4 *)((param_2 + 0xa8) * 4 + 0x20106110) = 2;
LAB_0c6286c2:
  FUN_0ca4ef40(6,0,0x2cc4dd2c,0x2cc75950,0x2cdc7530);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc7530,0x2cbdead4);
  }
  else {
    func_0x0c5972e8(param_1);
    func_0x0c596e18(&uStack_a8,0,0x80);
    FUN_0c627350(&uStack_a8,param_2);
    uVar4 = FUN_0c5f96d8(param_1,&uStack_a8,1,0,0);
    FUN_0c909364(uVar4,0x20119f74,0xff,0);
    aiStack_d0[0] = CONCAT13(aiStack_d0[0]._3_1_,0xffffff);
    func_0x0c5966a0(uVar4,aiStack_d0[0],0);
    func_0x0c596cf0(uVar4,2);
    if ((puRam2010613c == (undefined4 *)0x0) ||
       (iVar3 = func_0x0c596428(*puRam2010613c), iVar3 != 0)) {
      iVar3 = FUN_0c8fd8bc();
      if (iVar3 == 1) {
        uVar4 = func_0x0c597170(param_1);
        func_0x0c597290(uVar4,2,0,0xd5);
        FUN_0c6277d8(param_1,uVar4,param_2);
      }
      else {
        uVar4 = func_0x0c597170(param_1);
        uVar5 = func_0x0c597170(param_1);
        uVar6 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar5,uVar6,0);
        uVar6 = FUN_0ca41974(0x2cc4dd68);
        func_0x0c595c20(uVar5,uVar6);
        uStack_dc = CONCAT13(uStack_dc._3_1_,0x990000);
        uStack_dc = CONCAT22(uStack_dc._2_2_,0x9999);
        func_0x0c5966a0(uVar5,uStack_dc,0);
        func_0x0c595b38(uVar5,2,0);
        func_0x0c596ca0(uVar5,0);
        func_0x0c5964c0(uVar5,0x144);
        func_0x0c597290(uVar5,2,0,0xc0);
        func_0x0c596ac8(uVar4,uVar5,0xb,0,0xffffffc0);
        FUN_0c6277d8(param_1,uVar4,param_2);
      }
    }
    else {
      uVar4 = func_0x0c597170(param_1);
      uVar5 = func_0x0c597170(param_1);
      uVar6 = FUN_0ca41974(0x2cc4dd50);
      func_0x0c595c20(uVar5,uVar6);
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar5,uVar6,0);
      func_0x0c5966a0(uVar5,0x999999,0);
      func_0x0c596ca0(uVar5,0);
      func_0x0c5964c0(uVar5,0x144);
      iVar3 = FUN_0c8fd8bc();
      if (iVar3 == 1) {
        func_0x0c597290(uVar4,2,0,0x88);
        func_0x0c597290(uVar5,2,0,0xf7);
      }
      else {
        func_0x0c597290(uVar5,2,0,0xc0);
        func_0x0c596ac8(uVar4,uVar5,0xb,0,0xffffffc0);
      }
      func_0x0c595b38(uVar5,2,0);
      FUN_0c6277d8(param_1,uVar4,param_2);
    }
  }
  if (param_2 == 0) {
    return;
  }
  iVar3 = func_0x0c597170(param_1);
  func_0x0c596248(iVar3,0xac,0x40);
  func_0x0c596ca0(iVar3,3);
  func_0x0c597238(iVar3,0x89,0);
  uStack_a8 = CONCAT13(uStack_a8._3_1_,0x220000);
  uStack_a8 = CONCAT22(uStack_a8._2_2_,0x2222);
  func_0x0c5964d0(iVar3,uStack_a8,0);
  func_0x0c596f60(iVar3,0xff,0);
  func_0x0c596cf0(iVar3,0x40002);
  func_0x0c597290(iVar3,5,0,0xfffffff0);
  uVar4 = FUN_0ca41974(uRam2cdc3ea8);
  func_0x0c595c20(iVar3,uVar4);
  uStack_e0 = CONCAT13(uStack_e0._3_1_,0x470000);
  uStack_e0 = CONCAT22(uStack_e0._2_2_,0x88ff);
  func_0x0c5966a0(iVar3,uStack_e0,0);
  FUN_0c909364(iVar3,0x20119f74,0xff,0);
  func_0x0c596568(iVar3,0xc,0);
  func_0x0c595b38(iVar3,2,0);
  func_0x0c595e50(iVar3,0xc6275a1,7);
  if (iVar3 != 0) {
    (*(code *)0x2c4505)(iVar3,0x2011a5b8,0);
    return;
  }
  return;
}


