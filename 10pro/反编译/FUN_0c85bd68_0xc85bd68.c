// FUN_0c85bd68 @ 0xc85bd68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c85bd68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_f0;
  char acStack_e8 [8];
  undefined4 uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  uint auStack_ac [18];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c85b4fc(&uStack_e0);
  FUN_0c85b4fc(&uStack_d4,param_2,param_4);
  FUN_0c85b4fc(&uStack_c8,param_2,param_5);
  iStack_b0 = 0x2ccca5f0;
  auStack_ac[0xd] = 0x2ccca604;
  FUN_0c14bdb0(auStack_ac + 0xd,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  iStack_b0 = 0x2ccca628;
  auStack_ac[0xd] = 0x2ccca63c;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_ac);
  auStack_ac[0xc] = 0x10;
  auStack_ac[0] = 0x2ccca4bc;
  auStack_ac[9] = 0;
  auStack_ac[10] = 0;
  auStack_ac[8] = 0;
  auStack_ac[0xb] = 0;
  FUN_0c14d9c0(acStack_e8,&iStack_b0);
  if (acStack_e8[0] != '\0') {
    iVar5 = *(int *)(iStack_b0 + -0xc);
    bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
    uVar4 = 0x2cb39ffc;
    if (!bVar14) {
      uVar4 = 0x2cb39ffd;
    }
    bVar13 = !bVar14;
    unaff_r10 = (uint)bVar14;
    piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
    if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
      FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
      piVar2 = (int *)FUN_0c151908(&uStack_bc,_FUN_0c85d20c);
      uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(&uStack_bc);
      *(uint *)((int)auStack_64 + iVar5) = uVar6;
    }
    else {
      uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
      if (iVar8 < 2) {
        if ((!bVar13) ||
           (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb39ffc,bVar13), iVar8 == 1)) {
LAB_0c85ce7e:
          if ((unaff_r10 == 0) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,unaff_r10), iVar8 == 1)) {
            *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
            goto LAB_0c85be74;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb39ffc,bVar13), iVar1 == 1)) {
        iVar1 = iVar8 + -1;
        if (iVar1 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
          iVar8 = (int)&uStack_bc + 1;
        }
        else {
          uVar10 = iVar8 + 0xfU & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar10);
          uStack_bc = uVar10 | 1;
          iStack_b8 = iVar1;
          iStack_b4 = iVar8;
        }
        uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
        *(undefined1 *)((int)uVar15 + iVar1) = 0;
        bVar14 = (int)(uStack_bc << 0x1f) < 0;
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        if (bVar14) {
          iVar8 = iStack_b4;
        }
        if (!bVar14) {
          iVar8 = (int)&uStack_bc + 1;
        }
        iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
        if (iVar1 == iVar8) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c85ce7e;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
    }
    FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
LAB_0c85be74:
  Nfc_NfcID_OPEN_TAI(acStack_e8);
  uVar6 = uStack_dc;
  if (-1 < (int)((uStack_e0 & 0xff) << 0x1f)) {
    uVar6 = (uStack_e0 & 0xff) >> 1;
  }
  if (uVar6 == 0) {
    if ((int)(uStack_d4 << 0x1f) < 0) {
      if (uStack_d0 != 0) {
LAB_0c85bfd6:
        FUN_0c14d9c0(acStack_e8,&iStack_b0);
        if (acStack_e8[0] != '\0') {
          iVar5 = *(int *)(iStack_b0 + -0xc);
          bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
          uVar4 = 0x2cb5aaf4;
          if (!bVar14) {
            uVar4 = 0x2cb5aaf5;
          }
          bVar13 = !bVar14;
          piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
          if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
            FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
            piVar2 = (int *)FUN_0c151908(&uStack_bc,_FUN_0c85d20c);
            uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
            FUN_0c150fa0(&uStack_bc);
            *(uint *)((int)auStack_64 + iVar5) = uVar6;
          }
          else {
            uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
          }
          if (piVar7 != (int *)0x0) {
            iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
            if (iVar8 < 2) {
              if ((!bVar13) ||
                 (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,_FUN_0c85d528,bVar13), iVar8 == 1)) {
joined_r0x0c85d2ec:
                if ((!bVar14) ||
                   (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
                  *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
                  goto LAB_0c85c06a;
                }
              }
            }
            else if ((!bVar13) ||
                    (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar1 == 1)) {
              iVar1 = iVar8 + -1;
              if (iVar1 < 0xb) {
                uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
                iVar8 = (int)&uStack_bc + 1;
              }
              else {
                uVar10 = iVar8 + 0xfU & 0xfffffff0;
                iVar8 = FUN_0c689664(uVar10);
                uStack_bc = uVar10 | 1;
                iStack_b8 = iVar1;
                iStack_b4 = iVar8;
              }
              uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
              *(undefined1 *)((int)uVar15 + iVar1) = 0;
              bVar13 = (int)(uStack_bc << 0x1f) < 0;
              iVar8 = (int)((ulonglong)uVar15 >> 0x20);
              if (bVar13) {
                iVar8 = iStack_b4;
              }
              if (!bVar13) {
                iVar8 = (int)&uStack_bc + 1;
              }
              iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
              if (iVar1 == iVar8) {
                if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                  FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
                }
                goto joined_r0x0c85d2ec;
              }
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
            }
          }
          FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                       *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
        }
LAB_0c85c06a:
        Nfc_NfcID_OPEN_TAI(acStack_e8);
        FUN_0c14d9c0(acStack_e8,&iStack_b0);
        if (acStack_e8[0] != '\0') {
          iVar5 = *(int *)(iStack_b0 + -0xc);
          uVar4 = 0x2cc87300;
          if ((*(uint *)((int)auStack_ac + iVar5) & 0xb0) == 0x20) {
            iVar8 = 7;
            iVar1 = 0;
            uVar4 = 0x2cc87307;
          }
          else {
            iVar8 = 0;
            iVar1 = 7;
          }
          piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
          if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
            FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
            piVar2 = (int *)FUN_0c151908(&uStack_bc,_FUN_0c85d20c);
            uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
            FUN_0c150fa0(&uStack_bc);
            *(uint *)((int)auStack_64 + iVar5) = uVar6;
          }
          else {
            uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
          }
          if (piVar7 != (int *)0x0) {
            iVar9 = *(int *)((int)auStack_ac + iVar5 + 8);
            if (iVar9 < 8) {
              if ((iVar8 == 0) ||
                 (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc87300,7), iVar8 == 7)) {
LAB_0c85d232:
                if (iVar1 == 0) {
LAB_0c85d628:
                  *(int *)((int)auStack_ac + iVar5 + 8) = iVar1;
                  goto LAB_0c85c106;
                }
LAB_0c85d23a:
                iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,7);
                if (iVar8 == 7) {
                  *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
                  goto LAB_0c85c106;
                }
              }
            }
            else if ((iVar8 == 0) ||
                    (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc87300,7), iVar8 == 7)) {
              iVar8 = iVar9 + -7;
              if (iVar8 < 0xb) {
                uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar8 * '\x02');
                iVar9 = (int)&uStack_bc + 1;
              }
              else {
                uVar10 = iVar9 + 9U & 0xfffffff0;
                iVar9 = FUN_0c689664(uVar10);
                uStack_bc = uVar10 | 1;
                iStack_b8 = iVar8;
                iStack_b4 = iVar9;
              }
              uVar15 = func_0x0c4c8980(iVar9,uVar6,iVar8);
              *(undefined1 *)((int)uVar15 + iVar8) = 0;
              bVar14 = (int)(uStack_bc << 0x1f) < 0;
              iVar9 = (int)((ulonglong)uVar15 >> 0x20);
              if (bVar14) {
                iVar9 = iStack_b4;
              }
              if (!bVar14) {
                iVar9 = (int)&uStack_bc + 1;
              }
              iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9,iVar8);
              if (iVar8 == iVar9) {
                if (-1 < (int)((uStack_bc & 0xff) << 0x1f)) goto LAB_0c85d232;
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
                if (iVar1 != 0) goto LAB_0c85d23a;
                goto LAB_0c85d628;
              }
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
            }
          }
          FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                       *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
        }
LAB_0c85c106:
        Nfc_NfcID_OPEN_TAI(acStack_e8);
        FUN_0c14d9c0(acStack_e8,&iStack_b0);
        if (acStack_e8[0] != '\0') {
          iVar5 = *(int *)(iStack_b0 + -0xc);
          bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
          uVar4 = 0x2cb5aaf4;
          if (!bVar14) {
            uVar4 = 0x2cb5aaf5;
          }
          bVar13 = !bVar14;
          piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
          if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
            FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
            piVar2 = (int *)FUN_0c151908(&uStack_bc,_FUN_0c85d20c);
            uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
            FUN_0c150fa0(&uStack_bc);
            *(uint *)((int)auStack_64 + iVar5) = uVar6;
          }
          else {
            uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
          }
          if (piVar7 != (int *)0x0) {
            iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
            if (iVar8 < 2) {
              if ((!bVar13) ||
                 (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar8 == 1)) {
joined_r0x0c85d1ee:
                if ((!bVar14) ||
                   (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
                  *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
                  goto LAB_0c85c1a2;
                }
              }
            }
            else if ((!bVar13) ||
                    (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar1 == 1)) {
              iVar1 = iVar8 + -1;
              if (iVar1 < 0xb) {
                uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
                iVar8 = (int)&uStack_bc + 1;
              }
              else {
                uVar10 = iVar8 + 0xfU & 0xfffffff0;
                iVar8 = FUN_0c689664(uVar10);
                uStack_bc = uVar10 | 1;
                iStack_b8 = iVar1;
                iStack_b4 = iVar8;
              }
              uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
              *(undefined1 *)((int)uVar15 + iVar1) = 0;
              bVar13 = (int)(uStack_bc << 0x1f) < 0;
              iVar8 = (int)((ulonglong)uVar15 >> 0x20);
              if (bVar13) {
                iVar8 = iStack_b4;
              }
              if (!bVar13) {
                iVar8 = (int)&uStack_bc + 1;
              }
              iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
              if (iVar1 == iVar8) {
                if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                  FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
                }
                goto joined_r0x0c85d1ee;
              }
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
            }
          }
          FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                       *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
        }
LAB_0c85c1a2:
        Nfc_NfcID_OPEN_TAI(acStack_e8);
        FUN_0c14d9c0(acStack_e8,&iStack_b0);
        if (acStack_e8[0] != '\0') {
          iVar5 = *(int *)(iStack_b0 + -0xc);
          bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
          uVar4 = 0x2cb343d8;
          if (!bVar14) {
            uVar4 = 0x2cb343d9;
          }
          bVar13 = !bVar14;
          piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
          if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
            FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
            piVar2 = (int *)FUN_0c151908(&uStack_bc,_FUN_0c85d20c);
            uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
            FUN_0c150fa0(&uStack_bc);
            *(uint *)((int)auStack_64 + iVar5) = uVar6;
          }
          else {
            uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
          }
          if (piVar7 != (int *)0x0) {
            iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
            if (iVar8 < 2) {
              if ((!bVar13) ||
                 (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar8 == 1)) {
joined_r0x0c85d1b2:
                if ((!bVar14) ||
                   (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
                  *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
                  goto LAB_0c85c23e;
                }
              }
            }
            else if ((!bVar13) ||
                    (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar1 == 1)) {
              iVar1 = iVar8 + -1;
              if (iVar1 < 0xb) {
                uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
                iVar8 = (int)&uStack_bc + 1;
              }
              else {
                uVar10 = iVar8 + 0xfU & 0xfffffff0;
                iVar8 = FUN_0c689664(uVar10);
                uStack_bc = uVar10 | 1;
                iStack_b8 = iVar1;
                iStack_b4 = iVar8;
              }
              uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
              *(undefined1 *)((int)uVar15 + iVar1) = 0;
              bVar13 = (int)(uStack_bc << 0x1f) < 0;
              iVar8 = (int)((ulonglong)uVar15 >> 0x20);
              if (bVar13) {
                iVar8 = iStack_b4;
              }
              if (!bVar13) {
                iVar8 = (int)&uStack_bc + 1;
              }
              iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
              if (iVar1 == iVar8) {
                if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                  FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
                }
                goto joined_r0x0c85d1b2;
              }
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
            }
          }
          FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                       *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
        }
LAB_0c85c23e:
        Nfc_NfcID_OPEN_TAI(acStack_e8);
        uVar6 = uStack_d0;
        iVar5 = iStack_cc;
        if (-1 < (int)(uStack_d4 << 0x1f)) {
          uVar6 = uStack_d4 >> 1 & 0x7f;
          iVar5 = (int)&uStack_d4 + 1;
        }
        FUN_0c14d9c0(acStack_e8,&iStack_b0);
        if (acStack_e8[0] != '\0') {
          iVar1 = *(int *)(iStack_b0 + -0xc);
          iVar8 = iVar5 + uVar6;
          if ((*(uint *)((int)auStack_ac + iVar1) & 0xb0) != 0x20) {
            iVar8 = iVar5;
          }
          piVar7 = *(int **)((int)auStack_ac + iVar1 + 0x14);
          if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
            FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar1 + -4);
            piVar2 = (int *)FUN_0c151908(&uStack_bc,_FUN_0c85d20c);
            uVar10 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
            FUN_0c150fa0(&uStack_bc);
            *(uint *)((int)auStack_64 + iVar1) = uVar10;
          }
          else {
            uVar10 = *(uint *)((int)auStack_64 + iVar1) & 0xff;
          }
          if (piVar7 != (int *)0x0) {
            iVar12 = *(int *)((int)auStack_ac + iVar1 + 8);
            iVar9 = iVar8 - iVar5;
            if ((int)uVar6 < iVar12) {
              if ((iVar9 < 1) ||
                 (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar5), iVar3 == iVar9)) {
                iVar12 = iVar12 - uVar6;
                if (iVar12 < 0xb) {
                  uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar12 * '\x02');
                  iVar9 = (int)&uStack_bc + 1;
                }
                else {
                  uVar11 = iVar12 + 0x10U & 0xfffffff0;
                  iVar9 = FUN_0c689664(uVar11);
                  uStack_bc = uVar11 | 1;
                  iStack_b8 = iVar12;
                  iStack_b4 = iVar9;
                }
                uVar15 = func_0x0c4c8980(iVar9,uVar10,iVar12);
                *(undefined1 *)((int)uVar15 + iVar12) = 0;
                bVar14 = (int)(uStack_bc << 0x1f) < 0;
                iVar9 = (int)((ulonglong)uVar15 >> 0x20);
                if (bVar14) {
                  iVar9 = iStack_b4;
                }
                if (!bVar14) {
                  iVar9 = (int)&uStack_bc + 1;
                }
                iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9,iVar12);
                if (iVar12 == iVar9) {
                  if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                    FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
                  }
                  goto LAB_0c85d078;
                }
                if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                  FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
                }
              }
            }
            else if ((iVar9 < 1) ||
                    (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar5), iVar12 == iVar9)) {
LAB_0c85d078:
              iVar5 = (iVar5 + uVar6) - iVar8;
              if ((iVar5 < 1) ||
                 (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar5), iVar5 == iVar8)) {
                *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
                goto LAB_0c85c2dc;
              }
            }
          }
          FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                       *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
        }
LAB_0c85c2dc:
        Nfc_NfcID_OPEN_TAI(acStack_e8);
      }
    }
    else if ((byte)uStack_d4 >> 1 != 0) goto LAB_0c85bfd6;
  }
  else {
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      unaff_r10 = (uint)bVar14;
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar8 == 1)) {
joined_r0x0c85d5ce:
            if ((unaff_r10 == 0) ||
               (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,unaff_r10), iVar8 == 1)) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85c97e;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar8 + -1;
          if (iVar1 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar1;
            iStack_b4 = iVar8;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar14 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar14) {
            iVar8 = iStack_b4;
          }
          if (!bVar14) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
          if (iVar1 == iVar8) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto joined_r0x0c85d5ce;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85c97e:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      uVar4 = 0x2cc872e0;
      if ((*(uint *)((int)auStack_ac + iVar5) & 0xb0) == 0x20) {
        iVar8 = 9;
        unaff_r10 = 0;
        uVar4 = 0x2cc872e9;
      }
      else {
        iVar8 = 0;
        unaff_r10 = 9;
      }
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar1 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar1 < 10) {
          if ((iVar8 == 0) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc872e0,9), iVar8 == 9)) {
LAB_0c85d4c2:
            if (unaff_r10 == 0) {
LAB_0c85d698:
              *(uint *)((int)auStack_ac + iVar5 + 8) = unaff_r10;
              goto LAB_0c85ca74;
            }
LAB_0c85d4ca:
            iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,9);
            if (iVar8 == 9) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85ca74;
            }
          }
        }
        else if ((iVar8 == 0) ||
                (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc872e0,9), iVar8 == 9)) {
          iVar8 = iVar1 + -9;
          if (iVar8 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar8 * '\x02');
            iVar1 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar1 + 7U & 0xfffffff0;
            iVar1 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar8;
            iStack_b4 = iVar1;
          }
          uVar15 = func_0x0c4c8980(iVar1,uVar6,iVar8);
          *(undefined1 *)((int)uVar15 + iVar8) = 0;
          bVar14 = (int)(uStack_bc << 0x1f) < 0;
          iVar1 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar14) {
            iVar1 = iStack_b4;
          }
          if (!bVar14) {
            iVar1 = (int)&uStack_bc + 1;
          }
          iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar1,iVar8);
          if (iVar8 == iVar1) {
            if (-1 < (int)((uStack_bc & 0xff) << 0x1f)) goto LAB_0c85d4c2;
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            if (unaff_r10 != 0) goto LAB_0c85d4ca;
            goto LAB_0c85d698;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85ca74:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      unaff_r10 = (uint)bVar14;
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,_FUN_0c85d528,bVar13), iVar8 == 1)) {
joined_r0x0c85d48a:
            if ((unaff_r10 == 0) ||
               (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,unaff_r10), iVar8 == 1)) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85cb6a;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar8 + -1;
          if (iVar1 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar1;
            iStack_b4 = iVar8;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar14 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar14) {
            iVar8 = iStack_b4;
          }
          if (!bVar14) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
          if (iVar1 == iVar8) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto joined_r0x0c85d48a;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85cb6a:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
      uVar4 = 0x2cb343d8;
      if (!bVar14) {
        uVar4 = 0x2cb343d9;
      }
      bVar13 = !bVar14;
      unaff_r10 = (uint)bVar14;
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar8 == 1)) {
joined_r0x0c85d592:
            if ((unaff_r10 == 0) ||
               (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,unaff_r10), iVar8 == 1)) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85cc78;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar1 == 1)) {
          iVar1 = iVar8 + -1;
          if (iVar1 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar1;
            iStack_b4 = iVar8;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar14 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar14) {
            iVar8 = iStack_b4;
          }
          if (!bVar14) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
          if (iVar1 == iVar8) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto joined_r0x0c85d592;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85cc78:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    uVar6 = uStack_dc;
    uVar10 = uStack_d8;
    if (-1 < (int)(uStack_e0 << 0x1f)) {
      uVar6 = uStack_e0 >> 1 & 0x7f;
      uVar10 = (int)&uStack_e0 + 1;
    }
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      unaff_r10 = uVar10 + uVar6;
      if ((*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20) {
        unaff_r10 = uVar10;
      }
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uStack_f0 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uStack_f0;
      }
      else {
        uStack_f0 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        iVar1 = unaff_r10 - uVar10;
        if ((int)uVar6 < iVar8) {
          if ((iVar1 < 1) ||
             (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar10,iVar1), iVar9 == iVar1)) {
            iVar8 = iVar8 - uVar6;
            if (iVar8 < 0xb) {
              uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar8 * '\x02');
              iVar1 = (int)&uStack_bc + 1;
            }
            else {
              uVar11 = iVar8 + 0x10U & 0xfffffff0;
              iVar1 = FUN_0c689664(uVar11);
              uStack_bc = uVar11 | 1;
              iStack_b8 = iVar8;
              iStack_b4 = iVar1;
            }
            uVar15 = func_0x0c4c8980(iVar1,uStack_f0,iVar8);
            *(undefined1 *)((int)uVar15 + iVar8) = 0;
            bVar14 = (int)(uStack_bc << 0x1f) < 0;
            iVar1 = (int)((ulonglong)uVar15 >> 0x20);
            if (bVar14) {
              iVar1 = iStack_b4;
            }
            if (!bVar14) {
              iVar1 = (int)&uStack_bc + 1;
            }
            iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar1,iVar8);
            if (iVar1 == iVar8) {
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
              goto LAB_0c85d0ae;
            }
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
          }
        }
        else if ((iVar1 < 1) ||
                (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar10,iVar1), iVar8 == iVar1)) {
LAB_0c85d0ae:
          iVar8 = (uVar10 + uVar6) - unaff_r10;
          if ((iVar8 < 1) ||
             (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,unaff_r10,iVar8), iVar8 == iVar1)) {
            *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
            goto LAB_0c85cd0e;
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85cd0e:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    if ((int)(uStack_d4 << 0x1f) < 0) {
      if (uStack_d0 != 0) {
LAB_0c85cd28:
        FUN_0c14d9c0(acStack_e8,&iStack_b0);
        if (acStack_e8[0] != '\0') {
          iVar5 = *(int *)(iStack_b0 + -0xc);
          bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) == 0x20;
          if (bVar14) {
            unaff_r10 = 1;
          }
          uVar4 = 0x2cc2b850;
          if (bVar14) {
            uVar4 = 0x2cc2b851;
          }
          else {
            unaff_r10 = 0;
          }
          piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
          if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
            FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
            piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
            uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
            FUN_0c150fa0(&uStack_bc);
            *(uint *)((int)auStack_64 + iVar5) = uVar6;
          }
          else {
            uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
          }
          if (piVar7 != (int *)0x0) {
            iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
            if (iVar8 < 2) {
              if ((unaff_r10 == 0) ||
                 (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,unaff_r10), iVar8 == 1)) {
LAB_0c85d648:
                if ((bVar14) ||
                   (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,!bVar14), iVar8 == 1)) {
                  *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
                  goto LAB_0c85ce12;
                }
              }
            }
            else if ((unaff_r10 == 0) ||
                    (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,unaff_r10), iVar1 == 1)
                    ) {
              iVar1 = iVar8 + -1;
              if (iVar1 < 0xb) {
                uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
                iVar8 = (int)&uStack_bc + 1;
              }
              else {
                uVar10 = iVar8 + 0xfU & 0xfffffff0;
                iVar8 = FUN_0c689664(uVar10);
                uStack_bc = uVar10 | 1;
                iStack_b8 = iVar1;
                iStack_b4 = iVar8;
              }
              uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
              *(undefined1 *)((int)uVar15 + iVar1) = 0;
              bVar13 = (int)(uStack_bc << 0x1f) < 0;
              iVar8 = (int)((ulonglong)uVar15 >> 0x20);
              if (bVar13) {
                iVar8 = iStack_b4;
              }
              if (!bVar13) {
                iVar8 = (int)&uStack_bc + 1;
              }
              iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
              if (iVar1 == iVar8) {
                if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                  FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
                }
                goto LAB_0c85d648;
              }
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
            }
          }
          FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                       *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
        }
LAB_0c85ce12:
        Nfc_NfcID_OPEN_TAI(acStack_e8);
        goto LAB_0c85bfd6;
      }
    }
    else if ((byte)uStack_d4 >> 1 != 0) goto LAB_0c85cd28;
  }
  uVar6 = uStack_c4;
  if (-1 < (int)((uStack_c8 & 0xff) << 0x1f)) {
    uVar6 = (uStack_c8 & 0xff) >> 1;
  }
  if (uVar6 != 0) {
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
      uVar4 = 0x2cc2b850;
      if (!bVar14) {
        uVar4 = 0x2cc2b851;
      }
      bVar13 = !bVar14;
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,bVar13), iVar8 == 1)) {
joined_r0x0c85d3d6:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85c3ee;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,bVar13), iVar1 == 1)) {
          iVar1 = iVar8 + -1;
          if (iVar1 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar1;
            iStack_b4 = iVar8;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar13) {
            iVar8 = iStack_b4;
          }
          if (!bVar13) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
          if (iVar1 == iVar8) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto joined_r0x0c85d3d6;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85c3ee:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,_FUN_0c85d528,bVar13), iVar8 == 1)) {
joined_r0x0c85d39a:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85c4e4;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar8 + -1;
          if (iVar1 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar1;
            iStack_b4 = iVar8;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar13) {
            iVar8 = iStack_b4;
          }
          if (!bVar13) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
          if (iVar1 == iVar8) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto joined_r0x0c85d39a;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85c4e4:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      uVar4 = 0x2ccaf18c;
      if ((*(uint *)((int)auStack_ac + iVar5) & 0xb0) == 0x20) {
        iVar8 = 6;
        iVar1 = 0;
        uVar4 = 0x2ccaf192;
      }
      else {
        iVar8 = 0;
        iVar1 = 6;
      }
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar9 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar9 < 7) {
          if ((iVar8 == 0) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar8 == 6)) {
LAB_0c85d606:
            if (iVar1 == 0) {
LAB_0c85d690:
              *(int *)((int)auStack_ac + iVar5 + 8) = iVar1;
              goto LAB_0c85c5da;
            }
LAB_0c85d60c:
            iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,6);
            if (iVar8 == 6) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85c5da;
            }
          }
        }
        else if ((iVar8 == 0) ||
                (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar8 == 6)) {
          iVar8 = iVar9 + -6;
          if (iVar8 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar8 * '\x02');
            iVar9 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar9 + 10U & 0xfffffff0;
            iVar9 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar8;
            iStack_b4 = iVar9;
          }
          uVar15 = func_0x0c4c8980(iVar9,uVar6,iVar8);
          *(undefined1 *)((int)uVar15 + iVar8) = 0;
          bVar14 = (int)(uStack_bc << 0x1f) < 0;
          iVar9 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar14) {
            iVar9 = iStack_b4;
          }
          if (!bVar14) {
            iVar9 = (int)&uStack_bc + 1;
          }
          iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9,iVar8);
          if (iVar8 == iVar9) {
            if (-1 < (int)((uStack_bc & 0xff) << 0x1f)) goto LAB_0c85d606;
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            if (iVar1 != 0) goto LAB_0c85d60c;
            goto LAB_0c85d690;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85c5da:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar8 == 1)) {
joined_r0x0c85d556:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85c6ec;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar8 + -1;
          if (iVar1 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar1;
            iStack_b4 = iVar8;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar13) {
            iVar8 = iStack_b4;
          }
          if (!bVar13) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
          if (iVar1 == iVar8) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto joined_r0x0c85d556;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85c6ec:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar5 = *(int *)(iStack_b0 + -0xc);
      bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
      uVar4 = 0x2cb343d8;
      if (!bVar14) {
        uVar4 = 0x2cb343d9;
      }
      bVar13 = !bVar14;
      piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar5) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar8 == 1)) {
joined_r0x0c85d504:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
              *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
              goto LAB_0c85c7e2;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar1 == 1)) {
          iVar1 = iVar8 + -1;
          if (iVar1 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar10 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            uStack_bc = uVar10 | 1;
            iStack_b8 = iVar1;
            iStack_b4 = iVar8;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (bVar13) {
            iVar8 = iStack_b4;
          }
          if (!bVar13) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
          if (iVar1 == iVar8) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto joined_r0x0c85d504;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85c7e2:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
    uVar6 = uStack_c4;
    iVar5 = iStack_c0;
    if (-1 < (int)(uStack_c8 << 0x1f)) {
      uVar6 = uStack_c8 >> 1 & 0x7f;
      iVar5 = (int)&uStack_c8 + 1;
    }
    FUN_0c14d9c0(acStack_e8,&iStack_b0);
    if (acStack_e8[0] != '\0') {
      iVar1 = *(int *)(iStack_b0 + -0xc);
      iVar8 = iVar5 + uVar6;
      if ((*(uint *)((int)auStack_ac + iVar1) & 0xb0) != 0x20) {
        iVar8 = iVar5;
      }
      piVar7 = *(int **)((int)auStack_ac + iVar1 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
        FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar1 + -4);
        piVar2 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
        uStack_f0 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(&uStack_bc);
        *(uint *)((int)auStack_64 + iVar1) = uStack_f0;
      }
      else {
        uStack_f0 = *(uint *)((int)auStack_64 + iVar1) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar9 = *(int *)((int)auStack_ac + iVar1 + 8);
        iVar12 = iVar8 - iVar5;
        if ((int)uVar6 < iVar9) {
          if ((iVar12 < 1) ||
             (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar5,iVar12), iVar3 == iVar12)) {
            iVar9 = iVar9 - uVar6;
            if (iVar9 < 0xb) {
              uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar9 * '\x02');
              iVar12 = (int)&uStack_bc + 1;
            }
            else {
              uVar10 = iVar9 + 0x10U & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar10);
              uStack_bc = uVar10 | 1;
              iStack_b8 = iVar9;
              iStack_b4 = iVar12;
            }
            uVar15 = func_0x0c4c8980(iVar12,uStack_f0,iVar9);
            *(undefined1 *)((int)uVar15 + iVar9) = 0;
            bVar14 = (int)(uStack_bc << 0x1f) < 0;
            iVar12 = (int)((ulonglong)uVar15 >> 0x20);
            if (bVar14) {
              iVar12 = iStack_b4;
            }
            if (!bVar14) {
              iVar12 = (int)&uStack_bc + 1;
            }
            iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
            if (iVar9 == iVar12) {
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
              goto LAB_0c85d0e0;
            }
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
          }
        }
        else if ((iVar12 < 1) ||
                (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar5,iVar12), iVar9 == iVar12)) {
LAB_0c85d0e0:
          iVar5 = (iVar5 + uVar6) - iVar8;
          if ((iVar5 < 1) ||
             (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar5), iVar5 == iVar8)) {
            *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
            goto LAB_0c85c878;
          }
        }
      }
      FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
LAB_0c85c878:
    Nfc_NfcID_OPEN_TAI(acStack_e8);
  }
  FUN_0c14d9c0(acStack_e8,&iStack_b0);
  if (acStack_e8[0] == '\0') goto LAB_0c85bf44;
  iVar5 = *(int *)(iStack_b0 + -0xc);
  bVar14 = (*(uint *)((int)auStack_ac + iVar5) & 0xb0) != 0x20;
  uVar4 = 0x2cc92860;
  if (!bVar14) {
    uVar4 = 0x2cc92861;
  }
  bVar13 = !bVar14;
  piVar7 = *(int **)((int)auStack_ac + iVar5 + 0x14);
  if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
    FUN_0c14bd84(&uStack_bc,(int)auStack_ac + iVar5 + -4);
    piVar2 = (int *)FUN_0c151908(&uStack_bc,_FUN_0c85d20c);
    uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(&uStack_bc);
    *(uint *)((int)auStack_64 + iVar5) = uVar6;
  }
  else {
    uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)auStack_ac + iVar5 + 8);
    if (iVar8 < 2) {
      if ((!bVar13) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar13), iVar8 == 1)
         ) {
LAB_0c85ceba:
        if ((!bVar14) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,bVar14), iVar8 == 1)) {
          *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar13) ||
            (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar13), iVar1 == 1)) {
      iVar1 = iVar8 + -1;
      if (iVar1 < 0xb) {
        uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar1 * '\x02');
        iVar8 = (int)&uStack_bc + 1;
      }
      else {
        uVar10 = iVar8 + 0xfU & 0xfffffff0;
        iVar8 = FUN_0c689664(uVar10);
        uStack_bc = uVar10 | 1;
        iStack_b8 = iVar1;
        iStack_b4 = iVar8;
      }
      uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar1);
      *(undefined1 *)((int)uVar15 + iVar1) = 0;
      bVar13 = (int)(uStack_bc << 0x1f) < 0;
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      if (bVar13) {
        iVar8 = iStack_b4;
      }
      if (!bVar13) {
        iVar8 = (int)&uStack_bc + 1;
      }
      iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
      if (iVar1 == iVar8) {
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
        goto LAB_0c85ceba;
      }
      if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
        FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
      }
    }
  }
  FUN_0c14bd94((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
               *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
LAB_0c85bf44:
  Nfc_NfcID_OPEN_TAI(acStack_e8);
  FUN_0c14e068(param_1,auStack_ac);
  iStack_b0 = 0x2ccca628;
  auStack_ac[0xd] = 0x2ccca63c;
  auStack_ac[0] = 0x2ccca4bc;
  if ((int)(auStack_ac[8] << 0x1f) < 0) {
    FUN_0c688864(auStack_ac[10],auStack_ac[8] & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_ac);
  FUN_0c14d9a8(&iStack_b0,0x2ccca610);
  iIK(auStack_ac + 0xd);
  if ((int)(uStack_c8 << 0x1f) < 0) {
    FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
  }
  if ((int)(uStack_d4 << 0x1f) < 0) {
    FUN_0c688864(iStack_cc,uStack_d4 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_e0 << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
  return param_1;
}


