// FUN_0c00fbde @ 0xc00fbde  (thumb)

int FUN_0c00fbde(short param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  byte bVar13;
  undefined2 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int *piVar21;
  int unaff_r4;
  short *psVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  char cVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int unaff_r8;
  short sVar30;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar31;
  int in_lr;
  bool bVar32;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int in_stack_00000038;
  int iStack0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  int iStack00000048;
  int iStack0000004c;
  int iStack00000050;
  int iStack00000054;
  int in_stack_00000058;
  int iStack0000005c;
  int iStack00000060;
  uint uStack00000064;
  uint uStack00000068;
  int iStack0000006c;
  int iStack00000074;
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
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000160;
  short *psVar20;
  
  iVar11 = param_4 - unaff_r4 * (param_3 + 0x14);
  iStack00000054 = *(int *)(unaff_r10 + 0x2c);
  iVar31 = *(int *)(unaff_r10 + 0x28);
  uStack00000068 = in_stack_00000058 << 3;
  iVar29 = iVar11;
  if (param_2 == 0) {
    iVar29 = iVar11 - iVar11 / 0xc;
  }
  uStack00000064 = iVar31 * 0xc + 0x14;
  iVar27 = iStack00000054 + 0x5a;
  iStack00000074 = iVar31 * 2;
  if (*(int *)(unaff_r10 + 0x7c) == 0xbb9) {
    iStack0000005c = 0x7f;
    iVar23 = *(int *)(unaff_r10 + 0x78);
    iVar28 = *(int *)(unaff_r10 + 0x6c);
    if (iVar23 == -1000) goto LAB_0c010c4e;
LAB_0c00fc64:
    if (unaff_r9 == 2) {
      iVar11 = param_4 - unaff_r4 * (iVar23 * 0x28 + 0x14);
      *(int *)(unaff_r10 + 0xc4) = iVar23;
    }
    else {
LAB_0c00fc6c:
      *(int *)(unaff_r10 + 0xc4) = unaff_r9;
      iVar23 = unaff_r9;
    }
  }
  else {
    if (*(int *)(unaff_r10 + 0x7c) == 0xbba) {
      iVar28 = *(int *)(unaff_r10 + 0x6c);
      iStack0000005c = 0;
    }
    else if (*(int *)(unaff_r10 + 0x8c) < 0) {
      iVar28 = *(int *)(unaff_r10 + 0x6c);
      if (iVar28 == 0x800) {
        iStack0000005c = 0x73;
      }
      else {
        iStack0000005c = 0x30;
      }
    }
    else {
      iStack0000005c = *(int *)(unaff_r10 + 0x8c) * 0x147 >> 8;
      iVar28 = *(int *)(unaff_r10 + 0x6c);
      if ((iVar28 == 0x801) && (0x72 < iStack0000005c)) {
        iStack0000005c = 0x73;
      }
    }
    iVar23 = *(int *)(unaff_r10 + 0x78);
    if (iVar23 != -1000) goto LAB_0c00fc64;
LAB_0c010c4e:
    if (unaff_r9 != 2) goto LAB_0c00fc6c;
    iVar29 = (iVar27 * iVar29) / 100;
    iVar11 = 23000;
    if (*(int *)(unaff_r10 + 0xc4) != 2) {
      iVar11 = 25000;
    }
    if (iVar11 < iVar29 - (iVar29 * iVar31) / (int)uStack00000064) {
      iVar29 = 100;
      iVar23 = 2;
    }
    else {
      iVar29 = 0x3c;
      iVar23 = 1;
    }
    *(int *)(unaff_r10 + 0xc4) = iVar23;
    iVar11 = param_4 - iVar29 * unaff_r4;
  }
  if (param_2 == 0) {
    iStack0000004c = iVar11 - iVar11 / 0xc;
    if (iVar28 != 0x803) goto LAB_0c00fc92;
LAB_0c010a6e:
    iVar29 = *(int *)(unaff_r10 + 0xe8);
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
  }
  else {
    iStack0000004c = iVar11;
    if (iVar28 == 0x803) goto LAB_0c010a6e;
LAB_0c00fc92:
    iVar25 = *(int *)(unaff_r10 + 0x88);
    if (iVar25 == -1000) {
      iStack00000050 =
           (int)((ulonglong)((longlong)(short)(0x7fff - param_1) * 16000) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)param_1 * 16000) >> 0x10) * 2;
      iVar29 = *(int *)(unaff_r10 + 0xe8);
      iStack00000050 =
           iStack00000050 +
           (iStack0000005c * iStack0000005c *
            (((int)((ulonglong)((longlong)(short)(0x7fff - param_1) * 64000) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)param_1 * 36000) >> 0x10) * 2) - iStack00000050) >> 0xe);
      if (iVar28 == 0x800) {
        iStack00000050 = iStack00000050 + 8000;
      }
      if (iVar29 == 0x3ea) {
        iStack00000050 = iStack00000050 + -4000;
      }
      else if (0 < iVar29) {
        iStack00000050 = iStack00000050 + 4000;
      }
      iVar28 = (iVar27 * iStack0000004c) / 100;
      uVar7 = 0x3ea;
      if (iVar28 - (iVar28 * iVar31) / (int)uStack00000064 < iStack00000050) {
        uVar7 = 1000;
      }
      *(undefined4 *)(unaff_r10 + 0xe4) = uVar7;
      if (*(int *)(unaff_r10 + 0x30) != 0) {
        iVar25 = 0x80 - iStack0000005c;
        iVar28 = iVar25 >> 4;
        if (iVar28 < iVar31) {
          iVar25 = 1000;
        }
        if (iVar28 < iVar31) {
          *(int *)(unaff_r10 + 0xe4) = iVar25;
        }
      }
      *(int *)(unaff_r10 + 0x38) = *(int *)(unaff_r10 + 0xb8);
      if (*(int *)(unaff_r10 + 0xb8) != 0) {
        iVar28 = iStack0000005c;
        if (100 < iStack0000005c) {
          iVar28 = 1000;
        }
        if (100 < iStack0000005c) {
          *(int *)(unaff_r10 + 0xe4) = iVar28;
        }
      }
      iVar28 = 6000;
      if (0x32 < unaff_r11) {
        iVar28 = 9000;
      }
      if (in_stack_0000002c < (unaff_r8 * iVar28) / (in_lr << 3)) {
        *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
        goto LAB_0c00fcc4;
      }
      iVar25 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar29 = *(int *)(unaff_r10 + 0xe8);
      *(int *)(unaff_r10 + 0xe4) = iVar25;
    }
    if ((iVar25 != 0x3ea) && (unaff_r8 < in_lr / 100)) {
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    }
  }
LAB_0c00fcc4:
  if (*(int *)(unaff_r10 + 0xb0) == 0) {
    iStack00000050 = 0;
    iStack0000004c = iStack00000050;
    iStack0000006c = iStack00000050;
    if (iVar29 < 1) {
      iVar28 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar28 = *(int *)(unaff_r10 + 0xe4);
      if (iVar28 == 0x3ea) goto LAB_0c0112b6;
      if (iVar29 == 0x3ea) {
        iStack0000006c = 1;
        iStack0000004c = 1;
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    if (iVar29 < 1) {
LAB_0c00fcde:
      iStack0000004c = 0;
      iStack00000050 = 0;
      iStack0000006c = 0;
      iVar28 = 0x3ea;
    }
    else {
LAB_0c0112b6:
      iVar28 = iVar29;
      if (iVar29 == 0x3ea) {
        iStack0000004c = 0;
        iStack00000050 = 0;
        iStack0000006c = 0;
      }
      else {
        if (unaff_r8 < in_lr / 100) goto LAB_0c00fcde;
        *(int *)(unaff_r10 + 0xe4) = iVar29;
        iStack00000050 = 1;
        iStack0000006c = 0;
        iStack0000004c = 1;
      }
    }
  }
  iStack00000060 = in_stack_00000038 + unaff_r10;
  if (((iVar23 == 1) && (*(int *)(unaff_r10 + 0xec) == 2)) && (*(int *)(unaff_r10 + 0x44) == 0)) {
    if (iVar28 != 0x3ea) {
      uVar7 = 0;
      if (iVar29 != 0x3ea) {
        *(undefined4 *)(unaff_r10 + 0xc4) = 2;
        iVar11 = param_4 + unaff_r4 * -100;
        uVar7 = 1;
      }
      goto LAB_0c00fcf4;
    }
    if (param_2 == 0) goto LAB_0c00fcfa;
    iStack0000003c = (iVar11 * iVar27) / 100;
LAB_0c010f46:
    if (iStack00000054 < 5) {
      iStack0000003c = (iStack0000003c * 9) / 10;
    }
    bVar5 = false;
    in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
LAB_0c010a82:
    if (unaff_r9 == 2) {
      bVar32 = *(int *)(unaff_r10 + 0x78) != 1;
      piVar10 = (int *)0x3c0263b4;
      if (bVar32) {
        piVar10 = (int *)0x3c026480;
      }
      piVar21 = (int *)0x3c0264a0;
      if (!bVar32) {
        piVar21 = (int *)0x3c0263d4;
      }
    }
    else {
      piVar10 = (int *)0x3c0263b4;
      piVar21 = (int *)0x3c0263d4;
    }
    uStack00000064 = piVar10[6];
    iVar29 = iStack0000005c * iStack0000005c;
    iStack00000054 = *piVar10 + (iVar29 * (*piVar21 - *piVar10) >> 0xe);
    iStack0000005c = piVar10[1] + (iVar29 * (piVar21[1] - piVar10[1]) >> 0xe);
    iVar25 = piVar10[2] + (iVar29 * (piVar21[2] - piVar10[2]) >> 0xe);
    iVar31 = piVar10[3] + (iVar29 * (piVar21[3] - piVar10[3]) >> 0xe);
    iVar23 = piVar10[4] + (iVar29 * (piVar21[4] - piVar10[4]) >> 0xe);
    iVar11 = piVar10[5] + (iVar29 * (piVar21[5] - piVar10[5]) >> 0xe);
    iVar27 = uStack00000064 + ((int)(iVar29 * (piVar21[6] - uStack00000064)) >> 0xe);
    iVar29 = piVar10[7] + (iVar29 * (piVar21[7] - piVar10[7]) >> 0xe);
    if (in_stack_00000038 == 0) {
      iVar24 = *(int *)(unaff_r10 + 0xf8);
      if (0x450 < iVar24) {
        iVar29 = -iVar29;
      }
      if (iStack0000003c < iVar29 + iVar27) {
        if (0x44f < iVar24) {
          iVar11 = -iVar11;
        }
        if (iStack0000003c < iVar11 + iVar23) {
          if (0x44e < iVar24) {
            iVar31 = -iVar31;
          }
          if (iStack0000003c < iVar31 + iVar25) {
            iVar29 = iStack0000005c;
            if (0x44d < iVar24) {
              iVar29 = -iStack0000005c;
            }
            if (iStack00000054 + iVar29 <= iStack0000003c) {
              iVar29 = 0x44e;
              goto LAB_0c010b40;
            }
            iVar29 = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44d;
          }
          else {
            iVar29 = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44f;
          }
          goto LAB_0c00fd6a;
        }
        iVar29 = 0x450;
      }
      else {
        iVar29 = 0x451;
      }
      *(int *)(unaff_r10 + 0xf4) = iVar29;
      *(int *)(unaff_r10 + 0xf8) = iVar29;
      if ((iVar28 != 0x3ea) && (*(int *)(unaff_r10 + 0x58) == 0)) {
        iVar29 = 0x44f;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      }
    }
    else {
      if (iStack0000003c < iVar27) {
        if (iStack0000003c < iVar23) {
          if (iStack0000003c < iVar25) {
            iVar29 = 0x44e;
            if (iStack0000003c < iStack00000054) {
              iVar29 = 0x44d;
            }
          }
          else {
            iVar29 = 0x44f;
          }
        }
        else {
          iVar29 = 0x450;
        }
      }
      else {
        iVar29 = 0x451;
      }
LAB_0c010b40:
      *(int *)(unaff_r10 + 0xf4) = iVar29;
      *(int *)(unaff_r10 + 0xf8) = iVar29;
    }
  }
  else {
    uVar7 = 0;
LAB_0c00fcf4:
    *(undefined4 *)(unaff_r10 + 0x44) = uVar7;
    if (param_2 == 0) {
LAB_0c00fcfa:
      iVar11 = iVar11 - iVar11 / 0xc;
    }
    iStack0000003c = (iVar11 * iVar27) / 100;
    if (iVar28 - 1000U < 2) {
      if (iStack00000054 < 2) {
        iStack0000003c = (iStack0000003c * 4) / 5;
      }
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar31) / (iVar31 * 6 + 10);
    }
    else {
      if (iVar28 == 0x3ea) goto LAB_0c010f46;
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar31) / (int)uStack00000064;
    }
    if (iVar29 == 0x3ea) {
      FUN_0c0286a0(iStack00000060,*(undefined4 *)(unaff_r10 + 0xb4),&stack0x000000ac);
      iVar28 = *(int *)(unaff_r10 + 0xe4);
      bVar5 = true;
      if (iVar28 == 0x3ea) {
        in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
        unaff_r9 = *(int *)(unaff_r10 + 0x70);
        in_lr = *(int *)(unaff_r10 + 0x90);
        goto LAB_0c010a82;
      }
      in_lr = *(int *)(unaff_r10 + 0x90);
    }
    else {
      bVar5 = false;
    }
    in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
    if ((in_stack_00000038 != 0) || (*(int *)(unaff_r10 + 0x54) != 0)) {
      unaff_r9 = *(int *)(unaff_r10 + 0x70);
      goto LAB_0c010a82;
    }
    iVar29 = *(int *)(unaff_r10 + 0xf4);
  }
LAB_0c00fd6a:
  if (*(int *)(unaff_r10 + 0x84) < iVar29) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x84);
  }
  if (*(int *)(unaff_r10 + 0x80) != -1000) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x80);
  }
  if ((iVar28 == 0x3ea) || (14999 < (int)uStack00000068)) {
    if (in_lr < 0x5dc1) {
      iVar29 = *(int *)(unaff_r10 + 0xf4);
      if (iVar29 < 0x451) {
        if (in_lr < 0x3e81) {
          if (iVar29 != 0x450) goto LAB_0c00fdba;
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
    iVar29 = 0x44f;
    if (*(int *)(unaff_r10 + 0xf4) < 0x450) {
      iVar29 = *(int *)(unaff_r10 + 0xf4);
    }
    *(int *)(unaff_r10 + 0xf4) = iVar29;
    if ((in_lr < 0x5dc1) && (in_lr < 0x3e81)) {
LAB_0c00fdba:
      if (in_lr < 0x2ee1) {
        if (iVar29 == 0x44f) {
LAB_0c010a22:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44e;
          if (8000 < in_lr) goto LAB_0c00fddc;
        }
        else if ((8000 < in_lr) || (iVar29 != 0x44e)) goto LAB_0c00fddc;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      }
    }
  }
LAB_0c00fddc:
  uVar15 = *(uint *)(unaff_r10 + 0x30);
  if ((uVar15 != 0) && (uVar15 = *(uint *)(unaff_r10 + 0x28), uVar15 != 0)) {
    if (iVar28 == 0x3ea) {
      uVar15 = 0;
    }
    else {
      uVar8 = uVar15;
      if (0x18 < (int)uVar15) {
        uVar8 = 0x19;
      }
      iVar11 = *(int *)(unaff_r10 + 0x34);
      iVar31 = *(int *)(unaff_r10 + 0xf4);
      iVar29 = 0x7d - uVar8;
      if (iVar11 == 1) {
        iVar11 = iVar31;
        if (5 < (int)uVar15) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar29 * (*(int *)(iVar11 * 8 + 0x3c024124) -
                                  *(int *)(iVar11 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar11 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar11 + -1;
            iVar11 = iVar11 + -1;
          }
          goto LAB_0c00fe64;
        }
        uVar15 = (uint)((int)((ulonglong)
                              ((longlong)
                               (iVar29 * (*(int *)((iVar31 + -0x44d) * 8 + 0x3c02638c) -
                                         *(int *)(((iVar31 + -0x44d) * 2 + 1) * 4 + 0x3c02638c))) *
                              0x28f) >> 0x10) < iStack0000003c);
      }
      else if ((int)uVar15 < 6) {
        if (iVar11 == 0) {
          iVar11 = *(int *)((iVar31 + -0x44d) * 8 + 0x3c02638c) +
                   *(int *)(((iVar31 + -0x44d) * 2 + 1) * 4 + 0x3c02638c);
        }
        else {
          iVar11 = *(int *)((iVar31 + -0x44d) * 8 + 0x3c02638c);
        }
        uVar15 = (uint)((int)((ulonglong)((longlong)(iVar29 * iVar11) * 0x28f) >> 0x10) <
                       iStack0000003c);
      }
      else {
        iVar27 = iVar31;
        if (iVar11 == 0) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar29 * (*(int *)(iVar27 * 8 + 0x3c024124) +
                                  *(int *)(iVar27 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar27 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar27 + -1;
            iVar27 = iVar27 + -1;
          }
        }
        else {
          while (iStack0000003c <=
                 (int)((ulonglong)((longlong)(iVar29 * *(int *)(iVar27 * 8 + 0x3c024124)) * 0x28f)
                      >> 0x10)) {
            if (iVar27 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar27 + -1;
            iVar27 = iVar27 + -1;
          }
        }
LAB_0c00fe64:
        uVar15 = 1;
      }
    }
  }
LAB_0c00fe66:
  *(uint *)(unaff_r10 + 0x34) = uVar15;
  miwear_algo_service();
  iVar29 = *(int *)(unaff_r10 + 0xe4);
  if (iVar29 == 0x3ea) {
    iStack00000048 = *(int *)(unaff_r10 + 0xf4);
    if (iStack00000048 == 0x44e) {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      if (*(int *)(unaff_r10 + 0xb0) != 0) {
LAB_0c0107e8:
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
LAB_0c0107f0:
        iStack00000048 = 0x44d;
        goto LAB_0c0107f6;
      }
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar11 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar31 = iStack00000054 / 0x32;
      if ((iVar31 < unaff_r8) || (iVar11 = (iStack00000054 * 3) / 0x32, iVar11 < unaff_r8))
      goto LAB_0c0108a8;
      iStack00000048 = 0x44f;
    }
    else {
      if (*(int *)(unaff_r10 + 0xb0) != 0) goto LAB_0c0107e8;
LAB_0c0107f6:
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar11 = iStack00000054 >> 0x1f;
      iVar31 = iStack00000054 / 0x32;
      if (iVar31 < unaff_r8) goto LAB_0c0108a8;
LAB_0c01080e:
      iVar27 = iStack00000054 * 3;
      iVar23 = iVar27 / 0x32;
      if (iVar23 < unaff_r8) {
        if (iVar29 != 1000) goto LAB_0c0108a8;
        goto LAB_0c010886;
      }
    }
    if (*(int *)(unaff_r10 + 0xfc) == 0) {
      if (iVar29 != 0x3ea) goto LAB_0c010d18;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      iStack0000004c = 0;
      iStack00000078 = 0;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      if (iVar29 != 0x3ea) {
        iStack0000006c = 1;
        bVar5 = true;
        goto LAB_0c00ff02;
      }
      iStack0000004c = 0;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      iStack0000006c = 1;
      iStack00000078 = 0;
      bVar5 = true;
    }
  }
  else {
    if (*(int *)(unaff_r10 + 0xb0) == 0) {
      iStack00000048 = *(int *)(unaff_r10 + 0xf4);
      if (iVar29 != 1000) {
        if (iVar29 == 0x3e9) {
          if (0x44f < iStack00000048) goto LAB_0c0107f6;
          goto LAB_0c01127e;
        }
LAB_0c00feae:
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        iVar11 = iStack00000054 >> 0x1f;
        iVar31 = iStack00000054 / 0x32;
        if (iVar31 < unaff_r8) {
          if (iVar29 != 1000) goto LAB_0c0108a8;
          goto LAB_0c00fed2;
        }
        goto LAB_0c01080e;
      }
      if (iStack00000048 < 0x450) goto LAB_0c00feae;
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3e9;
      iVar11 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar31 = iStack00000054 / 0x32;
      if ((iVar31 < unaff_r8) ||
         (iVar11 = iStack00000054 * 3 >> 0x1f, (iStack00000054 * 3) / 0x32 < unaff_r8))
      goto LAB_0c0108a8;
      if (*(int *)(unaff_r10 + 0xfc) == 0) goto LAB_0c010d18;
LAB_0c00fef8:
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000006c = 1;
      bVar5 = true;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      if (iVar29 == 1000) {
        iStack00000048 = 0x44d;
        goto LAB_0c00feae;
      }
      if (iVar29 != 0x3e9) goto LAB_0c0107f0;
      iStack00000048 = 0x44d;
LAB_0c01127e:
      *(undefined4 *)(unaff_r10 + 0xe4) = 1000;
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar11 = iStack00000054 >> 0x1f;
      iVar31 = iStack00000054 / 0x32;
LAB_0c00fed2:
      iVar27 = iStack00000054 * 3;
      iVar23 = iVar27 / 0x32;
      if (iVar23 < unaff_r8) {
LAB_0c010886:
        if ((iStack00000054 << 1) / 0x19 == unaff_r8) {
          iVar31 = (iStack00000054 / 0x19 + (iStack00000054 >> 0x1f)) - iVar11;
        }
        else {
          iVar11 = iVar27 * 0x51eb851f;
          if (iVar27 / 0x19 == unaff_r8) {
            iVar31 = iVar23;
          }
        }
LAB_0c0108a8:
        iVar29 = unaff_r8 / iVar31;
        if (iVar29 == 2) {
          iVar27 = 3;
        }
        else {
          iVar27 = iVar29 << 1;
        }
        if (((*(int *)(unaff_r10 + 0x94) == 0) && (*(int *)(unaff_r10 + 0xa4) != -1)) &&
           (iVar31 = (*(int *)(unaff_r10 + 0xa0) * 3) /
                     ((iStack00000054 * 0x18) / (iVar29 * iVar31)), iVar31 <= in_stack_00000140)) {
          in_stack_00000140 = iVar31;
        }
        iVar31 = (in_stack_00000140 - iVar27) / iVar29;
        if (0x4fa < iVar31) {
          iVar31 = 0x4fb;
        }
        iVar27 = iVar31 * iVar29 + iVar29 + in_stack_00000044;
        iVar27 = iVar27 + (300U - iVar27 & 299);
        FUN_0c00ed40(iVar27,iVar11);
        iStack0000003c = *(undefined4 *)(unaff_r10 + 0x88);
        iStack0000004c = *(int *)(unaff_r10 + 0x44);
        *(undefined4 *)(unaff_r10 + 0x88) = *(undefined4 *)(unaff_r10 + 0xe4);
        uVar7 = *(undefined4 *)(unaff_r10 + 0x80);
        *(undefined4 *)(unaff_r10 + 0x80) = *(undefined4 *)(unaff_r10 + 0xf4);
        uVar12 = *(undefined4 *)(unaff_r10 + 0x78);
        *(undefined4 *)(unaff_r10 + 0x78) = *(undefined4 *)(unaff_r10 + 0xc4);
        if (iStack0000004c == 0) {
          *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
        }
        else {
          *(undefined4 *)(unaff_r10 + 0x78) = 1;
        }
        if (0 < iVar29) {
          iVar11 = iVar29 + -1;
          if (iStack00000050 == 0) {
            iVar23 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar23 < iVar11);
              iVar28 = FUN_0c00f938();
              iVar23 = iVar23 + 1;
              if (iVar28 < 0) {
                return -3;
              }
              iVar28 = gh3x2x_calcu_fifowtm(iVar27,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar31 + 1;
              if (iVar28 < 0) {
                return -3;
              }
            } while (iVar29 != iVar23);
          }
          else {
            iVar23 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              iVar28 = iVar11;
              if (iVar23 == iVar11) {
                iVar28 = 0x3ea;
              }
              if (iVar23 == iVar11) {
                *(int *)(unaff_r10 + 0x88) = iVar28;
              }
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar23 < iVar11);
              iVar28 = FUN_0c00f938();
              iVar23 = iVar23 + 1;
              if (iVar28 < 0) {
                return -3;
              }
              iVar28 = gh3x2x_calcu_fifowtm(iVar27,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar31 + 1;
              if (iVar28 < 0) {
                return -3;
              }
            } while (iVar29 != iVar23);
          }
        }
        iVar29 = FUN_0c00edd4(iVar27,0,iVar29,in_stack_00000034);
        if (iVar29 < 0) {
          return -3;
        }
        *(int *)(unaff_r10 + 0x88) = iStack0000003c;
        *(undefined4 *)(unaff_r10 + 0x80) = uVar7;
        *(undefined4 *)(unaff_r10 + 0x78) = uVar12;
        *(int *)(unaff_r10 + 0x44) = iStack0000004c;
        return iVar29;
      }
      if (*(int *)(unaff_r10 + 0xfc) != 0) goto LAB_0c00fef8;
LAB_0c010d18:
      if (iStack0000004c == 0) {
        iStack00000078 = iStack0000004c;
        iStack0000007c = *(int *)(unaff_r10 + 0xa0);
        iStack00000080 = in_stack_0000002c;
        goto LAB_0c00ff7a;
      }
    }
LAB_0c00ff02:
    iVar11 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
    iStack0000007c = *(int *)(unaff_r10 + 0xa0);
    iVar29 = ((in_stack_0000002c * 4 - iVar11) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar11;
    if (iVar29 < 0) {
      iVar29 = iVar29 + 7;
    }
    iVar11 = ((iVar11 * (200 - unaff_r11) + iStack0000007c) * 3) / 0xc80;
    iStack00000078 = iVar29 >> 3;
    if (iVar11 <= iVar29 >> 3) {
      iStack00000078 = iVar11;
    }
    if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
      iStack0000004c = iStack00000078;
      if (iStack00000078 != 0) {
        iStack0000004c = 1;
      }
      if (0x100 < iStack00000078) {
        iStack00000078 = 0x101;
      }
      iStack00000080 = in_stack_0000002c - iStack00000078;
    }
    else {
      iStack00000078 = 0;
      iStack00000080 = in_stack_0000002c;
      iStack0000004c = 0;
    }
  }
LAB_0c00ff7a:
  pbVar9 = in_stack_00000034 + 1;
  iStack0000005c = in_stack_0000002c + -1;
  FUN_0c01c160(&stack0x000000ac,pbVar9,iStack0000005c);
  iVar11 = *(int *)(unaff_r10 + 0x70);
  iStack00000074 = in_stack_00000040 + unaff_r8;
  uStack00000064 = in_stack_00000044 + (in_stack_00000044 & 1) + iVar11 * iStack00000074 * 2;
  iVar29 = in_stack_00000044 + (in_stack_00000044 & 1);
  func_0x0c034bec(iVar29,unaff_r10 +
                         (iVar11 * (*(int *)(unaff_r10 + 0xac) - in_stack_00000040) + 0x8c) * 2,
                  in_stack_00000040 * iVar11 * 2);
  if (*(int *)(unaff_r10 + 0xe4) == 0x3ea) {
    iVar11 = FUN_0c02c55c(0x3c);
    iVar11 = iVar11 << 8;
  }
  else {
    iVar11 = *(int *)(iStack00000060 + 8);
  }
  iVar11 = (int)((uint6)((int6)(iVar11 - *(int *)(unaff_r10 + 0xcc)) * 0x3d7 +
                        (int6)*(int *)(unaff_r10 + 0xcc) * 0x10000) >> 0x10);
  *(int *)(unaff_r10 + 0xcc) = iVar11;
  sVar6 = brainpoolP256r1(iVar11 >> 8);
  if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
    iVar31 = (sVar6 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
    in_stack_000000a0 = iVar31 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar31 * 0x1d7 + -0x10000000) * 2;
    iVar11 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar11 *
            (longlong)
            (int)(((uint)((longlong)iVar31 * (longlong)iVar31) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar31 * (longlong)iVar31) >> 0x20) * 0x10000 +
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
    iVar11 = *(int *)(unaff_r10 + 0x70);
    uVar15 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
    if (0 < iVar11) {
      iVar23 = iVar29 + in_stack_00000040 * iVar11 * 2;
      iVar27 = (1 << (uVar15 & 0xff)) >> 1;
      iVar28 = 0;
      iVar31 = unaff_r10;
      do {
        iVar25 = 0;
        iVar24 = 0;
        do {
          while( true ) {
            iVar16 = *(short *)(in_stack_00000030 + iVar25) * 0x4000 - *(int *)(iVar31 + 0xd4);
            iVar17 = iVar16 - *(int *)(iVar31 + 0xd8);
            *(int *)(iVar31 + 0xd4) = (iVar27 + iVar16 >> (uVar15 & 0xff)) + *(int *)(iVar31 + 0xd4)
            ;
            iVar18 = iVar17 + 0x2000;
            *(int *)(iVar31 + 0xd8) = (iVar27 + iVar17 >> (uVar15 & 0xff)) + *(int *)(iVar31 + 0xd8)
            ;
            iVar16 = iVar18 >> 0xe;
            if (iVar18 < 0x20000000) break;
            iVar24 = iVar24 + 1;
            *(undefined2 *)(iVar23 + iVar25) = 0x7fff;
            iVar25 = iVar25 + iVar11 * 2;
            if (unaff_r8 == iVar24) goto LAB_0c0100b8;
          }
          if (iVar16 < -0x7fff) {
            uVar14 = 0x8001;
          }
          else {
            uVar14 = (undefined2)iVar16;
          }
          iVar24 = iVar24 + 1;
          *(undefined2 *)(iVar23 + iVar25) = uVar14;
          iVar25 = iVar25 + iVar11 * 2;
        } while (unaff_r8 != iVar24);
LAB_0c0100b8:
        iVar28 = iVar28 + 1;
        iVar23 = iVar23 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar31 = iVar31 + 8;
      } while (iVar11 != iVar28);
    }
  }
  iVar11 = *(int *)(unaff_r10 + 0xe4);
  if (iVar11 == 0x3ea) {
    iVar31 = 0x7fff;
  }
  else {
    iVar31 = (iStack0000007c * unaff_r8) / (iStack00000054 << 3);
    if (iStack00000080 <= iVar31) {
      iVar31 = iStack00000080;
    }
    iVar31 = unaff_r11 * (iVar31 + -1);
    iStack0000007c = iVar31 * 8;
    if (iVar11 == 0x3e9) {
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      iStack0000007c =
           FUN_0c00f2e0(iStack0000007c,iStack00000048,unaff_r8 * 0x32 - iStack00000054 == 0,
                        in_stack_00000038);
      iVar27 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar27 != 0) goto LAB_0c01012a;
      uVar15 = iStack0000007c + iVar31 * -8;
      uVar8 = (int)(uVar15 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar8 & 0xffff) + 0xf & 0xffff)) goto LAB_0c0111a0;
      sVar6 = (short)(((int)(((uVar15 & 0xffff) + (uVar8 & 0xffff) * -0x400) * 0x100000) >> 0x14) <<
                     4);
      iVar31 = (int)(short)((short)((int)sVar6 *
                                    (int)(short)((short)((int)sVar6 *
                                                         (int)(short)((short)(sVar6 * 0x27dc >> 0xf)
                                                                     + 0x39e3) >> 0xf) + 0x5914) >>
                                   0xf) + 0x3fff);
      if ((int)(-uVar8 - 2) < 1) {
        iVar31 = iVar31 << (uVar8 + 2 & 0xff);
      }
      else {
        iVar31 = iVar31 >> (-uVar8 - 2 & 0xff);
      }
      iVar31 = (int)(short)(0x7fff - (short)(iVar31 >> 1));
LAB_0c0111a4:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar27 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar27 == 0) {
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        iVar31 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c01012a:
        if ((in_stack_00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c0111a0:
          iVar31 = 0x7fff;
          goto LAB_0c0111a4;
        }
        iVar31 = *(int *)(unaff_r10 + 0xf4);
        if (iVar31 == 0x44d) {
          sStack0000008c = 8000;
          iStack00000080 = 0xd;
        }
        else {
          iStack00000080 = iVar31;
          if (iVar31 != 0x44e) {
            iStack00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar31 != 0x44e) {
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
          iVar23 = 0;
          psVar22 = (short *)(iVar27 + iStack00000080 * 2);
          iVar27 = 0;
          do {
            psVar19 = psVar22 + -iStack00000080;
            do {
              while( true ) {
                psVar20 = psVar19 + 1;
                iVar28 = (int)*psVar19;
                psVar19 = psVar20;
                if (-0x800 < iVar28) break;
                iVar27 = iVar27 + -0x800;
                if (psVar22 == psVar20) goto LAB_0c0101d2;
              }
              iVar25 = iVar28;
              if (0x1ff < iVar28) {
                iVar25 = 0x200;
              }
              if (0 < iVar28) {
                iVar25 = iVar25 >> 1;
              }
              iVar27 = iVar27 + iVar25;
            } while (psVar22 != psVar20);
LAB_0c0101d2:
            iVar23 = iVar23 + 0x15;
            psVar22 = psVar22 + 0x15;
          } while (iVar23 != in_stack_00000030 * 0x15);
          sVar6 = (short)(iVar27 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar23 = (int)sStack0000008c * (int)sVar6 + 0x200 >> 10;
        iVar27 = (iStack0000007c * -2) / 3;
        if (iVar27 < iVar23) {
          iVar27 = iVar23;
        }
        if (iVar31 - 0x450U < 2) {
          iVar31 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar27 * 3) / 5 + iStack0000007c;
        }
        else {
          iVar31 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = iVar27 + iStack0000007c;
        }
      }
    }
    iVar27 = iStack00000054;
    *(int *)(unaff_r10 + 8) = in_stack_00000030;
    *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc4);
    *(int *)(unaff_r10 + 0x20) = (unaff_r8 * 1000) / iStack00000054;
    if (iStack00000048 == 0x44d) {
      *(undefined4 *)(unaff_r10 + 0x1c) = 8000;
    }
    else {
      if (iStack00000048 == 0x44e) {
        uVar7 = 12000;
      }
      else {
        uVar7 = 16000;
      }
      *(undefined4 *)(unaff_r10 + 0x1c) = uVar7;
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
          uStack00000068 = (uint)(in_stack_00000058 << 4) / 3;
        }
        if ((int)uStack00000068 < 8000) {
          iVar28 = *(int *)(unaff_r10 + 0x1c);
          *(undefined4 *)(unaff_r10 + 0x14) = 12000;
          iVar23 = 12000;
          if (iVar28 < 0x2ee1) {
            iVar23 = iVar28;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar23;
          if ((int)uStack00000068 < 7000) {
            if (7999 < iVar28) {
              iVar28 = 8000;
            }
            *(int *)(unaff_r10 + 0x1c) = iVar28;
            *(undefined4 *)(unaff_r10 + 0x14) = 8000;
          }
        }
      }
    }
    *(uint *)(unaff_r10 + 0x3c) = (uint)(in_stack_00000038 == 0);
    iVar23 = iStack0000005c * 8;
    *(int *)(unaff_r10 + 0x40) = iVar23;
    if ((iStack0000004c == 0) || (iStack00000078 < 2)) {
      if (in_stack_00000038 == 0) {
        if (iVar11 == 0x3e9) goto LAB_0c011096;
      }
      else if (iVar11 == 0x3e9) goto LAB_0c0114d0;
    }
    else {
      iVar23 = iVar23 - (iStack00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar23;
      if (iVar11 == 0x3e9) {
        iVar23 = iVar23 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar23;
        if (in_stack_00000038 == 0) {
LAB_0c011096:
          iVar27 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / iStack00000054;
          if (iVar27 <= iVar23) {
            iVar23 = iVar27;
          }
          *(int *)(unaff_r10 + 0x40) = iVar23;
        }
        else {
LAB_0c0114d0:
          iVar23 = FUN_0c00f2e0((iStack00000054 * iVar23) / unaff_r8,iStack00000048,
                                unaff_r8 * 0x32 - iStack00000054 == 0,in_stack_00000038);
          *(int *)(unaff_r10 + 0x40) = (iVar23 * unaff_r8) / iVar27;
        }
      }
    }
    if (bVar5) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 *
           ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - iStack00000054 / 400);
      iVar23 = unaff_r10 + 0x118;
      iVar27 = iVar23 + in_stack_00000030 * 2;
      FUN_0c00f1c0(iVar27,iVar27,0,0x7fff);
      func_0x0c034bd4(iVar23,0,in_stack_00000030 * 2);
      FUN_0c02874c(iStack00000060,unaff_r10 + 8,iVar23,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    iVar27 = FUN_0c02874c(iStack00000060,unaff_r10 + 8,
                          iVar29 + in_stack_00000040 * in_stack_00000030 * 2);
    if (iVar27 != 0) {
      return -3;
    }
    iVar27 = *(int *)(unaff_r10 + 0xe4);
    if (iVar27 == 1000) {
      iVar23 = *(int *)(unaff_r10 + 0x50);
      if (iVar23 == 8000) {
        iStack00000048 = 0x44d;
      }
      else if (iVar23 == 12000) {
        iStack00000048 = 0x44e;
      }
      else if (iVar23 == 16000) {
        iStack00000048 = 0x44f;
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
        for (iVar29 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar29 < 400; iVar29 = iVar29 * 2) {
          iVar11 = iVar11 + 1;
        }
        if (iVar27 == 1000) {
          bVar13 = ((char)iStack00000048 + -0x4d) * ' ' | ((char)iVar11 + -2) * '\b';
        }
        else if (iVar27 == 0x3ea) {
          bVar13 = (byte)(iVar11 << 3) |
                   (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5
                         ) | 0x80;
        }
        else {
          bVar13 = ((char)iVar11 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar13 = bVar13 | 4;
        }
        *in_stack_00000034 = bVar13;
        return 1;
      }
      iVar27 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
      iVar23 = ((in_stack_0000002c * 4 - iVar27) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar27;
      if (iVar23 < 0) {
        iVar23 = iVar23 + 7;
      }
      iVar27 = ((iVar27 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80;
      iStack00000078 = iVar23 >> 3;
      if (iVar27 <= iVar23 >> 3) {
        iStack00000078 = iVar27;
      }
      if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
        iStack0000004c = iStack00000078;
        if (iStack00000078 != 0) {
          iStack0000004c = 1;
        }
        if (0x100 < iStack00000078) {
          iStack00000078 = 0x101;
        }
      }
      else {
        iStack0000004c = 0;
        iStack00000078 = 0;
      }
      *(undefined4 *)(unaff_r10 + 0xfc) = 1;
      iStack0000006c = 0;
    }
  }
  miwear_algo_service();
  miwear_algo_service();
  miwear_algo_service();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar25 = *(int *)(unaff_r10 + 0x70);
  }
  else {
    miwear_algo_service();
    miwear_algo_service();
    iVar27 = *(int *)(unaff_r10 + 0xe4);
    if (iVar27 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        iVar27 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c01112e;
      }
      iVar25 = *(int *)(unaff_r10 + 0x70);
      iVar23 = *(int *)(unaff_r10 + 0x90);
      iVar28 = iVar25 * iVar23;
      in_stack_00000030 = uStack00000064 + (uStack00000064 & 1);
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        miwear_algo_service();
        iVar27 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c01112e:
      iVar25 = *(int *)(unaff_r10 + 0x70);
      iVar23 = *(int *)(unaff_r10 + 0x90);
      iVar28 = iVar23 * iVar25;
      in_stack_00000030 = (uStack00000064 & 1) + uStack00000064;
      if (iVar27 == 1000) goto LAB_0c010468;
    }
    if ((*(int *)(unaff_r10 + 0xe8) != iVar27) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c034bec(in_stack_00000030,
                      unaff_r10 +
                      (iVar25 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar23 / 400) +
                      0x8c) * 2,iVar28 / 400 << 1);
      iVar25 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c010468:
  iVar27 = iStack00000074;
  iVar23 = *(int *)(unaff_r10 + 0xac);
  if (iVar25 * (iVar23 - iStack00000074) < 1) {
    func_0x0c034bec(unaff_r10 + 0x118,iVar29 + iVar25 * (iStack00000074 - iVar23) * 2,
                    iVar25 * iVar23 * 2);
  }
  else {
    iVar23 = iVar25 * ((iVar23 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c034bdc(unaff_r10 + 0x118,unaff_r10 + (iVar25 * unaff_r8 + 0x8c) * 2,iVar23);
    func_0x0c034bec(iVar23 + 0x118 + unaff_r10,iVar29,iVar25 * iVar27 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar31 != 0x7fff)) {
    FUN_0c00f1c0(iVar29,iVar29,(int)*(short *)(unaff_r10 + 0xd0),iVar31);
  }
  iVar27 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar31;
  if (iVar27 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      iVar31 = iStack0000003c;
      if (iStack0000003c < 24000) {
        iVar31 = 24000;
      }
      iVar31 = (iVar31 + -24000) * 2;
      if (0x3fff < iVar31) {
        iVar31 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar31;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c011720;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c01172a;
    iVar29 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01131a:
    iVar29 = iVar29 + 0x25;
    if (iVar29 != iStack0000005c * 8 &&
        iVar29 + iStack0000005c * -8 < 0 == SBORROW4(iVar29,iStack0000005c * 8)) {
      iVar29 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000004c,0xc);
LAB_0c010560:
    if (iStack0000004c == 0) {
      iVar27 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000006c,1);
    iVar27 = *(int *)(unaff_r10 + 0xe4);
    if (iVar27 == 0x3e9) {
      iVar29 = iStack0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (iStack00000078 <= iVar29) {
        iVar29 = iStack00000078;
      }
      if (iVar29 < 2) {
        iVar29 = 2;
      }
      FUN_0c01c4f8(&stack0x000000ac,iVar29 + -2,0x100);
      iVar27 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar29 = iStack0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (iStack00000078 <= iVar29) {
        iVar29 = iStack00000078;
      }
      if (iVar29 < 2) {
        iVar29 = 2;
      }
    }
LAB_0c010576:
    if ((iVar27 == 0x3ea) || (iVar27 != 1000)) goto LAB_0c01199e;
    iVar31 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    bes_nand_markbad(&stack0x000000ac);
    iVar11 = iVar31;
  }
  else {
    iVar31 = iStack0000003c;
    if (iStack0000003c < 24000) {
      iVar31 = 24000;
    }
    iVar31 = (iVar31 + -24000) * 2;
    if (0x3fff < iVar31) {
      iVar31 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar31;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c011720:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c01172a:
        sVar6 = *(short *)(unaff_r10 + 200);
        iVar31 = *(int *)(unaff_r10 + 0x5c);
        if (sVar6 < 0x4000) {
LAB_0c011c64:
          sVar30 = sVar6 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar31) goto LAB_0c010524;
          if (sVar6 == 0x4000) {
            iVar11 = 0;
          }
          sVar30 = (short)iVar11;
          if (sVar6 != 0x4000) goto LAB_0c011c64;
        }
        if ((short)iVar31 == 0x4000) {
          sVar6 = 0;
        }
        else {
          sVar6 = 0x7fff - (short)(iVar31 << 1);
        }
        iVar31 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar22 = *(short **)(in_stack_00000094 + 0x34);
        iVar11 = *(int *)(in_stack_00000094 + 4) / iVar31;
        if (iVar11 < 1) {
          iVar11 = 0;
          goto LAB_0c0117ec;
        }
        iVar27 = 0;
        do {
          sVar1 = *(short *)(iVar29 + iVar27 * 4);
          sVar2 = *(short *)(iVar29 + 2 + iVar27 * 4);
          sVar4 = (short)((int)*psVar22 * (int)*psVar22 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar30 +
                                              (int)sVar4 * (int)sVar6 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(iVar29 + iVar27 * 4) = sVar1 - sVar4;
          *(short *)(iVar29 + 2 + iVar27 * 4) = sVar4 + sVar2;
          iVar27 = iVar27 + 1;
          psVar22 = psVar22 + iVar31;
          iStack0000003c = unaff_r10;
        } while (iVar11 != iVar27);
        for (; iVar11 < unaff_r8; iVar11 = iVar11 + 1) {
LAB_0c0117ec:
          sVar30 = *(short *)(iVar29 + iVar11 * 4);
          sVar1 = *(short *)(iVar29 + 2 + iVar11 * 4);
          sVar2 = (short)((uint)((int)sVar6 * (int)(short)((int)sVar30 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(iVar29 + iVar11 * 4) = sVar30 - sVar2;
          *(short *)(iVar29 + 2 + iVar11 * 4) = sVar2 + sVar1;
        }
        iVar27 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c010524:
    if (iVar27 != 0x3ea) {
      iVar29 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar27 == 0x3e9) goto LAB_0c01131a;
      iVar29 = iVar29 + 0x11;
      if (iVar29 == iStack0000005c * 8 ||
          iVar29 + iStack0000005c * -8 < 0 != SBORROW4(iVar29,iStack0000005c * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      iVar29 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c010576;
    }
    iVar29 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    iStack0000004c = 0;
LAB_0c01199e:
    iVar11 = iStack0000005c - iVar29;
    FUN_0c01c6b4(&stack0x000000ac,iVar11);
    iVar31 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    in_stack_000000a4 = *(int *)(unaff_r10 + 0x68);
    in_stack_000000a0 = *(int *)(unaff_r10 + 100);
    miwear_algo_service();
  }
  else {
    miwear_algo_service();
  }
  if (iStack0000004c == 0) {
    miwear_algo_service();
    iVar27 = *(int *)(unaff_r10 + 0xe4);
    if (iVar27 != 1000) goto LAB_0c0105e6;
    iVar27 = *(int *)(unaff_r10 + 0xc4);
    iVar11 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar11 < 400) {
      iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar23 = 1000;
      goto LAB_0c0106c6;
    }
    bVar13 = 0xf0;
    iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (iStack0000006c == 0) {
      miwear_algo_service();
      iVar27 = *(int *)(unaff_r10 + 0xe4);
      if (iVar27 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        FUN_0c01c6b4(&stack0x000000ac,iVar31);
      }
      miwear_inject();
      iVar11 = miwear_inject();
      if (iVar11 < 0) {
        return -3;
      }
      miwear_algo_service();
LAB_0c01194a:
      iVar23 = *(int *)(unaff_r10 + 0xe4);
      iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
      iVar27 = *(int *)(unaff_r10 + 0xc4);
      iVar11 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar11 < 400) {
LAB_0c0106c6:
        iVar25 = 0;
        do {
          iVar11 = iVar11 * 2;
          iVar25 = iVar25 + 1;
        } while (iVar11 < 400);
      }
      else {
        iVar25 = 0;
      }
      cVar26 = (char)iVar25;
      if (iVar23 != 1000) {
        if (iVar23 == 0x3ea) {
          bVar13 = (byte)(iVar25 << 3) |
                   (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5
                         ) | 0x80;
        }
        else {
          bVar13 = (cVar26 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
        }
        goto LAB_0c0106fe;
      }
    }
    else {
      cVar26 = '\0';
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar27 = miwear_inject();
      if (iVar27 < 0) {
        return -3;
      }
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar27 = *(int *)(unaff_r10 + 0xe4);
      if (iVar27 != 1000) {
LAB_0c0105e6:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar27) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          miwear_algo_service();
          miwear_inject();
          miwear_algo_service();
        }
        iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar28 == iVar11 * 8 || iVar28 + iVar11 * -8 < 0 != SBORROW4(iVar28,iVar11 * 8)) {
          if (iStack0000004c == 0) {
            miwear_algo_service();
            iVar31 = miwear_inject();
            if (iVar31 < 0) {
              return -3;
            }
            goto LAB_0c01194a;
          }
          if (iStack0000006c == 0) {
            miwear_algo_service();
            iVar31 = miwear_inject();
            if (iVar31 < 0) {
              return -3;
            }
            goto LAB_0c011878;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            miwear_algo_service();
          }
          miwear_algo_service();
          iVar31 = miwear_inject();
          if (iVar31 < 0) {
            return -3;
          }
          iVar23 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar23 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c034bdc(pbVar9 + iVar31,pbVar9 + iVar11,iVar29);
            iVar23 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((iStack0000004c != 0) && (iStack0000006c == 0)) goto LAB_0c011878;
          iVar23 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c0106b2;
      }
      iVar11 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar27 = *(int *)(unaff_r10 + 0xc4);
      iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar23 = 1000;
      if (iVar11 < 400) goto LAB_0c0106c6;
    }
    bVar13 = (cVar26 + -2) * '\b';
  }
  bVar13 = bVar13 | ((char)iStack00000048 + -0x4d) * ' ';
LAB_0c0106fe:
  if (iVar27 == 2) {
    bVar13 = bVar13 | 4;
  }
  *in_stack_00000034 = bVar13;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (iStack00000050 == 0) {
    uVar7 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar7 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar7;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar28 == iStack0000005c * 8 ||
      iVar28 + iStack0000005c * -8 < 0 != SBORROW4(iVar28,iStack0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (iStack0000004c == 0)) && (2 < iVar31)) {
      pbVar9 = in_stack_00000034 + iVar31 + 1;
      do {
        pbVar9 = pbVar9 + -1;
        if (*pbVar9 != 0) break;
        iVar31 = iVar31 + -1;
      } while (iVar31 != 2);
    }
  }
  else {
    iVar31 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar31 = iVar29 + 1 + iVar31;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar31;
  }
  iVar29 = Gh3x2xDemoInterruptProcess(in_stack_00000034,iVar31,in_stack_0000002c);
  if (iVar29 != 0) {
    return -3;
  }
  return in_stack_0000002c;
LAB_0c011566:
  uVar15 = 0;
  *(int *)(unaff_r10 + 0xf4) = iVar31;
  goto LAB_0c00fe66;
}


