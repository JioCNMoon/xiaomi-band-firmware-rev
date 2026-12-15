// FUN_0c62b1b0 @ 0xc62b1b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c62aa66: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c62aa6a) */

void FUN_0c62b1b0(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  char acStack_148 [4];
  int iStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  uint uStack_134;
  uint *puStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  int iStack_11c;
  uint uStack_118;
  int iStack_114;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int aiStack_a0 [5];
  undefined4 uStack_8c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_2 == 0) {
    return;
  }
  iVar13 = *(int *)(param_2 + 0x18);
  if (iVar13 == 0) {
    return;
  }
  uStack_18 = 0x2cdc76ec;
  FUN_0ca4ef40(6,0,0x2cc4dfe8,0x2cc75950);
  if (iVar13 == 0) {
    return;
  }
  iVar7 = FUN_0c624784();
  if (iVar7 == 0) {
    if (*(int *)(iVar13 + 0xc) == 0) {
      return;
    }
    func_0x0c5972e8();
    *(undefined4 *)(iVar13 + 0x10) = 0;
    *(undefined4 *)(iVar13 + 0x14) = 0;
    *(undefined4 *)(iVar13 + 0x18) = 0;
    uVar5 = func_0x0c597170(*(undefined4 *)(iVar13 + 0xc));
    *(undefined4 *)(iVar13 + 0x10) = uVar5;
    func_0x0c5964c0(uVar5,0x148);
    uVar6 = *(undefined4 *)(iVar13 + 0x10);
    uVar5 = FUN_0ca41974(0x2cc4dd50);
    func_0x0c595c20(uVar6,uVar5);
    func_0x0c596ca0(*(undefined4 *)(iVar13 + 0x10),0);
    func_0x0c595b38(*(undefined4 *)(iVar13 + 0x10),2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
    func_0x0c5966a0(*(undefined4 *)(iVar13 + 0x10),uStack_1c,0);
    uVar5 = *(undefined4 *)(iVar13 + 0x10);
    if (cRam20119c01 == '\0') {
      cRam20119c01 = '\x01';
      func_0x0c5960a0(0x20119c20);
      iStack_24 = CONCAT13(iStack_24._3_1_,0xffffff);
      func_0x0c596fc0(0x20119c20,iStack_24);
      func_0x0c5969c0(0x20119c20,0xff);
      func_0x0c5960a0(0x20119c74);
      func_0x0c5969c0(0x20119c74,0xe5);
      func_0x0c5960a0(0x20119c68);
      func_0x0c5969c0(0x20119c68,0x99);
      func_0x0c5960a0(0x20119c5c);
      func_0x0c5969c0(0x20119c5c,0x66);
      func_0x0c5960a0(0x20119c50);
      uStack_28 = CONCAT13(uStack_28._3_1_,0xe5e5e5);
      func_0x0c596fc0(0x20119c50,uStack_28);
      func_0x0c5960a0(0x20119c44);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x999999);
      func_0x0c596fc0(0x20119c44,uStack_2c);
      func_0x0c5960a0(0x20119c38);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x666666);
      func_0x0c596fc0(0x20119c38,uStack_30);
      func_0x0c5960a0(0x20119c2c);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x333333);
      func_0x0c596fc0(0x20119c2c,uStack_34);
    }
    func_0x0c597018(uVar5,0x20119c20,0);
    func_0x0c596930(uVar5,0x20119c20,0);
    func_0x0c597018(uVar5,0x20119f74,0);
    func_0x0c596930(uVar5,0x20119f74,0);
    (*(code *)0x2c5be1)(uVar5,0x99,0);
    return;
  }
  if ((*(undefined4 **)(iVar13 + 0x1c) == (undefined4 *)0x0) ||
     (piVar8 = (int *)func_0x0c595db0(**(undefined4 **)(iVar13 + 0x1c)), piVar8 == (int *)0x0)) {
    uStack_28 = 0x2cdc76dc;
    iStack_24 = 0;
    FUN_0ca4ef40(6,0,0x2cc4dfc0,0x2cc75950);
  }
  else {
    iVar7 = piVar8[1] + *piVar8 + piVar8[2] + piVar8[3] + piVar8[4] + piVar8[5] + piVar8[6];
    uStack_28 = 0x2cdc76dc;
    iStack_24 = iVar7;
    FUN_0ca4ef40(6,0,0x2cc4dfc0,0x2cc75950);
    if (0 < iVar7) {
      if (iVar13 == 0) {
        return;
      }
      if (*(int *)(iVar13 + 0xc) == 0) {
        return;
      }
      if (iVar7 < 1) {
        return;
      }
      func_0x0c5972e8();
      piVar8 = *(int **)(iVar13 + 0x20);
      *(undefined4 *)(iVar13 + 0x10) = 0;
      *(undefined4 *)(iVar13 + 0x14) = 0;
      *(undefined4 *)(iVar13 + 0x18) = 0;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c596b38();
          *piVar8 = 0;
        }
        if (piVar8[1] != 0) {
          func_0x0c596b38();
          piVar8[1] = 0;
        }
        if (piVar8[2] != 0) {
          func_0x0c596b38();
          piVar8[2] = 0;
        }
        func_0x0c596b38(piVar8);
        *(undefined4 *)(iVar13 + 0x20) = 0;
      }
      iVar7 = 0;
      *(undefined4 *)(iVar13 + 0x24) = 0;
      if ((*(undefined4 **)(iVar13 + 0x1c) == (undefined4 *)0x0) ||
         (piVar8 = (int *)func_0x0c595db0(**(undefined4 **)(iVar13 + 0x1c)), piVar8 == (int *)0x0))
      goto LAB_0c62acec;
      if (*piVar8 < 1) {
        if (piVar8[1] < 1) {
          if (piVar8[2] < 1) {
            if (piVar8[3] < 1) {
              if (piVar8[4] < 1) {
                if (piVar8[5] < 1) {
                  if (piVar8[6] < 1) goto LAB_0c62acec;
                  iVar7 = 6;
                }
                else {
                  iVar7 = 5;
                }
              }
              else {
                iVar7 = 4;
              }
            }
            else {
              iVar7 = 3;
            }
          }
          else {
            iVar7 = 2;
          }
        }
        else {
          iVar7 = 1;
        }
      }
      *(int *)(iVar13 + 0x24) = iVar7;
      piVar8 = (int *)piVar8[iVar7 * 0x14 + 7];
      if ((piVar8 == (int *)0x0) || (piVar4 = (int *)func_0x0c596910(0x24), piVar4 == (int *)0x0))
      goto LAB_0c62acec;
      iVar7 = piVar8[1];
      iVar10 = piVar8[2];
      iVar11 = piVar8[3];
      *piVar4 = *piVar8;
      piVar4[1] = iVar7;
      piVar4[2] = iVar10;
      piVar4[3] = iVar11;
      iVar7 = piVar8[5];
      iVar10 = piVar8[6];
      iVar11 = piVar8[7];
      piVar4[4] = piVar8[4];
      piVar4[5] = iVar7;
      piVar4[6] = iVar10;
      piVar4[7] = iVar11;
      piVar4[8] = piVar8[8];
      if (*piVar8 == 0) {
LAB_0c62ad52:
        if (piVar8[1] == 0) {
LAB_0c62ad78:
          if (piVar8[2] == 0) {
LAB_0c62ad9e:
            *(int **)(iVar13 + 0x20) = piVar4;
            uVar5 = func_0x0c597170(*(undefined4 *)(iVar13 + 0xc));
            func_0x0c596248(uVar5,0x148,0x200007d1);
            pcVar9 = (char *)**(undefined4 **)(iVar13 + 0x20);
            if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
              pcVar9 = (char *)FUN_0ca41974(0x2cc4dd70);
            }
            func_0x0c595c20(uVar5,pcVar9);
            func_0x0c596ca0(uVar5,0);
            func_0x0c595b38(uVar5,2,0);
            func_0x0c5966a0(uVar5,0xffffff,0);
            FUN_0c909364(uVar5,0x2011a124,0xff,0);
            uStack_150 = 0;
            iStack_14c = 0;
            iVar7 = func_0x0c596100(uVar5,0,0x5a);
            iVar10 = *(int *)(iVar7 + 0xc);
            aiStack_a0[0] = iVar7;
            uVar6 = func_0x0c5971a8(uVar5);
            FUN_0c87c798(&uStack_150,uVar6,iVar7,0,0,0x148,0);
            if (iVar10 < iStack_14c) {
              func_0x0c596ca0(uVar5,1);
              func_0x0c596248(uVar5,0x148,iVar10 << 1);
            }
            else {
              func_0x0c596248(uVar5,0x148,iVar10);
            }
            uVar5 = func_0x0c597170(*(undefined4 *)(iVar13 + 0xc));
            func_0x0c5964c0(uVar5,0x148);
            func_0x0c596be0(uVar5,0x54,0);
            func_0x0c596ca0(uVar5,0);
            func_0x0c595b38(uVar5,2,0);
            uStack_164 = CONCAT13(uStack_164._3_1_,0x470000);
            uStack_164 = CONCAT22(uStack_164._2_2_,0x88ff);
            func_0x0c5966a0(uVar5,uStack_164,0);
            FUN_0c909364(uVar5,0x20119f74,0xff,0);
            iVar13 = *(int *)(iVar13 + 0x20);
            uVar12 = (uint)*(byte *)(iVar13 + 0x14);
            if (uVar12 == 0) {
              func_0x0c596e18(&iStack_138,0,0x20);
              func_0x0c596e18(&uStack_118,0,0x20);
              func_0x0c596e18(aiStack_a0,0,0x80);
              uStack_160 = *(undefined4 *)(iVar13 + 0xc);
              uStack_158 = *(undefined4 *)(iVar13 + 0x10);
              uStack_15c = uVar12;
              uStack_154 = uVar12;
              FUN_0ca52f8c(&uStack_160,auStack_f8);
              FUN_0ca52f8c(&uStack_158,auStack_cc);
              FUN_0c9005fc(&uStack_140,10);
              if ((uStack_140 & 0xff) == 1) {
                iVar13 = iStack_f0;
                if (iStack_f0 < 0xc) {
                  if (iStack_f0 == 0) {
                    iVar13 = 0xc;
                  }
                  uVar6 = FUN_0ca41974(0x2cc4dc44);
                }
                else {
                  if (iStack_f0 != 0xc) {
                    iVar13 = iStack_f0 + -0xc;
                  }
                  uVar6 = FUN_0ca41974(0x2cc4dc5c);
                }
                FUN_0ca46938(&iStack_138,0x20,uVar6,iVar13,uStack_f4);
              }
              else {
                FUN_0ca46938(&iStack_138,0x20,0x2cc651a8,iStack_f0,uStack_f4);
              }
              FUN_0c9005fc(acStack_148,10);
              if (acStack_148[0] == '\x01') {
                iVar13 = iStack_c4;
                if (iStack_c4 < 0xc) {
                  if (iStack_c4 == 0) {
                    iVar13 = 0xc;
                  }
                  uVar6 = FUN_0ca41974(0x2cc4dc44);
                }
                else {
                  if (iStack_c4 != 0xc) {
                    iVar13 = iStack_c4 + -0xc;
                  }
                  uVar6 = FUN_0ca41974(0x2cc4dc5c);
                }
                FUN_0ca46938(&uStack_118,0x20,uVar6,iVar13,uStack_c8);
              }
              else {
                FUN_0ca46938(&uStack_118,0x20,0x2cc651a8,iStack_c4,uStack_c8);
              }
              if (((iStack_ec == iStack_c0) && (iStack_bc == iStack_e8)) && (iStack_e4 == iStack_b8)
                 ) {
                FUN_0ca46938(aiStack_a0,0x80,0x2cc4df9c,&iStack_138,&uStack_118);
              }
              else {
                FUN_0ca46938(aiStack_a0,0x80,0x2cc4dfa4,iStack_e8 + 1,iStack_ec,&iStack_138,
                             iStack_bc + 1,iStack_c0,&uStack_118);
              }
              func_0x0c595c20(uVar5,aiStack_a0);
              return;
            }
            uVar6 = FUN_0ca41974(0x2cc4dc34);
            func_0x0c595c20(uVar5,uVar6);
            return;
          }
          iVar7 = func_0x0c5975d8();
          iVar10 = func_0x0c596910(iVar7 + 1);
          piVar4[2] = iVar10;
          if (iVar10 != 0) {
            func_0x0c595e30(iVar10,piVar8[2],iVar7 + 1);
            goto LAB_0c62ad9e;
          }
          iVar7 = *piVar4;
          if (iVar7 != 0) goto LAB_0c62b03e;
          goto LAB_0c62b04a;
        }
        iVar7 = func_0x0c5975d8();
        iVar10 = func_0x0c596910(iVar7 + 1);
        piVar4[1] = iVar10;
        if (iVar10 != 0) {
          func_0x0c595e30(iVar10,piVar8[1],iVar7 + 1);
          goto LAB_0c62ad78;
        }
        iVar7 = *piVar4;
        if (iVar7 != 0) {
LAB_0c62b03e:
          if (*piVar8 != iVar7) {
            func_0x0c596b38();
          }
          goto LAB_0c62b04a;
        }
      }
      else {
        iVar7 = func_0x0c5975d8();
        iVar10 = func_0x0c596910(iVar7 + 1);
        *piVar4 = iVar10;
        if (iVar10 != 0) {
          func_0x0c595e30(iVar10,*piVar8,iVar7 + 1);
          goto LAB_0c62ad52;
        }
LAB_0c62b04a:
        if ((piVar4[1] != 0) && (piVar4[1] != piVar8[1])) {
          func_0x0c596b38();
        }
      }
      if ((piVar4[2] != 0) && (piVar4[2] != piVar8[2])) {
        func_0x0c596b38();
      }
      func_0x0c596b38(piVar4);
LAB_0c62acec:
      *(undefined4 *)(iVar13 + 0x20) = 0;
      return;
    }
  }
  if (iVar13 == 0) {
    return;
  }
  if (*(int *)(iVar13 + 0xc) == 0) {
    return;
  }
  piVar8 = *(int **)(iVar13 + 0x20);
  if (piVar8 == (int *)0x0) {
LAB_0c62a7f6:
    func_0x0c5972e8();
    *(undefined4 *)(iVar13 + 0x10) = 0;
    *(undefined4 *)(iVar13 + 0x14) = 0;
    iVar7 = *(int *)(iVar13 + 0xc);
    *(undefined4 *)(iVar13 + 0x18) = 0;
  }
  else {
    if (*piVar8 != 0) {
      func_0x0c596b38();
      *piVar8 = 0;
    }
    if (piVar8[1] != 0) {
      func_0x0c596b38();
      piVar8[1] = 0;
    }
    if (piVar8[2] != 0) {
      func_0x0c596b38();
      piVar8[2] = 0;
    }
    func_0x0c596b38(piVar8);
    iVar7 = *(int *)(iVar13 + 0xc);
    *(undefined4 *)(iVar13 + 0x20) = 0;
    if (iVar7 != 0) goto LAB_0c62a7f6;
  }
  uVar12 = func_0x0c597170(iVar7);
  func_0x0c5964c0(uVar12,0x148);
  func_0x0c596be0(uVar12,0x80,0);
  func_0x0c596ca0(uVar12,1);
  func_0x0c595b38(uVar12,2,0);
  uStack_128 = CONCAT13(uStack_128._3_1_,0xffffff);
  func_0x0c5966a0(uVar12,uStack_128,0);
  FUN_0c909364(uVar12,0x2011a124,0xff,0);
  uVar5 = func_0x0c597170(*(undefined4 *)(iVar13 + 0xc));
  func_0x0c5964c0(uVar5,0x148);
  func_0x0c596be0(uVar5,0x54,0);
  func_0x0c596ca0(uVar5,0);
  func_0x0c595b38(uVar5,2,0);
  uStack_124 = CONCAT13(uStack_124._3_1_,0x470000);
  uStack_124 = CONCAT22(uStack_124._2_2_,0x88ff);
  func_0x0c5966a0(uVar5,uStack_124,0);
  FUN_0c909364(uVar5,0x20119f74,0xff,0);
  uVar2 = FUN_0c8fd8bc();
  if (uVar2 < 3) {
    FUN_0ca61a5c(1,&uStack_118);
    uStack_13c = uVar5;
    if (uVar2 == 1) {
      puStack_12c = auStack_f8;
      puStack_130 = &uStack_120;
      uStack_140 = uStack_118 + 0x2a3000;
      iStack_144 = iStack_114 + (uint)(0xffd5cfff < uStack_118);
      uVar2 = uStack_118;
      iVar7 = iStack_114;
      iStack_138 = iVar13;
      uStack_134 = uVar12;
      do {
        uStack_120 = uVar2;
        iStack_11c = iVar7;
        FUN_0ca52f8c(puStack_130,puStack_12c);
        iVar13 = iStack_ec;
        iVar15 = iStack_e4 + 0x76c;
        iVar14 = iStack_e8 + 1;
        iVar11 = FUN_0c9085b4(iVar15,iVar14,iStack_ec);
        iVar10 = FUN_0c9087ac(iVar15,iVar14,iVar13);
        FUN_0c908340(&uStack_108,iVar15,iVar14,iVar13);
        iVar15 = iStack_fc;
        iVar3 = FUN_0c9084c0(uStack_108,uStack_104,uStack_100,iStack_fc);
        iVar13 = iStack_138;
        uVar12 = uStack_134;
        if (iVar3 == 0) {
          if ((iVar11 != 0) || (iVar10 != 0)) goto LAB_0c62a952;
        }
        else if (iVar15 == 0) {
          if (uStack_134 == 0) goto LAB_0c62ac1e;
          if (9 < iVar3 - 1U) goto LAB_0c62a958;
          uVar6 = *(undefined4 *)((iVar3 - 1U) * 4 + 0x2cdc3fa8);
          goto LAB_0c62a96a;
        }
        bVar16 = 0xfffeae7f < uVar2;
        uVar2 = uVar2 + 0x15180;
        iVar7 = iVar7 + (uint)bVar16;
      } while (iVar7 != iStack_144 || uVar2 != uStack_140);
    }
    else {
      puStack_12c = auStack_f8;
      uStack_134 = uStack_118 + 0x2a3000;
      iStack_138 = iStack_114 + (uint)(0xffd5cfff < uStack_118);
      puStack_130 = &uStack_120;
      iVar7 = iStack_114;
      uVar2 = uStack_118;
      do {
        uStack_120 = uVar2;
        iStack_11c = iVar7;
        FUN_0ca52f8c(puStack_130,puStack_12c);
        iVar10 = iStack_ec;
        iVar15 = iStack_e4 + 0x76c;
        iVar14 = iStack_e8 + 1;
        iVar11 = FUN_0c9085b4(iVar15,iVar14,iStack_ec);
        iVar10 = FUN_0c9087ac(iVar15,iVar14,iVar10);
        if (iVar11 != 0) goto LAB_0c62a952;
        bVar16 = 0xfffeae7f < uVar2;
        uVar2 = uVar2 + 0x15180;
        iVar7 = iVar7 + (uint)bVar16;
      } while (iStack_138 != iVar7 || uStack_134 != uVar2);
    }
  }
  pcVar9 = (char *)func_0x0c5971a8(uVar12);
joined_r0x0c62a9b0:
  if (pcVar9 != (char *)0x0) {
    cVar1 = *pcVar9;
    while (cVar1 != '\0') {
      if (cVar1 != ' ') {
        return;
      }
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
    }
  }
  if (*(int *)(iVar13 + 0xc) == 0) {
    return;
  }
  func_0x0c5972e8();
  *(undefined4 *)(iVar13 + 0x10) = 0;
  *(undefined4 *)(iVar13 + 0x14) = 0;
  *(undefined4 *)(iVar13 + 0x18) = 0;
  uVar5 = func_0x0c595bb0(*(undefined4 *)(iVar13 + 0xc));
  func_0x0c596248(uVar5,0x148,0x40);
  func_0x0c596f60(uVar5,0,0);
  func_0x0c597288(uVar5,0,0);
  func_0x0c5975c0(uVar5,0,0);
  func_0x0c595bc8(uVar5,0,0);
  func_0x0c596568(uVar5,0,0);
  func_0x0c595d88(uVar5,0,0);
  func_0x0c5964b8(uVar5,0x10);
  func_0x0c5964b8(uVar5,2);
  uVar5 = func_0x0c597170(uVar5);
  *(undefined4 *)(iVar13 + 0x14) = uVar5;
  func_0x0c595c20(uVar5,0x2cbd9654);
  func_0x0c595b38(*(undefined4 *)(iVar13 + 0x14),2,0);
  uStack_8c = CONCAT13(uStack_8c._3_1_,0xffffff);
  func_0x0c5966a0(*(undefined4 *)(iVar13 + 0x14),uStack_8c,0);
  FUN_0c909364(*(undefined4 *)(iVar13 + 0x14),0x2011a124,0xff,0);
  (*(code *)0x1c02afdd)(*(undefined4 *)(iVar13 + 0x14),9,0,0);
  return;
LAB_0c62a952:
  if (uVar12 == 0) {
LAB_0c62ac1e:
    uVar5 = uStack_13c;
    iStack_14c = 0x2cccf1c8;
    uStack_150 = 0x2cdc76c4;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950);
  }
  else {
LAB_0c62a958:
    if (iVar11 - 1U < 0x15) {
      uVar6 = *(undefined4 *)((iVar11 - 1U) * 4 + 0x2cdc3f54);
    }
    else {
      uVar5 = uStack_13c;
      if (0x17 < iVar10 - 1U) goto LAB_0c62a986;
      uVar6 = *(undefined4 *)((iVar10 - 1U) * 4 + 0x2cdc3ef4);
    }
LAB_0c62a96a:
    uVar5 = uStack_13c;
    uVar6 = FUN_0ca41974(uVar6);
    FUN_0ca46938(&uStack_8c,100,0x2cbe8de4,uVar6);
    func_0x0c595c20(uVar12,&uStack_8c);
  }
LAB_0c62a986:
  uVar6 = FUN_0ca41974(0x2cc4df70);
  FUN_0ca46938(auStack_cc,0x40,uVar6,iVar14);
  func_0x0c595c20(uVar5,auStack_cc);
  pcVar9 = (char *)func_0x0c5971a8(uVar12);
  goto joined_r0x0c62a9b0;
}


