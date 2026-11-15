//  @ 0xc0a1948  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c0a1948(void)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  code *pcVar18;
  char *pcVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  longlong lVar25;
  undefined2 auStack_278 [2];
  undefined4 uStack_274;
  char acStack_268 [20];
  int aiStack_254 [6];
  int iStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined1 auStack_224 [52];
  char acStack_1f0 [61];
  undefined1 auStack_1b3 [3];
  int aiStack_1b0 [4];
  int iStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_12c;
  undefined1 auStack_12b [257];
  undefined2 uStack_2a;
  
  pcVar6 = (char *)func_0x0c071170(0x400);
  if (pcVar6 != (char *)0x0) {
    iVar7 = func_0x0c084bac(0x2c62aa64);
    if (-1 < iVar7) {
      func_0x0c06b0e8(4,0x2c629ae6);
      iStack_23c = iRam200a0188;
      uStack_238 = 1;
      aiStack_254[1] = 1;
      aiStack_254[0] = iVar7;
      lRam200b9180 = CONCAT44(lRam200b9180._4_4_,(uint)lRam200b9180);
LAB_0c0a1986:
      do {
        if (cRam200b916c == '\0') goto code_r0x0c0a198a;
        iVar8 = func_0x0c2fe34c(aiStack_254,2,0xffffffff);
        if (0 < iVar8) {
          if (aiStack_254[2] << 0x1f < 0) {
            func_0x0c4349c0(&uStack_12c,0,0x104);
            iVar8 = func_0x0c083440(0x2c62aa64,aiStack_254[0],&uStack_12c);
            if (iVar8 != 0) goto LAB_0c0a1986;
            if (pcRam200b9168 != (code *)0x0) {
              (*pcRam200b9168)(uStack_12c,auStack_12b,uStack_2a);
            }
          }
          if (iStack_234 << 0x1f < 0) {
            uVar10 = func_0x0c2ff458(iStack_23c,pcVar6,0x400);
            uVar12 = uRam200b9188;
            uVar4 = (ulonglong)uRam200b9188;
            if (-1 < (int)uVar10) {
              if (cRam200b8d18 == '\0') {
                cVar1 = *pcVar6;
                if ((cVar1 != '0') && (cVar1 != '3')) goto LAB_0c0a1986;
                cVar2 = pcVar6[1];
                pcVar21 = pcVar6 + 2;
                if (cVar1 != '0') {
                  if (cVar1 == '3') {
                    uVar12 = (uVar10 & 0xffff) - 2;
                    switch(cVar2) {
                    case '0':
                      func_0x0c06b0e8(6,0x2c629e67,uVar12,pcVar21);
                      iRam200b8cc0 = -1;
                      uRam200b8d10 = 0;
                      iRam200b8d14 = 0;
                      uRam200b8d1c = 0;
                      uRam200b8d20 = 0;
                      cRam200b8d18 = '\0';
                      uRam200b8d24 = 0;
                      uRam200b8d26 = 0;
                      cRam200b8cc4 = pcVar6[2];
                      iVar8 = func_0x0c434888(0x2c629e8e);
                      pcVar21 = (char *)0x2c629e8e;
                      break;
                    default:
                      uVar13 = 0x2c62a14b;
                      goto LAB_0c0a1e36;
                    case '2':
                      func_0x0c06b0e8(6,0x2c62a079);
                      cRam200b8d18 = '\0';
                      func_0x0c457808();
                      if (puRam200b8d48 != (undefined1 *)0x0) {
                        func_0x0c070790();
                        puRam200b8d48 = (undefined1 *)0x0;
                      }
                      iRam200b8cc0 = func_0x0c2fe30c(0x200b8ccd,1,0x1b6);
                      func_0x0c06b0e8(6,0x2c62a0a6,iRam200b8cc0,uRam200b8d20,0,0);
                      if (iRam200b8cc0 < 0) {
code_r0x0c0a240a:
                        uVar11 = 1;
                        pcVar21 = (char *)0x2c71281b;
                      }
                      else {
                        lVar25 = FUN_0c09e100();
                        func_0x0c2fdba4(iRam200b8cc0);
                        func_0x0c06b0e8(6,0x2c62a0e9,uRam200b8d20,iRam200b8d14,uRam200b8d10,
                                        iRam200b8d14);
                        if (lVar25 != CONCAT44(iRam200b8d14,uRam200b8d10)) {
                          func_0x0c2ffe00(0x200b8ccd);
                          goto code_r0x0c0a240a;
                        }
                        uVar11 = 2;
                        pcVar21 = (char *)0x2c629ae2;
                      }
                      if (pcRam200b8d40 != (code *)0x0) {
                        (*pcRam200b8d40)(uRam200b8d24._1_1_,(byte)uRam200b8d24,uVar11);
                      }
                      iVar8 = func_0x0c434888(pcVar21);
                      break;
                    case '3':
                      func_0x0c06b0e8(6,0x2c629e92);
                      uRam200b8d20 = 0;
                      if (uVar12 < 5) {
                        func_0x0c06b0e8(6,0x2c629eb1);
                        iVar8 = func_0x0c434888(0x2c6263cb);
                        pcVar21 = (char *)0x2c6263cb;
                      }
                      else {
                        acStack_268[0] = '\0';
                        acStack_268[1] = '\0';
                        acStack_268[2] = '\0';
                        acStack_268[3] = '\0';
                        func_0x0c4349c0(acStack_268 + 4,0,0xe);
                        iVar8 = FUN_0c09b950(pcVar21,uVar12,0x200b8cc5,8);
                        iVar20 = ((uVar10 & 0xffff) - 3) - iVar8;
                        iVar15 = FUN_0c09b950(pcVar21 + iVar8 + 1,iVar20,0x200b8ccd,0x40);
                        FUN_0c09b950(pcVar21 + iVar8 + 1 + iVar15 + 1,(iVar20 - iVar15) + -1,
                                     acStack_268,0x12);
                        pcVar21 = acStack_268;
                        do {
                          pcVar19 = pcVar21;
                          cVar1 = *pcVar19;
                          pcVar21 = pcVar19 + 1;
                        } while (cVar1 == ' ');
                        if (cVar1 == '+') {
                          iVar8 = 1;
code_r0x0c0a2100:
                          pcVar19 = pcVar19 + 1;
                        }
                        else {
                          if (cVar1 == '-') {
                            iVar8 = -1;
                            goto code_r0x0c0a2100;
                          }
                          iVar8 = 1;
                        }
                        pbVar17 = (byte *)(pcVar19 + -1);
                        uRam200b8d10 = 0;
                        while( true ) {
                          pbVar17 = pbVar17 + 1;
                          uVar12 = *pbVar17 - 0x30;
                          if (9 < uVar12) break;
                          if (iVar8 == 1) {
                            if ((0xccccccc < uRam200b8d10) ||
                               ((uRam200b8d10 == 0xccccccc && (7 < (int)uVar12)))) {
                              uRam200b8d10 = 0x7fffffff;
                              goto code_r0x0c0a2190;
                            }
                          }
                          else if ((iVar8 == -1) &&
                                  ((0xccccccc < uRam200b8d10 ||
                                   ((uRam200b8d10 == 0xccccccc && (8 < uVar12)))))) {
                            uRam200b8d10 = 0x80000000;
                            goto code_r0x0c0a22da;
                          }
                          uRam200b8d10 = uRam200b8d10 * 10 + uVar12;
                        }
                        if (iVar8 != 1) {
code_r0x0c0a22da:
                          uRam200b8d10 = -uRam200b8d10;
                        }
code_r0x0c0a2190:
                        iRam200b8d14 = (int)uRam200b8d10 >> 0x1f;
                        func_0x0c06b0e8(6,0x2c629ecb,0x200b8ccd,uRam200b8d10,uRam200b8d10,
                                        iRam200b8d14);
                        acStack_1f0[0] = '\0';
                        acStack_1f0[1] = '\0';
                        acStack_1f0[2] = '\0';
                        acStack_1f0[3] = '\0';
                        func_0x0c4349c0(acStack_1f0 + 4,0,0x3c);
                        aiStack_1b0[0] = 0;
                        func_0x0c4349c0(aiStack_1b0 + 1,0,0x7c);
                        pcVar21 = acStack_1f0;
                        iVar8 = func_0x0c06683a(0x200b8ccd,0x2c6be998);
                        if (iVar8 != 0) {
                          func_0x0c06b0e8(6,0x2c629eed);
                          uRam200b8d24 = CONCAT11(1,(byte)uRam200b8d24);
                        }
                        uVar12 = func_0x0c434888(0x200b8ccd);
                        if (uVar12 < 0x41) {
                          func_0x0c0669b4(pcVar21,0x200b8ccd);
                          iVar8 = func_0x0c434888(pcVar21);
                          for (pcVar19 = pcVar21 + iVar8; pcVar19 != pcVar21; pcVar19 = pcVar19 + -1
                              ) {
                            if (*pcVar19 == '/') {
                              *pcVar19 = '\0';
                              iVar8 = func_0x0c06e7a6(pcVar21,0);
                              if (iVar8 == 0) goto code_r0x0c0a224e;
                              puVar9 = (undefined4 *)func_0x0c064120();
                              func_0x0c06b0e8(6,0x2c629f11,pcVar21,*puVar9);
                              func_0x0c068350(aiStack_1b0,0x80,0x2c629f40,pcVar21);
                              iVar8 = func_0x0c2fe248(pcVar21,0x1ff);
                              if (iVar8 == 0) goto code_r0x0c0a224e;
                              puVar9 = (undefined4 *)func_0x0c064120();
                              uVar11 = 0x2c629f4c;
                              pcVar21 = (char *)*puVar9;
                              goto code_r0x0c0a2248;
                            }
                            *pcVar19 = '\0';
                          }
                        }
                        uVar11 = 0x2c629f6b;
code_r0x0c0a2248:
                        func_0x0c06b0e8(3,uVar11,pcVar21);
code_r0x0c0a224e:
                        if (cRam200b8cc4 == '1') {
                          iRam200b8cc0 = func_0x0c2fe30c(0x200b8ccd,0x13,0x1b6);
                          if (iRam200b8cc0 < 0) {
                            uVar11 = 0x2c629f87;
                          }
                          else {
                            FUN_0c09e100();
                            uVar11 = 0x2c629fb9;
                          }
                          func_0x0c068350(auStack_224,0x32,uVar11);
                          uVar11 = func_0x0c434888(auStack_224);
                          FUN_0c09e138(auStack_224,uVar11);
                          func_0x0c06e82c(10000);
                        }
                        else {
                          func_0x0c2ffe00(0x200b8ccd);
                          iRam200b8cc0 = func_0x0c2fe30c(0x200b8ccd,7,0x1b6);
                        }
                        if (iRam200b8cc0 < 0) {
                          func_0x0c06b0e8(6,0x2c629fec,0x200b8ccd);
                          func_0x0c068350(auStack_224,0x32,0x2c62a022,iRam200b8cc0);
                          uVar11 = func_0x0c434888(auStack_224);
                          FUN_0c09e138(auStack_224,uVar11);
                          pcVar21 = (char *)0x2c629aca;
                        }
                        else {
                          if (puRam200b8d48 == (undefined1 *)0x0) {
                            puRam200b8d48 = (undefined1 *)func_0x0c071170(41000);
                            if (puRam200b8d48 == (undefined1 *)0x0) {
                              pcVar21 = (char *)0x2c629ace;
                              goto code_r0x0c0a22c6;
                            }
                          }
                          cRam200b8d18 = '\x01';
                          if (pcRam200b8d40 != (code *)0x0) {
                            (*pcRam200b8d40)(uRam200b8d24._1_1_,(byte)uRam200b8d24,0);
                          }
                          if (puRam200b9194 == (undefined *)0x0) {
                            auStack_278[0] = 0xe01;
                            uStack_274 = 0x200b9190;
                            func_0x0c064cc0(0xe,&UNK_0c121265);
                            iVar8 = func_0x0c03afc4(0,auStack_278,0x200b9190);
                            if (iVar8 == 0) {
                              iRam200b9198 = 1;
                              puRam200b9194 = &UNK_0c11e171;
                            }
                            else {
                              func_0x0c06b0e8(3,0x2c62a054,iVar8);
                            }
                          }
                          else {
                            func_0x0c06b0e8(3,0x2c62a032);
                          }
                          pcVar21 = (char *)0x2c649301;
                        }
code_r0x0c0a22c6:
                        iVar8 = func_0x0c434888(pcVar21);
                      }
                      break;
                    case '4':
                      func_0x0c06b0e8(6,0x2c62a11e);
                      uVar11 = func_0x0c434888(0x2c6448ab);
                      FUN_0c09e138(0x2c6448ab,uVar11);
                      func_0x0c457808();
                      goto LAB_0c0a1986;
                    }
code_r0x0c0a2030:
                    FUN_0c09e138(pcVar21,iVar8);
                  }
                  goto LAB_0c0a1986;
                }
                iVar8 = (uVar10 & 0xffff) - 2;
                if (cVar2 != '6') {
                  if (-1 < iRam200b9170) {
                    func_0x0c2fdba4();
                    iRam200b9170 = -1;
                  }
                  switch(cVar2) {
                  case '0':
                    func_0x0c06b0e8(6,0x2c629cea,iVar8);
                    pcVar18 = pcRam200b8d30;
                    break;
                  case '1':
                    func_0x0c06b0e8(6,0x2c629d0a,iVar8,pcVar21);
                    pcVar18 = pcRam200b8d34;
                    break;
                  default:
                    uVar13 = 0x2c629e38;
                    goto LAB_0c0a1e36;
                  case '7':
                    func_0x0c06b0e8(6,0x2c629e1c,iVar8,pcVar21);
                    if (pcRam200b8d3c != (code *)0x0) {
                      (*pcRam200b8d3c)(pcVar21,iVar8);
                    }
                    iVar8 = (byte)pcVar6[5] + 4;
                    goto code_r0x0c0a2030;
                  }
                  if (pcVar18 != (code *)0x0) {
                    (*pcVar18)(pcVar21,iVar8);
                  }
                  goto LAB_0c0a1986;
                }
                cVar1 = pcVar6[2];
                if (cVar1 == '1') {
                  if (-1 < iRam200b9170) {
                    func_0x0c2fdba4();
                    iRam200b9170 = -1;
                  }
                  if (puRam200b8d48 == (undefined1 *)0x0) {
                    puRam200b8d48 = (undefined1 *)func_0x0c071170(41000);
                    lVar25 = lRam200b9180;
                    if (puRam200b8d48 == (undefined1 *)0x0) goto LAB_0c0a1e1a;
                  }
                  iVar8 = (uVar10 & 0xffff) - 3;
                  func_0x0c4349c0(aiStack_1b0,0,100);
                  func_0x0c4349f0(aiStack_1b0,pcVar6 + 3,iVar8);
                  *(undefined1 *)((int)aiStack_1b0 + iVar8) = 0;
                  iRam200b9170 = func_0x0c2fe30c(aiStack_1b0,1,0x1b6);
                  if (iRam200b9170 < 0) {
                    puVar9 = (undefined4 *)func_0x0c064120();
                    func_0x0c06b0e8(3,0x2c629d4e,aiStack_1b0,*puVar9);
                    lVar25 = lRam200b9180;
                  }
                  else {
                    lVar25 = FUN_0c09e100();
                    lRam200b9178._0_4_ = 0;
                    lRam200b9178._4_4_ = 0;
                    lRam200b9180 = lVar25;
                    func_0x0c06b0e8(6,0x2c629d20,aiStack_1b0,0,lVar25);
                    puVar5 = puRam200b8d48;
                    *puRam200b8d48 = 0x40;
                    lVar25 = lRam200b9180;
                    puVar5[1] = (char)((ulonglong)lRam200b9180 >> 0x18);
                    puVar5[2] = (char)((ulonglong)lVar25 >> 0x10);
                    puVar5[3] = (char)((ulonglong)lVar25 >> 8);
                    puVar5[4] = (char)lVar25;
                    FUN_0c09e138(puVar5,5);
                    lVar25 = lRam200b9180;
                  }
                }
                else {
                  lVar25 = lRam200b9180;
                  if (cVar1 != '2') {
                    if (cVar1 != '3') goto LAB_0c0a1986;
                    func_0x0c06b0e8(6,0x2c629d77,(uint)lRam200b9178,lRam200b9178._4_4_);
                    if ((iRam200b9170 < 0) ||
                       (lRam200b9178._4_4_ < (int)(uint)((uint)lRam200b9178 < uVar12))) {
                      lRam200b9178 = 0;
                      lVar25 = lRam200b9180;
                    }
                    else {
                      bVar23 = (uint)lRam200b9178 < uVar12;
                      lRam200b9178._0_4_ = (uint)lRam200b9178 - uVar12;
                      lRam200b9178._4_4_ = lRam200b9178._4_4_ - (uint)bVar23;
                      func_0x0c2fe1f4();
                      lVar25 = lRam200b9180;
                    }
                  }
                }
LAB_0c0a1e1a:
                puVar5 = puRam200b8d48;
                lRam200b9180._4_4_ = (int)((ulonglong)lVar25 >> 0x20);
                lRam200b9180._0_4_ = (uint)lVar25;
                lRam200b9180 = lVar25;
                if (iRam200b9170 < 0) {
                  FUN_0c09e138(0x2c629da2,0x14);
                  if (puRam200b8d48 != (undefined1 *)0x0) {
                    func_0x0c070790();
                    puRam200b8d48 = (undefined1 *)0x0;
                  }
                  uVar13 = 0x2c629db6;
                }
                else {
                  iVar8 = (int)(lRam200b9178 + uVar4 >> 0x20);
                  bVar23 = (uint)lRam200b9180 < (uint)(lRam200b9178 + uVar4);
                  if ((int)((lRam200b9180._4_4_ - iVar8) - (uint)bVar23) < 0 !=
                      (SBORROW4(lRam200b9180._4_4_,iVar8) !=
                      SBORROW4(lRam200b9180._4_4_ - iVar8,(uint)bVar23))) {
                    uVar12 = (uint)lRam200b9180 - (uint)lRam200b9178;
                  }
                  if (puRam200b8d48 == (undefined1 *)0x0) {
                    uVar13 = 0x2c629b0d;
                  }
                  else {
                    uVar22 = 0;
                    iVar8 = 0;
                    uVar10 = 5;
                    *puRam200b8d48 = 0x40;
                    puVar5[1] = (char)(uVar12 >> 0x18);
                    puVar5[2] = (char)(uVar12 >> 0x10);
                    puVar5[3] = (char)(uVar12 >> 8);
                    puVar5[4] = (char)uVar12;
                    while (lVar25 = lRam200b9180, uVar22 < uVar12) {
                      uVar16 = uVar12 - uVar22;
                      if (iRam200b918c - uVar10 <= uVar12 - uVar22) {
                        uVar16 = iRam200b918c - uVar10;
                      }
                      iVar15 = func_0x0c2ff458(iRam200b9170,puRam200b8d48 + uVar10,uVar16);
                      puVar5 = puRam200b8d48;
                      uVar16 = uVar10;
                      if (iVar15 < 1) {
                        func_0x0c06b0e8(6,0x2c629dd2);
                        lVar25 = lRam200b9180;
                        lRam200b9178 = lRam200b9180;
                        break;
                      }
                      for (; uVar14 = uVar10 + iVar15, uVar16 < uVar14; uVar16 = uVar16 + 1) {
                        iVar8 = iVar8 + (uint)(byte)puRam200b8d48[uVar16];
                      }
                      uVar22 = uVar22 + iVar15;
                      if (uVar12 <= uVar22) {
                        puRam200b8d48[uVar14] = (char)((uint)iVar8 >> 0x18);
                        puVar5[uVar14 + 1] = (char)((uint)iVar8 >> 0x10);
                        puVar5[uVar14 + 2] = (char)((uint)iVar8 >> 8);
                        puVar5[uVar14 + 3] = (char)iVar8;
                        uVar14 = uVar14 + 4;
                      }
                      FUN_0c09e138(puRam200b8d48,uVar14);
                      uVar10 = 0;
                    }
                    lRam200b9180._4_4_ = (int)((ulonglong)lVar25 >> 0x20);
                    lRam200b9180._0_4_ = (uint)lVar25;
                    lRam200b9178 = lRam200b9178 + (ulonglong)uVar22;
                    iVar15 = (int)((ulonglong)lRam200b9178 >> 0x20);
                    bVar24 = (uint)lRam200b9178 < (uint)lRam200b9180;
                    iVar8 = iVar15 - lRam200b9180._4_4_;
                    bVar23 = SBORROW4(iVar15,lRam200b9180._4_4_);
                    iVar15 = iVar15 - lRam200b9180._4_4_;
                    lRam200b9180 = lVar25;
                    if ((int)(iVar15 - (uint)bVar24) < 0 != (bVar23 != SBORROW4(iVar8,(uint)bVar24))
                       ) goto LAB_0c0a1986;
                    func_0x0c2fdba4(iRam200b9170);
                    iRam200b9170 = -1;
                    lRam200b9178._0_4_ = 0;
                    lRam200b9178._4_4_ = 0;
                    if (lRam200b9180 == 0) {
                      FUN_0c09e138(0x2c629da2,0x14);
                      func_0x0c06b0e8(6,0x2c629ded);
                    }
                    if (puRam200b8d48 != (undefined1 *)0x0) {
                      func_0x0c070790();
                      puRam200b8d48 = (undefined1 *)0x0;
                    }
                    uVar13 = 0x2c629e01;
                  }
                }
LAB_0c0a1e36:
                uVar11 = 6;
              }
              else {
                uVar10 = uVar10 & 0xffff;
                if (puRam200b8d48 != (undefined1 *)0x0) {
                  aiStack_1b0[1] = iRam200b9198 >> 0x1f;
                  iStack_1a0 = iRam200b9198;
                  aiStack_1b0[0] = iRam200b9198;
                  uStack_198 = 0;
                  aiStack_1b0[2] = 0;
                  iStack_19c = aiStack_1b0[1];
                  iVar8 = func_0x0c03dc70(uRam200b9190,0,aiStack_1b0);
                  if (iVar8 != 0) {
                    func_0x0c06b0e8(3,0x2c629b2c,iVar8);
                  }
                  uRam200b8d20 = uRam200b8d20 + uVar10;
                  func_0x0c4349f0(puRam200b8d48 + uRam200b8d1c,pcVar6,uVar10);
                  puVar5 = puRam200b8d48;
                  uVar12 = uRam200b8d20;
                  uRam200b8d1c = uVar10 + uRam200b8d1c;
                  if ((uRam200b8d20 == 0) ||
                     (uRam200b8d1c != uRam200b8d28 * (uRam200b8d1c / uRam200b8d28))) {
LAB_0c0a1bbc:
                    puVar5 = puRam200b8d48;
                    uVar12 = uRam200b8d20;
                    if (iRam200b8d14 + (uint)(0xfffffffb < uRam200b8d10) != 0 ||
                        uRam200b8d20 != uRam200b8d10 + 4) goto LAB_0c0a1986;
                    iVar15 = uRam200b8d1c - 4;
                    iVar20 = (uint)(byte)puRam200b8d48[uRam200b8d1c - 2] * 0x10000 +
                             (uint)(byte)puRam200b8d48[uRam200b8d1c - 3] * 0x100 +
                             (uint)(byte)puRam200b8d48[iVar15] +
                             (uint)(byte)puRam200b8d48[uRam200b8d1c - 1] * 0x1000000;
                    iVar8 = func_0x0c450d74(iVar15,puRam200b8d48);
                    if (iVar20 == iVar8) {
                      uRam200b8d20 = uVar12 - 4;
                      iVar8 = func_0x0c2ff0fc(iRam200b8cc0,puVar5,iVar15);
                      if (uRam200b8d1c - 4 == iVar8) {
                        uVar11 = func_0x0c434888(0x2c629c09);
                        FUN_0c09e138(0x2c629c09,uVar11);
                      }
                      else {
                        func_0x0c06b0e8(6,0x2c629c48,iVar8);
                        uVar11 = func_0x0c434888(0x2c6448ab);
                        FUN_0c09e138(0x2c6448ab,uVar11);
                        func_0x0c0a11a8();
                      }
                      func_0x0c2fdba4(iRam200b8cc0);
                      func_0x0c06b0e8(6,0x2c629c91,iVar8,uRam200b8d20,uRam200b8d10,iRam200b8d14);
                      cRam200b8d18 = '\0';
                      uRam200b8d1c = 0;
                      uRam200b8d24 = CONCAT11(uRam200b8d24._1_1_,100);
                      if (puRam200b8d48 != (undefined1 *)0x0) {
                        func_0x0c070790();
                        puRam200b8d48 = (undefined1 *)0x0;
                      }
                      goto LAB_0c0a1986;
                    }
                    uVar11 = 6;
                    uVar13 = 0x2c629c0d;
                  }
                  else {
                    iVar15 = uRam200b8d1c - 4;
                    iVar20 = (uint)(byte)puRam200b8d48[uRam200b8d1c - 2] * 0x10000 +
                             (uint)(byte)puRam200b8d48[uRam200b8d1c - 3] * 0x100 +
                             (uint)(byte)puRam200b8d48[iVar15] +
                             (uint)(byte)puRam200b8d48[uRam200b8d1c - 1] * 0x1000000;
                    iVar8 = func_0x0c450d74(iVar15,puRam200b8d48);
                    if (iVar20 == iVar8) {
                      uRam200b8d20 = uVar12 - 4;
                      iVar8 = func_0x0c2ff0fc(iRam200b8cc0,puVar5,iVar15);
                      if (uRam200b8d1c - 4 == iVar8) {
                        func_0x0c06b0e8(6,0x2c629bc6,uRam200b8d10,iRam200b8d14);
                        uVar12 = func_0x0c486a24((int)((ulonglong)uRam200b8d20 * 100),
                                                 (int)((ulonglong)uRam200b8d20 * 100 >> 0x20),
                                                 uRam200b8d10,iRam200b8d14);
                        if (((byte)uRam200b8d24 < uVar12) && (pcRam200b8d40 != (code *)0x0)) {
                          (*pcRam200b8d40)(uRam200b8d24._1_1_,uVar12 & 0xff,0);
                        }
                        uRam200b8d24 = CONCAT11(uRam200b8d24._1_1_,(char)uVar12);
                        func_0x0c06b0e8(6,0x2c629bec,uRam200b8d20,uRam200b8d1c);
                        uRam200b8d1c = 0;
                        uRam200b8d26 = 0;
                        uVar11 = func_0x0c434888(0x2c629c09);
                        FUN_0c09e138(0x2c629c09,uVar11);
                        goto LAB_0c0a1bbc;
                      }
                      func_0x0c06b0e8(3,0x2c629b87,iVar8);
                      uVar11 = func_0x0c434888(0x2c6448ab);
                      FUN_0c09e138(0x2c6448ab,uVar11);
                      func_0x0c0a11a8();
                      goto LAB_0c0a1986;
                    }
                    uVar11 = 3;
                    uVar13 = 0x2c629b56;
                  }
                  func_0x0c06b0e8(uVar11,uVar13,iVar20,iVar8);
                  uRam200b8d20 = uRam200b8d20 - uRam200b8d1c;
                  uVar11 = func_0x0c434888(0x2c62660f);
                  FUN_0c09e138(0x2c62660f,uVar11);
                  uRam200b8d1c = 0;
                  goto LAB_0c0a1986;
                }
                uVar11 = 3;
                uVar13 = 0x2c629b0d;
              }
              func_0x0c06b0e8(uVar11,uVar13);
            }
          }
        }
      } while( true );
    }
  }
LAB_0c0a199c:
  if (iRam200a0188 != -1) {
    iVar8 = func_0x0c2f017c(iRam200a0188,3);
    iVar7 = iRam200a0188;
    if (iVar8 != 0) {
      puVar9 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c62a19c,iVar7,*puVar9);
    }
    func_0x0c06b0e8(4,0x2c62a1c1,iRam200a0188);
    iRam200a0188 = -1;
  }
  lVar25 = lRam200b9180;
  lVar3 = lRam200b9178;
  if (pcVar6 != (char *)0x0) {
    func_0x0c070790(pcVar6);
    lVar25 = lRam200b9180;
    lVar3 = lRam200b9178;
  }
  lRam200b9178._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  lRam200b9178._0_4_ = (uint)lVar3;
  lRam200b9180._4_4_ = (int)((ulonglong)lVar25 >> 0x20);
  lRam200b9180._0_4_ = (uint)lVar25;
  return 0;
code_r0x0c0a198a:
  if (iVar7 != 0) {
    func_0x0c083436(iVar7);
    func_0x0c06b0e8(3,0x2c62a174);
  }
  goto LAB_0c0a199c;
}


