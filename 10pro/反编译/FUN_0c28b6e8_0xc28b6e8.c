// FUN_0c28b6e8 @ 0xc28b6e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28b6e8(void)

{
  longlong lVar1;
  code cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  code *pcVar8;
  uint *puVar9;
  uint extraout_r1;
  undefined1 uVar10;
  code *pcVar11;
  undefined1 *puVar12;
  int *piVar13;
  code *pcVar14;
  uint uVar15;
  code *pcVar16;
  code *pcVar17;
  uint uVar18;
  byte *pbVar19;
  code *pcVar20;
  short sVar21;
  short sVar22;
  uint uVar23;
  undefined4 uVar24;
  char cVar25;
  code *unaff_r6;
  code *pcVar26;
  int *unaff_r7;
  code *unaff_r8;
  int iVar27;
  code *unaff_r9;
  int *piVar28;
  undefined4 *unaff_r10;
  byte bVar29;
  uint uVar30;
  code *in_r12;
  int iVar31;
  undefined *in_lr;
  bool bVar32;
  int in_fpscr;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 in_s14;
  undefined4 extraout_s14_02;
  undefined4 extraout_s14_03;
  undefined4 extraout_s14_04;
  undefined4 extraout_s14_05;
  undefined4 extraout_s14_06;
  undefined4 extraout_s14_07;
  undefined4 extraout_s14_08;
  undefined4 extraout_s14_09;
  undefined4 extraout_s14_10;
  undefined4 extraout_s14_11;
  undefined4 extraout_s14_12;
  undefined4 extraout_s14_13;
  undefined4 extraout_s14_14;
  undefined4 extraout_s14_15;
  undefined4 extraout_s14_16;
  undefined4 extraout_s14_17;
  undefined4 extraout_s14_18;
  undefined4 extraout_s14_19;
  undefined4 extraout_s14_20;
  undefined4 extraout_s14_21;
  undefined4 extraout_s14_22;
  undefined4 extraout_s14_23;
  undefined4 extraout_s15;
  undefined4 extraout_s15_00;
  undefined4 extraout_s15_01;
  undefined4 in_s15;
  undefined4 extraout_s15_02;
  undefined4 extraout_s15_03;
  undefined4 extraout_s15_04;
  undefined4 extraout_s15_05;
  undefined4 extraout_s15_06;
  undefined4 extraout_s15_07;
  undefined4 extraout_s15_08;
  undefined4 extraout_s15_09;
  undefined4 extraout_s15_10;
  undefined4 extraout_s15_11;
  undefined4 extraout_s15_12;
  undefined4 extraout_s15_13;
  undefined4 extraout_s15_14;
  undefined4 extraout_s15_15;
  undefined4 extraout_s15_16;
  undefined4 extraout_s15_17;
  undefined4 extraout_s15_18;
  undefined4 extraout_s15_19;
  undefined4 extraout_s15_20;
  undefined4 extraout_s15_21;
  undefined4 extraout_s15_22;
  undefined4 extraout_s15_23;
  float unaff_s16;
  undefined8 uVar33;
  uint uStack_10;
  int *piStack_c;
  
code_r0x0c28b6e8:
  uVar23 = unaff_r7[0x3e] + unaff_r7[0x36];
  if (unaff_r9 == (code *)0x13) {
    if (uVar23 < 0x61) {
      uVar18 = uVar23 + 7 >> 3;
      unaff_r7[0x25] = uVar23;
      unaff_r7[0x26] = uVar18;
      *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
      if (uVar23 == 0) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      pbVar19 = (byte *)puVar5[3];
      if (pbVar19 < (byte *)puVar5[2]) {
        puVar5[3] = pbVar19 + 1;
        uVar18 = unaff_r7[0x26];
        pcVar11 = (code *)(uint)*pbVar19;
      }
      else {
        piVar13 = (int *)*puVar5;
        pcVar11 = unaff_r6;
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
        }
      }
      *(char *)(unaff_r7 + 0x27) = (char)pcVar11;
      if (uVar18 < 2) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar10;
      if (uVar18 < 3) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar10;
      if (uVar18 < 4) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar10;
      if (uVar18 < 5) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)(unaff_r7 + 0x28) = uVar10;
      if (uVar18 < 6) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar10;
      if (uVar18 < 7) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar10;
      if (uVar18 < 8) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar10;
      if (uVar18 < 9) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)(unaff_r7 + 0x29) = uVar10;
      if (uVar18 < 10) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar10;
      if (uVar18 < 0xb) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      puVar12 = (undefined1 *)puVar5[3];
      if (puVar12 < (undefined1 *)puVar5[2]) {
        puVar5[3] = puVar12 + 1;
        uVar10 = *puVar12;
        uVar18 = unaff_r7[0x26];
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          uVar10 = 0;
        }
        else {
          *piVar13 = 0x55;
          uVar18 = unaff_r7[0x26];
          uVar10 = 0;
        }
      }
      *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar10;
      if (uVar18 < 0xc) goto LAB_0c28b3b6;
      puVar5 = (undefined4 *)unaff_r7[0x16];
      pbVar19 = (byte *)puVar5[3];
      if (pbVar19 < (byte *)puVar5[2]) {
        puVar5[3] = pbVar19 + 1;
        unaff_r6 = (code *)(uint)*pbVar19;
      }
      else {
        piVar13 = (int *)*puVar5;
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x55;
        }
      }
      *(char *)((int)unaff_r7 + 0xa7) = (char)unaff_r6;
      goto LAB_0c28b3b6;
    }
    piVar13 = (int *)unaff_r7[0x23];
    if (piVar13 == (int *)0x0) goto LAB_0c28b3b6;
    if (*piVar13 != 0) goto LAB_0c28b3b6;
    *piVar13 = 0x12;
    iVar4 = unaff_r10[2];
  }
  else {
    func_0x0c4c8980(unaff_r7 + 0x61,unaff_r6,0xf1c);
    iVar4 = unaff_r7[0x17];
    unaff_r7[0x2a] = unaff_r7[10];
    unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
    uVar10 = *(undefined1 *)(iVar4 + 0xb8);
    unaff_r7[0x65] = unaff_r7[0x10];
    unaff_r7[0x2c] = (int)unaff_r6;
    unaff_r7[0x2d] = (int)unaff_r6;
    unaff_r7[0x2e] = (int)unaff_r6;
    unaff_r7[0x2f] = (int)unaff_r6;
    unaff_r7[0x2b] = (int)unaff_r6;
    unaff_r7[0x30] = (int)unaff_r6;
    *(undefined1 *)((int)unaff_r7 + 0x191) = uVar10;
    unaff_r7[0x61] = iVar4;
    unaff_r7[0x62] = (int)(unaff_r7 + 3000);
    if (uVar23 < 0x61) {
      *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
      uVar18 = uVar23 + 7 >> 3;
      unaff_r7[0x2c] = uVar23;
      unaff_r7[0x2d] = uVar18;
      if (uVar23 != 0) {
        puVar5 = (undefined4 *)unaff_r7[0x16];
        puVar12 = (undefined1 *)puVar5[3];
        if (puVar12 < (undefined1 *)puVar5[2]) {
          puVar5[3] = puVar12 + 1;
          uVar10 = *puVar12;
        }
        else {
          piVar13 = (int *)*puVar5;
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0x55;
          }
          uVar10 = 0;
        }
        *(undefined1 *)(unaff_r7 + 0x2e) = uVar10;
        if (uVar18 != 1) {
          puVar5 = (undefined4 *)unaff_r7[0x16];
          puVar12 = (undefined1 *)puVar5[3];
          if (puVar12 < (undefined1 *)puVar5[2]) {
            puVar5[3] = puVar12 + 1;
            uVar10 = *puVar12;
          }
          else {
            piVar13 = (int *)*puVar5;
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x55;
            }
            uVar10 = 0;
          }
          *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar10;
          if (uVar18 != 2) {
            puVar5 = (undefined4 *)unaff_r7[0x16];
            puVar12 = (undefined1 *)puVar5[3];
            if (puVar12 < (undefined1 *)puVar5[2]) {
              puVar5[3] = puVar12 + 1;
              uVar10 = *puVar12;
            }
            else {
              piVar13 = (int *)*puVar5;
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x55;
              }
              uVar10 = 0;
            }
            *(undefined1 *)((int)unaff_r7 + 0xba) = uVar10;
            if (uVar18 != 3) {
              puVar5 = (undefined4 *)unaff_r7[0x16];
              puVar12 = (undefined1 *)puVar5[3];
              if (puVar12 < (undefined1 *)puVar5[2]) {
                puVar5[3] = puVar12 + 1;
                uVar10 = *puVar12;
              }
              else {
                piVar13 = (int *)*puVar5;
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0x55;
                }
                uVar10 = 0;
              }
              *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar10;
              if (uVar18 != 4) {
                puVar5 = (undefined4 *)unaff_r7[0x16];
                puVar12 = (undefined1 *)puVar5[3];
                if (puVar12 < (undefined1 *)puVar5[2]) {
                  puVar5[3] = puVar12 + 1;
                  uVar10 = *puVar12;
                }
                else {
                  piVar13 = (int *)*puVar5;
                  if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                    *piVar13 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)(unaff_r7 + 0x2f) = uVar10;
                if (uVar18 != 5) {
                  puVar5 = (undefined4 *)unaff_r7[0x16];
                  puVar12 = (undefined1 *)puVar5[3];
                  if (puVar12 < (undefined1 *)puVar5[2]) {
                    puVar5[3] = puVar12 + 1;
                    uVar10 = *puVar12;
                  }
                  else {
                    piVar13 = (int *)*puVar5;
                    if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                      *piVar13 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar10;
                  if (uVar18 != 6) {
                    puVar5 = (undefined4 *)unaff_r7[0x16];
                    puVar12 = (undefined1 *)puVar5[3];
                    if (puVar12 < (undefined1 *)puVar5[2]) {
                      puVar5[3] = puVar12 + 1;
                      uVar10 = *puVar12;
                    }
                    else {
                      piVar13 = (int *)*puVar5;
                      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                        *piVar13 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar10;
                    if (uVar18 != 7) {
                      puVar5 = (undefined4 *)unaff_r7[0x16];
                      puVar12 = (undefined1 *)puVar5[3];
                      if (puVar12 < (undefined1 *)puVar5[2]) {
                        puVar5[3] = puVar12 + 1;
                        uVar10 = *puVar12;
                      }
                      else {
                        piVar13 = (int *)*puVar5;
                        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                          *piVar13 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar10;
                      if (uVar18 != 8) {
                        puVar5 = (undefined4 *)unaff_r7[0x16];
                        puVar12 = (undefined1 *)puVar5[3];
                        if (puVar12 < (undefined1 *)puVar5[2]) {
                          puVar5[3] = puVar12 + 1;
                          uVar10 = *puVar12;
                        }
                        else {
                          piVar13 = (int *)*puVar5;
                          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                            *piVar13 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)(unaff_r7 + 0x30) = uVar10;
                        if (uVar18 != 9) {
                          puVar5 = (undefined4 *)unaff_r7[0x16];
                          puVar12 = (undefined1 *)puVar5[3];
                          if (puVar12 < (undefined1 *)puVar5[2]) {
                            puVar5[3] = puVar12 + 1;
                            uVar10 = *puVar12;
                          }
                          else {
                            piVar13 = (int *)*puVar5;
                            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                              *piVar13 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar10;
                          if (uVar18 != 10) {
                            puVar5 = (undefined4 *)unaff_r7[0x16];
                            puVar12 = (undefined1 *)puVar5[3];
                            if (puVar12 < (undefined1 *)puVar5[2]) {
                              puVar5[3] = puVar12 + 1;
                              uVar10 = *puVar12;
                            }
                            else {
                              piVar13 = (int *)*puVar5;
                              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                *piVar13 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar10;
                            if (uVar18 == 0xc) {
                              puVar5 = (undefined4 *)unaff_r7[0x16];
                              pbVar19 = (byte *)puVar5[3];
                              if (pbVar19 < (byte *)puVar5[2]) {
                                puVar5[3] = pbVar19 + 1;
                                unaff_r6 = (code *)(uint)*pbVar19;
                              }
                              else {
                                piVar13 = (int *)*puVar5;
                                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                                  *piVar13 = 0x55;
                                }
                              }
                              *(char *)((int)unaff_r7 + 0xc3) = (char)unaff_r6;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar4 + 4) == 0) {
      *(undefined4 *)(iVar4 + 4) = 0x12;
    }
    in_lr = (undefined *)0xc28b91b;
    FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
    iVar4 = unaff_r10[2];
    in_s14 = extraout_s14_02;
    in_s15 = extraout_s15_02;
  }
LAB_0c28b3ba:
  unaff_r10[3] = iVar4;
  pcVar11 = *(code **)(unaff_r7[0x16] + 8);
  pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar11 <= pcVar17) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
  unaff_r9 = (code *)(uint)(byte)*pcVar17;
  iVar4 = unaff_r7[0x17];
  if ((unaff_r9 == (code *)0xb) || (unaff_r9 == (code *)0xe)) {
    cVar25 = *(char *)(iVar4 + 8);
    if (*(char *)(iVar4 + 9) == '\0') {
      if (cVar25 != '\0') {
        if (unaff_r7[0x11] == 0) {
          if (unaff_r9 != (code *)0xb) goto LAB_0c28b444;
          goto LAB_0c28b278;
        }
        if (unaff_r7[0x12] < 1) goto LAB_0c28b284;
        if (unaff_r9 + -10 < (code *)0x3) goto LAB_0c28bcec;
        unaff_r9 = (code *)0xe;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
    }
    else if (cVar25 == '\0') {
      unaff_r9 = (code *)0x0;
    }
    else {
      if (unaff_r7[0x11] == 0) {
LAB_0c28d244:
        iVar4 = unaff_r7[0x16];
        unaff_r10[3] = unaff_r10[2];
        unaff_r7[0x11] = 0;
        pcVar11 = *(code **)(iVar4 + 8);
        pcVar17 = *(code **)(iVar4 + 0xc);
        goto LAB_0c28b258;
      }
      if (unaff_r7[0x12] < 1) {
        unaff_r9 = (code *)unaff_r7[0xd];
        if (unaff_r9 != (code *)0x0) {
          unaff_r9 = (code *)0x0;
          unaff_r7[0xd] = 0;
        }
      }
      else {
        unaff_r9 = (code *)0x0;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
      }
    }
  }
  else {
    cVar25 = *(char *)(iVar4 + 8);
    if (cVar25 != '\0') {
      if (unaff_r7[0x11] == 0) {
        if (((unaff_r9 == (code *)0x1) || (unaff_r9 == (code *)0x3)) || (unaff_r9 == (code *)0xd)) {
          unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
          unaff_r7[0xd] = unaff_r7[0x11];
        }
        else {
          if (unaff_r9 == (code *)0xa) {
            if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
            goto LAB_0c28c762;
          }
          if (unaff_r9 == (code *)0xc) {
            if (0 < unaff_r7[0x12]) goto LAB_0c28b284;
          }
          else if (unaff_r9 < (code *)0x20) goto LAB_0c28d244;
        }
      }
      else if (unaff_r7[0x12] < 1) {
        if ((unaff_r7[0xd] != 0) && (unaff_r9 < (code *)0x20)) goto LAB_0c28b288;
      }
      else {
        if (unaff_r9 + -10 < (code *)0x3) goto LAB_0c28b284;
        iVar4 = unaff_r7[0x12];
        if (unaff_r9 < (code *)0x20) {
          iVar4 = 0;
        }
        unaff_r7[0x12] = iVar4;
        iVar4 = unaff_r7[0xd];
        if (unaff_r9 < (code *)0x20) {
          iVar4 = 0;
        }
        unaff_r7[0xd] = iVar4;
      }
    }
  }
LAB_0c28b294:
  piVar13 = *(int **)(unaff_r7[0x17] + 4);
  if (piVar13 != (int *)0x0) goto LAB_0c28b300;
  iVar4 = unaff_r7[0x15];
  unaff_r7[0x15] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
LAB_0c28ce62:
    pcVar14 = (code *)0x12;
    goto LAB_0c28b4b2;
  }
  pcVar14 = (code *)0x0;
  switch(unaff_r9) {
  case (code *)0x0:
  case (code *)0x2:
  case (code *)0x11:
    goto LAB_0c28b3b6;
  case (code *)0x1:
  case (code *)0x12:
    if ((cVar25 != '\0') || ((char)unaff_r7[0x24] == '\0')) goto code_r0x0c28b3a2;
    goto LAB_0c28b3b6;
  case (code *)0x3:
  case (code *)0x17:
    if ((cVar25 == '\0') && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3b6;
code_r0x0c28b3a2:
    in_lr = &UNK_0c28b3ab;
    FUN_0c28a44c(unaff_r7[0x17]);
    in_s14 = extraout_s14;
    in_s15 = extraout_s15;
    if (*(char *)(unaff_r7[0x13] + 0x224) == '\0') goto LAB_0c28b3b6;
    break;
  case (code *)0x4:
    piVar13 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar13)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if (piVar13 == (int *)unaff_r10[3]) {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x82;
        }
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar13;
        if ((char)piVar13[1] == '\x01') {
          iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar13[1] == '\x02') {
          iVar4 = iVar4 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
    }
    cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar25 == '\0') {
      iVar4 = unaff_r10[3];
      if (iVar4 == unaff_r10[2]) {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0xa1;
        }
        iVar7 = 0;
      }
      else {
        unaff_r10[3] = iVar4 + -8;
        if (*(char *)(iVar4 + -4) == '\x01') {
          iVar7 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar7 = *(int *)(iVar4 + -8);
          if (*(char *)(iVar4 + -4) == '\x02') {
            iVar7 = iVar7 << 0x10;
          }
        }
      }
      iVar4 = unaff_r7[0xfb6];
      unaff_r7[0xfb6] = iVar7 + iVar4;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
      in_lr = &UNK_0c28bef1;
      FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar7 + iVar4,unaff_r7 + 0xfb5);
      iVar4 = unaff_r10[2];
      in_s14 = extraout_s14_09;
      in_s15 = extraout_s15_09;
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0x5:
    iVar4 = unaff_r10[2];
    iVar7 = unaff_r10[3] - iVar4;
    uVar23 = iVar7 >> 3;
    if (unaff_r10[3] == iVar4) goto LAB_0c28b3ba;
    iVar27 = unaff_r7[0xfb5];
    unaff_r8 = (code *)unaff_r7[0xfb6];
    uVar18 = 0;
    unaff_r6 = (code *)0x82;
    while( true ) {
      uVar15 = iVar7 >> 3;
      if (uVar18 < uVar15) {
        cVar25 = *(char *)(iVar4 + uVar18 * 8 + 4);
        iVar7 = *(int *)(iVar4 + uVar18 * 8);
        if (cVar25 == '\x01') {
          iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar7 = iVar7 << 0x10;
        }
      }
      else {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
          iVar7 = 0;
        }
        else {
          *piVar13 = 0x82;
          iVar4 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar4 >> 3;
          iVar7 = 0;
        }
      }
      iVar27 = iVar27 + iVar7;
      uVar30 = uVar18 + 1;
      unaff_r7[0xfb5] = iVar27;
      if (uVar30 < uVar15) {
        iVar7 = *(int *)(iVar4 + uVar30 * 8);
        cVar25 = *(char *)(iVar4 + uVar30 * 8 + 4);
        if (cVar25 == '\x01') {
          iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar7 = iVar7 << 0x10;
        }
      }
      else {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x82;
        }
        iVar7 = 0;
      }
      unaff_r8 = unaff_r8 + iVar7;
      uVar18 = uVar18 + 2;
      unaff_r7[0xfb6] = (int)unaff_r8;
      in_lr = &UNK_0c28be23;
      FUN_0c289c1c(unaff_r7 + 0x428,iVar27,unaff_r8);
      in_s14 = extraout_s14_08;
      in_s15 = extraout_s15_08;
      if (uVar23 <= uVar18) break;
      iVar4 = unaff_r10[2];
      iVar7 = unaff_r10[3] - iVar4;
    }
LAB_0c28b3b6:
    iVar4 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0x6:
  case (code *)0x7:
    iVar4 = unaff_r10[2];
    bVar32 = unaff_r9 == (code *)0x6;
    uVar23 = unaff_r10[3] - iVar4 >> 3;
    if (unaff_r10[3] != iVar4) {
      uVar18 = 0;
      unaff_r8 = (code *)unaff_r7[0xfb5];
      unaff_r6 = (code *)unaff_r7[0xfb6];
      if (uVar23 == 0) goto code_r0x0c28bcb0;
code_r0x0c28bc6a:
      cVar25 = *(char *)(iVar4 + uVar18 * 8 + 4);
      iVar4 = *(int *)(iVar4 + uVar18 * 8);
      if (cVar25 == '\x01') {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar4 = iVar4 << 0x10;
      }
      if (!bVar32) goto code_r0x0c28bcc2;
      while( true ) {
        unaff_r8 = unaff_r8 + iVar4;
        uVar18 = uVar18 + 1;
        unaff_r7[0xfb5] = (int)unaff_r8;
        in_lr = &UNK_0c28bc9d;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
        in_s14 = extraout_s14_05;
        in_s15 = extraout_s15_05;
        if (uVar23 <= uVar18) break;
        bVar32 = false;
        while( true ) {
          iVar4 = unaff_r10[2];
          if (uVar18 < (uint)(unaff_r10[3] - iVar4 >> 3)) goto code_r0x0c28bc6a;
code_r0x0c28bcb0:
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0x82;
          }
          iVar4 = 0;
          if (bVar32) break;
code_r0x0c28bcc2:
          unaff_r6 = unaff_r6 + iVar4;
          uVar18 = uVar18 + 1;
          unaff_r7[0xfb6] = (int)unaff_r6;
          in_lr = &UNK_0c28bcdb;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
          in_s14 = extraout_s14_06;
          in_s15 = extraout_s15_06;
          if (uVar23 <= uVar18) goto code_r0x0c28cb4a;
          bVar32 = true;
        }
      }
code_r0x0c28cb4a:
      iVar4 = unaff_r10[2];
    }
    iVar7 = unaff_r7[0x16];
    unaff_r10[3] = iVar4;
    pcVar11 = *(code **)(iVar7 + 8);
    pcVar17 = *(code **)(iVar7 + 0xc);
    goto LAB_0c28b258;
  case (code *)0x8:
  case (code *)0x18:
    iVar4 = unaff_r10[2];
    uVar18 = unaff_r10[3] - iVar4;
    uVar23 = (int)uVar18 >> 3;
    if (0x28 < uVar18) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      pcVar11 = (code *)unaff_r7[0xfb6];
      uVar15 = 5;
      unaff_r8 = unaff_r6;
      do {
        uVar18 = (int)uVar18 >> 3;
        if (uVar15 - 5 < uVar18) {
          iVar7 = uVar15 * 8 + -0x28;
          cVar25 = *(char *)(iVar4 + iVar7 + 4);
          iVar7 = *(int *)(iVar4 + iVar7);
          if (cVar25 == '\x01') {
            iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
          }
          else if (cVar25 == '\x02') {
            iVar7 = iVar7 << 0x10;
          }
          unaff_r6 = unaff_r6 + iVar7;
          if (uVar15 - 4 < uVar18) goto code_r0x0c28ba3c;
code_r0x0c28bb72:
          piVar13 = (int *)unaff_r10[1];
          if (piVar13 != (int *)0x0) {
            if (*piVar13 != 0) goto code_r0x0c28ce4e;
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar18 = unaff_r10[3] - iVar4 >> 3;
            unaff_r7[0xf] = (int)pcVar11;
            pcVar17 = unaff_r6;
            if (uVar15 - 3 < uVar18) goto code_r0x0c28ba5e;
            goto code_r0x0c28bb9c;
          }
code_r0x0c28c89c:
          if (uVar15 - 3 < uVar18) goto code_r0x0c28ce56;
code_r0x0c28c8a4:
          unaff_r7[0xf] = (int)pcVar11;
code_r0x0c28c8a6:
          pcVar17 = unaff_r6;
          if (uVar18 <= uVar15 - 2) goto code_r0x0c28c8b0;
code_r0x0c28ba88:
          iVar7 = uVar15 * 8 + -0x10;
          cVar25 = *(char *)(iVar4 + iVar7 + 4);
          iVar7 = *(int *)(iVar4 + iVar7);
          if (cVar25 == '\x01') {
            pcVar11 = pcVar11 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
          }
          else if (cVar25 == '\x02') {
            pcVar11 = pcVar11 + iVar7 * 0x10000;
          }
          else {
            pcVar11 = pcVar11 + iVar7;
          }
          if (uVar18 <= uVar15 - 1) goto code_r0x0c28bbea;
code_r0x0c28bab4:
          iVar7 = uVar15 * 8 + -8;
          unaff_r8 = (code *)(uint)*(byte *)(iVar4 + iVar7 + 4);
          iVar7 = *(int *)(iVar4 + iVar7);
          if (unaff_r8 == (code *)0x1) {
            unaff_r8 = (code *)(iVar7 + 0x2000);
            unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar7 >> 0x1f)) >> 0xe);
          }
          else if (unaff_r8 == (code *)0x2) {
            unaff_r6 = unaff_r6 + iVar7 * 0x10000;
          }
          else {
            unaff_r6 = unaff_r6 + iVar7;
          }
          in_r12 = pcVar11;
          if (uVar15 < uVar18) {
code_r0x0c28badc:
            cVar25 = *(char *)(iVar4 + uVar15 * 8 + 4);
            iVar4 = *(int *)(iVar4 + uVar15 * 8);
            if (cVar25 == '\x01') {
              pcVar11 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
            }
            else if (cVar25 == '\x02') {
              pcVar11 = in_r12 + iVar4 * 0x10000;
            }
            else {
              pcVar11 = in_r12 + iVar4;
            }
          }
          else {
code_r0x0c28bc16:
            piVar13 = (int *)unaff_r10[1];
            in_r12 = pcVar11;
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x82;
            }
          }
        }
        else {
          piVar13 = (int *)unaff_r10[1];
          if (piVar13 == (int *)0x0) {
            if (uVar18 <= uVar15 - 4) goto code_r0x0c28c89c;
code_r0x0c28ba3c:
            iVar7 = uVar15 * 8 + -0x20;
            cVar25 = *(char *)(iVar4 + iVar7 + 4);
            iVar7 = *(int *)(iVar4 + iVar7);
            if (cVar25 == '\x01') {
              iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
            }
            else if (cVar25 == '\x02') {
              iVar7 = iVar7 << 0x10;
            }
            pcVar11 = pcVar11 + iVar7;
            unaff_r7[0xf] = (int)pcVar11;
            pcVar17 = unaff_r6;
            if (uVar15 - 3 < uVar18) goto code_r0x0c28ba5e;
code_r0x0c28bb9c:
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto code_r0x0c28c8a6;
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar18 = unaff_r10[3] - iVar4 >> 3;
            pcVar17 = unaff_r6;
            if (uVar15 - 2 < uVar18) goto code_r0x0c28ba88;
          }
          else {
            if (*piVar13 == 0) {
              *piVar13 = 0x82;
              iVar4 = unaff_r10[2];
              uVar18 = unaff_r10[3] - iVar4 >> 3;
              if (uVar18 <= uVar15 - 4) goto code_r0x0c28bb72;
              goto code_r0x0c28ba3c;
            }
            if (uVar15 - 4 < uVar18) goto code_r0x0c28ba3c;
code_r0x0c28ce4e:
            if (uVar18 <= uVar15 - 3) goto code_r0x0c28c8a4;
code_r0x0c28ce56:
            unaff_r7[0xf] = (int)pcVar11;
            pcVar17 = unaff_r6;
code_r0x0c28ba5e:
            iVar7 = uVar15 * 8 + -0x18;
            cVar25 = *(char *)(iVar4 + iVar7 + 4);
            iVar7 = *(int *)(iVar4 + iVar7);
            if (cVar25 == '\x01') {
              unaff_r6 = pcVar17 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
            }
            else if (cVar25 == '\x02') {
              unaff_r6 = pcVar17 + iVar7 * 0x10000;
            }
            else {
              unaff_r6 = pcVar17 + iVar7;
            }
            if (uVar15 - 2 < uVar18) goto code_r0x0c28ba88;
          }
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar18 = unaff_r10[3] - iVar4 >> 3;
            if (uVar15 - 1 < uVar18) goto code_r0x0c28bab4;
code_r0x0c28bbea:
            unaff_r8 = (code *)unaff_r10[1];
            if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto code_r0x0c28c8ba;
            *(int *)unaff_r8 = 0x82;
            iVar4 = unaff_r10[2];
            in_r12 = pcVar11;
            if (uVar15 < (uint)(unaff_r10[3] - iVar4 >> 3)) goto code_r0x0c28badc;
            goto code_r0x0c28bc16;
          }
code_r0x0c28c8b0:
          if (uVar15 - 1 < uVar18) goto code_r0x0c28bab4;
code_r0x0c28c8ba:
          in_r12 = pcVar11;
          if (uVar15 < uVar18) goto code_r0x0c28badc;
        }
        in_lr = &UNK_0c28bb0b;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar17,unaff_r7[0xf]);
        unaff_r7[0xfb5] = (int)unaff_r6;
        unaff_r7[0xfb6] = (int)pcVar11;
        if (uVar23 < uVar15 + 7) goto code_r0x0c28cee6;
        iVar4 = unaff_r10[2];
        uVar18 = unaff_r10[3] - iVar4;
        uVar15 = uVar15 + 6;
      } while( true );
    }
    uVar15 = 0;
    goto code_r0x0c28ceec;
  case (code *)0x9:
    if (cVar25 == '\0') goto LAB_0c28b3b6;
    if ((char)unaff_r7[0xf8c] != '\0') {
      *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
      in_lr = &UNK_0c28d811;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
      in_s14 = extraout_s14_21;
      in_s15 = extraout_s15_21;
      if ((char)unaff_r7[4000] != '\0') {
        in_lr = &UNK_0c28da1f;
        FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        in_s14 = extraout_s14_22;
        in_s15 = extraout_s15_22;
      }
      *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
      *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
      *(undefined1 *)(unaff_r7 + 4000) = 0;
    }
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    iVar4 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0xa:
  case (code *)0x1d:
    if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
    uVar23 = unaff_r7[0xe] + 1;
    if (uVar23 < 0x11) {
      unaff_r7[0x16] = unaff_r7[9] + uVar23 * 0x10;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      unaff_r7[0x16] = unaff_r7[9];
    }
    iVar4 = unaff_r10[3];
    if (iVar4 == unaff_r10[2]) {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
        *piVar13 = 0xa1;
        cVar25 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    else if (*(char *)(iVar4 + -4) == '\x02') {
      unaff_r10[3] = iVar4 + -8;
      pcVar14 = *(code **)(iVar4 + -8);
      cVar25 = *(char *)(unaff_r7[0x17] + 8);
    }
    else {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
        *piVar13 = 0xa0;
        cVar25 = *(char *)(unaff_r7[0x17] + 8);
      }
    }
    if ((cVar25 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
      in_lr = &UNK_0c28b96f;
      puVar5 = (undefined4 *)FUN_0c27e0e8(pcVar14);
      in_s14 = extraout_s14_03;
      in_s15 = extraout_s15_03;
      if (puVar5 == (undefined4 *)0x0) {
        pcVar14 = (code *)0xffffffff;
      }
      else {
        pcVar14 = (code *)*puVar5;
      }
    }
    puVar5 = (undefined4 *)unaff_r7[0x16];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    iVar4 = unaff_r7[0x13];
    if (unaff_r9 == (code *)0x1d) {
      pcVar14 = pcVar14 + *(int *)(iVar4 + 0x238);
      if (*(code **)(iVar4 + 0x230) <= pcVar14) goto code_r0x0c28c77a;
      iVar7 = unaff_r7[0x13];
      iVar4 = unaff_r7[0x16];
      pcVar17 = *(code **)(*(int *)(iVar7 + 0x240) + (int)pcVar14 * 4);
      *(code **)(iVar4 + 0xc) = pcVar17;
      *(code **)(iVar4 + 4) = pcVar17;
      pcVar11 = *(code **)(*(int *)(iVar7 + 0x240) + (int)pcVar14 * 4 + 4);
      *(code **)(iVar4 + 8) = pcVar11;
    }
    else {
      pcVar14 = pcVar14 + *(int *)(iVar4 + 0x234);
      if (*(code **)(iVar4 + 0x22c) <= pcVar14) {
code_r0x0c28c77a:
        pcVar14 = (code *)0x12;
        break;
      }
      iVar4 = unaff_r7[0x13];
      pcVar17 = *(code **)(*(int *)(iVar4 + 0x23c) + (int)pcVar14 * 4);
      *(code **)(unaff_r7[0x16] + 4) = pcVar17;
      if (*(char *)(iVar4 + 0x30) == '\0') {
        pcVar11 = *(code **)(*(int *)(iVar4 + 0x23c) + (int)pcVar14 * 4 + 4);
      }
      else if (*(int *)(iVar4 + 0x260) == 0) {
        if (-1 < *(int *)(iVar4 + 0x25c)) {
          pcVar17 = pcVar17 + *(int *)(iVar4 + 0x25c);
        }
        *(code **)(unaff_r7[0x16] + 4) = pcVar17;
        pcVar11 = *(code **)(*(int *)(iVar4 + 0x23c) + (int)pcVar14 * 4 + 4);
      }
      else if (pcVar17 == (code *)0x0) {
        pcVar11 = (code *)0x0;
      }
      else {
        pcVar11 = pcVar17 + *(int *)(*(int *)(iVar4 + 0x260) + (int)pcVar14 * 4);
      }
      iVar4 = unaff_r7[0x16];
      *(code **)(iVar4 + 8) = pcVar11;
      *(code **)(iVar4 + 0xc) = pcVar17;
    }
    unaff_r7[0xe] = uVar23;
    goto LAB_0c28b258;
  case (code *)0xb:
    if (unaff_r7[0xe] < 1) goto LAB_0c28ce62;
    iVar4 = unaff_r7[0xe] + -1;
    unaff_r7[0xe] = iVar4;
    if (iVar4 < 0x11) {
      iVar4 = unaff_r7[9] + iVar4 * 0x10;
      unaff_r7[0x16] = iVar4;
    }
    else {
      *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
      iVar4 = unaff_r7[9];
      unaff_r7[0x16] = iVar4;
    }
    pcVar11 = *(code **)(iVar4 + 8);
    pcVar17 = *(code **)(iVar4 + 0xc);
    goto LAB_0c28b258;
  case (code *)0xc:
    pcVar26 = (code *)unaff_r7[0x16];
    pcVar8 = *(code **)(pcVar26 + 0xc);
    if (pcVar8 < pcVar11) {
      pcVar17 = pcVar8 + 1;
      *(code **)(pcVar26 + 0xc) = pcVar17;
      pcVar11 = (code *)(uint)(byte)*pcVar8;
      if (pcVar11 == (code *)0x23) {
        in_lr = &UNK_0c28d7eb;
        FUN_0c28a20c();
        iVar4 = unaff_r10[2];
        in_s14 = extraout_s14_20;
        in_s15 = extraout_s15_20;
        goto LAB_0c28b3ba;
      }
      if ((code *)0x23 < pcVar11) {
        if ((pcVar11 == (code *)0x24) || (pcVar11 == (code *)0x25)) {
code_r0x0c28d29e:
          in_lr = &UNK_0c28d2b7;
          FUN_0c28a20c();
          pcVar11 = *(code **)(unaff_r7[0x16] + 8);
          pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
          in_s14 = extraout_s14_19;
          in_s15 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        goto LAB_0c28b3b6;
      }
      pcVar8 = (code *)((uint)(pcVar11 + -8) & 0xff);
      if (pcVar8 < (code *)0x1b) {
        pcVar26 = (code *)0x1820821;
        if ((1 << (int)pcVar8 & 0x1820821U) != 0) goto LAB_0c28b3b6;
        if (pcVar8 == (code *)0x1a) goto code_r0x0c28d29e;
      }
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      pcVar20 = pcVar17;
      if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
        if (0 < unaff_r7[0x12]) {
          if (pcVar11 != (code *)0x11) goto code_r0x0c28d0e4;
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            in_lr = &UNK_0c28de71;
            FUN_0c286e5c();
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
            pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
            in_s14 = extraout_s14_23;
            in_s15 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar16 = pcVar11 + -1;
        pcVar8 = (code *)&UNK_0c28de98;
        switch(pcVar16) {
        case (code *)0x0:
        case (code *)0x1:
          goto FUN_0c34e142;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
          goto FUN_0c34e380;
        case (code *)0x4:
          goto FUN_0c34e364;
        case (code *)0x5:
          if (pcVar26 == pcVar17) {
            uRam20107174 = 0x98;
          }
          return pcVar26;
        case (code *)0x6:
          FUN_0c130d20(3,0x2cb6e3f4,0x2cd0b248);
          return (code *)0xfffffff4;
        case (code *)0x7:
        case (code *)0xc:
        case (code *)0x12:
        case (code *)0x18:
        case (code *)0x1e:
        case (code *)0x1f:
          goto FUN_0c34b3b6;
        case (code *)0x8:
          goto FUN_0c34e0dc;
        case (code *)0x9:
          goto FUN_0c34e0ca;
        case (code *)0xa:
          goto FUN_0c34e4c8;
        case (code *)0xb:
          goto FUN_0c34e08e;
        case (code *)0xd:
          goto FUN_0c34e6ac;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return pcVar26;
        case (code *)0x10:
          (*pcVar17)();
          pcVar11 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 != (code *)0x0) {
            pcVar11 = (code *)(*pcRam20107120)(3);
            return pcVar11;
          }
          sVar21 = 3;
          do {
            *(undefined1 *)((int)unaff_r7 + 7) = 0;
            bVar29 = *(byte *)((int)unaff_r7 + 7);
            while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
              bVar29 = *(byte *)((int)unaff_r7 + 7);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
          return pcVar11;
        case (code *)0x11:
          goto FUN_0c34ea70;
        case (code *)0x13:
          goto FUN_0c34ea4a;
        case (code *)0x14:
          goto FUN_0c34eb68;
        case (code *)0x15:
          goto FUN_0c34e0f4;
        case (code *)0x16:
          goto FUN_0c34e578;
        case (code *)0x17:
          goto FUN_0c34e54e;
        case (code *)0x19:
          goto FUN_0c34e540;
        case (code *)0x1a:
          goto FUN_0c34e524;
        case (code *)0x1b:
          goto FUN_0c34e5fc;
        case (code *)0x1c:
          goto FUN_0c34e5ca;
        case (code *)0x1d:
          goto breakdancing;
        case (code *)0x20:
          coprocessor_movefromRt(8,5,4,in_cr13,in_cr5);
          if (pcVar17 != (code *)0x0) {
            FUN_0c34dae0(pcVar11,&UNK_0c28de98,pcVar11 + -0x61);
          }
          pcVar11 = (code *)FUN_0c34d4c8(pcVar11);
          return pcVar11;
        }
        goto LAB_0c28b3b6;
      }
      pcVar11 = pcVar11 + -1;
      pcVar16 = (code *)&UNK_0c28df2c;
      switch(pcVar11) {
      case (code *)0x0:
      case (code *)0x1:
      case (code *)0x5:
      case (code *)0x6:
      case (code *)0x7:
      case (code *)0xc:
      case (code *)0x12:
      case (code *)0x18:
FUN_0c34b3b6:
        if (in_fpscr < 0) {
          unaff_s16 = 400.0;
          iVar4 = 5;
        }
        else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
          unaff_s16 = 800.0;
          iVar4 = 6;
        }
        else {
          if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
            bVar29 = 5;
            goto code_r0x0c34b2da;
          }
          unaff_s16 = 1600.0;
          iVar4 = 7;
        }
        bVar29 = *(byte *)(iVar4 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
        iVar4 = (int)unaff_r7 + 7;
        bRam000001e4 = bVar29 | bRam000001e4 & 0xf0;
        *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
        FUN_0c349adc(0,0x21,iVar4,1);
        iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
        *(int *)pcVar11 = iRam00000050;
        *(undefined1 *)((int)unaff_r7 + 7) = 4;
        FUN_0c349adc(0,2,iVar4,1);
        FUN_0c135d0c(10);
        cVar25 = -1;
        do {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
            return (code *)0x0;
          }
          FUN_0c349b78(0,2,iVar4,1);
          cVar25 = cVar25 + -1;
        } while (cVar25 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        return (code *)0x0;
      case (code *)0x2:
        goto FUN_0c34e11a;
      case (code *)0x3:
FUN_0c34e380:
        pcVar11 = (code *)FUN_0c350400(0x201070f8,0);
        return pcVar11;
      case (code *)0x4:
FUN_0c34e364:
        return pcVar26;
      case (code *)0x8:
FUN_0c34e0dc:
        pcVar26 = (code *)&UNK_0c34e370;
        break;
      case (code *)0x9:
        break;
      case (code *)0xa:
FUN_0c34e4c8:
        if (*(code **)pcVar17 != (code *)0x0) {
          (**(code **)pcVar17)();
        }
        uRam20107162 = 0;
        *unaff_r6 = (code)0x1;
        uRam20107161 = 0;
        uRam20107160 = 0;
        pcVar11 = (code *)FUN_0c35047c();
        *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
        return pcVar11;
      case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        UNK_0c28df38 = SUB41(pcVar26,0);
FUN_0c34e08e:
        *(ulonglong *)(pcVar11 + 0x28) = CONCAT44(in_s15,in_s14);
        *(ulonglong *)(pcVar11 + 0x60) = CONCAT44(in_s15,in_s14);
        *(ulonglong *)(pcVar11 + 0x98) = CONCAT44(in_s15,in_s14);
        *(ulonglong *)(pcVar11 + 0xd0) = CONCAT44(in_s15,in_s14);
        *(int *)(pcVar11 + 0x140) = 0;
        *(int *)(pcVar11 + 0xc) = 0x2cd0b258;
        *(int *)(pcVar11 + 0x44) = 0x2cd0b258;
        *(int *)(pcVar11 + 0x7c) = 0x2cd0b258;
        *(int *)(pcVar11 + 0xb4) = 0x2cd0b258;
        pcVar11[0x34] = (code)0x0;
        pcVar11[0x6c] = SUB41(pcVar26,0);
        *(int *)(pcVar11 + 0x30) = 10000;
        *(int *)(pcVar11 + 0x68) = 10000;
        *(int *)(pcVar11 + 0xa0) = 10000;
        *(int *)(pcVar11 + 0xd8) = 10000;
        break;
      case (code *)0xd:
FUN_0c34e6ac:
        pcVar26 = pcVar8;
FUN_0c34e696:
        *(char *)(unaff_r7 + 2) = (char)pcVar26;
        pcVar17 = *(code **)pcVar17;
        *(char *)((int)unaff_r7 + 9) = (char)in_lr;
        *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
        *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
        *(char *)((int)unaff_r7 + 0xd) = (char)pcVar16;
        (*pcVar17)(unaff_r7 + 2,7);
        if (pcRam20107120 == (code *)0x0) {
          sVar21 = 4;
          do {
            *(undefined1 *)((int)unaff_r7 + 6) = 0;
            bVar29 = *(byte *)((int)unaff_r7 + 6);
            while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
              bVar29 = *(byte *)((int)unaff_r7 + 6);
            }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
        }
        else {
          (*pcRam20107120)(4);
        }
        pcVar11 = (code *)(*pcRam00000000)(1);
        if (pcRam20107120 != (code *)0x0) {
          pcVar11 = (code *)(*pcRam20107120)(3);
          return pcVar11;
        }
        sVar21 = 3;
        do {
          *(undefined1 *)((int)unaff_r7 + 7) = 0;
          bVar29 = *(byte *)((int)unaff_r7 + 7);
          while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
            bVar29 = *(byte *)((int)unaff_r7 + 7);
          }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          sVar21 = sVar21 + -1;
        } while (sVar21 != 0);
        return pcVar11;
      case (code *)0xe:
        goto FUN_0c34e696;
      case (code *)0xf:
      case (code *)0x10:
        pcVar14 = (code *)LZCOUNT(unaff_r7);
        pcVar17 = (code *)0x0;
        goto code_r0x0c34e5f2;
      case (code *)0x11:
        goto FUN_0c34ea70;
      case (code *)0x13:
        goto FUN_0c34ea4a;
      case (code *)0x14:
FUN_0c34eb68:
        if (pcRam2010710c != (code *)0x0) {
          if (((uint)bRam200cc44c & 1 << sRam20107125) != 0) {
            bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
            baseball();
          }
          pcVar26 = (code *)(*pcRam2010710c)(pcVar26,pcVar8);
        }
        return pcVar26;
      case (code *)0x15:
        goto FUN_0c34e0f4;
      case (code *)0x16:
        goto FUN_0c34e578;
      case (code *)0x17:
        goto FUN_0c34e54e;
      case (code *)0x19:
        goto FUN_0c34e540;
      case (code *)0x1a:
FUN_0c34e524:
        cVar2 = SUB41(pcVar16,0);
        uVar33 = FUN_0c83f708();
        pcVar8 = (code *)((ulonglong)uVar33 >> 0x20);
        *(short *)((int)uVar33 + 0x3c) = (short)unaff_r7;
        unaff_r7 = (int *)((int)uVar33 * 0x40000000);
        *(char *)(unaff_r7 + 1) = (char)pcVar11;
        uRam00000015 = 0x10;
        pcVar11[5] = cVar2;
        pcVar11[5] = SUB81((ulonglong)uVar33 >> 0x20,0);
        pcVar11[5] = (code)0x10;
        pcVar26 = (code *)0x10;
FUN_0c34e540:
        pcVar16 = (code *)&stack0x000002a8;
        pcVar26[5] = SUB41(pcVar11,0);
        pcVar26 = (code *)0x10;
        piStack_c = unaff_r7;
FUN_0c34e54e:
        if (pcVar26 == (code *)0x0) {
          unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
        }
        else {
          if (pcVar8 != (code *)0x0) {
            if (pcVar16 != (code *)0x0) {
              unaff_r6 = (code *)0x0;
              unaff_r8 = pcVar26 + 2;
              pcVar14 = pcVar26 + (int)pcVar8 * 4;
              pcVar11 = pcVar26;
              goto code_r0x0c34e56c;
            }
            pcVar14 = pcVar26 + 2;
            pcVar17 = pcVar26 + (int)pcVar8 * 4;
            unaff_r6 = (code *)0x0;
            goto code_r0x0c34e5e6;
          }
          unaff_r6 = (code *)0x0;
        }
        goto code_r0x0c34e592;
      case (code *)0x1b:
FUN_0c34e5fc:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (code *)0x1c:
        goto FUN_0c34e5ca;
      case (code *)0x1d:
breakdancing:
        piStack_c = piVar13;
        if (pcVar26 != (code *)0x0) {
          piVar13 = *(int **)(*(int *)(pcVar26 + 0x140) + 0x18);
          (**(code **)(*piVar13 + 4))(piVar13,*(undefined1 *)(*(int *)(pcVar26 + 0x140) + 4),2,6);
          *(undefined4 *)(pcVar26 + 0x1a5a) = 0;
          shuffle_ball();
          FUN_0c3513f4();
          pcVar11 = (code *)FUN_0c34d4c8(pcVar26);
          if ((pcVar26[0x1a60] != (code)0x0) &&
             (pcVar11 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar26[0x1a60] != (code)0x0)) {
            pcVar11 = (code *)FUN_0c34dae0(pcVar26);
            return pcVar11;
          }
          return pcVar11;
        }
        FUN_0c124180(0x2cb6dfdc,0x6c5);
        uVar23 = extraout_r1;
        do {
          bVar29 = (byte)pcVar26;
          uStack_10 = (uint)pcVar26 & 0xff;
          while (bVar29 < 9) {
            bVar29 = (char)uStack_10 + 1;
            uStack_10 = (uint)bVar29;
          }
          uVar23 = uVar23 - 1 & 0xffff;
        } while (uVar23 != 0);
        (*pcRam00000000)(1);
        if (pcRam00000000 == (code *)0x0) {
          sVar21 = 3;
          do {
            bVar29 = 0;
            do {
              bVar29 = bVar29 + 1;
            } while (bVar29 < 9);
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
        }
        else {
          (*pcRam00000000)(3);
        }
        (*pcRam00000000)(0);
        piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
        (**(code **)unaff_r9)(&piStack_c,1);
        (*pcRam20107118)(unaff_r6,unaff_r8);
        if (pcRam00000000 == (code *)0x0) {
          sVar21 = 4;
          do {
            bVar29 = 0;
            do {
              bVar29 = bVar29 + 1;
            } while (bVar29 < 9);
            sVar21 = sVar21 + -1;
          } while (sVar21 != 0);
        }
        else {
          (*pcRam00000000)(4);
        }
        pcVar11 = (code *)(*pcRam00000000)(1);
        if (pcRam00000000 != (code *)0x0) {
          pcVar11 = (code *)(*pcRam00000000)(3);
          return pcVar11;
        }
        sVar21 = 3;
        do {
          bVar29 = 0;
          do {
            bVar29 = bVar29 + 1;
          } while (bVar29 < 9);
          sVar21 = sVar21 + -1;
        } while (sVar21 != 0);
        return pcVar11;
      default:
        goto LAB_0c28b3b6;
      }
FUN_0c34e0ca:
      *(code **)(pcVar11 + 0x24) = pcVar11;
      *(code **)(pcVar11 + 0x5c) = pcVar11;
      *(code **)(pcVar11 + 0x94) = pcVar11;
      *(code **)(pcVar11 + 0xcc) = pcVar11;
      pcVar11[0xdc] = SUB41(unaff_r9,0);
      pcVar11[0xa4] = SUB41(unaff_r10,0);
      indoor_skating(pcVar26);
      iVar4 = FUN_0c351d24();
      if (iVar4 == 0) {
        pcVar20 = *(code **)(pcVar11 + 0x140);
        pcVar26 = *(code **)(pcVar20 + 0x18);
        pcVar16 = (code *)0x0;
FUN_0c34e0f4:
        pcVar17 = pcVar11;
        (**(code **)(*(int *)pcVar26 + 8))(pcVar26,pcVar20[8],pcVar16);
        puVar5 = *(undefined4 **)(*(int *)(pcVar17 + 0x140) + 0x18);
        pcVar26 = (code *)(**(code **)*puVar5)
                                    (puVar5,*(undefined1 *)(*(int *)(pcVar17 + 0x140) + 4));
        pcVar11 = pcVar17;
        if ((int)pcVar26 < 0) {
          FUN_0c130d20(unaff_r9,0x2cb6e43c,0x2cd0b248,pcVar26);
        }
        else {
          pcVar26 = *(code **)(*(int *)(pcVar17 + 0x140) + 0x18);
          pcVar8 = (code *)(uint)*(byte *)(*(int *)(pcVar17 + 0x140) + 4);
FUN_0c34e11a:
          pcVar14 = (code *)0x0;
          iVar4 = (**(code **)(*(int *)pcVar26 + 0x14))(pcVar26,pcVar8,&UNK_0c40d9b9,pcVar17);
          if (iVar4 == 0) {
            FUN_0c130d20(unaff_r9,0x2cb6e460,0x2cd0b248,0xfffffffb);
            pcVar26 = (code *)0xfffffffb;
          }
          else {
            piVar13 = *(int **)(*(int *)(pcVar11 + 0x140) + 0x18);
            pcVar26 = (code *)(**(code **)(*piVar13 + 4))
                                        (piVar13,*(undefined1 *)(*(int *)(pcVar11 + 0x140) + 4));
            if ((int)pcVar26 < 0) {
              FUN_0c130d20(unaff_r9,0x2cb6e47c,0x2cd0b248,pcVar26);
            }
            else {
              unaff_r8 = (code *)((int)unaff_r8 << 2);
              unaff_r9 = pcVar11;
FUN_0c34e142:
              while( true ) {
                pcVar26 = (code *)FUN_0c0e9c78(unaff_r9,unaff_r8 + (int)pcVar14);
                if ((int)pcVar26 < 0) break;
                pcVar14 = pcVar14 + 1;
                unaff_r9 = unaff_r9 + 0x38;
                if (pcVar14 == (code *)0x4) {
                  FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  return pcVar26;
                }
              }
              FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)pcVar14);
              if (((uint)pcVar14 & 0xff) != 0) {
                uVar23 = ((uint)pcVar14 & 0xff) - 1;
                pcVar14 = pcVar11 + (uVar23 & 0xff) * 0x38;
                pcVar17 = unaff_r8 + (uVar23 & 0xff);
                do {
                  FUN_0c0e9cfc(pcVar14,pcVar17);
                  bVar32 = pcVar17 != unaff_r8;
                  pcVar14 = pcVar14 + -0x38;
                  pcVar17 = pcVar17 + -1;
                } while (bVar32);
              }
            }
            (**(code **)(**(int **)(*(int *)(pcVar11 + 0x140) + 0x18) + 0x18))
                      (*(int **)(*(int *)(pcVar11 + 0x140) + 0x18),&UNK_0c40d9b9);
          }
        }
      }
      else {
        pcVar26 = (code *)-iVar4;
        FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar26);
      }
      aod_alarm_cb(pcVar11);
      return pcVar26;
    }
    piVar13 = *(int **)pcVar26;
    if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
    }
    else {
      *piVar13 = 0x55;
      if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
      cVar25 = *(char *)(unaff_r7[0x17] + 8);
    }
    if ((cVar25 == '\0') || (unaff_r7[0x12] < 1)) goto LAB_0c28b3b6;
code_r0x0c28d0e4:
    iVar4 = unaff_r10[2];
    unaff_r7[0x12] = 0;
    goto LAB_0c28b3ba;
  case (code *)0xd:
    iVar4 = unaff_r10[2];
    if (cVar25 == '\0') goto LAB_0c28b3ba;
    iVar7 = unaff_r10[3];
    piVar13 = *(int **)(unaff_r7[0x13] + 0x24);
    if (iVar7 == iVar4) {
      piVar28 = (int *)unaff_r10[1];
      if ((piVar28 != (int *)0x0) && (*piVar28 == 0)) {
        *piVar28 = 0xa1;
      }
      iVar4 = 0;
    }
    else {
      unaff_r10[3] = iVar7 + -8;
      if (*(char *)(iVar7 + -4) == '\x01') {
        iVar4 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar4 = *(int *)(iVar7 + -8);
        if (*(char *)(iVar7 + -4) == '\x02') {
          iVar4 = iVar4 << 0x10;
        }
      }
    }
    *piVar13 = iVar4;
    *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
    iVar4 = unaff_r10[3];
    if (iVar4 == unaff_r10[2]) {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
        *piVar13 = 0xa1;
      }
      iVar7 = 0;
    }
    else {
      unaff_r10[3] = iVar4 + -8;
      if (*(char *)(iVar4 + -4) == '\x01') {
        iVar7 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
      }
      else {
        iVar7 = *(int *)(iVar4 + -8);
        if (*(char *)(iVar4 + -4) == '\x02') {
          iVar7 = iVar7 << 0x10;
        }
      }
    }
    iVar4 = unaff_r7[0x13];
    piVar13 = *(int **)(iVar4 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    *piVar13 = *piVar13 + iVar7;
    if (*(char *)(iVar4 + 0x2f) == '\0') {
      if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
      unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar7;
      iVar4 = unaff_r10[2];
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0xe:
    if ((cVar25 != '\0') && (unaff_r7[0x11] == 0)) {
      in_lr = &UNK_0c28c0e5;
      FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
      unaff_r7[0x24] = 0;
      unaff_r7[0x25] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
      unaff_r7[0x26] = 0;
      unaff_r7[0x27] = 0;
      unaff_r7[0x23] = unaff_r7[10];
      unaff_r7[0x3e] = 0;
      unaff_r7[0x36] = 0;
      iVar4 = unaff_r7[0xe];
      unaff_r7[0x28] = 0;
      unaff_r7[0x29] = 0;
      if (iVar4 < 1) goto code_r0x0c28c150;
      iVar27 = iVar4 + -1;
      iVar31 = unaff_r7[9] + iVar27 * 0x10;
      iVar3 = unaff_r7[0x17];
      iVar4 = iVar4 + -2;
      iVar7 = iVar31;
      if (iVar27 < 0x11) goto code_r0x0c28c148;
      goto code_r0x0c28c12e;
    }
    piVar13 = (int *)unaff_r10[2];
    if ((((int)unaff_r10[3] - (int)piVar13 & 0xffffffdfU) == 8) &&
       (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar13) {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x82;
        }
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar13;
        if ((char)piVar13[1] == '\x01') {
          iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar13[1] == '\x02') {
          iVar4 = iVar4 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
    }
    cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar25 == '\0') {
      if ((char)unaff_r7[0xf8c] != '\0') {
        *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
        if ((char)unaff_r7[4000] != '\0') {
          FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
        }
        *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
        *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
        *(undefined1 *)(unaff_r7 + 4000) = 0;
      }
      if (*(short *)(unaff_r7[0x17] + 8) == 0) {
        iVar7 = unaff_r10[2];
        iVar4 = unaff_r10[3];
        if (8 < (uint)(iVar4 - iVar7)) {
          if (unaff_r7[5] != 0) goto code_r0x0c28c77a;
          if (iVar4 == iVar7) {
            piVar13 = (int *)unaff_r10[1];
            if (piVar13 == (int *)0x0) {
              iVar27 = unaff_r7[5];
code_r0x0c28e1dc:
              iVar31 = iVar4;
              if (piVar13 != (int *)0x0) goto code_r0x0c28e1de;
            }
            else {
              if (*piVar13 == 0) {
                *piVar13 = 0xa1;
code_r0x0c28db4c:
                iVar27 = 0;
                iVar7 = unaff_r10[2];
                goto code_r0x0c28db52;
              }
              iVar27 = unaff_r7[5];
code_r0x0c28e1de:
              iVar31 = iVar4;
              if (*piVar13 == 0) {
                *piVar13 = 0xa1;
                iVar7 = unaff_r10[2];
                uVar24 = 0;
                goto code_r0x0c28db78;
              }
            }
            uVar24 = 0;
code_r0x0c28e1e4:
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa1;
              iVar7 = unaff_r10[2];
              iVar31 = unaff_r10[3];
            }
            iVar4 = 0;
          }
          else {
            if (*(char *)(iVar4 + -4) == '\x02') {
              unaff_r10[3] = iVar4 + -8;
              iVar27 = *(int *)(iVar4 + -8);
code_r0x0c28db52:
              iVar4 = unaff_r10[3];
              if (iVar4 == iVar7) {
                piVar13 = (int *)unaff_r10[1];
                goto code_r0x0c28e1dc;
              }
              if (*(char *)(iVar4 + -4) != '\x02') {
                piVar13 = (int *)unaff_r10[1];
                goto code_r0x0c28ddb8;
              }
              unaff_r10[3] = iVar4 + -8;
              uVar24 = *(undefined4 *)(iVar4 + -8);
code_r0x0c28db78:
              iVar31 = unaff_r10[3];
              iVar4 = iVar31;
              if (iVar31 == iVar7) goto code_r0x0c28e1e4;
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if (piVar13 == (int *)0x0) {
                iVar27 = unaff_r7[5];
              }
              else {
                if (*piVar13 == 0) {
                  *piVar13 = 0xa0;
                  goto code_r0x0c28db4c;
                }
                iVar27 = unaff_r7[5];
code_r0x0c28ddb8:
                if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                  *piVar13 = 0xa0;
                  iVar7 = unaff_r10[2];
                  uVar24 = 0;
                  goto code_r0x0c28db78;
                }
              }
              uVar24 = 0;
            }
            iVar31 = iVar4 + -8;
            unaff_r10[3] = iVar31;
            if (*(char *)(iVar4 + -4) == '\x01') {
              iVar4 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
            }
            else if (*(char *)(iVar4 + -4) == '\x02') {
              iVar4 = *(int *)(iVar4 + -8) << 0x10;
            }
            else {
              iVar4 = *(int *)(iVar4 + -8);
            }
          }
          unaff_r7[0xfb6] = iVar4;
          if (iVar31 == iVar7) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa1;
            }
            iVar4 = 0;
          }
          else {
            unaff_r10[3] = iVar31 + -8;
            if (*(char *)(iVar31 + -4) == '\x01') {
              iVar4 = *(int *)(iVar31 + -8) + 0x2000 + (*(int *)(iVar31 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar4 = *(int *)(iVar31 + -8);
              if (*(char *)(iVar31 + -4) == '\x02') {
                iVar4 = iVar4 << 0x10;
              }
            }
          }
          iVar7 = unaff_r7[0x13];
          unaff_r7[0xfb5] = iVar4;
          pcVar14 = (code *)FUN_0c285adc(iVar7,iVar27,unaff_r7 + 0x61);
          if (pcVar14 == (code *)0x0) {
            FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
            (**(code **)(iVar7 + 0x254))
                      (*(undefined4 *)(iVar7 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
            pcVar14 = (code *)FUN_0c285adc(iVar7,uVar24,unaff_r7 + 0x61);
            if (pcVar14 == (code *)0x0) {
              iVar4 = unaff_r7[0x17];
              FUN_0c28af84(iVar4,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
              (**(code **)(unaff_r7[0x13] + 0x254))
                        (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,
                         unaff_r7[99] - unaff_r7[0x62]);
              iVar4 = *(int *)(iVar4 + 4);
              goto LAB_0c28b4ac;
            }
          }
        }
      }
    }
    break;
  case (code *)0xf:
    if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
    if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c28ce62;
    iVar4 = unaff_r10[2];
    iVar7 = unaff_r10[3];
    if (iVar7 == iVar4) {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
        *piVar13 = 0xa1;
      }
code_r0x0c28c08c:
      iVar7 = 0;
    }
    else {
      if (*(char *)(iVar7 + -4) != '\x02') {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0xa0;
        }
        goto code_r0x0c28c08c;
      }
      unaff_r10[3] = iVar7 + -8;
      iVar7 = *(int *)(iVar7 + -8);
      if (iVar7 < 0) goto LAB_0c28b3ba;
    }
    *(int *)(unaff_r7[0x17] + 0x78) = iVar7;
    iVar4 = unaff_r10[2];
    goto LAB_0c28b3ba;
  case (code *)0x10:
    if (*(char *)(unaff_r7[0x17] + 9) != '\0') {
      iVar4 = unaff_r7[0x17];
      if (*(int *)(iVar4 + 0x60) == 0) goto LAB_0c28ce62;
      in_lr = &UNK_0c28bf21;
      iVar7 = (**(code **)(*(int *)(iVar4 + 0x224) + 0xc))
                        (iVar4 + 0x5c,*(undefined4 *)(iVar4 + 0x78),*(undefined4 *)(iVar4 + 0x7c),
                         *(undefined4 *)(iVar4 + 0x80));
      in_s14 = extraout_s14_10;
      in_s15 = extraout_s15_10;
      if (iVar7 == 0) {
code_r0x0c28bf38:
        unaff_r6 = (code *)unaff_r10[2];
        pcVar11 = (code *)unaff_r10[3];
        if (pcVar11 == unaff_r6) {
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0xa1;
            pcVar11 = (code *)unaff_r10[3];
          }
code_r0x0c28d2f0:
          unaff_r10[3] = pcVar11;
        }
        else {
          if (pcVar11[-4] != (code)0x2) {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0xa0;
              pcVar11 = (code *)unaff_r10[3];
            }
            goto code_r0x0c28d2f0;
          }
          unaff_r10[3] = pcVar11 + -8;
          uVar23 = *(uint *)(pcVar11 + -8);
          unaff_r7[0xf] = (int)(pcVar11 + -8);
          if ((uint)unaff_r7[8] < uVar23) goto code_r0x0c28c77a;
          in_lr = (undefined *)(*(int *)(unaff_r7[0x17] + 0x70) * uVar23);
          iVar4 = unaff_r7[0xf] - (int)unaff_r6;
          pcVar17 = (code *)((iVar4 >> 3) - (int)in_lr);
          pcVar11 = pcVar17 + uVar23;
          if (uVar23 == 0) {
            pcVar11 = (code *)unaff_r7[0xf];
            goto code_r0x0c28d2f0;
          }
          *unaff_r7 = (int)in_lr;
          unaff_r7[1] = uVar23;
          unaff_r7[0xb] = (int)pcVar11;
          do {
            in_r12 = (code *)(iVar4 >> 3);
            piVar13 = *(int **)(unaff_r7[0x17] + 0x74);
            if (pcVar17 < in_r12) {
              iVar7 = *(int *)(unaff_r6 + (int)pcVar17 * 8);
              if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x1) {
                iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
              }
              else if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x2) {
                iVar7 = iVar7 << 0x10;
              }
            }
            else {
              piVar28 = (int *)unaff_r10[1];
              if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
                iVar7 = 0;
              }
              else {
                *piVar28 = 0x82;
                iVar4 = unaff_r10[3];
                unaff_r6 = (code *)unaff_r10[2];
                unaff_r7[0xf] = iVar4;
                iVar4 = iVar4 - (int)unaff_r6;
                in_r12 = (code *)(iVar4 >> 3);
                iVar7 = 0;
              }
            }
            pcVar14 = *(code **)(unaff_r7[0x17] + 0x70);
            if ((code *)0x1 < pcVar14) {
              unaff_r8 = (code *)(1 - (int)pcVar11);
              unaff_r7[0xc] = (int)pcVar17;
              pcVar17 = pcVar11;
              do {
                piVar13 = piVar13 + 1;
                in_r12 = (code *)(iVar4 >> 3);
                iVar27 = *piVar13;
                pcVar11 = pcVar17 + 1;
                if (pcVar17 < in_r12) {
                  iVar31 = *(int *)(unaff_r6 + (int)pcVar17 * 8);
                  if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x1) {
                    iVar31 = iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe;
                  }
                  else if (unaff_r6[(int)pcVar17 * 8 + 4] == (code)0x2) {
                    iVar31 = iVar31 << 0x10;
                  }
                }
                else {
                  piVar28 = (int *)unaff_r10[1];
                  if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
                    iVar31 = 0;
                  }
                  else {
                    *piVar28 = 0x82;
                    unaff_r6 = (code *)unaff_r10[2];
                    unaff_r7[0xf] = unaff_r10[3];
                    pcVar14 = *(code **)(unaff_r7[0x17] + 0x70);
                    iVar4 = unaff_r7[0xf] - (int)unaff_r6;
                    in_r12 = (code *)(iVar4 >> 3);
                    iVar31 = 0;
                  }
                }
                lVar1 = (longlong)iVar31 * (longlong)iVar27 +
                        (ulonglong)((int)((longlong)iVar31 * (longlong)iVar27 >> 0x3f) + 0x8000);
                iVar7 = iVar7 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                pcVar17 = pcVar11;
              } while (unaff_r8 + (int)pcVar11 < pcVar14);
              pcVar17 = (code *)unaff_r7[0xc];
            }
            if (in_r12 < pcVar17) {
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
                goto code_r0x0c28d38e;
              }
            }
            else {
              *(int *)(unaff_r6 + (int)pcVar17 * 8) = iVar7;
              *(undefined1 *)(unaff_r10[2] + (int)pcVar17 * 8 + 4) = 0;
code_r0x0c28d38e:
              iVar4 = unaff_r10[3];
              unaff_r6 = (code *)unaff_r10[2];
              unaff_r7[0xf] = iVar4;
              iVar4 = iVar4 - (int)unaff_r6;
              in_r12 = (code *)(iVar4 >> 3);
            }
            pcVar17 = pcVar17 + 1;
          } while ((code *)unaff_r7[0xb] != pcVar17);
          in_lr = (undefined *)*unaff_r7;
          if (in_lr + -unaff_r7[1] <= in_r12) {
            pcVar11 = (code *)(unaff_r7[0xf] + (int)(in_lr + -unaff_r7[1]) * -8);
            goto code_r0x0c28d2f0;
          }
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0xa1;
          }
        }
        *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
        pcVar11 = *(code **)(unaff_r7[0x16] + 8);
        pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
        goto LAB_0c28b258;
      }
      in_lr = &UNK_0c28bf33;
      pcVar14 = (code *)(**(code **)(*(int *)(iVar4 + 0x224) + 0x10))
                                  (iVar4 + 0x5c,*(undefined4 *)(iVar4 + 0x78),
                                   *(undefined4 *)(iVar4 + 0x7c),*(undefined4 *)(iVar4 + 0x80));
      in_s14 = extraout_s14_11;
      in_s15 = extraout_s15_11;
      if (pcVar14 == (code *)0x0) goto code_r0x0c28bf38;
      iVar4 = *(int *)(unaff_r7[0x17] + 4);
      goto LAB_0c28b4ac;
    }
    goto LAB_0c28b3b6;
  case (code *)0x13:
  case (code *)0x14:
    iVar4 = unaff_r10[2];
    if ((8 < (uint)(unaff_r10[3] - iVar4)) && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3ba;
    in_lr = &UNK_0c28b6dd;
    FUN_0c28a44c(unaff_r7[0x17]);
    unaff_r6 = (code *)(uint)*(byte *)(unaff_r7[0x13] + 0x224);
    in_s14 = extraout_s14_01;
    in_s15 = extraout_s15_01;
    if (unaff_r6 == (code *)0x0) goto code_r0x0c28b6e8;
    break;
  case (code *)0x15:
    piVar13 = (int *)unaff_r10[2];
    if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar13)) && (*(char *)((int)unaff_r7 + 99) == '\0')
       ) {
      if ((int *)unaff_r10[3] == piVar13) {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x82;
        }
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar13;
        if ((char)piVar13[1] == '\x01') {
          iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar13[1] == '\x02') {
          iVar4 = iVar4 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
    }
    cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar25 == '\0') {
      iVar4 = unaff_r10[2];
      iVar7 = unaff_r10[3];
      if (iVar7 == iVar4) {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0xa1;
          iVar4 = unaff_r10[2];
          iVar31 = unaff_r10[3];
          iVar27 = 0;
          goto code_r0x0c28bd5e;
        }
        iVar27 = unaff_r7[0xfb6];
code_r0x0c28d87c:
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0xa1;
        }
        iVar4 = 0;
      }
      else {
        iVar31 = iVar7 + -8;
        unaff_r10[3] = iVar31;
        if (*(char *)(iVar7 + -4) == '\x01') {
          iVar27 = *(int *)(iVar7 + -8) + 0x2000 + (*(int *)(iVar7 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar27 = *(int *)(iVar7 + -8);
          if (*(char *)(iVar7 + -4) == '\x02') {
            iVar27 = iVar27 << 0x10;
          }
        }
code_r0x0c28bd5e:
        iVar27 = iVar27 + unaff_r7[0xfb6];
        unaff_r7[0xfb6] = iVar27;
        if (iVar31 == iVar4) {
          piVar13 = (int *)unaff_r10[1];
          goto code_r0x0c28d87c;
        }
        unaff_r10[3] = iVar31 + -8;
        if (*(char *)(iVar31 + -4) == '\x01') {
          iVar4 = *(int *)(iVar31 + -8) + 0x2000 + (*(int *)(iVar31 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar4 = *(int *)(iVar31 + -8);
          if (*(char *)(iVar31 + -4) == '\x02') {
            iVar4 = iVar4 << 0x10;
          }
        }
      }
      iVar7 = unaff_r7[0xfb5];
      unaff_r7[0xfb5] = iVar4 + iVar7;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
      in_lr = &UNK_0c28bdbb;
      FUN_0c289f8c(unaff_r7 + 0x428,iVar4 + iVar7,iVar27);
      iVar4 = unaff_r10[2];
      in_s14 = extraout_s14_07;
      in_s15 = extraout_s15_07;
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0x16:
    piVar13 = (int *)unaff_r10[2];
    if ((8 < (uint)((int)unaff_r10[3] - (int)piVar13)) && (*(char *)((int)unaff_r7 + 99) == '\0')) {
      if ((int *)unaff_r10[3] == piVar13) {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x82;
        }
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar13;
        if ((char)piVar13[1] == '\x01') {
          iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
        }
        else if ((char)piVar13[1] == '\x02') {
          iVar4 = iVar4 << 0x10;
        }
      }
      *(int *)unaff_r7[0xfb7] = iVar4 + unaff_r7[2];
    }
    cVar25 = *(char *)(unaff_r7[0x13] + 0x224);
    *(undefined1 *)((int)unaff_r7 + 99) = 1;
    if (cVar25 == '\0') {
      iVar4 = unaff_r10[3];
      if (iVar4 == unaff_r10[2]) {
        piVar13 = (int *)unaff_r10[1];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0xa1;
        }
        iVar7 = 0;
      }
      else {
        unaff_r10[3] = iVar4 + -8;
        if (*(char *)(iVar4 + -4) == '\x01') {
          iVar7 = *(int *)(iVar4 + -8) + 0x2000 + (*(int *)(iVar4 + -8) >> 0x1f) >> 0xe;
        }
        else {
          iVar7 = *(int *)(iVar4 + -8);
          if (*(char *)(iVar4 + -4) == '\x02') {
            iVar7 = iVar7 << 0x10;
          }
        }
      }
      iVar4 = unaff_r7[0xfb5];
      unaff_r7[0xfb5] = iVar7 + iVar4;
      if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
      in_lr = &UNK_0c28c5a3;
      FUN_0c289f8c(unaff_r7 + 0x428,iVar7 + iVar4,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
      iVar4 = unaff_r10[2];
      in_s14 = extraout_s14_15;
      in_s15 = extraout_s15_15;
      goto LAB_0c28b3ba;
    }
    break;
  case (code *)0x19:
    iVar4 = unaff_r10[2];
    uVar18 = unaff_r10[3] - iVar4;
    uVar15 = 0;
    uVar23 = (int)uVar18 >> 3;
    if (0x30 < uVar18) {
      iVar7 = unaff_r7[0xfb5];
      unaff_r8 = (code *)unaff_r7[0xfb6];
      unaff_r6 = (code *)0x82;
      while( true ) {
        uVar18 = (int)uVar18 >> 3;
        if (uVar15 < uVar18) {
          cVar25 = *(char *)(iVar4 + uVar15 * 8 + 4);
          iVar27 = *(int *)(iVar4 + uVar15 * 8);
          if (cVar25 == '\x01') {
            iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
          }
          else if (cVar25 == '\x02') {
            iVar27 = iVar27 << 0x10;
          }
        }
        else {
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
            iVar27 = 0;
          }
          else {
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar18 = unaff_r10[3] - iVar4 >> 3;
            iVar27 = 0;
          }
        }
        iVar7 = iVar7 + iVar27;
        uVar30 = uVar15 + 1;
        unaff_r7[0xfb5] = iVar7;
        if (uVar30 < uVar18) {
          iVar27 = *(int *)(iVar4 + uVar30 * 8);
          cVar25 = *(char *)(iVar4 + uVar30 * 8 + 4);
          if (cVar25 == '\x01') {
            iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
          }
          else if (cVar25 == '\x02') {
            iVar27 = iVar27 << 0x10;
          }
        }
        else {
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0x82;
          }
          iVar27 = 0;
        }
        unaff_r8 = unaff_r8 + iVar27;
        unaff_r7[0xfb6] = (int)unaff_r8;
        in_lr = &UNK_0c28c4c5;
        FUN_0c289c1c(unaff_r7 + 0x428,iVar7,unaff_r8);
        uVar18 = uVar15 + 8;
        uVar15 = uVar15 + 2;
        if (uVar23 <= uVar18) break;
        iVar4 = unaff_r10[2];
        uVar18 = unaff_r10[3] - iVar4;
      }
      iVar4 = unaff_r10[2];
      in_s14 = extraout_s14_14;
      in_s15 = extraout_s15_14;
    }
    if (uVar15 < uVar23) {
      unaff_r6 = (code *)unaff_r7[0xfb5];
      uVar15 = uVar15 + 5;
      unaff_r7[0xf] = uVar23;
      pcVar11 = (code *)unaff_r7[0xfb6];
      do {
        uVar23 = unaff_r10[3] - iVar4 >> 3;
        if (uVar23 <= uVar15 - 5) {
          piVar13 = (int *)unaff_r10[1];
          if (piVar13 == (int *)0x0) {
            iVar7 = 0;
            goto code_r0x0c28cbae;
          }
          if (*piVar13 == 0) {
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar4 >> 3;
            if (uVar15 - 4 < uVar23) goto code_r0x0c28cbba;
            goto code_r0x0c28ccde;
          }
          if (uVar15 - 4 < uVar23) goto code_r0x0c28cbba;
code_r0x0c28ce1a:
          pcVar17 = unaff_r6;
          if (uVar15 - 3 < uVar23) goto code_r0x0c28cbe0;
code_r0x0c28ce24:
          pcVar17 = unaff_r6;
          if (uVar23 <= uVar15 - 2) goto code_r0x0c28ce2e;
code_r0x0c28cc02:
          iVar7 = uVar15 * 8 + -0x10;
          cVar25 = *(char *)(iVar4 + iVar7 + 4);
          iVar7 = *(int *)(iVar4 + iVar7);
          if (cVar25 == '\x01') {
            pcVar14 = pcVar11 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
          }
          else if (cVar25 == '\x02') {
            pcVar14 = pcVar11 + iVar7 * 0x10000;
          }
          else {
            pcVar14 = pcVar11 + iVar7;
          }
          if (uVar23 <= uVar15 - 1) goto code_r0x0c28cd56;
          goto code_r0x0c28cc26;
        }
        iVar7 = uVar15 * 8 + -0x28;
        cVar25 = *(char *)(iVar4 + iVar7 + 4);
        iVar7 = *(int *)(iVar4 + iVar7);
        if (cVar25 == '\x01') {
          iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
        }
        else if (cVar25 == '\x02') {
          iVar7 = iVar7 << 0x10;
        }
code_r0x0c28cbae:
        unaff_r6 = unaff_r6 + iVar7;
        if (uVar15 - 4 < uVar23) {
code_r0x0c28cbba:
          iVar7 = uVar15 * 8 + -0x20;
          cVar25 = *(char *)(iVar4 + iVar7 + 4);
          iVar7 = *(int *)(iVar4 + iVar7);
          if (cVar25 == '\x01') {
            iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
          }
          else if (cVar25 == '\x02') {
            iVar7 = iVar7 << 0x10;
          }
          pcVar11 = pcVar11 + iVar7;
          pcVar17 = unaff_r6;
          if (uVar15 - 3 < uVar23) goto code_r0x0c28cbe0;
code_r0x0c28cd0a:
          piVar13 = (int *)unaff_r10[1];
          pcVar17 = unaff_r6;
          if (piVar13 == (int *)0x0) goto code_r0x0c28cbfa;
          if (*piVar13 != 0) goto code_r0x0c28ce24;
          *piVar13 = 0x82;
          iVar4 = unaff_r10[2];
          uVar23 = unaff_r10[3] - iVar4 >> 3;
          if (uVar15 - 2 < uVar23) goto code_r0x0c28cc02;
        }
        else {
code_r0x0c28ccde:
          piVar13 = (int *)unaff_r10[1];
          pcVar17 = unaff_r6;
          if (piVar13 == (int *)0x0) {
            if (uVar23 <= uVar15 - 3) goto code_r0x0c28cbfa;
          }
          else {
            if (*piVar13 != 0) goto code_r0x0c28ce1a;
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar4 >> 3;
            if (uVar23 <= uVar15 - 3) goto code_r0x0c28cd0a;
          }
code_r0x0c28cbe0:
          iVar7 = uVar15 * 8 + -0x18;
          cVar25 = *(char *)(iVar4 + iVar7 + 4);
          iVar7 = *(int *)(iVar4 + iVar7);
          if (cVar25 == '\x01') {
            unaff_r6 = pcVar17 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
          }
          else if (cVar25 == '\x02') {
            unaff_r6 = pcVar17 + iVar7 * 0x10000;
          }
          else {
            unaff_r6 = pcVar17 + iVar7;
          }
code_r0x0c28cbfa:
          if (uVar15 - 2 < uVar23) goto code_r0x0c28cc02;
        }
        piVar13 = (int *)unaff_r10[1];
        pcVar14 = pcVar11;
        if (piVar13 == (int *)0x0) {
          unaff_r8 = pcVar11;
          if (uVar15 - 1 < uVar23) goto code_r0x0c28cc26;
joined_r0x0c28d07e:
          pcVar11 = pcVar14;
          in_r12 = pcVar11;
          if (uVar15 < uVar23) goto code_r0x0c28cc46;
        }
        else {
          if (*piVar13 == 0) {
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar4 >> 3;
            if (uVar15 - 1 < uVar23) goto code_r0x0c28cc26;
code_r0x0c28cd56:
            piVar13 = (int *)unaff_r10[1];
            unaff_r8 = pcVar11;
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto joined_r0x0c28d07e;
            *piVar13 = 0x82;
            iVar4 = unaff_r10[2];
            uVar23 = unaff_r10[3] - iVar4 >> 3;
            pcVar11 = pcVar14;
          }
          else {
code_r0x0c28ce2e:
            pcVar14 = pcVar11;
            unaff_r8 = pcVar11;
            if (uVar23 <= uVar15 - 1) goto joined_r0x0c28d07e;
code_r0x0c28cc26:
            iVar7 = uVar15 * 8 + -8;
            cVar25 = *(char *)(iVar4 + iVar7 + 4);
            iVar7 = *(int *)(iVar4 + iVar7);
            unaff_r8 = pcVar11;
            pcVar11 = pcVar14;
            if (cVar25 == '\x01') {
              unaff_r6 = unaff_r6 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
            }
            else if (cVar25 == '\x02') {
              unaff_r6 = unaff_r6 + iVar7 * 0x10000;
            }
            else {
              unaff_r6 = unaff_r6 + iVar7;
            }
          }
          in_r12 = pcVar11;
          if (uVar15 < uVar23) {
code_r0x0c28cc46:
            cVar25 = *(char *)(iVar4 + uVar15 * 8 + 4);
            iVar4 = *(int *)(iVar4 + uVar15 * 8);
            if (cVar25 == '\x01') {
              pcVar11 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
            }
            else if (cVar25 == '\x02') {
              pcVar11 = in_r12 + iVar4 * 0x10000;
            }
            else {
              pcVar11 = in_r12 + iVar4;
            }
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x82;
            }
          }
        }
        in_lr = &UNK_0c28cc75;
        FUN_0c28a040(unaff_r7 + 0x428,pcVar17,unaff_r8);
        unaff_r7[0xfb5] = (int)unaff_r6;
        unaff_r7[0xfb6] = (int)pcVar11;
        uVar23 = uVar15 + 1;
        iVar4 = unaff_r10[2];
        uVar15 = uVar15 + 6;
        in_s14 = extraout_s14_17;
        in_s15 = extraout_s15_17;
      } while (uVar23 < (uint)unaff_r7[0xf]);
    }
    goto code_r0x0c28c788;
  case (code *)0x1a:
    in_r12 = (code *)unaff_r10[2];
    iVar4 = unaff_r10[3] - (int)in_r12;
    unaff_r8 = (code *)(iVar4 >> 3 & 0xfffffffd);
    pcVar11 = (code *)(iVar4 >> 3 & 2);
    if (pcVar11 < unaff_r8) {
      iVar7 = unaff_r7[0xfb5];
      unaff_r6 = (code *)unaff_r7[0xfb6];
      do {
        pcVar17 = (code *)(iVar4 >> 3);
        iVar4 = iVar7;
        if (((int)unaff_r8 - (int)pcVar11) * -0x80000000 < 0) {
          if (pcVar11 < pcVar17) {
            iVar4 = *(int *)(in_r12 + (int)pcVar11 * 8);
            if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x1) {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x2) {
              iVar4 = iVar4 << 0x10;
            }
          }
          else {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
              iVar4 = 0;
            }
            else {
              *piVar13 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              iVar4 = 0;
            }
          }
          iVar4 = iVar7 + iVar4;
          pcVar11 = pcVar11 + 1;
        }
        pcVar14 = pcVar11 + 1;
        iVar7 = iVar4;
        if (pcVar11 < pcVar17) {
          iVar27 = *(int *)(in_r12 + (int)pcVar11 * 8);
          if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x1) {
            iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
          }
          else if (in_r12[(int)pcVar11 * 8 + 4] == (code)0x2) {
            iVar27 = iVar27 << 0x10;
          }
code_r0x0c28c5f6:
          unaff_r6 = unaff_r6 + iVar27;
          if (pcVar14 < pcVar17) {
code_r0x0c28c600:
            iVar7 = *(int *)(in_r12 + (int)pcVar14 * 8);
            if (in_r12[(int)pcVar14 * 8 + 4] == (code)0x1) {
              iVar7 = iVar4 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)pcVar14 * 8 + 4] == (code)0x2) {
              iVar7 = iVar4 + iVar7 * 0x10000;
            }
            else {
              iVar7 = iVar7 + iVar4;
            }
            pcVar14 = unaff_r6;
            if (pcVar11 + 2 < pcVar17) goto code_r0x0c28c620;
code_r0x0c28c700:
            piVar13 = (int *)unaff_r10[1];
            unaff_r6 = pcVar14;
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto code_r0x0c28c86c;
            *piVar13 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            if (pcVar11 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto code_r0x0c28c646;
          }
          else {
code_r0x0c28c6dc:
            piVar13 = (int *)unaff_r10[1];
            pcVar14 = unaff_r6;
            if (piVar13 == (int *)0x0) {
              if (pcVar17 <= pcVar11 + 2) goto code_r0x0c28c86c;
            }
            else {
              if (*piVar13 != 0) goto code_r0x0c28c862;
              *piVar13 = 0x82;
              in_r12 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
              if (pcVar17 <= pcVar11 + 2) goto code_r0x0c28c700;
            }
code_r0x0c28c620:
            iVar27 = *(int *)(in_r12 + (int)(pcVar11 + 2) * 8);
            if (in_r12[(int)(pcVar11 + 2) * 8 + 4] == (code)0x1) {
              unaff_r6 = pcVar14 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
            }
            else if (in_r12[(int)(pcVar11 + 2) * 8 + 4] == (code)0x2) {
              unaff_r6 = pcVar14 + iVar27 * 0x10000;
            }
            else {
              unaff_r6 = pcVar14 + iVar27;
            }
            if (pcVar11 + 3 < pcVar17) {
code_r0x0c28c646:
              iVar27 = *(int *)(in_r12 + (int)(pcVar11 + 3) * 8);
              cVar2 = in_r12[(int)(pcVar11 + 3) * 8 + 4];
              if (cVar2 != (code)0x1) goto code_r0x0c28c656;
code_r0x0c28c884:
              unaff_r6 = unaff_r6 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
              goto code_r0x0c28c660;
            }
          }
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0x82;
          }
        }
        else {
          piVar13 = (int *)unaff_r10[1];
          if (piVar13 == (int *)0x0) {
            iVar27 = 0;
            goto code_r0x0c28c5f6;
          }
          if (*piVar13 == 0) {
            *piVar13 = 0x82;
            in_r12 = (code *)unaff_r10[2];
            pcVar17 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
            if (pcVar14 < pcVar17) goto code_r0x0c28c600;
            goto code_r0x0c28c6dc;
          }
          if (pcVar14 < pcVar17) goto code_r0x0c28c600;
code_r0x0c28c862:
          pcVar14 = unaff_r6;
          if (pcVar11 + 2 < pcVar17) goto code_r0x0c28c620;
code_r0x0c28c86c:
          pcVar26 = pcVar11 + 3;
          pcVar14 = unaff_r6;
          if (pcVar26 < pcVar17) {
            iVar27 = *(int *)(in_r12 + (int)pcVar26 * 8);
            cVar2 = in_r12[(int)pcVar26 * 8 + 4];
            if (cVar2 == (code)0x1) goto code_r0x0c28c884;
code_r0x0c28c656:
            if (cVar2 == (code)0x2) {
              unaff_r6 = unaff_r6 + iVar27 * 0x10000;
            }
            else {
              unaff_r6 = unaff_r6 + iVar27;
            }
          }
        }
code_r0x0c28c660:
        in_lr = &UNK_0c28c675;
        FUN_0c28a040(unaff_r7 + 0x428,iVar4,pcVar14,iVar7);
        unaff_r7[0xfb5] = iVar7;
        pcVar11 = pcVar11 + 4;
        unaff_r7[0xfb6] = (int)unaff_r6;
        if (unaff_r8 <= pcVar11) goto code_r0x0c28cb5c;
        in_r12 = (code *)unaff_r10[2];
        iVar4 = unaff_r10[3] - (int)in_r12;
      } while( true );
    }
    goto code_r0x0c28cb60;
  case (code *)0x1b:
    unaff_r6 = (code *)unaff_r10[2];
    iVar4 = unaff_r10[3] - (int)unaff_r6;
    unaff_r8 = (code *)(iVar4 >> 3 & 0xfffffffd);
    pcVar11 = (code *)(iVar4 >> 3 & 2);
    if (pcVar11 < unaff_r8) {
      iVar7 = unaff_r7[0xfb6];
      iVar27 = unaff_r7[0xfb5];
      do {
        pcVar17 = (code *)(iVar4 >> 3);
        if (((int)unaff_r8 - (int)pcVar11) * -0x80000000 < 0) {
          if (pcVar11 < pcVar17) {
            iVar4 = *(int *)(unaff_r6 + (int)pcVar11 * 8);
            if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x1) {
              iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
            }
            else if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x2) {
              iVar4 = iVar4 << 0x10;
            }
          }
          else {
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
              iVar4 = 0;
            }
            else {
              *piVar13 = 0x82;
              unaff_r6 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
              iVar4 = 0;
            }
          }
          iVar7 = iVar7 + iVar4;
          pcVar11 = pcVar11 + 1;
        }
        pcVar14 = pcVar11 + 1;
        if (pcVar11 < pcVar17) {
          iVar4 = *(int *)(unaff_r6 + (int)pcVar11 * 8);
          if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x1) {
            iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar11 * 8 + 4] == (code)0x2) {
            iVar4 = iVar4 << 0x10;
          }
code_r0x0c28c30e:
          iVar27 = iVar4 + iVar27;
          unaff_r7[0xf] = iVar27;
          if (pcVar14 < pcVar17) {
code_r0x0c28c316:
            iVar4 = *(int *)(unaff_r6 + (int)pcVar14 * 8);
            if (unaff_r6[(int)pcVar14 * 8 + 4] == (code)0x1) {
              iVar27 = iVar27 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
            }
            else if (unaff_r6[(int)pcVar14 * 8 + 4] == (code)0x2) {
              iVar27 = iVar27 + iVar4 * 0x10000;
            }
            else {
              iVar27 = iVar27 + iVar4;
            }
            if (pcVar11 + 2 < pcVar17) goto code_r0x0c28c33e;
code_r0x0c28c424:
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto code_r0x0c28c830;
            *piVar13 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            if (pcVar11 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto code_r0x0c28c366;
          }
          else {
code_r0x0c28c3fa:
            piVar13 = (int *)unaff_r10[1];
            if (piVar13 == (int *)0x0) {
              if (pcVar17 <= pcVar11 + 2) goto code_r0x0c28c830;
            }
            else {
              if (*piVar13 != 0) goto code_r0x0c28c826;
              *piVar13 = 0x82;
              unaff_r6 = (code *)unaff_r10[2];
              pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
              if (pcVar17 <= pcVar11 + 2) goto code_r0x0c28c424;
            }
code_r0x0c28c33e:
            iVar4 = *(int *)(unaff_r6 + (int)(pcVar11 + 2) * 8);
            if (unaff_r6[(int)(pcVar11 + 2) * 8 + 4] == (code)0x1) {
              iVar7 = iVar7 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
            }
            else if (unaff_r6[(int)(pcVar11 + 2) * 8 + 4] == (code)0x2) {
              iVar7 = iVar7 + iVar4 * 0x10000;
            }
            else {
              iVar7 = iVar4 + iVar7;
            }
            if (pcVar11 + 3 < pcVar17) {
code_r0x0c28c366:
              cVar2 = unaff_r6[(int)(pcVar11 + 3) * 8 + 4];
              iVar4 = *(int *)(unaff_r6 + (int)(pcVar11 + 3) * 8);
              if (cVar2 != (code)0x1) goto code_r0x0c28c376;
code_r0x0c28c84c:
              iVar27 = iVar27 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
              goto code_r0x0c28c380;
            }
          }
          piVar13 = (int *)unaff_r10[1];
          if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
            *piVar13 = 0x82;
          }
        }
        else {
          piVar13 = (int *)unaff_r10[1];
          if (piVar13 == (int *)0x0) {
            iVar4 = 0;
            goto code_r0x0c28c30e;
          }
          if (*piVar13 == 0) {
            *piVar13 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            pcVar17 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
            unaff_r7[0xf] = iVar27;
            if (pcVar14 < pcVar17) goto code_r0x0c28c316;
            goto code_r0x0c28c3fa;
          }
          unaff_r7[0xf] = iVar27;
          if (pcVar14 < pcVar17) goto code_r0x0c28c316;
code_r0x0c28c826:
          if (pcVar11 + 2 < pcVar17) goto code_r0x0c28c33e;
code_r0x0c28c830:
          pcVar14 = pcVar11 + 3;
          if (pcVar14 < pcVar17) {
            cVar2 = unaff_r6[(int)pcVar14 * 8 + 4];
            iVar4 = *(int *)(unaff_r6 + (int)pcVar14 * 8);
            if (cVar2 == (code)0x1) goto code_r0x0c28c84c;
code_r0x0c28c376:
            if (cVar2 == (code)0x2) {
              iVar27 = iVar27 + iVar4 * 0x10000;
            }
            else {
              iVar27 = iVar4 + iVar27;
            }
          }
        }
code_r0x0c28c380:
        in_r12 = pcVar11 + 3;
        in_lr = &UNK_0c28c391;
        FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
        unaff_r7[0xfb5] = iVar27;
        pcVar11 = pcVar11 + 4;
        unaff_r7[0xfb6] = iVar7;
        if (unaff_r8 <= pcVar11) goto code_r0x0c28cdfe;
        unaff_r6 = (code *)unaff_r10[2];
        iVar4 = unaff_r10[3] - (int)unaff_r6;
      } while( true );
    }
    goto code_r0x0c28ce02;
  case (code *)0x1c:
    puVar5 = (undefined4 *)unaff_r7[0x16];
    pcVar17 = (code *)puVar5[3];
    if (pcVar17 < pcVar11) {
      puVar5[3] = pcVar17 + 1;
      pcVar14 = (code *)((int)(char)*pcVar17 << 8);
      pcVar17 = pcVar17 + 1;
code_r0x0c28c27e:
      if (pcVar17 < (code *)puVar5[2]) {
code_r0x0c28d11e:
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
        pcVar14 = (code *)((uint)(byte)*pcVar17 | (uint)pcVar14);
      }
      else {
        piVar13 = *(int **)unaff_r7[0x16];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x55;
        }
      }
    }
    else {
      piVar13 = (int *)*puVar5;
      if (piVar13 == (int *)0x0) {
        if (pcVar17 < (code *)puVar5[2]) {
          pcVar14 = (code *)0x0;
          goto code_r0x0c28d11e;
        }
      }
      else {
        if (*piVar13 == 0) {
          *piVar13 = 0x55;
          pcVar17 = (code *)puVar5[3];
          pcVar14 = (code *)0x0;
          goto code_r0x0c28c27e;
        }
        if (pcVar17 < (code *)puVar5[2]) {
          pcVar14 = (code *)0x0;
          goto code_r0x0c28d11e;
        }
      }
    }
    if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
    goto LAB_0c28d6e6;
    *(undefined4 *)unaff_r10[3] = pcVar14;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
    unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c28c2c0:
    pcVar11 = *(code **)(unaff_r7[0x16] + 8);
    pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c28b258;
  case (code *)0x1e:
  case (code *)0x1f:
    iVar4 = unaff_r10[2];
    iVar7 = unaff_r10[3] - iVar4;
    uVar18 = iVar7 >> 3 & 0xfffffffd;
    uVar23 = iVar7 >> 3 & 2;
    unaff_r8 = (code *)(uint)(unaff_r9 == (code *)0x1f);
    if (uVar23 < uVar18) {
      iVar27 = unaff_r7[0xfb5];
      unaff_r7[0xb] = uVar18;
      unaff_r7[0xc] = (int)unaff_r8;
      pcVar11 = (code *)unaff_r7[0xfb6];
      do {
        uVar15 = iVar7 >> 3;
        unaff_r7[0xf] = iVar27;
        uVar18 = uVar23 + 1;
        if (unaff_r7[0xc] == 0) {
          if (uVar23 < uVar15) {
            cVar25 = *(char *)(iVar4 + uVar23 * 8 + 4);
            iVar7 = *(int *)(iVar4 + uVar23 * 8);
            if (cVar25 == '\x01') {
              iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
            }
            else if (cVar25 == '\x02') {
              iVar7 = iVar7 << 0x10;
            }
code_r0x0c28b628:
            pcVar11 = pcVar11 + iVar7;
            if (uVar18 < uVar15) {
              cVar25 = *(char *)(iVar4 + uVar18 * 8 + 4);
              iVar7 = *(int *)(iVar4 + uVar18 * 8);
              if (cVar25 == '\x01') {
                iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
              }
              else if (cVar25 == '\x02') {
                iVar7 = iVar7 << 0x10;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto code_r0x0c28cea8;
              *piVar13 = 0x82;
              iVar4 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar4 >> 3;
              iVar7 = 0;
            }
            uVar30 = uVar23 + 2;
            iVar7 = iVar27 + iVar7;
            unaff_r7[0xf] = iVar7;
            if (uVar30 < uVar15) {
              cVar25 = *(char *)(iVar4 + uVar30 * 8 + 4);
              iVar31 = *(int *)(iVar4 + uVar30 * 8);
              if (cVar25 != '\x01') goto code_r0x0c28b668;
code_r0x0c28cec2:
              in_r12 = pcVar11 + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              iVar3 = iVar7;
              if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto code_r0x0c28ced8;
              *piVar13 = 0x82;
              iVar4 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar4 >> 3;
              in_r12 = pcVar11;
            }
code_r0x0c28b674:
            if (uVar15 <= uVar23 + 3) {
              piVar13 = (int *)unaff_r10[1];
              iVar3 = unaff_r7[0xf];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
              }
              goto code_r0x0c28b698;
            }
code_r0x0c28b67c:
            cVar25 = *(char *)(iVar4 + (uVar23 + 3) * 8 + 4);
            iVar3 = *(int *)(iVar4 + (uVar23 + 3) * 8);
            if (cVar25 == '\x01') {
              iVar3 = unaff_r7[0xf] + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
              goto code_r0x0c28b698;
            }
            if (cVar25 == '\x02') {
              iVar3 = unaff_r7[0xf] + iVar3 * 0x10000;
              goto code_r0x0c28b698;
            }
            iVar4 = unaff_r7[0xb] - uVar23;
            iVar3 = unaff_r7[0xf] + iVar3;
          }
          else {
            piVar13 = (int *)unaff_r10[1];
            iVar7 = 0;
            if (piVar13 == (int *)0x0) goto code_r0x0c28b628;
            if (*piVar13 == 0) {
              *piVar13 = 0x82;
              iVar4 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar4 >> 3;
              goto code_r0x0c28b628;
            }
code_r0x0c28cea8:
            uVar30 = uVar23 + 2;
            iVar3 = iVar27;
            if (uVar30 < uVar15) {
              cVar25 = *(char *)(iVar4 + uVar30 * 8 + 4);
              iVar31 = *(int *)(iVar4 + uVar30 * 8);
              iVar7 = iVar27;
              if (cVar25 == '\x01') goto code_r0x0c28cec2;
code_r0x0c28b668:
              if (cVar25 == '\x02') {
                in_r12 = pcVar11 + iVar31 * 0x10000;
              }
              else {
                in_r12 = pcVar11 + iVar31;
              }
              goto code_r0x0c28b674;
            }
code_r0x0c28ced8:
            iVar7 = iVar3;
            in_r12 = pcVar11;
            if (uVar23 + 3 < uVar15) goto code_r0x0c28b67c;
code_r0x0c28b698:
            iVar4 = unaff_r7[0xb] - uVar23;
          }
          iVar31 = iVar27;
          iVar27 = iVar3;
          unaff_r8 = in_r12;
          if (iVar4 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            iVar4 = unaff_r10[2];
            uVar15 = uVar23 + 4;
            if (uVar15 < (uint)(unaff_r10[3] - iVar4 >> 3)) {
              cVar25 = *(char *)(iVar4 + uVar15 * 8 + 4);
              iVar4 = *(int *)(iVar4 + uVar15 * 8);
              if (cVar25 == '\x01') {
                unaff_r8 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
              }
              else if (cVar25 == '\x02') {
                unaff_r8 = in_r12 + iVar4 * 0x10000;
              }
              else {
                unaff_r8 = in_r12 + iVar4;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
              }
            }
            unaff_r7[0xc] = 1;
          }
          else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
            unaff_r7[0xc] = 1;
            uVar18 = uVar23;
          }
        }
        else {
          unaff_r8 = pcVar11;
          in_r12 = pcVar11;
          if (uVar23 < uVar15) {
            cVar25 = *(char *)(iVar4 + uVar23 * 8 + 4);
            iVar7 = *(int *)(iVar4 + uVar23 * 8);
            if (cVar25 == '\x01') {
              iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
            }
            else if (cVar25 == '\x02') {
              iVar7 = iVar7 << 0x10;
            }
code_r0x0c28b53e:
            iVar27 = iVar27 + iVar7;
            unaff_r7[0xf] = iVar27;
            if (uVar18 < uVar15) {
              cVar25 = *(char *)(iVar4 + uVar18 * 8 + 4);
              iVar7 = *(int *)(iVar4 + uVar18 * 8);
              if (cVar25 == '\x01') {
                iVar7 = iVar27 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
                unaff_r7[0xf] = iVar7;
              }
              else if (cVar25 == '\x02') {
                iVar7 = iVar27 + iVar7 * 0x10000;
                unaff_r7[0xf] = iVar7;
              }
              else {
                unaff_r7[0xf] = iVar7 + iVar27;
                iVar7 = iVar7 + iVar27;
              }
code_r0x0c28b566:
              if (uVar23 + 2 < uVar15) goto code_r0x0c28b570;
              piVar13 = (int *)unaff_r10[1];
              if (piVar13 != (int *)0x0) {
                if (*piVar13 != 0) goto code_r0x0c28d158;
                *piVar13 = 0x82;
                iVar4 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar4 >> 3;
                iVar31 = 0;
                goto code_r0x0c28b588;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              iVar7 = iVar27;
              if (piVar13 != (int *)0x0) {
                if (*piVar13 != 0) goto code_r0x0c28d148;
                *piVar13 = 0x82;
                iVar4 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar4 >> 3;
                goto code_r0x0c28b566;
              }
              if (uVar23 + 2 < uVar15) goto code_r0x0c28b570;
            }
            if (uVar23 + 3 < uVar15) goto code_r0x0c28b594;
code_r0x0c28b5ae:
            if (unaff_r7[0xb] - uVar23 != 5) goto code_r0x0c28b5b8;
code_r0x0c28cad4:
            iVar4 = unaff_r10[2];
            uVar15 = uVar23 + 4;
            if (uVar15 < (uint)(unaff_r10[3] - iVar4 >> 3)) {
              cVar25 = *(char *)(iVar4 + uVar15 * 8 + 4);
              iVar4 = *(int *)(iVar4 + uVar15 * 8);
              if (cVar25 == '\x01') {
                iVar4 = unaff_r7[0xf] + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
              }
              else if (cVar25 == '\x02') {
                iVar4 = unaff_r7[0xf] + iVar4 * 0x10000;
              }
              else {
                iVar4 = unaff_r7[0xf] + iVar4;
              }
            }
            else {
              piVar13 = (int *)unaff_r10[1];
              iVar4 = iVar7;
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x82;
              }
            }
            unaff_r7[0xc] = 0;
            iVar31 = iVar27;
            iVar27 = iVar4;
          }
          else {
            piVar13 = (int *)unaff_r10[1];
            if (piVar13 == (int *)0x0) {
              iVar7 = 0;
              goto code_r0x0c28b53e;
            }
            if (*piVar13 == 0) {
              *piVar13 = 0x82;
              iVar4 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar4 >> 3;
              iVar7 = 0;
              goto code_r0x0c28b53e;
            }
code_r0x0c28d148:
            iVar7 = iVar27;
            if (uVar15 <= uVar23 + 2) {
code_r0x0c28d158:
              if (uVar15 <= uVar23 + 3) goto code_r0x0c28caca;
code_r0x0c28b594:
              cVar25 = *(char *)(iVar4 + (uVar23 + 3) * 8 + 4);
              iVar4 = *(int *)(iVar4 + (uVar23 + 3) * 8);
              if (cVar25 == '\x01') {
                unaff_r8 = in_r12 + (iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe);
              }
              else if (cVar25 == '\x02') {
                unaff_r8 = in_r12 + iVar4 * 0x10000;
              }
              else {
                unaff_r8 = in_r12 + iVar4;
              }
              goto code_r0x0c28b5ae;
            }
code_r0x0c28b570:
            cVar25 = *(char *)(iVar4 + (uVar23 + 2) * 8 + 4);
            iVar31 = *(int *)(iVar4 + (uVar23 + 2) * 8);
            if (cVar25 == '\x01') {
              iVar31 = iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe;
            }
            else if (cVar25 == '\x02') {
              iVar31 = iVar31 << 0x10;
            }
code_r0x0c28b588:
            unaff_r8 = pcVar11 + iVar31;
            in_r12 = unaff_r8;
            if (uVar23 + 3 < uVar15) goto code_r0x0c28b594;
            piVar13 = (int *)unaff_r10[1];
            if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
              *piVar13 = 0x82;
            }
code_r0x0c28caca:
            in_r12 = unaff_r8;
            if (unaff_r7[0xb] - uVar23 == 5) goto code_r0x0c28cad4;
code_r0x0c28b5b8:
            unaff_r7[0xc] = 0;
            iVar31 = iVar27;
            uVar18 = uVar23;
            iVar27 = iVar7;
          }
        }
        unaff_r6 = (code *)(uVar23 + 3);
        in_lr = &UNK_0c28b5d1;
        FUN_0c28a040(unaff_r7 + 0x428,iVar31,pcVar11,iVar7);
        unaff_r7[0xfb5] = iVar27;
        unaff_r7[0xfb6] = (int)unaff_r8;
        uVar23 = uVar18 + 4;
        if ((uint)unaff_r7[0xb] <= uVar23) goto code_r0x0c28c784;
        iVar4 = unaff_r10[2];
        iVar7 = unaff_r10[3] - iVar4;
        pcVar11 = unaff_r8;
      } while( true );
    }
    goto code_r0x0c28c788;
  default:
    if (unaff_r9 < (code *)0xf7) {
      if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
        *(undefined4 *)unaff_r10[3] = unaff_r9 + -0x8b;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
        goto LAB_0c28c2b6;
      }
      goto LAB_0c28d6e6;
    }
    pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
    if (unaff_r9 < (code *)0xfb) {
      iVar4 = (int)(unaff_r9 + -0xf7) * 0x100;
      if (pcVar17 < pcVar11) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
        iVar4 = iVar4 + (uint)(byte)*pcVar17;
      }
      else {
        piVar13 = *(int **)unaff_r7[0x16];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x55;
        }
      }
      iVar4 = iVar4 + 0x6c;
    }
    else {
      if (unaff_r9 == (code *)0xff) {
        if (pcVar17 < pcVar11) {
          *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
          uVar23 = (uint)(byte)*pcVar17 << 0x18;
          pcVar17 = pcVar17 + 1;
LAB_0c28d68a:
          pcVar11 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar17 < pcVar11) {
LAB_0c28ec42:
            pcVar14 = pcVar17 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar14;
            uVar18 = (uint)(byte)*pcVar17 << 0x10;
LAB_0c28d6b0:
            if (pcVar11 <= pcVar14) {
              piVar13 = *(int **)unaff_r7[0x16];
              if (piVar13 == (int *)0x0) {
                cVar25 = *(char *)(unaff_r7[0x17] + 8);
                goto LAB_0c28d6c4;
              }
              goto LAB_0c28ec5c;
            }
            pcVar17 = pcVar14 + 1;
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar17;
            uVar15 = (uint)(byte)*pcVar14 << 8;
            goto LAB_0c28ec6c;
          }
          piVar13 = *(int **)unaff_r7[0x16];
          if (piVar13 != (int *)0x0) {
            if (*piVar13 == 0) {
              *piVar13 = 0x55;
              pcVar11 = *(code **)(unaff_r7[0x16] + 8);
              pcVar14 = *(code **)(unaff_r7[0x16] + 0xc);
              uVar18 = 0;
              goto LAB_0c28d6b0;
            }
            uVar18 = 0;
            goto LAB_0c28eccc;
          }
          cVar25 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
          uVar18 = 0;
LAB_0c28d6c4:
          uVar15 = 0;
        }
        else {
          puVar5 = (undefined4 *)unaff_r7[0x16];
          piVar13 = (int *)*puVar5;
          if (piVar13 == (int *)0x0) {
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
            if (pcVar11 <= pcVar17) {
              uVar23 = 0;
              goto LAB_0c28ec9e;
            }
            uVar23 = 0;
            goto LAB_0c28ec42;
          }
          if (*piVar13 == 0) {
            *piVar13 = 0x55;
            uVar23 = 0;
            pcVar17 = (code *)puVar5[3];
            goto LAB_0c28d68a;
          }
          pcVar11 = *(code **)(unaff_r7[0x16] + 8);
          if (pcVar17 < pcVar11) {
            uVar23 = 0;
            goto LAB_0c28ec42;
          }
          uVar18 = 0;
          uVar23 = 0;
LAB_0c28ec5c:
          if (*piVar13 == 0) {
            *piVar13 = 0x55;
            pcVar11 = *(code **)(unaff_r7[0x16] + 8);
            pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
            uVar15 = 0;
LAB_0c28ec6c:
            if (pcVar17 < pcVar11) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
              uVar23 = uVar23 | (byte)*pcVar17;
              cVar25 = *(char *)(unaff_r7[0x17] + 8);
            }
            else {
              piVar13 = *(int **)unaff_r7[0x16];
              if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
                *piVar13 = 0x55;
              }
              cVar25 = *(char *)(unaff_r7[0x17] + 8);
            }
          }
          else {
LAB_0c28eccc:
            uVar15 = 0;
            cVar25 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        uVar23 = uVar15 | uVar18 | uVar23;
        puVar6 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
        puVar9 = (uint *)unaff_r10[3];
        if (cVar25 == '\0') {
          if (puVar9 != puVar6) {
            *puVar9 = uVar23;
            *(undefined1 *)(unaff_r10[3] + 4) = 0;
            goto LAB_0c28c2b6;
          }
        }
        else {
          iVar4 = unaff_r7[0xd];
          if (64000 < uVar23 + 32000) {
            iVar4 = 1;
          }
          unaff_r7[0xd] = iVar4;
          if (puVar9 != puVar6) {
            *puVar9 = uVar23;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c28c2b6;
          }
        }
        goto LAB_0c28d6e6;
      }
      iVar4 = (int)(unaff_r9 + -0xfb) * 0x100;
      if (pcVar17 < pcVar11) {
        *(code **)(unaff_r7[0x16] + 0xc) = pcVar17 + 1;
        iVar4 = iVar4 + (uint)(byte)*pcVar17;
      }
      else {
        piVar13 = *(int **)unaff_r7[0x16];
        if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
          *piVar13 = 0x55;
        }
      }
      iVar4 = -0x6c - iVar4;
    }
    if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
      *(int *)unaff_r10[3] = iVar4;
      *(undefined1 *)(unaff_r10[3] + 4) = 2;
      goto LAB_0c28c2b6;
    }
LAB_0c28d6e6:
    piVar13 = (int *)unaff_r10[1];
    if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) goto LAB_0c28c2c0;
    *piVar13 = 0x82;
    pcVar11 = *(code **)(unaff_r7[0x16] + 8);
    pcVar17 = *(code **)(unaff_r7[0x16] + 0xc);
    goto LAB_0c28b258;
  }
  iVar4 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
  if (iVar4 == 0) {
LAB_0c28b4b2:
    *(code **)(unaff_r7[0x17] + 4) = pcVar14;
  }
LAB_0c28b300:
  unaff_r7[0xf82] = 0;
  unaff_r7[0xf84] = 0;
  unaff_r7[0xf85] = 0;
  FUN_0c2812cc(unaff_r7[0xf7f],unaff_r7[0xf86]);
  unaff_r7[0xf86] = 0;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3f] = 0;
  unaff_r7[0x3c] = 0;
  FUN_0c2812cc(unaff_r7[0x39],unaff_r7[0x40]);
  unaff_r7[0x36] = 0;
  unaff_r7[0x37] = 0;
  unaff_r7[0x40] = 0;
  unaff_r7[0x34] = 0;
  FUN_0c2812cc(unaff_r7[0x31],unaff_r7[0x38]);
  unaff_r7[0x38] = 0;
  pcVar11 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
  if (unaff_r10 != (undefined4 *)0x0) {
    uVar24 = *unaff_r10;
    FUN_0c2812cc(uVar24,unaff_r10[2]);
    unaff_r10[2] = 0;
    pcVar11 = (code *)FUN_0c2812cc(uVar24);
  }
  return pcVar11;
code_r0x0c28c784:
  iVar4 = unaff_r10[2];
  in_s14 = extraout_s14_00;
  in_s15 = extraout_s15_00;
  goto code_r0x0c28c788;
code_r0x0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_13;
  in_s15 = extraout_s15_13;
code_r0x0c28ce02:
  iVar4 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar11 = *(code **)(iVar4 + 8);
  pcVar17 = *(code **)(iVar4 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_16;
  in_s15 = extraout_s15_16;
code_r0x0c28cb60:
  iVar4 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar11 = *(code **)(iVar4 + 8);
  pcVar17 = *(code **)(iVar4 + 0xc);
  goto LAB_0c28b258;
  do {
    while (iVar4 = iVar27 + -1, iVar7 = iVar31, 0x10 < iVar27) {
code_r0x0c28c12e:
      iVar31 = iVar31 + -0x10;
      iVar27 = iVar4;
      if (*(int *)(iVar3 + 4) == 0) {
        *(undefined4 *)(iVar3 + 4) = 0x82;
      }
    }
code_r0x0c28c148:
    iVar31 = iVar7 + -0x10;
    bVar32 = iVar27 != 0;
    iVar27 = iVar4;
  } while (bVar32);
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar7;
code_r0x0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar4 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  in_s14 = extraout_s14_12;
  in_s15 = extraout_s15_12;
  goto LAB_0c28b3ba;
FUN_0c34e578:
  FUN_0c34eb64(pcVar26,pcVar8);
  uVar23 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar11 + 2) != uVar23) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar11 = pcVar11 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar11 == pcVar14) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar26 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar26);
  pcVar8 = (code *)(uint)*(ushort *)(pcVar11 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar23 = basketball(*(undefined2 *)(pcVar14 + -2));
  if (*(ushort *)(pcVar11 + 2) != uVar23) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar26 = pcVar11 + 4;
    pcVar14 = pcVar14 + 4;
    if (pcVar26 == pcVar17) {
code_r0x0c34e592:
      uVar23 = basketball(0x724);
      if ((uVar23 & 0xe0) != 0x20) {
        return unaff_r6;
      }
      sVar21 = 0x10a;
      do {
        sVar22 = sVar21 + 0x1c;
        FUN_0c34ec44(sVar21,4,5,0);
        sVar21 = sVar22;
      } while (sVar22 != 0x1ea);
      return unaff_r6;
    }
code_r0x0c34e5e6:
    pcVar11 = pcVar26;
    if (*(ushort *)(pcVar14 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar14 + -2),*(undefined2 *)(pcVar26 + 2));
  } while( true );
code_r0x0c28cee6:
  iVar4 = unaff_r10[2];
  uVar15 = uVar15 + 1;
  in_s14 = extraout_s14_04;
  in_s15 = extraout_s15_04;
code_r0x0c28ceec:
  if (unaff_r9 == (code *)0x18) {
    uVar23 = unaff_r10[3] - iVar4 >> 3;
    if (uVar15 < uVar23) {
      cVar25 = *(char *)(iVar4 + uVar15 * 8 + 4);
      iVar7 = *(int *)(iVar4 + uVar15 * 8);
      if (cVar25 == '\x01') {
        iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar7 = iVar7 << 0x10;
      }
    }
    else {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
        iVar7 = 0;
      }
      else {
        *piVar13 = 0x82;
        iVar4 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar4 >> 3;
        iVar7 = 0;
      }
    }
    uVar15 = uVar15 + 1;
    unaff_r7[0xfb5] = iVar7 + unaff_r7[0xfb5];
    if (uVar15 < uVar23) {
      iVar7 = *(int *)(iVar4 + uVar15 * 8);
      cVar25 = *(char *)(iVar4 + uVar15 * 8 + 4);
      if (cVar25 == '\x01') {
        iVar7 = iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe;
      }
      else if (cVar25 == '\x02') {
        iVar7 = iVar7 << 0x10;
      }
    }
    else {
      piVar13 = (int *)unaff_r10[1];
      if ((piVar13 != (int *)0x0) && (*piVar13 == 0)) {
        *piVar13 = 0x82;
      }
      iVar7 = 0;
    }
    unaff_r7[0xfb6] = iVar7 + unaff_r7[0xfb6];
    in_lr = &UNK_0c28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar4 = unaff_r10[2];
    in_s14 = extraout_s14_18;
    in_s15 = extraout_s15_18;
  }
code_r0x0c28c788:
  iVar7 = unaff_r7[0x16];
  unaff_r10[3] = iVar4;
  pcVar11 = *(code **)(iVar7 + 8);
  pcVar17 = *(code **)(iVar7 + 0xc);
LAB_0c28b258:
  if (pcVar17 < pcVar11) goto LAB_0c28b3ca;
LAB_0c28b25e:
  cVar25 = *(char *)(unaff_r7[0x17] + 8);
  if (unaff_r7[0xe] == 0) {
    if (cVar25 != '\0') {
      if (unaff_r7[0x11] == 0) {
LAB_0c28b444:
        unaff_r9 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
      if (0 < unaff_r7[0x12]) {
        unaff_r9 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0xe];
        unaff_r7[0xd] = unaff_r7[0xe];
        goto LAB_0c28b294;
      }
      if (unaff_r7[0xd] != 0) {
        unaff_r7[0xd] = unaff_r7[0xe];
      }
    }
    unaff_r9 = (code *)0xe;
    goto LAB_0c28b294;
  }
  if (cVar25 != '\0') {
    if (unaff_r7[0x11] == 0) {
LAB_0c28b278:
      unaff_r9 = (code *)0xb;
      if (unaff_r7[0x12] < 1) {
LAB_0c28c762:
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
    }
    else {
      if (unaff_r7[0x12] < 1) {
        if (unaff_r7[0xd] != 0) {
          unaff_r7[0xd] = 0;
        }
        goto LAB_0c28b466;
      }
LAB_0c28bcec:
      unaff_r9 = (code *)0xb;
    }
LAB_0c28b284:
    if (unaff_r7[0xd] != 0) {
LAB_0c28b288:
      unaff_r7[0xd] = (uint)(unaff_r9 == (code *)0xc);
    }
    goto LAB_0c28b294;
  }
LAB_0c28b466:
  unaff_r9 = (code *)0xb;
  goto LAB_0c28b294;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar8;
    bVar29 = *(byte *)((int)unaff_r7 + 2);
    while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar29 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  pcVar26 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar11 != (code *)0x0) {
    pcVar11 = (code *)(**(code **)pcVar11)(3);
    return pcVar11;
  }
  pcVar16 = (code *)0x3;
  pcVar8 = (code *)0x0;
  do {
    *(char *)((int)unaff_r7 + 3) = (char)pcVar8;
FUN_0c34ea4a:
    bVar29 = *(byte *)((int)unaff_r7 + 3);
    while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
      bVar29 = *(byte *)((int)unaff_r7 + 3);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar16 = (code *)((uint)(pcVar16 + -1) & 0xffff);
  } while (pcVar16 != (code *)0x0);
  return pcVar26;
}


