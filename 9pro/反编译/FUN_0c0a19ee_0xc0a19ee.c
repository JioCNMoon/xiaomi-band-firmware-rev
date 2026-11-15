//  @ 0xc0a19ee  (thumb)

undefined4 FUN_0c0a19ee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  code *pcVar15;
  undefined1 *puVar16;
  int *piVar17;
  char *unaff_r4;
  int *unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  longlong lVar25;
  
  do {
    iVar6 = func_0x0c2fe34c(unaff_r7 + 0xb,param_2,param_3);
    if (0 < iVar6) {
      if (unaff_r7[0xd] << 0x1f < 0) {
        func_0x0c4349c0(unaff_r7 + 0x55,0,0x104);
        iVar6 = func_0x0c083440(0x2c62aa64,unaff_r7[0xb],unaff_r7 + 0x55);
        if (iVar6 == 0) {
          if (pcRam200b9168 != (code *)0x0) {
            (*pcRam200b9168)((char)unaff_r7[0x55],(int)unaff_r7 + 0x155,
                             *(undefined2 *)((int)unaff_r7 + 0x256));
          }
          goto LAB_0c0a1a32;
        }
      }
      else {
LAB_0c0a1a32:
        if (unaff_r7[0x13] << 0x1f < 0) {
          uVar7 = func_0x0c2ff458(unaff_r7[0x11]);
          iVar6 = iRam200b9198;
          uVar9 = uRam200b9188;
          uVar4 = (ulonglong)uRam200b9188;
          if (-1 < (int)uVar7) {
            lVar25 = lRam200b9180;
            if (cRam200b8d18 == '\0') {
              cVar1 = *unaff_r6;
              if ((cVar1 == '0') || (cVar1 == '3')) {
                cVar2 = unaff_r6[1];
                pcVar19 = unaff_r6 + 2;
                if (cVar1 == '0') {
                  iVar6 = (uVar7 & 0xffff) - 2;
                  if (cVar2 == '6') {
                    cVar1 = unaff_r6[2];
                    if (cVar1 == '1') {
                      if (-1 < iRam200b9170) {
                        func_0x0c2fdba4();
                        iRam200b9170 = -1;
                      }
                      if (*unaff_r5 == 0) {
                        iVar6 = func_0x0c071170(41000);
                        *unaff_r5 = iVar6;
                        lVar25 = lRam200b9180;
                        if (iVar6 == 0) goto LAB_0c0a1e1a;
                      }
                      piVar14 = unaff_r7 + 0x34;
                      iVar6 = (uVar7 & 0xffff) - 3;
                      func_0x0c4349c0(piVar14,0,100);
                      func_0x0c4349f0(piVar14,unaff_r6 + 3,iVar6);
                      *(undefined1 *)((int)piVar14 + iVar6) = 0;
                      iRam200b9170 = func_0x0c2fe30c(piVar14,1,0x1b6);
                      if (iRam200b9170 < 0) {
                        puVar5 = (undefined4 *)func_0x0c064120();
                        func_0x0c06b0e8(3,0x2c629d4e,piVar14,*puVar5);
                        lVar25 = lRam200b9180;
                      }
                      else {
                        lVar25 = FUN_0c09e100();
                        lRam200b9178._0_4_ = 0;
                        lRam200b9178._4_4_ = 0;
                        lRam200b9180 = lVar25;
                        func_0x0c06b0e8(6,0x2c629d20,piVar14);
                        puVar16 = (undefined1 *)*unaff_r5;
                        *puVar16 = 0x40;
                        lVar25 = lRam200b9180;
                        puVar16[1] = (char)((ulonglong)lRam200b9180 >> 0x18);
                        puVar16[2] = (char)((ulonglong)lVar25 >> 0x10);
                        puVar16[3] = (char)((ulonglong)lVar25 >> 8);
                        puVar16[4] = (char)lVar25;
                        FUN_0c09e138(puVar16,5);
                        lVar25 = lRam200b9180;
                      }
                    }
                    else if (cVar1 != '2') {
                      if (cVar1 != '3') goto LAB_0c0a1984;
                      func_0x0c06b0e8(6,0x2c629d77,(uint)lRam200b9178,lRam200b9178._4_4_);
                      if ((iRam200b9170 < 0) ||
                         (lRam200b9178._4_4_ < (int)(uint)((uint)lRam200b9178 < uVar9))) {
                        lRam200b9178 = 0;
                        lVar25 = lRam200b9180;
                      }
                      else {
                        bVar23 = (uint)lRam200b9178 < uVar9;
                        lRam200b9178._0_4_ = (uint)lRam200b9178 - uVar9;
                        lRam200b9178._4_4_ = lRam200b9178._4_4_ - (uint)bVar23;
                        func_0x0c2fe1f4();
                        lVar25 = lRam200b9180;
                      }
                    }
LAB_0c0a1e1a:
                    lRam200b9180._4_4_ = (int)((ulonglong)lVar25 >> 0x20);
                    lRam200b9180._0_4_ = (uint)lVar25;
                    lRam200b9180 = lVar25;
                    if (iRam200b9170 < 0) {
                      FUN_0c09e138(0x2c629da2,0x14);
                      lVar25 = lRam200b9180;
                      if (*unaff_r5 != 0) {
                        func_0x0c070790();
                        *unaff_r5 = 0;
                        lVar25 = lRam200b9180;
                      }
                      uVar10 = 0x2c629db6;
                    }
                    else {
                      iVar6 = (int)(lRam200b9178 + uVar4 >> 0x20);
                      bVar23 = (uint)lRam200b9180 < (uint)(lRam200b9178 + uVar4);
                      puVar16 = (undefined1 *)*unaff_r5;
                      if ((int)((lRam200b9180._4_4_ - iVar6) - (uint)bVar23) < 0 !=
                          (SBORROW4(lRam200b9180._4_4_,iVar6) !=
                          SBORROW4(lRam200b9180._4_4_ - iVar6,(uint)bVar23))) {
                        uVar9 = (uint)lRam200b9180 - (uint)lRam200b9178;
                      }
                      if (puVar16 == (undefined1 *)0x0) {
                        uVar10 = 0x2c629b0d;
                      }
                      else {
                        uVar20 = 0;
                        iVar6 = 0;
                        uVar7 = 5;
                        *puVar16 = 0x40;
                        puVar16[1] = (char)(uVar9 >> 0x18);
                        puVar16[2] = (char)(uVar9 >> 0x10);
                        puVar16[3] = (char)(uVar9 >> 8);
                        puVar16[4] = (char)uVar9;
                        while (lVar25 = lRam200b9180, uVar20 < uVar9) {
                          uVar22 = uVar9 - uVar20;
                          if (iRam200b918c - uVar7 <= uVar9 - uVar20) {
                            uVar22 = iRam200b918c - uVar7;
                          }
                          iVar11 = func_0x0c2ff458(iRam200b9170,*unaff_r5 + uVar7,uVar22);
                          if (iVar11 < 1) {
                            func_0x0c06b0e8(6,0x2c629dd2);
                            lVar25 = lRam200b9180;
                            lRam200b9178 = lRam200b9180;
                            break;
                          }
                          iVar18 = *unaff_r5;
                          for (uVar22 = uVar7; uVar12 = uVar7 + iVar11, uVar22 < uVar12;
                              uVar22 = uVar22 + 1) {
                            iVar6 = iVar6 + (uint)*(byte *)(iVar18 + uVar22);
                          }
                          uVar20 = uVar20 + iVar11;
                          if (uVar9 <= uVar20) {
                            *(char *)(iVar18 + uVar12) = (char)((uint)iVar6 >> 0x18);
                            iVar18 = iVar18 + uVar12;
                            *(char *)(iVar18 + 1) = (char)((uint)iVar6 >> 0x10);
                            *(char *)(iVar18 + 2) = (char)((uint)iVar6 >> 8);
                            *(char *)(iVar18 + 3) = (char)iVar6;
                            uVar12 = uVar12 + 4;
                          }
                          FUN_0c09e138(*unaff_r5,uVar12);
                          uVar7 = 0;
                        }
                        lRam200b9180._4_4_ = (int)((ulonglong)lVar25 >> 0x20);
                        lRam200b9180._0_4_ = (uint)lVar25;
                        lRam200b9178 = lRam200b9178 + (ulonglong)uVar20;
                        iVar11 = (int)((ulonglong)lRam200b9178 >> 0x20);
                        bVar24 = (uint)lRam200b9178 < (uint)lRam200b9180;
                        iVar6 = iVar11 - lRam200b9180._4_4_;
                        bVar23 = SBORROW4(iVar11,lRam200b9180._4_4_);
                        iVar11 = iVar11 - lRam200b9180._4_4_;
                        lRam200b9180 = lVar25;
                        if ((int)(iVar11 - (uint)bVar24) < 0 !=
                            (bVar23 != SBORROW4(iVar6,(uint)bVar24))) goto LAB_0c0a1984;
                        func_0x0c2fdba4(iRam200b9170);
                        iRam200b9170 = -1;
                        lRam200b9178._0_4_ = 0;
                        lRam200b9178._4_4_ = 0;
                        if (lRam200b9180 == 0) {
                          FUN_0c09e138(0x2c629da2,0x14);
                          func_0x0c06b0e8(6,0x2c629ded);
                        }
                        lVar25 = lRam200b9180;
                        if (*unaff_r5 != 0) {
                          func_0x0c070790();
                          *unaff_r5 = 0;
                          lVar25 = lRam200b9180;
                        }
                        uVar10 = 0x2c629e01;
                      }
                    }
LAB_0c0a1e36:
                    uVar8 = 6;
                    goto LAB_0c0a1a60;
                  }
                  if (-1 < iRam200b9170) {
                    func_0x0c2fdba4();
                    iRam200b9170 = -1;
                    lVar25 = lRam200b9180;
                  }
                  lRam200b9180 = lVar25;
                  switch(cVar2) {
                  case '0':
                    func_0x0c06b0e8(6,0x2c629cea,iVar6);
                    pcVar15 = pcRam200b8d30;
                    break;
                  case '1':
                    func_0x0c06b0e8(6,0x2c629d0a,iVar6,pcVar19);
                    pcVar15 = pcRam200b8d34;
                    break;
                  default:
                    uVar10 = 0x2c629e38;
                    goto LAB_0c0a1e36;
                  case '7':
                    func_0x0c06b0e8(6,0x2c629e1c,iVar6,pcVar19);
                    if (pcRam200b8d3c != (code *)0x0) {
                      (*pcRam200b8d3c)(pcVar19,iVar6);
                    }
                    iVar6 = (byte)unaff_r6[5] + 4;
                    goto code_r0x0c0a2030;
                  }
                  if (pcVar15 != (code *)0x0) {
                    (*pcVar15)(pcVar19,iVar6);
                  }
                }
                else if (cVar1 == '3') {
                  uVar9 = (uVar7 & 0xffff) - 2;
                  switch(cVar2) {
                  case '0':
                    func_0x0c06b0e8(6,0x2c629e67,uVar9,pcVar19);
                    iRam200b8cc0 = -1;
                    uRam200b8d10 = 0;
                    iRam200b8d14 = 0;
                    uRam200b8d1c = 0;
                    uRam200b8d20 = 0;
                    cRam200b8d18 = '\0';
                    uRam200b8d24 = 0;
                    uRam200b8d26 = 0;
                    cRam200b8cc4 = unaff_r6[2];
                    iVar6 = func_0x0c434888(0x2c629e8e);
                    pcVar19 = (char *)0x2c629e8e;
                    break;
                  default:
                    uVar10 = 0x2c62a14b;
                    goto LAB_0c0a1e36;
                  case '2':
                    func_0x0c06b0e8(6,0x2c62a079);
                    cRam200b8d18 = '\0';
                    func_0x0c457808();
                    if (*unaff_r5 != 0) {
                      func_0x0c070790();
                      *unaff_r5 = 0;
                    }
                    iRam200b8cc0 = func_0x0c2fe30c(0x200b8ccd,1,0x1b6);
                    func_0x0c06b0e8(6,0x2c62a0a6,iRam200b8cc0,uRam200b8d20);
                    if (iRam200b8cc0 < 0) {
code_r0x0c0a240a:
                      uVar10 = 1;
                      pcVar19 = (char *)0x2c71281b;
                    }
                    else {
                      lVar25 = FUN_0c09e100();
                      func_0x0c2fdba4(iRam200b8cc0);
                      func_0x0c06b0e8(6,0x2c62a0e9,uRam200b8d20);
                      if (lVar25 != CONCAT44(iRam200b8d14,uRam200b8d10)) {
                        func_0x0c2ffe00(0x200b8ccd);
                        goto code_r0x0c0a240a;
                      }
                      uVar10 = 2;
                      pcVar19 = (char *)0x2c629ae2;
                    }
                    if (pcRam200b8d40 != (code *)0x0) {
                      (*pcRam200b8d40)(uRam200b8d24._1_1_,(byte)uRam200b8d24,uVar10);
                    }
                    iVar6 = func_0x0c434888(pcVar19);
                    break;
                  case '3':
                    func_0x0c06b0e8(6,0x2c629e92);
                    uRam200b8d20 = 0;
                    if (uVar9 < 5) {
                      func_0x0c06b0e8(6,0x2c629eb1);
                      iVar6 = func_0x0c434888(0x2c6263cb);
                      pcVar19 = (char *)0x2c6263cb;
                    }
                    else {
                      unaff_r7[6] = 0;
                      func_0x0c4349c0(unaff_r7 + 7,0,0xe);
                      iVar6 = FUN_0c09b950(pcVar19,uVar9,0x200b8cc5,8);
                      iVar18 = ((uVar7 & 0xffff) - 3) - iVar6;
                      iVar11 = FUN_0c09b950(pcVar19 + iVar6 + 1,iVar18,0x200b8ccd,0x40);
                      FUN_0c09b950(pcVar19 + iVar6 + 1 + iVar11 + 1,(iVar18 - iVar11) + -1,
                                   unaff_r7 + 6,0x12);
                      piVar14 = unaff_r7 + 6;
                      do {
                        piVar17 = piVar14;
                        cVar1 = (char)*piVar17;
                        piVar14 = (int *)((int)piVar17 + 1);
                      } while (cVar1 == ' ');
                      if (cVar1 == '+') {
                        iVar6 = 1;
code_r0x0c0a2100:
                        piVar17 = (int *)((int)piVar17 + 1);
                      }
                      else {
                        if (cVar1 == '-') {
                          iVar6 = -1;
                          goto code_r0x0c0a2100;
                        }
                        iVar6 = 1;
                      }
                      pbVar13 = (byte *)((int)piVar17 + -1);
                      uRam200b8d10 = 0;
                      while( true ) {
                        pbVar13 = pbVar13 + 1;
                        uVar9 = *pbVar13 - 0x30;
                        if (9 < uVar9) break;
                        if (iVar6 == 1) {
                          if ((0xccccccc < uRam200b8d10) ||
                             ((uRam200b8d10 == 0xccccccc && (7 < (int)uVar9)))) {
                            uRam200b8d10 = 0x7fffffff;
                            goto code_r0x0c0a2190;
                          }
                        }
                        else if ((iVar6 == -1) &&
                                ((0xccccccc < uRam200b8d10 ||
                                 ((uRam200b8d10 == 0xccccccc && (8 < uVar9)))))) {
                          uRam200b8d10 = 0x80000000;
                          goto code_r0x0c0a22da;
                        }
                        uRam200b8d10 = uRam200b8d10 * 10 + uVar9;
                      }
                      if (iVar6 != 1) {
code_r0x0c0a22da:
                        uRam200b8d10 = -uRam200b8d10;
                      }
code_r0x0c0a2190:
                      iRam200b8d14 = (int)uRam200b8d10 >> 0x1f;
                      func_0x0c06b0e8(6,0x2c629ecb,0x200b8ccd);
                      unaff_r7[0x24] = 0;
                      func_0x0c4349c0(unaff_r7 + 0x25,0,0x3c);
                      unaff_r7[0x34] = 0;
                      func_0x0c4349c0(unaff_r7 + 0x35,0,0x7c);
                      piVar14 = unaff_r7 + 0x24;
                      iVar6 = func_0x0c06683a(0x200b8ccd,0x2c6be998);
                      if (iVar6 != 0) {
                        func_0x0c06b0e8(6,0x2c629eed);
                        uRam200b8d24 = CONCAT11(1,(byte)uRam200b8d24);
                      }
                      uVar9 = func_0x0c434888(0x200b8ccd);
                      if (uVar9 < 0x41) {
                        func_0x0c0669b4(piVar14,0x200b8ccd);
                        iVar6 = func_0x0c434888(piVar14);
                        for (piVar17 = (int *)(iVar6 + (int)piVar14); piVar17 != piVar14;
                            piVar17 = (int *)((int)piVar17 + -1)) {
                          if ((char)*piVar17 == '/') {
                            *(char *)piVar17 = '\0';
                            iVar6 = func_0x0c06e7a6(piVar14,0);
                            if (iVar6 == 0) goto code_r0x0c0a224e;
                            puVar5 = (undefined4 *)func_0x0c064120();
                            func_0x0c06b0e8(6,0x2c629f11,piVar14,*puVar5);
                            func_0x0c068350(unaff_r7 + 0x34,0x80,0x2c629f40,piVar14);
                            iVar6 = func_0x0c2fe248(piVar14,0x1ff);
                            if (iVar6 == 0) goto code_r0x0c0a224e;
                            puVar5 = (undefined4 *)func_0x0c064120();
                            uVar10 = 0x2c629f4c;
                            piVar14 = (int *)*puVar5;
                            goto code_r0x0c0a2248;
                          }
                          *(char *)piVar17 = '\0';
                        }
                      }
                      uVar10 = 0x2c629f6b;
code_r0x0c0a2248:
                      func_0x0c06b0e8(3,uVar10,piVar14);
code_r0x0c0a224e:
                      if (cRam200b8cc4 == '1') {
                        iRam200b8cc0 = func_0x0c2fe30c(0x200b8ccd,0x13,0x1b6);
                        if (iRam200b8cc0 < 0) {
                          uVar10 = 0x2c629f87;
                        }
                        else {
                          FUN_0c09e100();
                          uVar10 = 0x2c629fb9;
                        }
                        func_0x0c068350(unaff_r7 + 0x17,0x32,uVar10);
                        uVar10 = func_0x0c434888(unaff_r7 + 0x17);
                        FUN_0c09e138(unaff_r7 + 0x17,uVar10);
                        func_0x0c06e82c(10000);
                      }
                      else {
                        func_0x0c2ffe00(0x200b8ccd);
                        iRam200b8cc0 = func_0x0c2fe30c(0x200b8ccd,7,0x1b6);
                      }
                      if (iRam200b8cc0 < 0) {
                        func_0x0c06b0e8(6,0x2c629fec,0x200b8ccd);
                        func_0x0c068350(unaff_r7 + 0x17,0x32,0x2c62a022,iRam200b8cc0);
                        uVar10 = func_0x0c434888(unaff_r7 + 0x17);
                        FUN_0c09e138(unaff_r7 + 0x17,uVar10);
                        pcVar19 = (char *)0x2c629aca;
                      }
                      else {
                        if (*unaff_r5 == 0) {
                          iVar6 = func_0x0c071170(41000);
                          *unaff_r5 = iVar6;
                          if (iVar6 == 0) {
                            pcVar19 = (char *)0x2c629ace;
                            goto code_r0x0c0a22c6;
                          }
                        }
                        cRam200b8d18 = '\x01';
                        if (pcRam200b8d40 != (code *)0x0) {
                          (*pcRam200b8d40)(uRam200b8d24._1_1_,(byte)uRam200b8d24,0);
                        }
                        if (puRam200b9194 == (undefined *)0x0) {
                          *(undefined2 *)(unaff_r7 + 2) = 0xe01;
                          unaff_r7[3] = 0x200b9190;
                          func_0x0c064cc0(0xe,&UNK_0c121265);
                          iVar6 = func_0x0c03afc4(0,unaff_r7 + 2,0x200b9190);
                          if (iVar6 == 0) {
                            iRam200b9198 = 1;
                            puRam200b9194 = &UNK_0c11e171;
                          }
                          else {
                            func_0x0c06b0e8(3,0x2c62a054,iVar6);
                          }
                        }
                        else {
                          func_0x0c06b0e8(3,0x2c62a032);
                        }
                        pcVar19 = (char *)0x2c649301;
                      }
code_r0x0c0a22c6:
                      iVar6 = func_0x0c434888(pcVar19);
                    }
                    break;
                  case '4':
                    func_0x0c06b0e8(6,0x2c62a11e);
                    uVar10 = func_0x0c434888(0x2c6448ab);
                    FUN_0c09e138(0x2c6448ab,uVar10);
                    func_0x0c457808();
                    goto LAB_0c0a1984;
                  }
code_r0x0c0a2030:
                  FUN_0c09e138(pcVar19,iVar6);
                }
              }
            }
            else {
              if (*unaff_r5 == 0) {
                uVar8 = 3;
                uVar10 = 0x2c629b0d;
LAB_0c0a1a60:
                lRam200b9180 = lVar25;
                func_0x0c06b0e8(uVar8,uVar10);
                goto LAB_0c0a1984;
              }
              iVar11 = iRam200b9198 >> 0x1f;
              unaff_r7[0x38] = iRam200b9198;
              unaff_r7[0x39] = iVar11;
              unaff_r7[0x34] = iVar6;
              unaff_r7[0x35] = iVar11;
              uVar10 = uRam200b9190;
              unaff_r7[0x3a] = 0;
              unaff_r7[0x36] = 0;
              iVar6 = func_0x0c03dc70(uVar10,0,unaff_r7 + 0x34);
              if (iVar6 != 0) {
                func_0x0c06b0e8(3,0x2c629b2c,iVar6);
              }
              uRam200b8d20 = uRam200b8d20 + (uVar7 & 0xffff);
              func_0x0c4349f0(*unaff_r5 + uRam200b8d1c);
              uVar9 = uRam200b8d20;
              uRam200b8d1c = (uVar7 & 0xffff) + uRam200b8d1c;
              if ((uRam200b8d20 == 0) ||
                 (uRam200b8d1c != uRam200b8d28 * (uRam200b8d1c / uRam200b8d28))) {
LAB_0c0a1bbc:
                uVar9 = uRam200b8d20;
                if (iRam200b8d14 + (uint)(0xfffffffb < uRam200b8d10) == 0 &&
                    uRam200b8d20 == uRam200b8d10 + 4) {
                  iVar21 = *unaff_r5;
                  iVar6 = uRam200b8d1c - 4;
                  iVar11 = uRam200b8d1c + iVar21;
                  iVar18 = (uint)*(byte *)(iVar11 + -2) * 0x10000 +
                           (uint)*(byte *)(iVar11 + -3) * 0x100 + (uint)*(byte *)(iVar21 + iVar6) +
                           (uint)*(byte *)(iVar11 + -1) * 0x1000000;
                  *unaff_r7 = iVar6;
                  iVar6 = func_0x0c450d74(iVar6,iVar21);
                  if (iVar18 != iVar6) {
                    uVar10 = 6;
                    uVar8 = 0x2c629c0d;
                    goto LAB_0c0a1b0c;
                  }
                  uRam200b8d20 = uVar9 - 4;
                  iVar6 = func_0x0c2ff0fc(iRam200b8cc0,iVar21,*unaff_r7);
                  if (uRam200b8d1c - 4 == iVar6) {
                    uVar10 = func_0x0c434888(0x2c629c09);
                    FUN_0c09e138(0x2c629c09,uVar10);
                  }
                  else {
                    func_0x0c06b0e8(6,0x2c629c48,iVar6);
                    uVar10 = func_0x0c434888(0x2c6448ab);
                    FUN_0c09e138(0x2c6448ab,uVar10);
                    func_0x0c0a11a8();
                  }
                  func_0x0c2fdba4(iRam200b8cc0);
                  func_0x0c06b0e8(6,0x2c629c91,iVar6,uRam200b8d20);
                  cRam200b8d18 = '\0';
                  uRam200b8d1c = 0;
                  uRam200b8d24 = CONCAT11(uRam200b8d24._1_1_,100);
                  if (*unaff_r5 != 0) {
                    func_0x0c070790();
                    *unaff_r5 = 0;
                  }
                }
              }
              else {
                iVar21 = *unaff_r5;
                iVar11 = uRam200b8d1c - 4;
                iVar6 = uRam200b8d1c + iVar21;
                iVar18 = (uint)*(byte *)(iVar6 + -2) * 0x10000 + (uint)*(byte *)(iVar6 + -3) * 0x100
                         + (uint)*(byte *)(iVar21 + iVar11) +
                         (uint)*(byte *)(iVar6 + -1) * 0x1000000;
                *unaff_r7 = iVar11;
                iVar6 = func_0x0c450d74(iVar11,iVar21);
                if (iVar18 == iVar6) {
                  uRam200b8d20 = uVar9 - 4;
                  iVar6 = func_0x0c2ff0fc(iRam200b8cc0,iVar21,*unaff_r7);
                  if (uRam200b8d1c - 4 != iVar6) {
                    func_0x0c06b0e8(3,0x2c629b87,iVar6);
                    uVar10 = func_0x0c434888(0x2c6448ab);
                    FUN_0c09e138(0x2c6448ab,uVar10);
                    func_0x0c0a11a8();
                    goto LAB_0c0a1984;
                  }
                  func_0x0c06b0e8(6,0x2c629bc6,uRam200b8d10,iRam200b8d14);
                  uVar9 = func_0x0c486a24((int)((ulonglong)uRam200b8d20 * 100),
                                          (int)((ulonglong)uRam200b8d20 * 100 >> 0x20),uRam200b8d10,
                                          iRam200b8d14);
                  if (((byte)uRam200b8d24 < uVar9) && (pcRam200b8d40 != (code *)0x0)) {
                    (*pcRam200b8d40)(uRam200b8d24._1_1_,uVar9 & 0xff,0);
                  }
                  uRam200b8d24 = CONCAT11(uRam200b8d24._1_1_,(char)uVar9);
                  func_0x0c06b0e8(6,0x2c629bec,uRam200b8d20,uRam200b8d1c);
                  uRam200b8d1c = 0;
                  uRam200b8d26 = 0;
                  uVar10 = func_0x0c434888(0x2c629c09);
                  FUN_0c09e138(0x2c629c09,uVar10);
                  goto LAB_0c0a1bbc;
                }
                uVar10 = 3;
                uVar8 = 0x2c629b56;
LAB_0c0a1b0c:
                func_0x0c06b0e8(uVar10,uVar8,iVar18,iVar6);
                uRam200b8d20 = uRam200b8d20 - uRam200b8d1c;
                uVar10 = func_0x0c434888(0x2c62660f);
                FUN_0c09e138(0x2c62660f,uVar10);
                uRam200b8d1c = 0;
              }
            }
          }
        }
      }
LAB_0c0a1984:
      unaff_r4 = (char *)0x200b916c;
    }
    if (*unaff_r4 == '\0') {
      if (unaff_r7[1] != 0) {
        func_0x0c083436(unaff_r7[1]);
        func_0x0c06b0e8(3,0x2c62a174);
      }
      if (iRam200a0188 != -1) {
        iVar6 = func_0x0c2f017c(iRam200a0188,3);
        if (iVar6 != 0) {
          unaff_r7[1] = iRam200a0188;
          puVar5 = (undefined4 *)func_0x0c064120();
          func_0x0c06b0e8(3,0x2c62a19c,unaff_r7[1],*puVar5);
        }
        func_0x0c06b0e8(4,0x2c62a1c1,iRam200a0188);
        iRam200a0188 = -1;
      }
      lVar25 = lRam200b9180;
      lVar3 = lRam200b9178;
      if (unaff_r6 != (char *)0x0) {
        func_0x0c070790();
        lVar25 = lRam200b9180;
        lVar3 = lRam200b9178;
      }
      lRam200b9178._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
      lRam200b9178._0_4_ = (uint)lVar3;
      lRam200b9180._4_4_ = (int)((ulonglong)lVar25 >> 0x20);
      lRam200b9180._0_4_ = (uint)lVar25;
      return 0;
    }
    param_3 = 0xffffffff;
    param_2 = 2;
  } while( true );
}


