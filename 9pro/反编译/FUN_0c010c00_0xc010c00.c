// FUN_0c010c00 @ 0xc010c00  (thumb)

int FUN_0c010c00(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  byte bVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  short *psVar21;
  undefined4 uVar23;
  int *piVar24;
  short *psVar25;
  undefined4 uVar26;
  int unaff_r4;
  int iVar27;
  int iVar28;
  undefined4 unaff_r5;
  int iVar29;
  uint uVar30;
  char cVar31;
  int iVar32;
  int unaff_r7;
  int unaff_r8;
  short sVar33;
  int unaff_r9;
  int unaff_r10;
  int iVar34;
  int unaff_r11;
  int in_r12;
  int in_lr;
  bool bVar35;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int iStack00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  int iStack00000078;
  int iStack0000007c;
  int iStack00000080;
  short sStack0000008c;
  uint in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  int in_stack_00000140;
  int in_stack_00000144;
  undefined4 in_stack_00000160;
  short *psVar22;
  
  iStack00000038 = *(int *)(unaff_r10 + 0xec);
  if ((iStack00000038 == 2) && (*(int *)(unaff_r10 + 0x44) == 0)) {
    if (unaff_r4 != 0x3ea) {
      uVar23 = 0;
      if (unaff_r7 != 0x3ea) {
        *(undefined4 *)(unaff_r10 + 0xc4) = 2;
        param_3 = param_4 + in_stack_00000070 * -100;
        uVar23 = unaff_r5;
      }
      goto LAB_0c00fcf4;
    }
    if (param_2 == 0) goto LAB_0c00fcfa;
    in_stack_0000003c = (param_3 * in_stack_0000003c) / 100;
LAB_0c010f46:
    if (in_stack_00000054 < 5) {
      in_stack_0000003c = (in_stack_0000003c * 9) / 10;
    }
    bVar5 = false;
    iStack00000038 = *(int *)(unaff_r10 + 0x100);
LAB_0c010a82:
    if (unaff_r9 == 2) {
      bVar35 = *(int *)(unaff_r10 + 0x78) != 1;
      piVar10 = (int *)0x3c0263b4;
      if (bVar35) {
        piVar10 = (int *)0x3c026480;
      }
      piVar24 = (int *)0x3c0264a0;
      if (!bVar35) {
        piVar24 = (int *)0x3c0263d4;
      }
    }
    else {
      piVar10 = (int *)0x3c0263b4;
      piVar24 = (int *)0x3c0263d4;
    }
    in_stack_0000005c = in_stack_0000005c * in_stack_0000005c;
    iVar29 = *piVar10 + (in_stack_0000005c * (*piVar24 - *piVar10) >> 0xe);
    iVar17 = piVar10[1] + (in_stack_0000005c * (piVar24[1] - piVar10[1]) >> 0xe);
    iVar7 = piVar10[2] + (in_stack_0000005c * (piVar24[2] - piVar10[2]) >> 0xe);
    iVar27 = piVar10[3] + (in_stack_0000005c * (piVar24[3] - piVar10[3]) >> 0xe);
    iVar34 = piVar10[4] + (in_stack_0000005c * (piVar24[4] - piVar10[4]) >> 0xe);
    iVar11 = piVar10[5] + (in_stack_0000005c * (piVar24[5] - piVar10[5]) >> 0xe);
    iVar32 = piVar10[6] + (in_stack_0000005c * (piVar24[6] - piVar10[6]) >> 0xe);
    iVar15 = piVar10[7] + (in_stack_0000005c * (piVar24[7] - piVar10[7]) >> 0xe);
    if (iStack00000038 == 0) {
      iVar28 = *(int *)(unaff_r10 + 0xf8);
      if (0x450 < iVar28) {
        iVar15 = -iVar15;
      }
      if (in_stack_0000003c < iVar15 + iVar32) {
        if (0x44f < iVar28) {
          iVar11 = -iVar11;
        }
        if (in_stack_0000003c < iVar11 + iVar34) {
          if (0x44e < iVar28) {
            iVar27 = -iVar27;
          }
          if (in_stack_0000003c < iVar27 + iVar7) {
            if (0x44d < iVar28) {
              iVar17 = -iVar17;
            }
            if (iVar29 + iVar17 <= in_stack_0000003c) {
              iVar15 = 0x44e;
              goto LAB_0c010b40;
            }
            iVar15 = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44d;
          }
          else {
            iVar15 = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44f;
          }
          goto LAB_0c00fd6a;
        }
        iVar15 = 0x450;
      }
      else {
        iVar15 = 0x451;
      }
      *(int *)(unaff_r10 + 0xf4) = iVar15;
      *(int *)(unaff_r10 + 0xf8) = iVar15;
      if ((unaff_r4 != 0x3ea) && (*(int *)(unaff_r10 + 0x58) == 0)) {
        iVar15 = 0x44f;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      }
    }
    else {
      if (in_stack_0000003c < iVar32) {
        if (in_stack_0000003c < iVar34) {
          if (in_stack_0000003c < iVar7) {
            iVar15 = 0x44e;
            if (in_stack_0000003c < iVar29) {
              iVar15 = 0x44d;
            }
          }
          else {
            iVar15 = 0x44f;
          }
        }
        else {
          iVar15 = 0x450;
        }
      }
      else {
        iVar15 = 0x451;
      }
LAB_0c010b40:
      *(int *)(unaff_r10 + 0xf4) = iVar15;
      *(int *)(unaff_r10 + 0xf8) = iVar15;
    }
  }
  else {
    uVar23 = 0;
LAB_0c00fcf4:
    *(undefined4 *)(unaff_r10 + 0x44) = uVar23;
    if (param_2 == 0) {
LAB_0c00fcfa:
      param_3 = param_3 - param_3 / 0xc;
    }
    in_stack_0000003c = (param_3 * in_stack_0000003c) / 100;
    if (unaff_r4 - 1000U < 2) {
      if (in_stack_00000054 < 2) {
        in_stack_0000003c = (in_stack_0000003c * 4) / 5;
      }
      in_stack_0000003c =
           in_stack_0000003c -
           (in_stack_0000003c * in_r12) / ((in_stack_00000074 + in_r12) * 2 + 10);
    }
    else {
      if (unaff_r4 == 0x3ea) goto LAB_0c010f46;
      in_stack_0000003c = in_stack_0000003c - (in_stack_0000003c * in_r12) / in_stack_00000064;
    }
    if (unaff_r7 == 0x3ea) {
      FUN_0c0286a0(in_stack_00000060,*(undefined4 *)(unaff_r10 + 0xb4),&stack0x000000ac);
      unaff_r4 = *(int *)(unaff_r10 + 0xe4);
      bVar5 = true;
      if (unaff_r4 == 0x3ea) {
        iStack00000038 = *(int *)(unaff_r10 + 0x100);
        unaff_r9 = *(int *)(unaff_r10 + 0x70);
        in_lr = *(int *)(unaff_r10 + 0x90);
        goto LAB_0c010a82;
      }
      in_lr = *(int *)(unaff_r10 + 0x90);
    }
    else {
      bVar5 = false;
    }
    iStack00000038 = *(int *)(unaff_r10 + 0x100);
    if ((iStack00000038 != 0) || (*(int *)(unaff_r10 + 0x54) != 0)) {
      unaff_r9 = *(int *)(unaff_r10 + 0x70);
      goto LAB_0c010a82;
    }
    iVar15 = *(int *)(unaff_r10 + 0xf4);
  }
LAB_0c00fd6a:
  if (*(int *)(unaff_r10 + 0x84) < iVar15) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x84);
  }
  if (*(int *)(unaff_r10 + 0x80) != -1000) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x80);
  }
  if ((unaff_r4 == 0x3ea) || (14999 < (int)in_stack_00000068)) {
    if (in_lr < 0x5dc1) {
      iVar15 = *(int *)(unaff_r10 + 0xf4);
      if (iVar15 < 0x451) {
        if (in_lr < 0x3e81) {
          if (iVar15 != 0x450) goto LAB_0c00fdba;
          goto LAB_0c010a10;
        }
      }
      else {
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x450;
        if (in_lr < 0x3e81) {
LAB_0c010a10:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
          if (in_lr < 0x2ee1) goto LAB_0c010a22;
        }
      }
    }
  }
  else {
    iVar15 = 0x44f;
    if (*(int *)(unaff_r10 + 0xf4) < 0x450) {
      iVar15 = *(int *)(unaff_r10 + 0xf4);
    }
    *(int *)(unaff_r10 + 0xf4) = iVar15;
    if ((in_lr < 0x5dc1) && (in_lr < 0x3e81)) {
LAB_0c00fdba:
      if (in_lr < 0x2ee1) {
        if (iVar15 == 0x44f) {
LAB_0c010a22:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44e;
          if (8000 < in_lr) goto LAB_0c00fddc;
        }
        else if ((8000 < in_lr) || (iVar15 != 0x44e)) goto LAB_0c00fddc;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      }
    }
  }
LAB_0c00fddc:
  uVar16 = *(uint *)(unaff_r10 + 0x30);
  if ((uVar16 != 0) && (uVar16 = *(uint *)(unaff_r10 + 0x28), uVar16 != 0)) {
    if (unaff_r4 == 0x3ea) {
      uVar16 = 0;
    }
    else {
      uVar8 = uVar16;
      if (0x18 < (int)uVar16) {
        uVar8 = 0x19;
      }
      iVar11 = *(int *)(unaff_r10 + 0x34);
      iVar27 = *(int *)(unaff_r10 + 0xf4);
      iVar15 = 0x7d - uVar8;
      if (iVar11 == 1) {
        iVar11 = iVar27;
        if (5 < (int)uVar16) {
          while (in_stack_0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar15 * (*(int *)(iVar11 * 8 + 0x3c024124) -
                                  *(int *)(iVar11 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar11 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar11 + -1;
            iVar11 = iVar11 + -1;
          }
          goto LAB_0c00fe64;
        }
        uVar16 = (uint)((int)((ulonglong)
                              ((longlong)
                               (iVar15 * (*(int *)((iVar27 + -0x44d) * 8 + 0x3c02638c) -
                                         *(int *)(((iVar27 + -0x44d) * 2 + 1) * 4 + 0x3c02638c))) *
                              0x28f) >> 0x10) < in_stack_0000003c);
      }
      else if ((int)uVar16 < 6) {
        if (iVar11 == 0) {
          iVar11 = *(int *)((iVar27 + -0x44d) * 8 + 0x3c02638c) +
                   *(int *)(((iVar27 + -0x44d) * 2 + 1) * 4 + 0x3c02638c);
        }
        else {
          iVar11 = *(int *)((iVar27 + -0x44d) * 8 + 0x3c02638c);
        }
        uVar16 = (uint)((int)((ulonglong)((longlong)(iVar15 * iVar11) * 0x28f) >> 0x10) <
                       in_stack_0000003c);
      }
      else {
        iVar17 = iVar27;
        if (iVar11 == 0) {
          while (in_stack_0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar15 * (*(int *)(iVar17 * 8 + 0x3c024124) +
                                  *(int *)(iVar17 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar17 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar17 + -1;
            iVar17 = iVar17 + -1;
          }
        }
        else {
          while (in_stack_0000003c <=
                 (int)((ulonglong)((longlong)(iVar15 * *(int *)(iVar17 * 8 + 0x3c024124)) * 0x28f)
                      >> 0x10)) {
            if (iVar17 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar17 + -1;
            iVar17 = iVar17 + -1;
          }
        }
LAB_0c00fe64:
        uVar16 = 1;
      }
    }
  }
LAB_0c00fe66:
  *(uint *)(unaff_r10 + 0x34) = uVar16;
  if (in_stack_00000144 <= in_stack_00000048) {
    in_stack_00000048 = in_stack_00000144;
  }
  iStack00000038 = in_stack_00000048;
  miwear_algo_service();
  iVar15 = *(int *)(unaff_r10 + 0xe4);
  if (iVar15 == 0x3ea) {
    in_stack_00000048 = *(int *)(unaff_r10 + 0xf4);
    if (in_stack_00000048 == 0x44e) {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      if (*(int *)(unaff_r10 + 0xb0) != 0) {
LAB_0c0107e8:
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
LAB_0c0107f0:
        in_stack_00000048 = 0x44d;
        goto LAB_0c0107f6;
      }
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iVar11 = (int)((ulonglong)((longlong)in_stack_00000054 * 0x51eb851f) >> 0x20);
      iVar27 = in_stack_00000054 / 0x32;
      if ((iVar27 < unaff_r8) || (iVar11 = (in_stack_00000054 * 3) / 0x32, iVar11 < unaff_r8))
      goto LAB_0c0108a8;
      in_stack_00000048 = 0x44f;
    }
    else {
      if (*(int *)(unaff_r10 + 0xb0) != 0) goto LAB_0c0107e8;
LAB_0c0107f6:
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iVar11 = in_stack_00000054 >> 0x1f;
      iVar27 = in_stack_00000054 / 0x32;
      if (iVar27 < unaff_r8) goto LAB_0c0108a8;
LAB_0c01080e:
      iVar17 = in_stack_00000054 * 3;
      iVar29 = iVar17 / 0x32;
      if (iVar29 < unaff_r8) {
        if (iVar15 != 1000) goto LAB_0c0108a8;
        goto LAB_0c010886;
      }
    }
    if (*(int *)(unaff_r10 + 0xfc) == 0) {
      if (iVar15 != 0x3ea) goto LAB_0c010d18;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      in_stack_0000004c = 0;
      iStack00000078 = 0;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      if (iVar15 != 0x3ea) {
        in_stack_0000006c = 1;
        bVar5 = true;
        goto LAB_0c00ff02;
      }
      in_stack_0000004c = 0;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      in_stack_0000006c = 1;
      iStack00000078 = 0;
      bVar5 = true;
    }
  }
  else {
    if (*(int *)(unaff_r10 + 0xb0) == 0) {
      in_stack_00000048 = *(int *)(unaff_r10 + 0xf4);
      if (iVar15 != 1000) {
        if (iVar15 == 0x3e9) {
          if (0x44f < in_stack_00000048) goto LAB_0c0107f6;
          goto LAB_0c01127e;
        }
LAB_0c00feae:
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iVar11 = in_stack_00000054 >> 0x1f;
        iVar27 = in_stack_00000054 / 0x32;
        if (iVar27 < unaff_r8) {
          if (iVar15 != 1000) goto LAB_0c0108a8;
          goto LAB_0c00fed2;
        }
        goto LAB_0c01080e;
      }
      if (in_stack_00000048 < 0x450) goto LAB_0c00feae;
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3e9;
      iVar11 = (int)((ulonglong)((longlong)in_stack_00000054 * 0x51eb851f) >> 0x20);
      iVar27 = in_stack_00000054 / 0x32;
      if ((iVar27 < unaff_r8) ||
         (iVar11 = in_stack_00000054 * 3 >> 0x1f, (in_stack_00000054 * 3) / 0x32 < unaff_r8))
      goto LAB_0c0108a8;
      if (*(int *)(unaff_r10 + 0xfc) == 0) goto LAB_0c010d18;
LAB_0c00fef8:
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000006c = 1;
      bVar5 = true;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      if (iVar15 == 1000) {
        in_stack_00000048 = 0x44d;
        goto LAB_0c00feae;
      }
      if (iVar15 != 0x3e9) goto LAB_0c0107f0;
      in_stack_00000048 = 0x44d;
LAB_0c01127e:
      *(undefined4 *)(unaff_r10 + 0xe4) = 1000;
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iVar11 = in_stack_00000054 >> 0x1f;
      iVar27 = in_stack_00000054 / 0x32;
LAB_0c00fed2:
      iVar17 = in_stack_00000054 * 3;
      iVar29 = iVar17 / 0x32;
      if (iVar29 < unaff_r8) {
LAB_0c010886:
        if ((in_stack_00000054 << 1) / 0x19 == unaff_r8) {
          iVar27 = (in_stack_00000054 / 0x19 + (in_stack_00000054 >> 0x1f)) - iVar11;
        }
        else {
          iVar11 = iVar17 * 0x51eb851f;
          if (iVar17 / 0x19 == unaff_r8) {
            iVar27 = iVar29;
          }
        }
LAB_0c0108a8:
        iVar15 = unaff_r8 / iVar27;
        if (iVar15 == 2) {
          iVar17 = 3;
        }
        else {
          iVar17 = iVar15 << 1;
        }
        if (((*(int *)(unaff_r10 + 0x94) == 0) && (*(int *)(unaff_r10 + 0xa4) != -1)) &&
           (iVar27 = (*(int *)(unaff_r10 + 0xa0) * 3) /
                     ((in_stack_00000054 * 0x18) / (iVar15 * iVar27)), iVar27 <= in_stack_00000140))
        {
          in_stack_00000140 = iVar27;
        }
        iVar27 = (in_stack_00000140 - iVar17) / iVar15;
        if (0x4fa < iVar27) {
          iVar27 = 0x4fb;
        }
        iVar17 = iVar27 * iVar15 + iVar15 + in_stack_00000044;
        iVar17 = iVar17 + (300U - iVar17 & 299);
        FUN_0c00ed40(iVar17,iVar11);
        uVar26 = *(undefined4 *)(unaff_r10 + 0x88);
        iVar11 = *(int *)(unaff_r10 + 0x44);
        *(undefined4 *)(unaff_r10 + 0x88) = *(undefined4 *)(unaff_r10 + 0xe4);
        uVar23 = *(undefined4 *)(unaff_r10 + 0x80);
        *(undefined4 *)(unaff_r10 + 0x80) = *(undefined4 *)(unaff_r10 + 0xf4);
        uVar12 = *(undefined4 *)(unaff_r10 + 0x78);
        *(undefined4 *)(unaff_r10 + 0x78) = *(undefined4 *)(unaff_r10 + 0xc4);
        if (iVar11 == 0) {
          *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
        }
        else {
          *(undefined4 *)(unaff_r10 + 0x78) = 1;
        }
        if (0 < iVar15) {
          iVar29 = iVar15 + -1;
          if (in_stack_00000050 == 0) {
            iVar32 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar32 < iVar29);
              iVar34 = FUN_0c00f938();
              iVar32 = iVar32 + 1;
              if (iVar34 < 0) {
                return -3;
              }
              iVar34 = gh3x2x_calcu_fifowtm(iVar17,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar27 + 1;
              if (iVar34 < 0) {
                return -3;
              }
            } while (iVar15 != iVar32);
          }
          else {
            iVar32 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              iVar34 = iVar29;
              if (iVar32 == iVar29) {
                iVar34 = 0x3ea;
              }
              if (iVar32 == iVar29) {
                *(int *)(unaff_r10 + 0x88) = iVar34;
              }
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar32 < iVar29);
              iVar34 = FUN_0c00f938();
              iVar32 = iVar32 + 1;
              if (iVar34 < 0) {
                return -3;
              }
              iVar34 = gh3x2x_calcu_fifowtm(iVar17,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar27 + 1;
              if (iVar34 < 0) {
                return -3;
              }
            } while (iVar15 != iVar32);
          }
        }
        iVar15 = FUN_0c00edd4(iVar17,0,iVar15,in_stack_00000034);
        if (iVar15 < 0) {
          return -3;
        }
        *(undefined4 *)(unaff_r10 + 0x88) = uVar26;
        *(undefined4 *)(unaff_r10 + 0x80) = uVar23;
        *(undefined4 *)(unaff_r10 + 0x78) = uVar12;
        *(int *)(unaff_r10 + 0x44) = iVar11;
        return iVar15;
      }
      if (*(int *)(unaff_r10 + 0xfc) != 0) goto LAB_0c00fef8;
LAB_0c010d18:
      if (in_stack_0000004c == 0) {
        iStack00000078 = in_stack_0000004c;
        iStack0000007c = *(int *)(unaff_r10 + 0xa0);
        iStack00000080 = in_stack_0000002c;
        goto LAB_0c00ff7a;
      }
    }
LAB_0c00ff02:
    iVar11 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
    iStack0000007c = *(int *)(unaff_r10 + 0xa0);
    iVar15 = ((in_stack_0000002c * 4 - iVar11) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar11;
    if (iVar15 < 0) {
      iVar15 = iVar15 + 7;
    }
    iVar11 = ((iVar11 * (200 - unaff_r11) + iStack0000007c) * 3) / 0xc80;
    iStack00000078 = iVar15 >> 3;
    if (iVar11 <= iVar15 >> 3) {
      iStack00000078 = iVar11;
    }
    if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
      in_stack_0000004c = iStack00000078;
      if (iStack00000078 != 0) {
        in_stack_0000004c = 1;
      }
      if (0x100 < iStack00000078) {
        iStack00000078 = 0x101;
      }
      iStack00000080 = in_stack_0000002c - iStack00000078;
    }
    else {
      iStack00000078 = 0;
      iStack00000080 = in_stack_0000002c;
      in_stack_0000004c = 0;
    }
  }
LAB_0c00ff7a:
  pbVar9 = in_stack_00000034 + 1;
  iVar27 = in_stack_0000002c + -1;
  FUN_0c01c160(&stack0x000000ac,pbVar9,iVar27);
  iVar11 = *(int *)(unaff_r10 + 0x70);
  iVar17 = in_stack_00000040 + unaff_r8;
  uVar16 = in_stack_00000044 + (in_stack_00000044 & 1) + iVar11 * iVar17 * 2;
  iVar15 = in_stack_00000044 + (in_stack_00000044 & 1);
  func_0x0c034bec(iVar15,unaff_r10 +
                         (iVar11 * (*(int *)(unaff_r10 + 0xac) - in_stack_00000040) + 0x8c) * 2,
                  in_stack_00000040 * iVar11 * 2);
  if (*(int *)(unaff_r10 + 0xe4) == 0x3ea) {
    iVar11 = FUN_0c02c55c(0x3c);
    iVar11 = iVar11 << 8;
  }
  else {
    iVar11 = *(int *)(in_stack_00000060 + 8);
  }
  iVar11 = (int)((uint6)((int6)(iVar11 - *(int *)(unaff_r10 + 0xcc)) * 0x3d7 +
                        (int6)*(int *)(unaff_r10 + 0xcc) * 0x10000) >> 0x10);
  *(int *)(unaff_r10 + 0xcc) = iVar11;
  sVar6 = brainpoolP256r1(iVar11 >> 8);
  if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
    iVar29 = (sVar6 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
    in_stack_000000a0 = iVar29 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar29 * 0x1d7 + -0x10000000) * 2;
    iVar11 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar11 *
            (longlong)
            (int)(((uint)((longlong)iVar29 * (longlong)iVar29) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar29 * (longlong)iVar29) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar11 * (longlong)iVar11) >> 0x10) +
         (int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (*(int *)(unaff_r10 + 0x70) == 1) {
      sensor_accel_uncal(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
    }
    else {
      FUN_0c026b90();
    }
  }
  else {
    iStack00000038 = *(int *)(unaff_r10 + 0x70);
    uVar8 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
    if (0 < iStack00000038) {
      iVar32 = iVar15 + in_stack_00000040 * iStack00000038 * 2;
      iVar29 = (1 << (uVar8 & 0xff)) >> 1;
      iVar34 = 0;
      iVar11 = unaff_r10;
      do {
        iVar7 = 0;
        iVar28 = 0;
        do {
          while( true ) {
            iVar18 = *(short *)(in_stack_00000030 + iVar7) * 0x4000 - *(int *)(iVar11 + 0xd4);
            iVar19 = iVar18 - *(int *)(iVar11 + 0xd8);
            *(int *)(iVar11 + 0xd4) = (iVar29 + iVar18 >> (uVar8 & 0xff)) + *(int *)(iVar11 + 0xd4);
            iVar20 = iVar19 + 0x2000;
            *(int *)(iVar11 + 0xd8) = (iVar29 + iVar19 >> (uVar8 & 0xff)) + *(int *)(iVar11 + 0xd8);
            iVar18 = iVar20 >> 0xe;
            if (iVar20 < 0x20000000) break;
            iVar28 = iVar28 + 1;
            *(undefined2 *)(iVar32 + iVar7) = 0x7fff;
            iVar7 = iVar7 + iStack00000038 * 2;
            if (unaff_r8 == iVar28) goto LAB_0c0100b8;
          }
          if (iVar18 < -0x7fff) {
            uVar14 = 0x8001;
          }
          else {
            uVar14 = (undefined2)iVar18;
          }
          iVar28 = iVar28 + 1;
          *(undefined2 *)(iVar32 + iVar7) = uVar14;
          iVar7 = iVar7 + iStack00000038 * 2;
        } while (unaff_r8 != iVar28);
LAB_0c0100b8:
        iVar34 = iVar34 + 1;
        iVar32 = iVar32 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar11 = iVar11 + 8;
      } while (iStack00000038 != iVar34);
    }
  }
  iVar11 = *(int *)(unaff_r10 + 0xe4);
  if (iVar11 == 0x3ea) {
    iVar29 = 0x7fff;
  }
  else {
    iVar29 = (iStack0000007c * unaff_r8) / (in_stack_00000054 << 3);
    if (iStack00000080 <= iVar29) {
      iVar29 = iStack00000080;
    }
    iVar29 = unaff_r11 * (iVar29 + -1);
    iStack0000007c = iVar29 * 8;
    if (iVar11 == 0x3e9) {
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iStack00000038 = *(int *)(unaff_r10 + 0x94);
      iStack0000007c =
           FUN_0c00f2e0(iStack0000007c,in_stack_00000048,unaff_r8 * 0x32 - in_stack_00000054 == 0,
                        iStack00000038);
      iVar32 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar32 != 0) goto LAB_0c01012a;
      uVar8 = iStack0000007c + iVar29 * -8;
      uVar30 = (int)(uVar8 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar30 & 0xffff) + 0xf & 0xffff)) goto LAB_0c0111a0;
      sVar6 = (short)(((int)(((uVar8 & 0xffff) + (uVar30 & 0xffff) * -0x400) * 0x100000) >> 0x14) <<
                     4);
      iVar29 = (int)(short)((short)((int)sVar6 *
                                    (int)(short)((short)((int)sVar6 *
                                                         (int)(short)((short)(sVar6 * 0x27dc >> 0xf)
                                                                     + 0x39e3) >> 0xf) + 0x5914) >>
                                   0xf) + 0x3fff);
      if ((int)(-uVar30 - 2) < 1) {
        iVar29 = iVar29 << (uVar30 + 2 & 0xff);
      }
      else {
        iVar29 = iVar29 >> (-uVar30 - 2 & 0xff);
      }
      iVar29 = (int)(short)(0x7fff - (short)(iVar29 >> 1));
LAB_0c0111a4:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar32 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar32 == 0) {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iVar29 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c01012a:
        if ((iStack00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c0111a0:
          iVar29 = 0x7fff;
          goto LAB_0c0111a4;
        }
        iVar29 = *(int *)(unaff_r10 + 0xf4);
        if (iVar29 == 0x44d) {
          sStack0000008c = 8000;
          iStack00000080 = 0xd;
        }
        else {
          iStack00000080 = iVar29;
          if (iVar29 != 0x44e) {
            iStack00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar29 != 0x44e) {
            sStack0000008c = 16000;
          }
          else {
            iStack00000080 = 0xf;
          }
        }
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        if (in_stack_00000030 < 1) {
          sVar6 = 0xcd;
        }
        else {
          iVar34 = 0;
          psVar25 = (short *)(iVar32 + iStack00000080 * 2);
          iVar32 = 0;
          do {
            psVar21 = psVar25 + -iStack00000080;
            do {
              while( true ) {
                psVar22 = psVar21 + 1;
                iVar7 = (int)*psVar21;
                psVar21 = psVar22;
                if (-0x800 < iVar7) break;
                iVar32 = iVar32 + -0x800;
                if (psVar25 == psVar22) goto LAB_0c0101d2;
              }
              iVar28 = iVar7;
              if (0x1ff < iVar7) {
                iVar28 = 0x200;
              }
              if (0 < iVar7) {
                iVar28 = iVar28 >> 1;
              }
              iVar32 = iVar32 + iVar28;
            } while (psVar25 != psVar22);
LAB_0c0101d2:
            iVar34 = iVar34 + 0x15;
            psVar25 = psVar25 + 0x15;
          } while (iVar34 != in_stack_00000030 * 0x15);
          sVar6 = (short)(iVar32 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar34 = (int)sStack0000008c * (int)sVar6 + 0x200 >> 10;
        iVar32 = (iStack0000007c * -2) / 3;
        if (iVar32 < iVar34) {
          iVar32 = iVar34;
        }
        if (iVar29 - 0x450U < 2) {
          iVar29 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar32 * 3) / 5 + iStack0000007c;
        }
        else {
          iVar29 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = iVar32 + iStack0000007c;
        }
      }
    }
    *(int *)(unaff_r10 + 8) = in_stack_00000030;
    *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc4);
    *(int *)(unaff_r10 + 0x20) = (unaff_r8 * 1000) / in_stack_00000054;
    if (in_stack_00000048 == 0x44d) {
      *(undefined4 *)(unaff_r10 + 0x1c) = 8000;
    }
    else {
      if (in_stack_00000048 == 0x44e) {
        uVar23 = 12000;
      }
      else {
        uVar23 = 16000;
      }
      *(undefined4 *)(unaff_r10 + 0x1c) = uVar23;
    }
    if (iVar11 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 16000;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 8000;
      if (iVar11 == 1000) {
        if (0x32 < unaff_r11) {
          in_stack_00000068 = (uint)(in_stack_00000058 << 4) / 3;
        }
        if ((int)in_stack_00000068 < 8000) {
          iVar34 = *(int *)(unaff_r10 + 0x1c);
          *(undefined4 *)(unaff_r10 + 0x14) = 12000;
          iVar32 = 12000;
          if (iVar34 < 0x2ee1) {
            iVar32 = iVar34;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar32;
          if ((int)in_stack_00000068 < 7000) {
            if (7999 < iVar34) {
              iVar34 = 8000;
            }
            *(int *)(unaff_r10 + 0x1c) = iVar34;
            *(undefined4 *)(unaff_r10 + 0x14) = 8000;
          }
        }
      }
    }
    *(uint *)(unaff_r10 + 0x3c) = (uint)(iStack00000038 == 0);
    iVar32 = iVar27 * 8;
    *(int *)(unaff_r10 + 0x40) = iVar32;
    if ((in_stack_0000004c == 0) || (iStack00000078 < 2)) {
      if (iStack00000038 == 0) {
        if (iVar11 == 0x3e9) goto LAB_0c011096;
      }
      else if (iVar11 == 0x3e9) goto LAB_0c0114d0;
    }
    else {
      iVar32 = iVar32 - (iStack00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar32;
      if (iVar11 == 0x3e9) {
        iVar32 = iVar32 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar32;
        if (iStack00000038 == 0) {
LAB_0c011096:
          iVar34 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / in_stack_00000054;
          if (iVar34 <= iVar32) {
            iVar32 = iVar34;
          }
          *(int *)(unaff_r10 + 0x40) = iVar32;
        }
        else {
LAB_0c0114d0:
          iVar32 = FUN_0c00f2e0((in_stack_00000054 * iVar32) / unaff_r8,in_stack_00000048,
                                unaff_r8 * 0x32 - in_stack_00000054 == 0,iStack00000038);
          *(int *)(unaff_r10 + 0x40) = (iVar32 * unaff_r8) / in_stack_00000054;
        }
      }
    }
    if (bVar5) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 *
           ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - in_stack_00000054 / 400);
      iVar34 = unaff_r10 + 0x118;
      iVar32 = iVar34 + in_stack_00000030 * 2;
      FUN_0c00f1c0(iVar32,iVar32,0,0x7fff);
      func_0x0c034bd4(iVar34,0,in_stack_00000030 * 2);
      iStack00000038 = unaff_r10 + 8;
      FUN_0c02874c(in_stack_00000060,iStack00000038,iVar34,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
      iVar32 = iStack00000038;
    }
    else {
      iVar32 = unaff_r10 + 8;
    }
    iVar32 = FUN_0c02874c(in_stack_00000060,iVar32,
                          iVar15 + in_stack_00000040 * in_stack_00000030 * 2);
    if (iVar32 != 0) {
      return -3;
    }
    iVar32 = *(int *)(unaff_r10 + 0xe4);
    if (iVar32 == 1000) {
      iVar34 = *(int *)(unaff_r10 + 0x50);
      if (iVar34 == 8000) {
        in_stack_00000048 = 0x44d;
      }
      else if (iVar34 == 12000) {
        in_stack_00000048 = 0x44e;
      }
      else if (iVar34 == 16000) {
        in_stack_00000048 = 0x44f;
      }
    }
    if ((*(int *)(unaff_r10 + 0x60) == 0) || (*(int *)(unaff_r10 + 0x898) != 0)) {
      *(undefined4 *)(unaff_r10 + 0x48) = 0;
      if (in_stack_00000098 == 0) goto LAB_0c01101e;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x48) = 1;
      if (in_stack_00000098 == 0) {
LAB_0c01101e:
        *(undefined4 *)(unaff_r10 + 0x89c) = 0;
        iVar11 = 0;
        for (iVar15 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar15 < 400; iVar15 = iVar15 * 2) {
          iVar11 = iVar11 + 1;
        }
        if (iVar32 == 1000) {
          bVar13 = ((char)in_stack_00000048 + -0x4d) * ' ' | ((char)iVar11 + -2) * '\b';
        }
        else if (iVar32 == 0x3ea) {
          bVar13 = (byte)(iVar11 << 3) |
                   (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f)
                          ) << 5) | 0x80;
        }
        else {
          bVar13 = ((char)iVar11 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar13 = bVar13 | 4;
        }
        *in_stack_00000034 = bVar13;
        return 1;
      }
      iVar32 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
      iVar34 = ((in_stack_0000002c * 4 - iVar32) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar32;
      if (iVar34 < 0) {
        iVar34 = iVar34 + 7;
      }
      iVar32 = ((iVar32 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80;
      iStack00000078 = iVar34 >> 3;
      if (iVar32 <= iVar34 >> 3) {
        iStack00000078 = iVar32;
      }
      if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
        in_stack_0000004c = iStack00000078;
        if (iStack00000078 != 0) {
          in_stack_0000004c = 1;
        }
        if (0x100 < iStack00000078) {
          iStack00000078 = 0x101;
        }
      }
      else {
        in_stack_0000004c = 0;
        iStack00000078 = 0;
      }
      *(undefined4 *)(unaff_r10 + 0xfc) = 1;
      in_stack_0000006c = 0;
    }
  }
  miwear_algo_service();
  miwear_algo_service();
  miwear_algo_service();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar28 = *(int *)(unaff_r10 + 0x70);
    iVar18 = (uVar16 & 1) + ((iVar28 * *(int *)(unaff_r10 + 0x90)) / 400) * 2 + uVar16;
  }
  else {
    miwear_algo_service();
    miwear_algo_service();
    iVar32 = *(int *)(unaff_r10 + 0xe4);
    if (iVar32 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        iVar32 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c01112e;
      }
      iVar28 = *(int *)(unaff_r10 + 0x70);
      iVar7 = *(int *)(unaff_r10 + 0x90);
      iVar34 = (iVar28 * iVar7) / 400;
      iVar18 = (uVar16 & 1) + iVar34 * 2 + uVar16;
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        miwear_algo_service();
        iVar32 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c01112e:
      iVar28 = *(int *)(unaff_r10 + 0x70);
      iVar7 = *(int *)(unaff_r10 + 0x90);
      iVar34 = (iVar7 * iVar28) / 400;
      iVar18 = (uVar16 & 1) + iVar34 * 2 + uVar16;
      if (iVar32 == 1000) goto LAB_0c010468;
    }
    in_stack_00000030 = (uVar16 & 1) + uVar16;
    if ((*(int *)(unaff_r10 + 0xe8) != iVar32) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c034bec(in_stack_00000030,
                      unaff_r10 +
                      (iVar28 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar7 / 400) +
                      0x8c) * 2,iVar34 << 1);
      iVar28 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c010468:
  iVar32 = *(int *)(unaff_r10 + 0xac);
  if (iVar28 * (iVar32 - iVar17) < 1) {
    func_0x0c034bec(unaff_r10 + 0x118,iVar15 + iVar28 * (iVar17 - iVar32) * 2,iVar28 * iVar32 * 2);
  }
  else {
    iVar32 = iVar28 * ((iVar32 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c034bdc(unaff_r10 + 0x118,unaff_r10 + (iVar28 * unaff_r8 + 0x8c) * 2,iVar32);
    func_0x0c034bec(iVar32 + 0x118 + unaff_r10,iVar15,iVar28 * iVar17 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar29 != 0x7fff)) {
    FUN_0c00f1c0(iVar15,iVar15,(int)*(short *)(unaff_r10 + 0xd0),iVar29);
  }
  iVar17 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar29;
  if (iVar17 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (in_stack_0000003c < 24000) {
        in_stack_0000003c = 24000;
      }
      iVar29 = (in_stack_0000003c + -24000) * 2;
      if (0x3fff < iVar29) {
        iVar29 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar29;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c011720;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c01172a;
    iVar15 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01131a:
    iVar15 = iVar15 + 0x25;
    if (iVar15 != iVar27 * 8 && iVar15 + iVar27 * -8 < 0 == SBORROW4(iVar15,iVar27 * 8)) {
      iVar15 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000004c,0xc);
LAB_0c010560:
    if (in_stack_0000004c == 0) {
      iVar17 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000006c,1);
    iVar17 = *(int *)(unaff_r10 + 0xe4);
    if (iVar17 == 0x3e9) {
      iVar15 = iVar27 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (iStack00000078 <= iVar15) {
        iVar15 = iStack00000078;
      }
      if (iVar15 < 2) {
        iVar15 = 2;
      }
      FUN_0c01c4f8(&stack0x000000ac,iVar15 + -2,0x100);
      iVar17 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar15 = iVar27 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (iStack00000078 <= iVar15) {
        iVar15 = iStack00000078;
      }
      if (iVar15 < 2) {
        iVar15 = 2;
      }
    }
LAB_0c010576:
    if ((iVar17 == 0x3ea) || (iVar17 != 1000)) goto LAB_0c01199e;
    iVar17 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    bes_nand_markbad(&stack0x000000ac);
    iVar11 = iVar17;
  }
  else {
    if (in_stack_0000003c < 24000) {
      in_stack_0000003c = 24000;
    }
    iVar29 = (in_stack_0000003c + -24000) * 2;
    if (0x3fff < iVar29) {
      iVar29 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar29;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c011720:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c01172a:
        sVar6 = *(short *)(unaff_r10 + 200);
        iVar29 = *(int *)(unaff_r10 + 0x5c);
        if (sVar6 < 0x4000) {
LAB_0c011c64:
          sVar33 = sVar6 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar29) goto LAB_0c010524;
          if (sVar6 == 0x4000) {
            iVar11 = 0;
          }
          sVar33 = (short)iVar11;
          if (sVar6 != 0x4000) goto LAB_0c011c64;
        }
        if ((short)iVar29 == 0x4000) {
          sVar6 = 0;
        }
        else {
          sVar6 = 0x7fff - (short)(iVar29 << 1);
        }
        iVar17 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar25 = *(short **)(in_stack_00000094 + 0x34);
        iVar11 = *(int *)(in_stack_00000094 + 4) / iVar17;
        if (iVar11 < 1) {
          iVar11 = 0;
          goto LAB_0c0117ec;
        }
        iVar29 = 0;
        do {
          sVar1 = *(short *)(iVar15 + iVar29 * 4);
          sVar2 = *(short *)(iVar15 + 2 + iVar29 * 4);
          sVar4 = (short)((int)*psVar25 * (int)*psVar25 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar33 +
                                              (int)sVar4 * (int)sVar6 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(iVar15 + iVar29 * 4) = sVar1 - sVar4;
          *(short *)(iVar15 + 2 + iVar29 * 4) = sVar4 + sVar2;
          iVar29 = iVar29 + 1;
          psVar25 = psVar25 + iVar17;
          iStack00000038 = iVar18;
        } while (iVar11 != iVar29);
        for (; iVar11 < unaff_r8; iVar11 = iVar11 + 1) {
LAB_0c0117ec:
          sVar33 = *(short *)(iVar15 + iVar11 * 4);
          sVar1 = *(short *)(iVar15 + 2 + iVar11 * 4);
          sVar2 = (short)((uint)((int)sVar6 * (int)(short)((int)sVar33 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(iVar15 + iVar11 * 4) = sVar33 - sVar2;
          *(short *)(iVar15 + 2 + iVar11 * 4) = sVar2 + sVar1;
        }
        iVar17 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c010524:
    if (iVar17 != 0x3ea) {
      iVar15 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar17 == 0x3e9) goto LAB_0c01131a;
      iVar15 = iVar15 + 0x11;
      if (iVar15 == iVar27 * 8 || iVar15 + iVar27 * -8 < 0 != SBORROW4(iVar15,iVar27 * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      iVar15 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c010576;
    }
    iVar15 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    in_stack_0000004c = 0;
LAB_0c01199e:
    iVar11 = iVar27 - iVar15;
    FUN_0c01c6b4(&stack0x000000ac,iVar11);
    iVar17 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    in_stack_000000a4 = *(int *)(unaff_r10 + 0x68);
    in_stack_000000a0 = *(int *)(unaff_r10 + 100);
    miwear_algo_service();
  }
  else {
    miwear_algo_service();
  }
  if (in_stack_0000004c == 0) {
    miwear_algo_service();
    iVar29 = *(int *)(unaff_r10 + 0xe4);
    if (iVar29 != 1000) goto LAB_0c0105e6;
    iVar29 = *(int *)(unaff_r10 + 0xc4);
    iVar11 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar11 < 400) {
      iVar34 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar32 = 1000;
      goto LAB_0c0106c6;
    }
    bVar13 = 0xf0;
    iVar34 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      miwear_algo_service();
      iVar29 = *(int *)(unaff_r10 + 0xe4);
      if (iVar29 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        FUN_0c01c6b4(&stack0x000000ac,iVar17);
      }
      miwear_inject();
      iVar11 = miwear_inject();
      if (iVar11 < 0) {
        return -3;
      }
      miwear_algo_service();
LAB_0c01194a:
      iVar32 = *(int *)(unaff_r10 + 0xe4);
      iVar34 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
      iVar29 = *(int *)(unaff_r10 + 0xc4);
      iVar11 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar11 < 400) {
LAB_0c0106c6:
        iVar7 = 0;
        do {
          iVar11 = iVar11 * 2;
          iVar7 = iVar7 + 1;
        } while (iVar11 < 400);
      }
      else {
        iVar7 = 0;
      }
      cVar31 = (char)iVar7;
      if (iVar32 != 1000) {
        if (iVar32 == 0x3ea) {
          bVar13 = (byte)(iVar7 << 3) |
                   (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f)
                          ) << 5) | 0x80;
        }
        else {
          bVar13 = (cVar31 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        goto LAB_0c0106fe;
      }
    }
    else {
      cVar31 = '\0';
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar29 = miwear_inject();
      if (iVar29 < 0) {
        return -3;
      }
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar29 = *(int *)(unaff_r10 + 0xe4);
      if (iVar29 != 1000) {
LAB_0c0105e6:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar29) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          miwear_algo_service();
          miwear_inject();
          miwear_algo_service();
        }
        iVar34 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar34 == iVar11 * 8 || iVar34 + iVar11 * -8 < 0 != SBORROW4(iVar34,iVar11 * 8)) {
          if (in_stack_0000004c == 0) {
            miwear_algo_service();
            iVar17 = miwear_inject();
            if (iVar17 < 0) {
              return -3;
            }
            goto LAB_0c01194a;
          }
          if (in_stack_0000006c == 0) {
            miwear_algo_service();
            iVar17 = miwear_inject();
            if (iVar17 < 0) {
              return -3;
            }
            goto LAB_0c011878;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            miwear_algo_service();
          }
          miwear_algo_service();
          iVar17 = miwear_inject();
          if (iVar17 < 0) {
            return -3;
          }
          iVar32 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar32 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c034bdc(pbVar9 + iVar17,pbVar9 + iVar11,iVar15);
            iVar32 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar34 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((in_stack_0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c011878;
          iVar32 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c0106b2;
      }
      iVar11 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar29 = *(int *)(unaff_r10 + 0xc4);
      iVar34 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar32 = 1000;
      if (iVar11 < 400) goto LAB_0c0106c6;
    }
    bVar13 = (cVar31 + -2) * '\b';
  }
  bVar13 = bVar13 | ((char)in_stack_00000048 + -0x4d) * ' ';
LAB_0c0106fe:
  if (iVar29 == 2) {
    bVar13 = bVar13 | 4;
  }
  *in_stack_00000034 = bVar13;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar23 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar23 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar23;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar34 == iVar27 * 8 || iVar34 + iVar27 * -8 < 0 != SBORROW4(iVar34,iVar27 * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < iVar17)) {
      pbVar9 = in_stack_00000034 + iVar17 + 1;
      do {
        pbVar9 = pbVar9 + -1;
        if (*pbVar9 != 0) break;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 2);
    }
  }
  else {
    iVar17 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar17 = iVar15 + 1 + iVar17;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar17;
  }
  iVar15 = Gh3x2xDemoInterruptProcess(in_stack_00000034,iVar17,in_stack_0000002c);
  if (iVar15 != 0) {
    return -3;
  }
  return in_stack_0000002c;
LAB_0c011566:
  uVar16 = 0;
  *(int *)(unaff_r10 + 0xf4) = iVar27;
  goto LAB_0c00fe66;
}


