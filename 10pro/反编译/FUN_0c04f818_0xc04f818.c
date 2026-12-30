// FUN_0c04f818 @ 0xc04f818  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c04f818(short param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  byte bVar14;
  undefined2 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  int *piVar22;
  short *psVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int unaff_r6;
  uint uVar30;
  char cVar31;
  int iVar32;
  int iVar33;
  int unaff_r7;
  int unaff_r8;
  short sVar34;
  int unaff_r9;
  int unaff_r10;
  int iVar35;
  int unaff_r11;
  int in_r12;
  int in_lr;
  bool bVar36;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  int iStack00000048;
  int iStack0000004c;
  int iStack00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int iStack00000060;
  int in_stack_00000064;
  uint in_stack_00000068;
  int iStack0000006c;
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
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000160;
  short *psVar21;
  
  param_3 = (unaff_r6 >> 5) - param_3;
  iVar25 = 23000;
  if (*(int *)(unaff_r10 + 0xc4) != 2) {
    iVar25 = 25000;
  }
  if (iVar25 < param_3 - (param_3 * in_r12) / in_stack_00000064) {
    iVar25 = 100;
    iVar27 = 2;
  }
  else {
    iVar25 = 0x3c;
    iVar27 = 1;
  }
  *(int *)(unaff_r10 + 0xc4) = iVar27;
  iVar25 = param_4 - iVar25 * in_stack_00000070;
  if (param_2 == 0) {
    iStack0000004c = iVar25 - iVar25 / 0xc;
    if (unaff_r7 != 0x803) goto LAB_0c04e846;
LAB_0c04f622:
    iVar32 = *(int *)(unaff_r10 + 0xe8);
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
  }
  else {
    iStack0000004c = iVar25;
    if (unaff_r7 == 0x803) goto LAB_0c04f622;
LAB_0c04e846:
    iVar28 = *(int *)(unaff_r10 + 0x88);
    if (iVar28 == -1000) {
      iStack00000050 =
           (int)((ulonglong)((longlong)(short)(0x7fff - param_1) * 16000) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)param_1 * 16000) >> 0x10) * 2;
      iVar32 = *(int *)(unaff_r10 + 0xe8);
      iStack00000050 =
           iStack00000050 +
           (in_stack_0000005c * in_stack_0000005c *
            (((int)((ulonglong)((longlong)(short)(0x7fff - param_1) * 64000) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)param_1 * 36000) >> 0x10) * 2) - iStack00000050) >> 0xe);
      if (unaff_r7 == 0x800) {
        iStack00000050 = iStack00000050 + 8000;
      }
      if (iVar32 == 0x3ea) {
        iStack00000050 = iStack00000050 + -4000;
      }
      else if (0 < iVar32) {
        iStack00000050 = iStack00000050 + 4000;
      }
      iVar28 = (in_stack_0000003c * iStack0000004c) / 100;
      uVar7 = 0x3ea;
      if (iVar28 - (iVar28 * in_r12) / in_stack_00000064 < iStack00000050) {
        uVar7 = 1000;
      }
      *(undefined4 *)(unaff_r10 + 0xe4) = uVar7;
      if (*(int *)(unaff_r10 + 0x30) != 0) {
        iVar11 = 0x80 - in_stack_0000005c;
        iVar28 = iVar11 >> 4;
        if (iVar28 < in_r12) {
          iVar11 = 1000;
        }
        if (iVar28 < in_r12) {
          *(int *)(unaff_r10 + 0xe4) = iVar11;
        }
      }
      *(int *)(unaff_r10 + 0x38) = *(int *)(unaff_r10 + 0xb8);
      if (*(int *)(unaff_r10 + 0xb8) != 0) {
        iVar28 = in_stack_0000005c;
        if (100 < in_stack_0000005c) {
          iVar28 = 1000;
        }
        if (100 < in_stack_0000005c) {
          *(int *)(unaff_r10 + 0xe4) = iVar28;
        }
      }
      iVar28 = 6000;
      if (0x32 < unaff_r11) {
        iVar28 = 9000;
      }
      if (in_stack_0000002c < (unaff_r8 * iVar28) / (in_lr << 3)) {
        *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
        goto LAB_0c04e878;
      }
      iVar28 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar32 = *(int *)(unaff_r10 + 0xe8);
      *(int *)(unaff_r10 + 0xe4) = iVar28;
    }
    if ((iVar28 != 0x3ea) && (unaff_r8 < in_lr / 100)) {
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    }
  }
LAB_0c04e878:
  if (*(int *)(unaff_r10 + 0xb0) == 0) {
    iStack00000050 = 0;
    iStack0000004c = iStack00000050;
    iStack0000006c = iStack00000050;
    if (iVar32 < 1) {
      iVar28 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar28 = *(int *)(unaff_r10 + 0xe4);
      if (iVar28 == 0x3ea) goto LAB_0c04fe6a;
      if (iVar32 == 0x3ea) {
        iStack0000006c = 1;
        iStack0000004c = 1;
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    if (iVar32 < 1) {
LAB_0c04e892:
      iStack0000004c = 0;
      iStack00000050 = 0;
      iStack0000006c = 0;
      iVar28 = 0x3ea;
    }
    else {
LAB_0c04fe6a:
      iVar28 = iVar32;
      if (iVar32 == 0x3ea) {
        iStack0000004c = 0;
        iStack00000050 = 0;
        iStack0000006c = 0;
      }
      else {
        if (unaff_r8 < in_lr / 100) goto LAB_0c04e892;
        *(int *)(unaff_r10 + 0xe4) = iVar32;
        iStack00000050 = 1;
        iStack0000006c = 0;
        iStack0000004c = 1;
      }
    }
  }
  iStack00000060 = in_stack_00000038 + unaff_r10;
  if (((iVar27 == 1) && (*(int *)(unaff_r10 + 0xec) == 2)) && (*(int *)(unaff_r10 + 0x44) == 0)) {
    if (iVar28 != 0x3ea) {
      uVar7 = 0;
      if (iVar32 != 0x3ea) {
        *(undefined4 *)(unaff_r10 + 0xc4) = 2;
        iVar25 = param_4 + in_stack_00000070 * -100;
        uVar7 = 1;
      }
      goto LAB_0c04e8a8;
    }
    if (param_2 == 0) goto LAB_0c04e8ae;
    in_stack_0000003c = (iVar25 * in_stack_0000003c) / 100;
LAB_0c04fafa:
    if (in_stack_00000054 < 5) {
      in_stack_0000003c = (in_stack_0000003c * 9) / 10;
    }
    bVar5 = false;
    in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
LAB_0c04f636:
    if (unaff_r9 == 2) {
      bVar36 = *(int *)(unaff_r10 + 0x78) != 1;
      piVar12 = (int *)0x3c07ac74;
      if (bVar36) {
        piVar12 = (int *)0x3c07ad40;
      }
      piVar22 = (int *)0x3c07ad60;
      if (!bVar36) {
        piVar22 = (int *)0x3c07ac94;
      }
    }
    else {
      piVar12 = (int *)0x3c07ac74;
      piVar22 = (int *)0x3c07ac94;
    }
    in_stack_0000005c = in_stack_0000005c * in_stack_0000005c;
    iVar29 = *piVar12 + (in_stack_0000005c * (*piVar22 - *piVar12) >> 0xe);
    iVar11 = piVar12[1] + (in_stack_0000005c * (piVar22[1] - piVar12[1]) >> 0xe);
    iVar8 = piVar12[2] + (in_stack_0000005c * (piVar22[2] - piVar12[2]) >> 0xe);
    iVar32 = piVar12[3] + (in_stack_0000005c * (piVar22[3] - piVar12[3]) >> 0xe);
    iVar35 = piVar12[4] + (in_stack_0000005c * (piVar22[4] - piVar12[4]) >> 0xe);
    iVar27 = piVar12[5] + (in_stack_0000005c * (piVar22[5] - piVar12[5]) >> 0xe);
    iVar33 = piVar12[6] + (in_stack_0000005c * (piVar22[6] - piVar12[6]) >> 0xe);
    iVar25 = piVar12[7] + (in_stack_0000005c * (piVar22[7] - piVar12[7]) >> 0xe);
    if (in_stack_00000038 == 0) {
      iVar26 = *(int *)(unaff_r10 + 0xf8);
      if (0x450 < iVar26) {
        iVar25 = -iVar25;
      }
      if (in_stack_0000003c < iVar25 + iVar33) {
        if (0x44f < iVar26) {
          iVar27 = -iVar27;
        }
        if (in_stack_0000003c < iVar27 + iVar35) {
          if (0x44e < iVar26) {
            iVar32 = -iVar32;
          }
          if (in_stack_0000003c < iVar32 + iVar8) {
            if (0x44d < iVar26) {
              iVar11 = -iVar11;
            }
            if (iVar29 + iVar11 <= in_stack_0000003c) {
              iVar25 = 0x44e;
              goto LAB_0c04f6f4;
            }
            iVar25 = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44d;
          }
          else {
            iVar25 = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44f;
          }
          goto LAB_0c04e91e;
        }
        iVar25 = 0x450;
      }
      else {
        iVar25 = 0x451;
      }
      *(int *)(unaff_r10 + 0xf4) = iVar25;
      *(int *)(unaff_r10 + 0xf8) = iVar25;
      if ((iVar28 != 0x3ea) && (*(int *)(unaff_r10 + 0x58) == 0)) {
        iVar25 = 0x44f;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      }
    }
    else {
      if (in_stack_0000003c < iVar33) {
        if (in_stack_0000003c < iVar35) {
          if (in_stack_0000003c < iVar8) {
            iVar25 = 0x44e;
            if (in_stack_0000003c < iVar29) {
              iVar25 = 0x44d;
            }
          }
          else {
            iVar25 = 0x44f;
          }
        }
        else {
          iVar25 = 0x450;
        }
      }
      else {
        iVar25 = 0x451;
      }
LAB_0c04f6f4:
      *(int *)(unaff_r10 + 0xf4) = iVar25;
      *(int *)(unaff_r10 + 0xf8) = iVar25;
    }
  }
  else {
    uVar7 = 0;
LAB_0c04e8a8:
    *(undefined4 *)(unaff_r10 + 0x44) = uVar7;
    if (param_2 == 0) {
LAB_0c04e8ae:
      iVar25 = iVar25 - iVar25 / 0xc;
    }
    in_stack_0000003c = (iVar25 * in_stack_0000003c) / 100;
    if (iVar28 - 1000U < 2) {
      if (in_stack_00000054 < 2) {
        in_stack_0000003c = (in_stack_0000003c * 4) / 5;
      }
      in_stack_0000003c =
           in_stack_0000003c -
           (in_stack_0000003c * in_r12) / ((in_stack_00000074 + in_r12) * 2 + 10);
    }
    else {
      if (iVar28 == 0x3ea) goto LAB_0c04fafa;
      in_stack_0000003c = in_stack_0000003c - (in_stack_0000003c * in_r12) / in_stack_00000064;
    }
    if (iVar32 == 0x3ea) {
      CyK(iStack00000060,*(undefined4 *)(unaff_r10 + 0xb4),&stack0x000000ac);
      iVar28 = *(int *)(unaff_r10 + 0xe4);
      bVar5 = true;
      if (iVar28 == 0x3ea) {
        in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
        unaff_r9 = *(int *)(unaff_r10 + 0x70);
        in_lr = *(int *)(unaff_r10 + 0x90);
        goto LAB_0c04f636;
      }
      in_lr = *(int *)(unaff_r10 + 0x90);
    }
    else {
      bVar5 = false;
    }
    in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
    if ((in_stack_00000038 != 0) || (*(int *)(unaff_r10 + 0x54) != 0)) {
      unaff_r9 = *(int *)(unaff_r10 + 0x70);
      goto LAB_0c04f636;
    }
    iVar25 = *(int *)(unaff_r10 + 0xf4);
  }
LAB_0c04e91e:
  if (*(int *)(unaff_r10 + 0x84) < iVar25) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x84);
  }
  if (*(int *)(unaff_r10 + 0x80) != -1000) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x80);
  }
  if ((iVar28 == 0x3ea) || (14999 < (int)in_stack_00000068)) {
    if (in_lr < 0x5dc1) {
      iVar25 = *(int *)(unaff_r10 + 0xf4);
      if (iVar25 < 0x451) {
        if (in_lr < 0x3e81) {
          if (iVar25 != 0x450) goto LAB_0c04e96e;
          goto LAB_0c04f5c4;
        }
      }
      else {
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x450;
        if (in_lr < 0x3e81) {
LAB_0c04f5c4:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
          if (in_lr < 0x2ee1) goto LAB_0c04f5d6;
        }
      }
    }
  }
  else {
    iVar25 = 0x44f;
    if (*(int *)(unaff_r10 + 0xf4) < 0x450) {
      iVar25 = *(int *)(unaff_r10 + 0xf4);
    }
    *(int *)(unaff_r10 + 0xf4) = iVar25;
    if ((in_lr < 0x5dc1) && (in_lr < 0x3e81)) {
LAB_0c04e96e:
      if (in_lr < 0x2ee1) {
        if (iVar25 == 0x44f) {
LAB_0c04f5d6:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44e;
          if (8000 < in_lr) goto LAB_0c04e990;
        }
        else if ((8000 < in_lr) || (iVar25 != 0x44e)) goto LAB_0c04e990;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      }
    }
  }
LAB_0c04e990:
  uVar16 = *(uint *)(unaff_r10 + 0x30);
  if ((uVar16 != 0) && (uVar16 = *(uint *)(unaff_r10 + 0x28), uVar16 != 0)) {
    if (iVar28 == 0x3ea) {
      uVar16 = 0;
    }
    else {
      uVar9 = uVar16;
      if (0x18 < (int)uVar16) {
        uVar9 = 0x19;
      }
      iVar27 = *(int *)(unaff_r10 + 0x34);
      iVar32 = *(int *)(unaff_r10 + 0xf4);
      iVar25 = 0x7d - uVar9;
      if (iVar27 == 1) {
        iVar27 = iVar32;
        if (5 < (int)uVar16) {
          while (in_stack_0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar25 * (*(int *)(iVar27 * 8 + 0x3c0789e4) -
                                  *(int *)(iVar27 * 8 + 0x3c0789e8))) * 0x28f) >> 0x10)) {
            if (iVar27 < 0x44e) goto LAB_0c05011a;
            *(int *)(unaff_r10 + 0xf4) = iVar27 + -1;
            iVar27 = iVar27 + -1;
          }
          goto LAB_0c04ea18;
        }
        uVar16 = (uint)((int)((ulonglong)
                              ((longlong)
                               (iVar25 * (*(int *)((iVar32 + -0x44d) * 8 + 0x3c07ac4c) -
                                         *(int *)(((iVar32 + -0x44d) * 2 + 1) * 4 + 0x3c07ac4c))) *
                              0x28f) >> 0x10) < in_stack_0000003c);
      }
      else if ((int)uVar16 < 6) {
        if (iVar27 == 0) {
          iVar27 = *(int *)((iVar32 + -0x44d) * 8 + 0x3c07ac4c) +
                   *(int *)(((iVar32 + -0x44d) * 2 + 1) * 4 + 0x3c07ac4c);
        }
        else {
          iVar27 = *(int *)((iVar32 + -0x44d) * 8 + 0x3c07ac4c);
        }
        uVar16 = (uint)((int)((ulonglong)((longlong)(iVar25 * iVar27) * 0x28f) >> 0x10) <
                       in_stack_0000003c);
      }
      else {
        iVar28 = iVar32;
        if (iVar27 == 0) {
          while (in_stack_0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar25 * (*(int *)(iVar28 * 8 + 0x3c0789e4) +
                                  *(int *)(iVar28 * 8 + 0x3c0789e8))) * 0x28f) >> 0x10)) {
            if (iVar28 < 0x44e) goto LAB_0c05011a;
            *(int *)(unaff_r10 + 0xf4) = iVar28 + -1;
            iVar28 = iVar28 + -1;
          }
        }
        else {
          while (in_stack_0000003c <=
                 (int)((ulonglong)((longlong)(iVar25 * *(int *)(iVar28 * 8 + 0x3c0789e4)) * 0x28f)
                      >> 0x10)) {
            if (iVar28 < 0x44e) goto LAB_0c05011a;
            *(int *)(unaff_r10 + 0xf4) = iVar28 + -1;
            iVar28 = iVar28 + -1;
          }
        }
LAB_0c04ea18:
        uVar16 = 1;
      }
    }
  }
LAB_0c04ea1a:
  *(uint *)(unaff_r10 + 0x34) = uVar16;
  FUN_0c058394();
  iVar25 = *(int *)(unaff_r10 + 0xe4);
  if (iVar25 == 0x3ea) {
    iStack00000048 = *(int *)(unaff_r10 + 0xf4);
    if (iStack00000048 == 0x44e) {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      if (*(int *)(unaff_r10 + 0xb0) != 0) {
LAB_0c04f39c:
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
LAB_0c04f3a4:
        iStack00000048 = 0x44d;
        goto LAB_0c04f3aa;
      }
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iVar27 = (int)((ulonglong)((longlong)in_stack_00000054 * 0x51eb851f) >> 0x20);
      iVar32 = in_stack_00000054 / 0x32;
      if ((iVar32 < unaff_r8) || (iVar27 = (in_stack_00000054 * 3) / 0x32, iVar27 < unaff_r8))
      goto LAB_0c04f45c;
      iStack00000048 = 0x44f;
    }
    else {
      if (*(int *)(unaff_r10 + 0xb0) != 0) goto LAB_0c04f39c;
LAB_0c04f3aa:
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iVar27 = in_stack_00000054 >> 0x1f;
      iVar32 = in_stack_00000054 / 0x32;
      if (iVar32 < unaff_r8) goto LAB_0c04f45c;
LAB_0c04f3c2:
      iVar28 = in_stack_00000054 * 3;
      iVar11 = iVar28 / 0x32;
      if (iVar11 < unaff_r8) {
        if (iVar25 != 1000) goto LAB_0c04f45c;
        goto LAB_0c04f43a;
      }
    }
    if (*(int *)(unaff_r10 + 0xfc) == 0) {
      if (iVar25 != 0x3ea) goto LAB_0c04f8cc;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      iStack0000004c = 0;
      iStack00000078 = 0;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      if (iVar25 != 0x3ea) {
        iStack0000006c = 1;
        bVar5 = true;
        goto LAB_0c04eab6;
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
      if (iVar25 != 1000) {
        if (iVar25 == 0x3e9) {
          if (0x44f < iStack00000048) goto LAB_0c04f3aa;
          goto LAB_0c04fe32;
        }
LAB_0c04ea62:
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iVar27 = in_stack_00000054 >> 0x1f;
        iVar32 = in_stack_00000054 / 0x32;
        if (iVar32 < unaff_r8) {
          if (iVar25 != 1000) goto LAB_0c04f45c;
          goto LAB_0c04ea86;
        }
        goto LAB_0c04f3c2;
      }
      if (iStack00000048 < 0x450) goto LAB_0c04ea62;
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3e9;
      iVar27 = (int)((ulonglong)((longlong)in_stack_00000054 * 0x51eb851f) >> 0x20);
      iVar32 = in_stack_00000054 / 0x32;
      if ((iVar32 < unaff_r8) ||
         (iVar27 = in_stack_00000054 * 3 >> 0x1f, (in_stack_00000054 * 3) / 0x32 < unaff_r8))
      goto LAB_0c04f45c;
      if (*(int *)(unaff_r10 + 0xfc) == 0) goto LAB_0c04f8cc;
LAB_0c04eaac:
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000006c = 1;
      bVar5 = true;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      if (iVar25 == 1000) {
        iStack00000048 = 0x44d;
        goto LAB_0c04ea62;
      }
      if (iVar25 != 0x3e9) goto LAB_0c04f3a4;
      iStack00000048 = 0x44d;
LAB_0c04fe32:
      *(undefined4 *)(unaff_r10 + 0xe4) = 1000;
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iVar27 = in_stack_00000054 >> 0x1f;
      iVar32 = in_stack_00000054 / 0x32;
LAB_0c04ea86:
      iVar28 = in_stack_00000054 * 3;
      iVar11 = iVar28 / 0x32;
      if (iVar11 < unaff_r8) {
LAB_0c04f43a:
        if ((in_stack_00000054 << 1) / 0x19 == unaff_r8) {
          iVar32 = (in_stack_00000054 / 0x19 + (in_stack_00000054 >> 0x1f)) - iVar27;
        }
        else {
          iVar27 = iVar28 * 0x51eb851f;
          if (iVar28 / 0x19 == unaff_r8) {
            iVar32 = iVar11;
          }
        }
LAB_0c04f45c:
        iVar25 = unaff_r8 / iVar32;
        if (iVar25 == 2) {
          iVar28 = 3;
        }
        else {
          iVar28 = iVar25 << 1;
        }
        if (((*(int *)(unaff_r10 + 0x94) == 0) && (*(int *)(unaff_r10 + 0xa4) != -1)) &&
           (iVar32 = (*(int *)(unaff_r10 + 0xa0) * 3) /
                     ((in_stack_00000054 * 0x18) / (iVar25 * iVar32)), iVar32 <= in_stack_00000140))
        {
          in_stack_00000140 = iVar32;
        }
        iVar32 = (in_stack_00000140 - iVar28) / iVar25;
        if (0x4fa < iVar32) {
          iVar32 = 0x4fb;
        }
        iVar28 = iVar32 * iVar25 + iVar25 + in_stack_00000044;
        iVar28 = iVar28 + (300U - iVar28 & 299);
        FUN_0c04d8f4(iVar28,iVar27);
        uVar24 = *(undefined4 *)(unaff_r10 + 0x88);
        iStack0000004c = *(int *)(unaff_r10 + 0x44);
        *(undefined4 *)(unaff_r10 + 0x88) = *(undefined4 *)(unaff_r10 + 0xe4);
        uVar7 = *(undefined4 *)(unaff_r10 + 0x80);
        *(undefined4 *)(unaff_r10 + 0x80) = *(undefined4 *)(unaff_r10 + 0xf4);
        uVar13 = *(undefined4 *)(unaff_r10 + 0x78);
        *(undefined4 *)(unaff_r10 + 0x78) = *(undefined4 *)(unaff_r10 + 0xc4);
        if (iStack0000004c == 0) {
          *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
        }
        else {
          *(undefined4 *)(unaff_r10 + 0x78) = 1;
        }
        if (0 < iVar25) {
          iVar27 = iVar25 + -1;
          if (iStack00000050 == 0) {
            iVar11 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar11 < iVar27);
              iVar29 = FUN_0c04e4ec();
              iVar11 = iVar11 + 1;
              if (iVar29 < 0) {
                return -3;
              }
              iVar29 = FSc(iVar28,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar32 + 1;
              if (iVar29 < 0) {
                return -3;
              }
            } while (iVar25 != iVar11);
          }
          else {
            iVar11 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              iVar29 = iVar27;
              if (iVar11 == iVar27) {
                iVar29 = 0x3ea;
              }
              if (iVar11 == iVar27) {
                *(int *)(unaff_r10 + 0x88) = iVar29;
              }
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar11 < iVar27);
              iVar29 = FUN_0c04e4ec();
              iVar11 = iVar11 + 1;
              if (iVar29 < 0) {
                return -3;
              }
              iVar29 = FSc(iVar28,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar32 + 1;
              if (iVar29 < 0) {
                return -3;
              }
            } while (iVar25 != iVar11);
          }
        }
        iVar25 = FUN_0c04d988(iVar28,0,iVar25,in_stack_00000034);
        if (iVar25 < 0) {
          return -3;
        }
        *(undefined4 *)(unaff_r10 + 0x88) = uVar24;
        *(undefined4 *)(unaff_r10 + 0x80) = uVar7;
        *(undefined4 *)(unaff_r10 + 0x78) = uVar13;
        *(int *)(unaff_r10 + 0x44) = iStack0000004c;
        return iVar25;
      }
      if (*(int *)(unaff_r10 + 0xfc) != 0) goto LAB_0c04eaac;
LAB_0c04f8cc:
      if (iStack0000004c == 0) {
        iStack00000078 = iStack0000004c;
        iStack0000007c = *(int *)(unaff_r10 + 0xa0);
        iStack00000080 = in_stack_0000002c;
        goto LAB_0c04eb2e;
      }
    }
LAB_0c04eab6:
    iVar27 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
    iStack0000007c = *(int *)(unaff_r10 + 0xa0);
    iVar25 = ((in_stack_0000002c * 4 - iVar27) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar27;
    if (iVar25 < 0) {
      iVar25 = iVar25 + 7;
    }
    iVar27 = ((iVar27 * (200 - unaff_r11) + iStack0000007c) * 3) / 0xc80;
    iStack00000078 = iVar25 >> 3;
    if (iVar27 <= iVar25 >> 3) {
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
      iStack00000080 = in_stack_0000002c - iStack00000078;
    }
    else {
      iStack00000078 = 0;
      iStack00000080 = in_stack_0000002c;
      iStack0000004c = 0;
    }
  }
LAB_0c04eb2e:
  pbVar10 = in_stack_00000034 + 1;
  iVar32 = in_stack_0000002c + -1;
  FUN_0c05acfc(&stack0x000000ac,pbVar10,iVar32);
  iVar27 = *(int *)(unaff_r10 + 0x70);
  iVar28 = in_stack_00000040 + unaff_r8;
  uVar16 = in_stack_00000044 + (in_stack_00000044 & 1) + iVar27 * iVar28 * 2;
  iVar25 = in_stack_00000044 + (in_stack_00000044 & 1);
  func_0x0c0c79b0(iVar25,unaff_r10 +
                         (iVar27 * (*(int *)(unaff_r10 + 0xac) - in_stack_00000040) + 0x8c) * 2,
                  in_stack_00000040 * iVar27 * 2);
  if (*(int *)(unaff_r10 + 0xe4) == 0x3ea) {
    iVar27 = FUN_0c06b0f8(0x3c);
    iVar27 = iVar27 << 8;
  }
  else {
    iVar27 = *(int *)(iStack00000060 + 8);
  }
  iVar27 = (int)((uint6)((int6)(iVar27 - *(int *)(unaff_r10 + 0xcc)) * 0x3d7 +
                        (int6)*(int *)(unaff_r10 + 0xcc) * 0x10000) >> 0x10);
  *(int *)(unaff_r10 + 0xcc) = iVar27;
  sVar6 = FUN_0c06a714(iVar27 >> 8);
  if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
    iVar11 = (sVar6 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
    in_stack_000000a0 = iVar11 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar11 * 0x1d7 + -0x10000000) * 2;
    iVar27 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar27 *
            (longlong)
            (int)(((uint)((longlong)iVar11 * (longlong)iVar11) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar27 * (longlong)iVar27) >> 0x10) +
         (int)((ulonglong)((longlong)iVar27 * (longlong)iVar27) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (*(int *)(unaff_r10 + 0x70) == 1) {
      FUN_0c06565c(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
    }
    else {
      FUN_0c06572c();
    }
  }
  else {
    iVar27 = *(int *)(unaff_r10 + 0x70);
    uVar9 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
    if (0 < iVar27) {
      iVar33 = iVar25 + in_stack_00000040 * iVar27 * 2;
      iVar29 = (1 << (uVar9 & 0xff)) >> 1;
      iVar35 = 0;
      iVar11 = unaff_r10;
      do {
        iVar8 = 0;
        iVar26 = 0;
        do {
          while( true ) {
            iVar17 = *(short *)(in_stack_00000030 + iVar8) * 0x4000 - *(int *)(iVar11 + 0xd4);
            iVar18 = iVar17 - *(int *)(iVar11 + 0xd8);
            *(int *)(iVar11 + 0xd4) = (iVar29 + iVar17 >> (uVar9 & 0xff)) + *(int *)(iVar11 + 0xd4);
            iVar19 = iVar18 + 0x2000;
            *(int *)(iVar11 + 0xd8) = (iVar29 + iVar18 >> (uVar9 & 0xff)) + *(int *)(iVar11 + 0xd8);
            iVar17 = iVar19 >> 0xe;
            if (iVar19 < 0x20000000) break;
            iVar26 = iVar26 + 1;
            *(undefined2 *)(iVar33 + iVar8) = 0x7fff;
            iVar8 = iVar8 + iVar27 * 2;
            if (unaff_r8 == iVar26) goto LAB_0c04ec6c;
          }
          if (iVar17 < -0x7fff) {
            uVar15 = 0x8001;
          }
          else {
            uVar15 = (undefined2)iVar17;
          }
          iVar26 = iVar26 + 1;
          *(undefined2 *)(iVar33 + iVar8) = uVar15;
          iVar8 = iVar8 + iVar27 * 2;
        } while (unaff_r8 != iVar26);
LAB_0c04ec6c:
        iVar35 = iVar35 + 1;
        iVar33 = iVar33 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar11 = iVar11 + 8;
      } while (iVar27 != iVar35);
    }
  }
  iVar27 = *(int *)(unaff_r10 + 0xe4);
  if (iVar27 == 0x3ea) {
    iVar11 = 0x7fff;
  }
  else {
    iVar11 = (iStack0000007c * unaff_r8) / (in_stack_00000054 << 3);
    if (iStack00000080 <= iVar11) {
      iVar11 = iStack00000080;
    }
    iVar11 = unaff_r11 * (iVar11 + -1);
    iStack0000007c = iVar11 * 8;
    if (iVar27 == 0x3e9) {
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      iStack0000007c =
           isExtensible(iStack0000007c,iStack00000048,unaff_r8 * 0x32 - in_stack_00000054 == 0,
                        in_stack_00000038);
      iVar29 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar29 != 0) goto LAB_0c04ecde;
      uVar9 = iStack0000007c + iVar11 * -8;
      uVar30 = (int)(uVar9 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar30 & 0xffff) + 0xf & 0xffff)) goto LAB_0c04fd54;
      sVar6 = (short)(((int)(((uVar9 & 0xffff) + (uVar30 & 0xffff) * -0x400) * 0x100000) >> 0x14) <<
                     4);
      iVar11 = (int)(short)((short)((int)sVar6 *
                                    (int)(short)((short)((int)sVar6 *
                                                         (int)(short)((short)(sVar6 * 0x27dc >> 0xf)
                                                                     + 0x39e3) >> 0xf) + 0x5914) >>
                                   0xf) + 0x3fff);
      if ((int)(-uVar30 - 2) < 1) {
        iVar11 = iVar11 << (uVar30 + 2 & 0xff);
      }
      else {
        iVar11 = iVar11 >> (-uVar30 - 2 & 0xff);
      }
      iVar11 = (int)(short)(0x7fff - (short)(iVar11 >> 1));
LAB_0c04fd58:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar29 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar29 == 0) {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iVar11 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c04ecde:
        if ((in_stack_00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c04fd54:
          iVar11 = 0x7fff;
          goto LAB_0c04fd58;
        }
        iVar11 = *(int *)(unaff_r10 + 0xf4);
        if (iVar11 == 0x44d) {
          sStack0000008c = 8000;
          iStack00000080 = 0xd;
        }
        else {
          iStack00000080 = iVar11;
          if (iVar11 != 0x44e) {
            iStack00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar11 != 0x44e) {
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
          iVar33 = 0;
          psVar23 = (short *)(iVar29 + iStack00000080 * 2);
          iVar29 = 0;
          do {
            psVar20 = psVar23 + -iStack00000080;
            do {
              while( true ) {
                psVar21 = psVar20 + 1;
                iVar35 = (int)*psVar20;
                psVar20 = psVar21;
                if (-0x800 < iVar35) break;
                iVar29 = iVar29 + -0x800;
                if (psVar23 == psVar21) goto LAB_0c04ed86;
              }
              iVar8 = iVar35;
              if (0x1ff < iVar35) {
                iVar8 = 0x200;
              }
              if (0 < iVar35) {
                iVar8 = iVar8 >> 1;
              }
              iVar29 = iVar29 + iVar8;
            } while (psVar23 != psVar21);
LAB_0c04ed86:
            iVar33 = iVar33 + 0x15;
            psVar23 = psVar23 + 0x15;
          } while (iVar33 != in_stack_00000030 * 0x15);
          sVar6 = (short)(iVar29 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar33 = (int)sStack0000008c * (int)sVar6 + 0x200 >> 10;
        iVar29 = (int)((ulonglong)((longlong)FUN_0c04f106 * (longlong)(iStack0000007c * -2)) >> 0x20
                      ) - (iStack0000007c * -2 >> 0x1f);
        if (iVar29 < iVar33) {
          iVar29 = iVar33;
        }
        if (iVar11 - 0x450U < 2) {
          iVar11 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar29 * 3) / 5 + iStack0000007c;
        }
        else {
          iVar11 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = iVar29 + iStack0000007c;
        }
      }
    }
    *(int *)(unaff_r10 + 8) = in_stack_00000030;
    *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc4);
    *(int *)(unaff_r10 + 0x20) = (unaff_r8 * 1000) / in_stack_00000054;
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
    if (iVar27 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 16000;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 8000;
      if (iVar27 == 1000) {
        if (0x32 < unaff_r11) {
          in_stack_00000068 =
               (uint)((ulonglong)_FUN_0c04f10c * (ulonglong)(uint)(in_stack_00000058 << 4) >> 0x21);
        }
        if ((int)in_stack_00000068 < 8000) {
          iVar33 = *(int *)(unaff_r10 + 0x1c);
          *(undefined4 *)(unaff_r10 + 0x14) = 12000;
          iVar29 = 12000;
          if (iVar33 < 0x2ee1) {
            iVar29 = iVar33;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar29;
          if ((int)in_stack_00000068 < 7000) {
            if (7999 < iVar33) {
              iVar33 = 8000;
            }
            *(int *)(unaff_r10 + 0x1c) = iVar33;
            *(undefined4 *)(unaff_r10 + 0x14) = 8000;
          }
        }
      }
    }
    *(uint *)(unaff_r10 + 0x3c) = (uint)(in_stack_00000038 == 0);
    iVar29 = iVar32 * 8;
    *(int *)(unaff_r10 + 0x40) = iVar29;
    if ((iStack0000004c == 0) || (iStack00000078 < 2)) {
      if (in_stack_00000038 == 0) {
        if (iVar27 == 0x3e9) goto LAB_0c04fc4a;
      }
      else if (iVar27 == 0x3e9) goto LAB_0c050084;
    }
    else {
      iVar29 = iVar29 - (iStack00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar29;
      if (iVar27 == 0x3e9) {
        iVar29 = iVar29 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar29;
        if (in_stack_00000038 == 0) {
LAB_0c04fc4a:
          iVar33 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / in_stack_00000054;
          if (iVar33 <= iVar29) {
            iVar29 = iVar33;
          }
          *(int *)(unaff_r10 + 0x40) = iVar29;
        }
        else {
LAB_0c050084:
          iVar29 = isExtensible((in_stack_00000054 * iVar29) / unaff_r8,iStack00000048,
                                unaff_r8 * 0x32 - in_stack_00000054 == 0,in_stack_00000038);
          *(int *)(unaff_r10 + 0x40) = (iVar29 * unaff_r8) / in_stack_00000054;
        }
      }
    }
    if (bVar5) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 *
           ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - in_stack_00000054 / 400);
      iVar33 = unaff_r10 + 0x118;
      iVar29 = iVar33 + in_stack_00000030 * 2;
      FUN_0c04dd74(iVar29,iVar29,0,0x7fff);
      func_0x0c0c7e28(iVar33,0,in_stack_00000030 * 2);
      FUN_0c0672e8(iStack00000060,unaff_r10 + 8,iVar33,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    iVar29 = FUN_0c0672e8(iStack00000060,unaff_r10 + 8,
                          iVar25 + in_stack_00000040 * in_stack_00000030 * 2);
    if (iVar29 != 0) {
      return -3;
    }
    iVar29 = *(int *)(unaff_r10 + 0xe4);
    if (iVar29 == 1000) {
      iVar33 = *(int *)(unaff_r10 + 0x50);
      if (iVar33 == 8000) {
        iStack00000048 = 0x44d;
      }
      else if (iVar33 == 12000) {
        iStack00000048 = 0x44e;
      }
      else if (iVar33 == 16000) {
        iStack00000048 = 0x44f;
      }
    }
    if ((*(int *)(unaff_r10 + 0x60) == 0) || (*(int *)(unaff_r10 + 0x898) != 0)) {
      *(undefined4 *)(unaff_r10 + 0x48) = 0;
      if (in_stack_00000098 == 0) goto LAB_0c04fbd2;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x48) = 1;
      if (in_stack_00000098 == 0) {
LAB_0c04fbd2:
        *(undefined4 *)(unaff_r10 + 0x89c) = 0;
        iVar27 = 0;
        for (iVar25 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar25 < 400; iVar25 = iVar25 * 2) {
          iVar27 = iVar27 + 1;
        }
        if (iVar29 == 1000) {
          bVar14 = ((char)iStack00000048 + -0x4d) * ' ' | ((char)iVar27 + -2) * '\b';
        }
        else if (iVar29 == 0x3ea) {
          bVar14 = (byte)(iVar27 << 3) |
                   (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5
                         ) | 0x80;
        }
        else {
          bVar14 = ((char)iVar27 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar14 = bVar14 | 4;
        }
        *in_stack_00000034 = bVar14;
        return 1;
      }
      iVar33 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
      iVar29 = (iVar33 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3;
      iVar33 = ((in_stack_0000002c * 4 - iVar33) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar33;
      if (iVar33 < 0) {
        iVar33 = iVar33 + 7;
      }
      iVar29 = (int)((longlong)iRam0c04f110 * (longlong)iVar29 >> 0x2a) - (iVar29 >> 0x1f);
      iStack00000078 = iVar33 >> 3;
      if (iVar29 <= iVar33 >> 3) {
        iStack00000078 = iVar29;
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
  FUN_0c058394();
  FUN_0c058394();
  FUN_0c058394();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar8 = *(int *)(unaff_r10 + 0x70);
  }
  else {
    FUN_0c058394();
    FUN_0c058394();
    iVar29 = *(int *)(unaff_r10 + 0xe4);
    if (iVar29 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        FUN_0c058394();
        FUN_0c058394();
        iVar29 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c04fce2;
      }
      iVar8 = *(int *)(unaff_r10 + 0x70);
      iVar33 = *(int *)(unaff_r10 + 0x90);
      iVar35 = iVar8 * iVar33;
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        FUN_0c058394();
        FUN_0c058394();
        FUN_0c058394();
        iVar29 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c04fce2:
      iVar8 = *(int *)(unaff_r10 + 0x70);
      iVar33 = *(int *)(unaff_r10 + 0x90);
      iVar35 = iVar33 * iVar8;
      if (iVar29 == 1000) goto LAB_0c04f01c;
    }
    in_stack_00000030 = (uVar16 & 1) + uVar16;
    if ((*(int *)(unaff_r10 + 0xe8) != iVar29) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c0c79b0(in_stack_00000030,
                      unaff_r10 +
                      (iVar8 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar33 / 400) +
                      0x8c) * 2,iVar35 / 400 << 1);
      iVar8 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c04f01c:
  iVar29 = *(int *)(unaff_r10 + 0xac);
  if (iVar8 * (iVar29 - iVar28) < 1) {
    func_0x0c0c79b0(unaff_r10 + 0x118,iVar25 + iVar8 * (iVar28 - iVar29) * 2,iVar8 * iVar29 * 2);
  }
  else {
    iVar29 = iVar8 * ((iVar29 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c0c7898(unaff_r10 + 0x118,unaff_r10 + (iVar8 * unaff_r8 + 0x8c) * 2,iVar29);
    func_0x0c0c79b0(iVar29 + 0x118 + unaff_r10,iVar25,iVar8 * iVar28 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar11 != 0x7fff)) {
    FUN_0c04dd74(iVar25,iVar25,(int)*(short *)(unaff_r10 + 0xd0),iVar11);
  }
  iVar28 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar11;
  if (iVar28 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (in_stack_0000003c < 24000) {
        in_stack_0000003c = 24000;
      }
      iVar11 = (in_stack_0000003c + -24000) * 2;
      if (0x3fff < iVar11) {
        iVar11 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar11;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c0502d4;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c0502de;
    iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04fece:
    iVar25 = iVar25 + 0x25;
    if (iVar25 != iVar32 * 8 && iVar25 + iVar32 * -8 < 0 == SBORROW4(iVar25,iVar32 * 8)) {
      iVar25 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c050552;
    }
    Hkc(&stack0x000000ac,iStack0000004c,0xc);
LAB_0c04f114:
    if (iStack0000004c == 0) {
      iVar28 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c04f120;
    }
    Hkc(&stack0x000000ac,iStack0000006c,1);
    iVar28 = *(int *)(unaff_r10 + 0xe4);
    if (iVar28 == 0x3e9) {
      iVar25 = iVar32 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (iStack00000078 <= iVar25) {
        iVar25 = iStack00000078;
      }
      if (iVar25 < 2) {
        iVar25 = 2;
      }
      FUN_0c05b094(&stack0x000000ac,iVar25 + -2,0x100);
      iVar28 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar25 = iVar32 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (iStack00000078 <= iVar25) {
        iVar25 = iStack00000078;
      }
      if (iVar25 < 2) {
        iVar25 = 2;
      }
    }
LAB_0c04f12a:
    if ((iVar28 == 0x3ea) || (iVar28 != 1000)) goto LAB_0c050552;
    iVar28 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    FUN_0c05b26c(&stack0x000000ac);
    iVar27 = iVar28;
  }
  else {
    if (in_stack_0000003c < 24000) {
      in_stack_0000003c = 24000;
    }
    iVar11 = (in_stack_0000003c + -24000) * 2;
    if (0x3fff < iVar11) {
      iVar11 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar11;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c0502d4:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c0502de:
        sVar6 = *(short *)(unaff_r10 + 200);
        iVar11 = *(int *)(unaff_r10 + 0x5c);
        if (sVar6 < 0x4000) {
LAB_0c050818:
          sVar34 = sVar6 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar11) goto LAB_0c04f0d8;
          if (sVar6 == 0x4000) {
            iVar27 = 0;
          }
          sVar34 = (short)iVar27;
          if (sVar6 != 0x4000) goto LAB_0c050818;
        }
        if ((short)iVar11 == 0x4000) {
          sVar6 = 0;
        }
        else {
          sVar6 = 0x7fff - (short)(iVar11 << 1);
        }
        iVar28 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar23 = *(short **)(in_stack_00000094 + 0x34);
        iVar27 = *(int *)(in_stack_00000094 + 4) / iVar28;
        if (iVar27 < 1) {
          iVar27 = 0;
          goto LAB_0c0503a0;
        }
        iVar11 = 0;
        do {
          sVar1 = *(short *)(iVar25 + iVar11 * 4);
          sVar2 = *(short *)(iVar25 + 2 + iVar11 * 4);
          sVar4 = (short)((int)*psVar23 * (int)*psVar23 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar34 +
                                              (int)sVar4 * (int)sVar6 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(iVar25 + iVar11 * 4) = sVar1 - sVar4;
          *(short *)(iVar25 + 2 + iVar11 * 4) = sVar4 + sVar2;
          iVar11 = iVar11 + 1;
          psVar23 = psVar23 + iVar28;
        } while (iVar27 != iVar11);
        for (; iVar27 < unaff_r8; iVar27 = iVar27 + 1) {
LAB_0c0503a0:
          sVar34 = *(short *)(iVar25 + iVar27 * 4);
          sVar1 = *(short *)(iVar25 + 2 + iVar27 * 4);
          sVar2 = (short)((uint)((int)sVar6 * (int)(short)((int)sVar34 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(iVar25 + iVar27 * 4) = sVar34 - sVar2;
          *(short *)(iVar25 + 2 + iVar27 * 4) = sVar2 + sVar1;
        }
        iVar28 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c04f0d8:
    if (iVar28 != 0x3ea) {
      iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar28 == 0x3e9) goto LAB_0c04fece;
      iVar25 = iVar25 + 0x11;
      if (iVar25 == iVar32 * 8 || iVar25 + iVar32 * -8 < 0 != SBORROW4(iVar25,iVar32 * 8))
      goto LAB_0c04f114;
LAB_0c04f120:
      iVar25 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c04f12a;
    }
    iVar25 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    iStack0000004c = 0;
LAB_0c050552:
    iVar27 = iVar32 - iVar25;
    app_demonstrate_data_init(&stack0x000000ac,iVar27);
    iVar28 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    in_stack_000000a4 = *(int *)(unaff_r10 + 0x68);
    in_stack_000000a0 = *(int *)(unaff_r10 + 100);
    FUN_0c058394();
  }
  else {
    FUN_0c058394();
  }
  if (iStack0000004c == 0) {
    FUN_0c058394();
    iVar11 = *(int *)(unaff_r10 + 0xe4);
    if (iVar11 != 1000) goto LAB_0c04f19a;
    iVar11 = *(int *)(unaff_r10 + 0xc4);
    iVar27 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar27 < 400) {
      iVar33 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar29 = 1000;
      goto LAB_0c04f27a;
    }
    bVar14 = 0xf0;
    iVar33 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (iStack0000006c == 0) {
      FUN_0c058394();
      iVar11 = *(int *)(unaff_r10 + 0xe4);
      if (iVar11 != 1000) goto LAB_0c04f19a;
LAB_0c05042c:
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        app_demonstrate_data_init(&stack0x000000ac,iVar28);
      }
      FUN_0c054b80();
      iVar27 = FUN_0c054b80();
      if (iVar27 < 0) {
        return -3;
      }
      FUN_0c058394();
LAB_0c0504fe:
      iVar29 = *(int *)(unaff_r10 + 0xe4);
      iVar33 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04f266:
      iVar11 = *(int *)(unaff_r10 + 0xc4);
      iVar27 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar27 < 400) {
LAB_0c04f27a:
        iVar35 = 0;
        do {
          iVar27 = iVar27 * 2;
          iVar35 = iVar35 + 1;
        } while (iVar27 < 400);
      }
      else {
        iVar35 = 0;
      }
      cVar31 = (char)iVar35;
      if (iVar29 != 1000) {
        if (iVar29 == 0x3ea) {
          bVar14 = (byte)(iVar35 << 3) |
                   (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5
                         ) | 0x80;
        }
        else {
          bVar14 = (cVar31 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
        }
        goto LAB_0c04f2b2;
      }
    }
    else {
      cVar31 = '\0';
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar11 = FUN_0c054b80();
      if (iVar11 < 0) {
        return -3;
      }
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar11 = *(int *)(unaff_r10 + 0xe4);
      if (iVar11 != 1000) {
LAB_0c04f19a:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar11) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          FUN_0c058394();
          FUN_0c054b80();
          FUN_0c058394();
        }
        iVar33 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar33 == iVar27 * 8 || iVar33 + iVar27 * -8 < 0 != SBORROW4(iVar33,iVar27 * 8)) {
          if (iStack0000004c == 0) {
            FUN_0c058394();
            iVar28 = FUN_0c054b80();
            if (iVar28 < 0) {
              return -3;
            }
            goto LAB_0c0504fe;
          }
          if (iStack0000006c == 0) {
            FUN_0c058394();
            iVar28 = FUN_0c054b80();
            if (iVar28 < 0) {
              return -3;
            }
            goto LAB_0c05042c;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            FUN_0c058394();
          }
          FUN_0c058394();
          iVar28 = FUN_0c054b80();
          if (iVar28 < 0) {
            return -3;
          }
          iVar29 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar29 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c0c7898(pbVar10 + iVar28,pbVar10 + iVar27,iVar25);
            iVar29 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar33 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((iStack0000004c != 0) && (iStack0000006c == 0)) goto LAB_0c05042c;
          iVar29 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c04f266;
      }
      iVar27 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar11 = *(int *)(unaff_r10 + 0xc4);
      iVar33 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar29 = 1000;
      if (iVar27 < 400) goto LAB_0c04f27a;
    }
    bVar14 = (cVar31 + -2) * '\b';
  }
  bVar14 = bVar14 | ((char)iStack00000048 + -0x4d) * ' ';
LAB_0c04f2b2:
  if (iVar11 == 2) {
    bVar14 = bVar14 | 4;
  }
  *in_stack_00000034 = bVar14;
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
  if (iVar33 == iVar32 * 8 || iVar33 + iVar32 * -8 < 0 != SBORROW4(iVar33,iVar32 * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (iStack0000004c == 0)) && (2 < iVar28)) {
      pbVar10 = in_stack_00000034 + iVar28 + 1;
      do {
        pbVar10 = pbVar10 + -1;
        if (*pbVar10 != 0) break;
        iVar28 = iVar28 + -1;
      } while (iVar28 != 2);
    }
  }
  else {
    iVar28 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar28 = iVar25 + 1 + iVar28;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar28;
  }
  iVar25 = FUN_0c04dcb0(in_stack_00000034,iVar28,in_stack_0000002c);
  if (iVar25 != 0) {
    return -3;
  }
  return in_stack_0000002c;
LAB_0c05011a:
  uVar16 = 0;
  *(int *)(unaff_r10 + 0xf4) = iVar32;
  goto LAB_0c04ea1a;
}


