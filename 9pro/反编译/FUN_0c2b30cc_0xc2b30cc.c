//  @ 0xc2b30cc  (thumb)

void FUN_0c2b30cc(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 uVar22;
  int *piVar23;
  longlong lVar24;
  longlong lVar25;
  int iStack_b0;
  int iStack_a8;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  int iStack_90;
  int *piStack_8c;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  longlong lStack_70;
  int aiStack_68 [13];
  
  if (iRam200cf5c8 == 0) {
    func_0x0c06b0e8(4,0x2c6d47e4,0x2c63fbc8,0x2c6d4dbf);
  }
  else {
    func_0x0c070790();
    iRam200cf5c8 = 0;
  }
  uVar14 = 7;
  iVar19 = 0x200cf2e8;
  iStack_a0 = 0x200cf2e8;
  do {
    if (*(int *)(iVar19 + 8) != 0) {
      func_0x0c070790();
      *(undefined4 *)(iVar19 + 8) = 0;
    }
    uVar14 = uVar14 - 1;
    iVar19 = iVar19 + 0xc;
  } while (uVar14 != 0);
  lStack_70 = func_0x0c06b470(0);
  func_0x0c4349c0(aiStack_68,0,0x2c);
  (*pcRam200a0914)(&lStack_70,aiStack_68);
  uVar2 = func_0x0c0e0bdc(aiStack_68);
  func_0x0c4349c0(0x200cf5c0,0,0xc);
  uStack_80 = uVar14;
  uStack_7c = uVar14;
  iVar19 = func_0x0c455f6c(&uStack_80,&uStack_7c);
  uVar14 = uStack_80;
  if (iVar19 == 0) {
    uRam200cf5c0 = uVar2;
    uStack_78._0_4_ = uVar2;
    func_0x0c0e0dd4(uStack_80,uStack_7c / 0x1c,&UNK_0c160807,&uStack_78,&UNK_0c160807,&uStack_78,
                    &UNK_0c164995,0x200cf5c0);
    func_0x0c065434(iRam200cf5c8,uRam200cf5c4,0x1c,&UNK_0c160835);
    func_0x0c070790(uVar14);
    uVar2 = 6;
    uVar5 = 0x2c6d4817;
  }
  else {
    uVar2 = 3;
    uVar5 = 0x2c6d4801;
  }
  func_0x0c06b0e8(uVar2,uVar5,0x2c63fbc8,0x2c6d4d09);
  FUN_0c2afd28();
  func_0x0c436bb8();
  func_0x0c4349c0(0x200cf2e8,0,0x54);
  uStack_80 = 0;
  uStack_7c = 0;
  iVar19 = func_0x0c455f6c(&uStack_80,&uStack_7c);
  uVar14 = uStack_7c;
  if (iVar19 == 0) {
    uStack_78 = func_0x0c06b470();
    func_0x0c4349c0(aiStack_68,0,0x2c);
    (*pcRam200a0914)(&uStack_78,aiStack_68);
    uVar12 = func_0x0c0e0bdc(aiStack_68);
    iVar15 = 6;
    iVar19 = 0x200cf2e8;
    do {
      if (uStack_78 < 0) break;
      lVar24 = uStack_78;
      if (uVar12 % 100 < 2) {
        lStack_70 = uStack_78;
        (*pcRam200a0914)(&lStack_70,aiStack_68);
        uVar12 = func_0x0c0e0bdc(aiStack_68);
        lVar24 = uStack_78;
      }
      uStack_78._4_4_ = (int)((ulonglong)lVar24 >> 0x20);
      uStack_78._0_4_ = (uint)lVar24;
      *(uint *)(iVar19 + 0x48) = uVar12;
      uStack_78 = CONCAT44(uStack_78._4_4_ - (uint)((uint)uStack_78 < 0x15180),
                           (uint)uStack_78 - 0x15180);
      iVar15 = iVar15 + -1;
      uVar12 = uVar12 - 1;
      iVar19 = iVar19 + -0xc;
    } while (iVar15 != -1);
    uVar12 = uStack_80;
    if ((uStack_80 != 0) && (0x1b < uVar14)) {
      func_0x0c0e0dd4(uStack_80,uVar14 / 0x1c,&UNK_0c1607fd,0,&UNK_0c16081d,0,&UNK_0c16499f,
                      0x200cf2e8);
    }
    func_0x0c070790(uVar12);
  }
  else {
    func_0x0c06b0e8(3,0x2c6d4801,0x2c63fbc8,0x2c6d4a90);
  }
  iVar19 = 0;
  do {
    func_0x0c1d8498(*(undefined4 *)(iVar19 * 4 + 0x200cf4c8));
    *(undefined4 *)(iVar19 * 4 + 0x200cf4c8) = 0;
    iVar19 = iVar19 + 5;
  } while (iVar19 != 0x23);
  func_0x0c4349c0(0x200cf4c8,0,0xa0);
  iStack_98 = 7;
  iVar19 = 0x200cf2e8;
  iStack_84 = 0;
  do {
    piVar23 = (int *)(iVar19 + 4);
    iVar19 = iVar19 + 0xc;
    if (*piVar23 != 0) {
      iStack_84 = 1;
    }
    iStack_98 = iStack_98 + -1;
  } while (iStack_98 != 0);
  if (iStack_84 == 0) {
    func_0x0c06b0e8(6,0x2c6d4841,0x2c6d482e,0x2c6d4c58);
  }
  else {
    iVar20 = -1;
    uRam200cf564 = 1;
    iVar15 = 0x2a301;
    iVar21 = 0x200cf2e8;
    iVar19 = 0;
    piStack_8c = (int *)0x0;
    uStack_88 = 0;
    do {
      iVar6 = *(int *)(iVar21 + 4);
      if (iVar6 != 0) {
        iVar3 = FUN_0c2abccc(*(undefined4 *)(*(int *)(iVar21 + 8) + 0xc),0,
                             (int)*(char *)(*(int *)(iVar21 + 8) + 0x13));
        uVar14 = 0;
        while (uVar14 < *(uint *)(iVar21 + 4)) {
          iVar8 = uVar14 * 0x1c + *(int *)(iVar21 + 8);
          piStack_8c = (int *)((int)piStack_8c + 1);
          iVar6 = func_0x0c0e0d04(iVar8);
          if (iVar6 != 0) {
            iVar19 = iVar6;
          }
          iVar6 = func_0x0c0e0d5c(iVar8);
          if (iVar6 != 0) {
            iVar15 = 0;
            iVar20 = 0x15180;
            iVar19 = iVar6;
            goto LAB_0c2b3352;
          }
          uVar14 = uVar14 + 1;
          uVar18 = *(char *)(iVar8 + 0x13) * 900 + *(int *)(iVar8 + 8);
          lVar24 = FUN_0c2abccc(*(undefined4 *)(iVar8 + 0xc));
          iVar6 = (int)((ulonglong)(lVar24 + 0xfd20) >> 0x20);
          uVar12 = (uint)((uint)(lVar24 + 0xfd20) < uVar18);
          if (iVar6 < (int)uVar12) {
            uVar18 = uStack_88;
          }
          if (iVar6 < (int)uVar12) {
            uStack_88 = uVar18 + 1;
          }
          iVar6 = *(char *)(iVar8 + 0x13) * 900;
          iVar7 = (*(int *)(iVar8 + 8) - (iVar3 + -0x5460)) + iVar6;
          if (iVar7 <= iVar15) {
            iVar15 = iVar7;
          }
          iVar6 = (*(int *)(iVar8 + 0xc) - (iVar3 + -0x5460)) + iVar6;
          if (iVar20 < iVar6) {
            iVar20 = iVar6;
          }
        }
        iVar6 = 0;
      }
LAB_0c2b3352:
      uVar22 = (undefined1)iVar19;
      if (iVar21 == 0x200cf330) {
        if (((iVar6 == 0) && (piStack_8c != (int *)uStack_88)) && (uStack_88 != 0)) {
          uVar22 = (undefined1)iStack_84;
          iVar15 = 0;
          iVar20 = 0x15180;
          iVar6 = iStack_84;
        }
        break;
      }
      iVar21 = iVar21 + 0xc;
    } while (iVar6 == 0);
    iRam200cf55c = iVar20 - iVar15;
    cRam200cf565 = (char)iVar6;
    iRam200cf554 = iVar15;
    iRam200cf558 = iVar20;
    uRam200cf566 = uVar22;
    func_0x0c06b0e8(6,0x2c6d486b,0x2c6d482e,0x2c6d4c58,iVar15,iVar20);
    piVar23 = (int *)0x200cf4c8;
    piStack_8c = (int *)0x200cf4c8;
    iStack_9c = 0;
    iStack_a8 = 0;
    iStack_84 = 0;
    do {
      iVar19 = *(int *)(iStack_a0 + 4);
      if (iVar19 != 0) {
        iStack_a8 = iStack_a8 + 1;
        uVar14 = piVar23[3];
        if (uVar14 != 0) {
          iVar19 = iVar19 + uVar14;
        }
        piVar23[3] = iVar19;
        iVar19 = func_0x0c1d998c(*piVar23,iVar19 * 0xc);
        iStack_b0 = 0;
        *piVar23 = iVar19;
        for (uStack_94 = uVar14; uStack_94 < *(int *)(iStack_a0 + 4) + uVar14;
            uStack_94 = uStack_94 + 1) {
          iVar21 = 0;
          iVar6 = *(int *)(iStack_a0 + 8) + iStack_b0;
          iVar19 = FUN_0c2abccc(*(undefined4 *)(iVar6 + 0xc),0,(int)*(char *)(iVar6 + 0x13));
          iVar19 = iRam200cf554 + -0x5460 + iVar19;
          func_0x0c06b0e8(6,0x2c6d4895,0x2c6d482e,0x2c6d4c18,iStack_84,uStack_94,
                          *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),
                          (int)*(char *)(iVar6 + 0x13),iVar19);
          iVar20 = uStack_94 * 0xc;
          *(undefined4 *)(*piVar23 + iVar20) = 0;
          *(undefined4 *)(*piVar23 + iVar20 + 4) = 0;
          iVar15 = func_0x0c0e0d5c(iVar6);
          cVar1 = *(char *)(iVar6 + 0x13);
          if (iVar15 == 0) {
            iVar15 = *(int *)(iVar6 + 8);
            if ((cRam200cf565 == '\0') || (iStack_84 == 6)) {
LAB_0c2b39de:
              lVar24 = (ulonglong)
                       (uint)((*(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 8)) - iVar19) * 0xb4
              ;
              uVar2 = func_0x0c486984((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),iRam200cf55c,0);
              *(undefined4 *)(*piVar23 + iVar20) = uVar2;
              iVar15 = *piVar23;
              lVar24 = (ulonglong)
                       (uint)((*(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 0xc)) - iVar19) *
                       0xb4;
              uVar2 = func_0x0c486984((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),iRam200cf55c,0);
              *(undefined4 *)(iVar15 + iVar20 + 4) = uVar2;
              uVar2 = *(undefined4 *)(*piVar23 + iVar20 + 4);
              uVar5 = *(undefined4 *)(*piVar23 + iVar20);
              iVar19 = iStack_84;
              uVar12 = uStack_94;
            }
            else {
              lVar24 = FUN_0c2abccc(*(undefined4 *)(iVar6 + 0xc),0);
              if ((int)(uint)((uint)(lVar24 + 0xfd20) < (uint)(cVar1 * 900 + iVar15)) <=
                  (int)((ulonglong)(lVar24 + 0xfd20) >> 0x20)) goto LAB_0c2b39de;
              iVar19 = piVar23[8];
              piVar23[8] = iVar19 + 1;
              iVar19 = func_0x0c1d998c(piVar23[5],(iVar19 + 1) * 0xc);
              piVar23[5] = iVar19;
              uVar18 = *(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 8);
              lVar25 = FUN_0c2abccc(*(undefined4 *)(iVar6 + 0xc),0);
              iVar19 = piVar23[8];
              iVar15 = piVar23[5];
              uVar12 = (uint)(lVar25 + 0xfd20);
              lVar24 = (ulonglong)(uVar18 - uVar12) * 0xb4;
              uVar2 = func_0x0c486984((int)lVar24,
                                      (-(int)((ulonglong)(lVar25 + 0xfd20) >> 0x20) -
                                      (uint)(uVar18 < uVar12)) * 0xb4 +
                                      (int)((ulonglong)lVar24 >> 0x20),iRam200cf55c,0);
              *(undefined4 *)(iVar19 * 0xc + iVar15 + -0xc) = uVar2;
              iVar20 = *(int *)(iVar6 + 0xc);
              cVar1 = *(char *)(iVar6 + 0x13);
              lVar25 = FUN_0c2abccc(iVar20,0);
              iVar19 = piVar23[8];
              iVar15 = piVar23[5];
              uVar12 = (uint)(lVar25 + 0xfd20);
              uVar18 = cVar1 * 900 + iVar20;
              lVar24 = (ulonglong)(uVar18 - uVar12) * 0xb4;
              uVar2 = func_0x0c486984((int)lVar24,
                                      (-(int)((ulonglong)(lVar25 + 0xfd20) >> 0x20) -
                                      (uint)(uVar18 < uVar12)) * 0xb4 +
                                      (int)((ulonglong)lVar24 >> 0x20),iRam200cf55c,0);
              *(undefined4 *)(iVar19 * 0xc + iVar15 + -8) = uVar2;
              iVar19 = piVar23[8] * 0xc + -0xc;
              uVar2 = *(undefined4 *)(piVar23[5] + iVar19 + 4);
              uVar5 = *(undefined4 *)(piVar23[5] + iVar19);
              iVar19 = iStack_84 + 1;
              uVar12 = piVar23[8] - 1;
            }
            func_0x0c06b0e8(6,0x2c6d4936,0x2c6d482e,0x2c6d4c18,iVar19,uVar12,uVar5,uVar2);
          }
          else {
            iVar19 = FUN_0c2abccc(*(undefined4 *)(iVar6 + 0xc),0);
            iVar15 = *(int *)(iVar6 + 0xc);
            cVar1 = *(char *)(iVar6 + 0x13);
            lVar24 = FUN_0c2abccc(iVar15,0);
            if (((int)((ulonglong)(lVar24 + 0xfd20) >> 0x20) <
                 (int)(uint)((uint)(lVar24 + 0xfd20) < (uint)(cVar1 * 900 + iVar15))) &&
               (iStack_84 != 6)) {
              iVar15 = piVar23[8];
              piVar23[8] = iVar15 + 1;
              iVar15 = func_0x0c1d998c(piVar23[5],(iVar15 + 1) * 0xc);
              iVar21 = 1;
              piVar23[5] = iVar15;
            }
            uVar12 = *(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 8);
            if (uVar12 < iVar19 - 0x5460U) {
              iVar19 = ((iVar19 - 0x5460U) - uVar12) / 0x15180 + 1;
            }
            else {
              iVar19 = 0;
            }
            iVar21 = iVar21 + iStack_84;
            iVar3 = iVar21 * 0x14 + 0x200cf4c8;
            iVar15 = iVar21 * 0x14 + 0x200cf4d4;
            for (iStack_90 = iVar21;
                (iVar8 = iRam200cf554, iStack_84 - iVar19 <= iStack_90 && (iStack_90 != -1));
                iStack_90 = iStack_90 + -1) {
              if (iVar21 == iStack_90) {
                aiStack_68[0] = *(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 0xc);
                aiStack_68[1] = 0;
                piVar4 = (int *)func_0x0c06e718(aiStack_68);
                iVar16 = piVar4[1];
                iVar9 = piVar4[2];
                iVar10 = *piVar4;
                iVar7 = *(int *)(iVar3 + 0xc);
                iVar11 = *(int *)(iVar15 + -0xc);
                uVar2 = func_0x0c486984((int)((longlong)iVar8 * 0xb4),
                                        (int)((ulonglong)((longlong)iVar8 * 0xb4) >> 0x20),
                                        iRam200cf55c,0);
                *(undefined4 *)(iVar7 * 0xc + iVar11 + -0xc) = uVar2;
                iVar8 = *(int *)(iVar3 + 0xc);
                iVar7 = *(int *)(iVar15 + -0xc);
                lVar24 = (longlong)((iVar9 * 0xe10 + iVar16 * 0x3c + iVar10 + 0x5460) % 0x15180) *
                         0xb4;
                uVar2 = func_0x0c486984((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),iRam200cf55c,0)
                ;
                *(undefined4 *)(iVar8 * 0xc + iVar7 + -8) = uVar2;
                iVar8 = *(int *)(iVar3 + 0xc) * 0xc + -0xc;
                uVar2 = *(undefined4 *)(*(int *)(iVar15 + -0xc) + iVar8 + 4);
                uVar5 = *(undefined4 *)(*(int *)(iVar15 + -0xc) + iVar8);
                iVar8 = iVar21;
                uVar12 = *(int *)(iVar3 + 0xc) - 1;
              }
              else {
                if (iStack_90 == iStack_84 - iVar19) {
                  aiStack_68[0] = *(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 8);
                  aiStack_68[1] = 0;
                  piVar4 = (int *)func_0x0c06e718(aiStack_68);
                  iVar8 = (piVar4[2] * 0xe10 + piVar4[1] * 0x3c + *piVar4 + 0x5460) % 0x15180;
                }
                uVar5 = (undefined4)((longlong)iVar8 * 0xb4);
                uVar17 = (undefined4)((ulonglong)((longlong)iVar8 * 0xb4) >> 0x20);
                uVar13 = (undefined4)((ulonglong)((longlong)iRam200cf558 * 0xb4) >> 0x20);
                uVar2 = (undefined4)((longlong)iRam200cf558 * 0xb4);
                iVar8 = iStack_90;
                if (iStack_90 == iStack_84) {
                  uVar5 = func_0x0c486984(uVar5,uVar17,iRam200cf55c,0);
                  *(undefined4 *)(*(int *)(iVar15 + -0xc) + iVar20) = uVar5;
                  iVar7 = *(int *)(iVar15 + -0xc);
                  uVar2 = func_0x0c486984(uVar2,uVar13,iRam200cf55c,0);
                  *(undefined4 *)(iVar7 + iVar20 + 4) = uVar2;
                  uVar2 = *(undefined4 *)(*(int *)(iVar15 + -0xc) + iVar20 + 4);
                  uVar5 = *(undefined4 *)(*(int *)(iVar15 + -0xc) + iVar20);
                  uVar12 = uStack_94;
                }
                else {
                  iVar7 = *(int *)(iVar3 + 0xc) + 1;
                  *(int *)(iVar3 + 0xc) = iVar7;
                  iVar7 = func_0x0c1d998c(*(undefined4 *)(iVar15 + -0xc),iVar7 * 0xc);
                  *(int *)(iVar15 + -0xc) = iVar7;
                  iVar9 = *(int *)(iVar3 + 0xc);
                  uVar5 = func_0x0c486984(uVar5,uVar17,iRam200cf55c,0);
                  *(undefined4 *)(iVar9 * 0xc + iVar7 + -0xc) = uVar5;
                  iVar7 = *(int *)(iVar3 + 0xc);
                  iVar9 = *(int *)(iVar15 + -0xc);
                  uVar2 = func_0x0c486984(uVar2,uVar13,iRam200cf55c,0);
                  *(undefined4 *)(iVar7 * 0xc + iVar9 + -8) = uVar2;
                  iVar7 = *(int *)(iVar3 + 0xc) * 0xc + -0xc;
                  uVar2 = *(undefined4 *)(*(int *)(iVar15 + -0xc) + iVar7 + 4);
                  uVar12 = *(int *)(iVar3 + 0xc) - 1;
                  uVar5 = *(undefined4 *)(*(int *)(iVar15 + -0xc) + iVar7);
                }
              }
              func_0x0c06b0e8(6,0x2c6d48fb,0x2c6d482e,0x2c6d4bee,iVar8,uVar12,uVar5,uVar2);
              iVar3 = iVar3 + -0x14;
              iVar15 = iVar15 + -0x14;
            }
          }
          iStack_9c = iStack_9c + *(int *)(iVar6 + 4);
          iStack_b0 = iStack_b0 + 0x1c;
        }
      }
      piVar23 = piVar23 + 5;
      iStack_84 = iStack_84 + 1;
      iStack_a0 = iStack_a0 + 0xc;
    } while (iStack_84 != 7);
    iStack_98 = 0;
    if (iStack_a8 != 0) {
      iStack_98 = iStack_9c / iStack_a8;
    }
    piVar23 = (int *)0x200cf4c8;
    iVar19 = 0;
    iRam200cf560 = iStack_98;
    do {
      iVar15 = iRam200cf4d8;
      if (piVar23[3] != 0) {
        for (; iVar15 < piVar23[3]; iVar15 = iVar15 + 1) {
          func_0x0c06b0e8(6,0x2c6d4986,0x2c6d4972,0x2c6d4c58,iVar19,iVar15,
                          *(undefined4 *)(*piVar23 + iVar15 * 0xc),
                          *(undefined4 *)(*piVar23 + iVar15 * 0xc + 4));
        }
      }
      iVar19 = iVar19 + 1;
      piVar23 = piVar23 + 5;
    } while (iVar19 != 7);
    iVar19 = 7;
    do {
      if ((*piStack_8c != 0) && (piStack_8c[3] != 0)) {
        for (iVar15 = 0; iVar20 = piStack_8c[4], iVar15 < iVar20; iVar15 = iVar15 + 1) {
          *(undefined1 *)(iVar15 * 0xc + *piStack_8c + 8) = 4;
        }
        for (; iVar20 < piStack_8c[3]; iVar20 = iVar20 + 1) {
          *(undefined1 *)(iVar20 * 0xc + *piStack_8c + 8) = 0;
        }
      }
      iVar19 = iVar19 + -1;
      piStack_8c = piStack_8c + 5;
    } while (iVar19 != 0);
  }
  return;
}


