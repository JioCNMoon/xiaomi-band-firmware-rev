// FUN_0c00fb00 @ 0xc00fb00  (thumb)

int FUN_0c00fb00(short param_1,int param_2,int param_3)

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
  byte bVar11;
  undefined4 uVar12;
  char cVar13;
  byte bVar14;
  byte bVar15;
  undefined2 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  int *piVar22;
  int iVar23;
  int unaff_r4;
  int iVar24;
  int iVar25;
  int iVar26;
  short *psVar27;
  undefined4 uVar28;
  byte bVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  char cVar35;
  int iVar36;
  int iVar37;
  int unaff_r8;
  short sVar38;
  int iVar39;
  int unaff_r10;
  int unaff_r11;
  int iVar40;
  int in_lr;
  bool bVar41;
  int iStack0000002c;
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
  int iStack00000058;
  int iStack0000005c;
  uint uStack00000068;
  int iStack0000006c;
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
  
  iVar24 = param_3 * unaff_r4;
  if (param_3 < 1) {
    param_3 = 1;
  }
  iVar24 = (iVar24 * 8) / 0xc;
  *(int *)(unaff_r10 + 0xa0) = iVar24;
  iStack0000002c = param_3;
  if (((param_3 < 3) || (iVar24 + unaff_r11 * -0x18 < 0 != SBORROW4(iVar24,unaff_r11 * 0x18))) ||
     ((unaff_r11 < 0x32 && ((unaff_r11 * param_3 < 300 || (iVar24 < 0x960)))))) {
    iVar32 = *(int *)(unaff_r10 + 0xf4);
    iVar24 = *(int *)(unaff_r10 + 0xe4);
    if (iVar32 == 0) {
      iVar32 = 0x44d;
    }
    if (iVar24 == 0) {
      if (unaff_r11 < 0x65) {
        if (0x10 < unaff_r11) {
          bVar29 = 0;
          bVar15 = 0;
          goto LAB_0c010caa;
        }
        if (in_stack_00000140 != 1) {
LAB_0c010788:
          if (unaff_r11 == 10) {
            bVar29 = 5;
            unaff_r11 = 0x32;
            bVar15 = 3;
            goto LAB_0c010caa;
          }
        }
LAB_0c010790:
        if (0x44e < iVar32) {
          iVar32 = 0x44f;
        }
        bVar15 = unaff_r11 < 0xd;
        iVar24 = 1000;
        bVar29 = 0;
        if (unaff_r11 == 0xc) {
          unaff_r11 = 0x19;
        }
        else {
          unaff_r11 = 0x10;
        }
        iVar23 = *(int *)(unaff_r10 + 0xc4);
        goto LAB_0c00fa64;
      }
LAB_0c00fa40:
      bVar15 = 0;
      bVar29 = 0;
      bVar14 = 0;
      if (iVar32 == 0x44e) {
LAB_0c010f22:
        bVar29 = bVar14;
        iVar32 = 0x44d;
      }
      bVar14 = 0x4e;
      if (399 < unaff_r11) {
        bVar14 = 0;
      }
      iVar23 = *(int *)(unaff_r10 + 0xc4);
      if (unaff_r11 < 400) {
        iVar24 = 0x3ea;
        goto LAB_0c00fa64;
      }
LAB_0c010b4c:
      bVar14 = bVar14 | (byte)((iVar32 - 0x44eU & ~((int)(iVar32 - 0x44eU) >> 0x1f)) << 5) | 0x80;
    }
    else {
      if (100 < unaff_r11) goto LAB_0c00fa40;
      if (unaff_r11 == 0x19) {
        if (iVar24 != 1000) {
          bVar15 = 1;
          unaff_r11 = 0x32;
LAB_0c010f7c:
          bVar29 = 0;
          goto LAB_0c00fb52;
        }
        bVar29 = 0;
        bVar15 = 0;
LAB_0c010caa:
        if (0x44e < iVar32) {
          iVar32 = 0x44f;
        }
        iVar24 = 1000;
      }
      else {
        if (0x10 < unaff_r11) {
          bVar15 = 0;
          bVar29 = 0;
          if (iVar24 != 1000) goto LAB_0c010f7c;
          goto LAB_0c010caa;
        }
        if (in_stack_00000140 == 1) goto LAB_0c010790;
        if (iVar24 == 1000) goto LAB_0c010788;
        bVar15 = 3;
        bVar29 = (byte)(0x32 / unaff_r11);
        unaff_r11 = 0x32;
LAB_0c00fb52:
        if (iVar24 == 0x3ea) {
          bVar14 = bVar29;
          if (iVar32 == 0x44e) goto LAB_0c010f22;
        }
        else if (iVar24 == 0x3e9) {
          if (iVar32 < 0x450) {
            iVar32 = 0x450;
          }
          iVar23 = *(int *)(unaff_r10 + 0xc4);
          goto LAB_0c00fa64;
        }
      }
      iVar23 = *(int *)(unaff_r10 + 0xc4);
LAB_0c00fa64:
      cVar35 = '\0';
      do {
        cVar13 = cVar35;
        unaff_r11 = unaff_r11 * 2;
        cVar35 = cVar13 + '\x01';
      } while (unaff_r11 < 400);
      if (iVar24 == 1000) {
        bVar14 = (cVar13 + -1) * '\b' | ((char)iVar32 + -0x4d) * ' ';
      }
      else {
        if (iVar24 == 0x3ea) {
          bVar14 = (cVar13 + '\x01') * '\b';
          goto LAB_0c010b4c;
        }
        bVar14 = (cVar13 + -1) * '\b' | (char)iVar32 * '\x10' | 0x60;
      }
    }
    if (iVar23 == 2) {
      bVar11 = 4;
    }
    else {
      bVar11 = 0;
    }
    *in_stack_00000034 = bVar14 | bVar15 | bVar11;
    if (bVar15 < 2) {
      if (param_3 < 1) {
        param_3 = 1;
      }
      iVar32 = 1;
    }
    else {
      if (param_3 < 2) {
        param_3 = 2;
      }
      iVar32 = 2;
      if (bVar15 == 3) {
        in_stack_00000034[1] = bVar29;
      }
    }
    iVar23 = *(int *)(unaff_r10 + 0x94);
    goto joined_r0x0c010758;
  }
  iStack00000058 = unaff_r11 * param_3;
  iVar39 = *(int *)(unaff_r10 + 0x70);
  iVar25 = unaff_r11 + -0x32;
  iVar23 = iVar24 - iVar25 * (iVar39 * 0x28 + 0x14);
  iVar26 = *(int *)(unaff_r10 + 0x2c);
  iVar40 = *(int *)(unaff_r10 + 0x28);
  uStack00000068 = iStack00000058 * 8;
  iVar32 = iVar23;
  if (param_2 == 0) {
    iVar32 = iVar23 - iVar23 / 0xc;
  }
  iVar30 = iVar40 * 0xc + 0x14;
  iVar36 = iVar26 + 0x5a;
  if (*(int *)(unaff_r10 + 0x7c) == 0xbb9) {
    iStack0000005c = 0x7f;
    iVar31 = *(int *)(unaff_r10 + 0x78);
    iVar37 = *(int *)(unaff_r10 + 0x6c);
    if (iVar31 == -1000) goto LAB_0c010c4e;
LAB_0c00fc64:
    if (iVar39 == 2) {
      iVar23 = iVar24 - iVar25 * (iVar31 * 0x28 + 0x14);
      *(int *)(unaff_r10 + 0xc4) = iVar31;
    }
    else {
LAB_0c00fc6c:
      *(int *)(unaff_r10 + 0xc4) = iVar39;
      iVar31 = iVar39;
    }
  }
  else {
    if (*(int *)(unaff_r10 + 0x7c) == 0xbba) {
      iVar37 = *(int *)(unaff_r10 + 0x6c);
      iStack0000005c = 0;
    }
    else if (*(int *)(unaff_r10 + 0x8c) < 0) {
      iVar37 = *(int *)(unaff_r10 + 0x6c);
      if (iVar37 == 0x800) {
        iStack0000005c = 0x73;
      }
      else {
        iStack0000005c = 0x30;
      }
    }
    else {
      iStack0000005c = *(int *)(unaff_r10 + 0x8c) * 0x147 >> 8;
      iVar37 = *(int *)(unaff_r10 + 0x6c);
      if ((iVar37 == 0x801) && (0x72 < iStack0000005c)) {
        iStack0000005c = 0x73;
      }
    }
    iVar31 = *(int *)(unaff_r10 + 0x78);
    if (iVar31 != -1000) goto LAB_0c00fc64;
LAB_0c010c4e:
    if (iVar39 != 2) goto LAB_0c00fc6c;
    iVar32 = (iVar36 * iVar32) / 100;
    iVar23 = 23000;
    if (*(int *)(unaff_r10 + 0xc4) != 2) {
      iVar23 = 25000;
    }
    if (iVar23 < iVar32 - (iVar32 * iVar40) / iVar30) {
      iVar32 = 100;
      iVar31 = 2;
    }
    else {
      iVar32 = 0x3c;
      iVar31 = 1;
    }
    *(int *)(unaff_r10 + 0xc4) = iVar31;
    iVar23 = iVar24 - iVar32 * iVar25;
  }
  if (param_2 == 0) {
    iStack0000004c = iVar23 - iVar23 / 0xc;
    if (iVar37 != 0x803) goto LAB_0c00fc92;
LAB_0c010a6e:
    iVar32 = *(int *)(unaff_r10 + 0xe8);
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
  }
  else {
    iStack0000004c = iVar23;
    if (iVar37 == 0x803) goto LAB_0c010a6e;
LAB_0c00fc92:
    iVar33 = *(int *)(unaff_r10 + 0x88);
    if (iVar33 == -1000) {
      iStack00000050 =
           (int)((ulonglong)((longlong)(short)(0x7fff - param_1) * 16000) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)param_1 * 16000) >> 0x10) * 2;
      iVar32 = *(int *)(unaff_r10 + 0xe8);
      iStack00000050 =
           iStack00000050 +
           (iStack0000005c * iStack0000005c *
            (((int)((ulonglong)((longlong)(short)(0x7fff - param_1) * 64000) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)param_1 * 36000) >> 0x10) * 2) - iStack00000050) >> 0xe);
      if (iVar37 == 0x800) {
        iStack00000050 = iStack00000050 + 8000;
      }
      if (iVar32 == 0x3ea) {
        iStack00000050 = iStack00000050 + -4000;
      }
      else if (0 < iVar32) {
        iStack00000050 = iStack00000050 + 4000;
      }
      iVar37 = (iVar36 * iStack0000004c) / 100;
      uVar7 = 0x3ea;
      if (iVar37 - (iVar37 * iVar40) / iVar30 < iStack00000050) {
        uVar7 = 1000;
      }
      *(undefined4 *)(unaff_r10 + 0xe4) = uVar7;
      if (*(int *)(unaff_r10 + 0x30) != 0) {
        iVar33 = 0x80 - iStack0000005c;
        iVar37 = iVar33 >> 4;
        if (iVar37 < iVar40) {
          iVar33 = 1000;
        }
        if (iVar37 < iVar40) {
          *(int *)(unaff_r10 + 0xe4) = iVar33;
        }
      }
      *(int *)(unaff_r10 + 0x38) = *(int *)(unaff_r10 + 0xb8);
      if (*(int *)(unaff_r10 + 0xb8) != 0) {
        iVar37 = iStack0000005c;
        if (100 < iStack0000005c) {
          iVar37 = 1000;
        }
        if (100 < iStack0000005c) {
          *(int *)(unaff_r10 + 0xe4) = iVar37;
        }
      }
      iVar37 = 6000;
      if (0x32 < unaff_r11) {
        iVar37 = 9000;
      }
      if (param_3 < (unaff_r8 * iVar37) / (in_lr << 3)) {
        *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
        goto LAB_0c00fcc4;
      }
      iVar33 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar32 = *(int *)(unaff_r10 + 0xe8);
      *(int *)(unaff_r10 + 0xe4) = iVar33;
    }
    if ((iVar33 != 0x3ea) && (unaff_r8 < in_lr / 100)) {
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    }
  }
LAB_0c00fcc4:
  if (*(int *)(unaff_r10 + 0xb0) == 0) {
    iStack00000050 = 0;
    iStack0000004c = iStack00000050;
    iStack0000006c = iStack00000050;
    if (iVar32 < 1) {
      iVar37 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar37 = *(int *)(unaff_r10 + 0xe4);
      if (iVar37 == 0x3ea) goto LAB_0c0112b6;
      if (iVar32 == 0x3ea) {
        iStack0000006c = 1;
        iStack0000004c = 1;
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    if (iVar32 < 1) {
LAB_0c00fcde:
      iStack0000004c = 0;
      iStack00000050 = 0;
      iStack0000006c = 0;
      iVar37 = 0x3ea;
    }
    else {
LAB_0c0112b6:
      iVar37 = iVar32;
      if (iVar32 == 0x3ea) {
        iStack0000004c = 0;
        iStack00000050 = 0;
        iStack0000006c = 0;
      }
      else {
        if (unaff_r8 < in_lr / 100) goto LAB_0c00fcde;
        *(int *)(unaff_r10 + 0xe4) = iVar32;
        iStack00000050 = 1;
        iStack0000006c = 0;
        iStack0000004c = 1;
      }
    }
  }
  iVar33 = in_stack_00000038 + unaff_r10;
  if (((iVar31 == 1) && (*(int *)(unaff_r10 + 0xec) == 2)) && (*(int *)(unaff_r10 + 0x44) == 0)) {
    if (iVar37 != 0x3ea) {
      uVar7 = 0;
      if (iVar32 != 0x3ea) {
        *(undefined4 *)(unaff_r10 + 0xc4) = 2;
        iVar23 = iVar24 + iVar25 * -100;
        uVar7 = 1;
      }
      goto LAB_0c00fcf4;
    }
    if (param_2 == 0) goto LAB_0c00fcfa;
    iStack0000003c = (iVar23 * iVar36) / 100;
LAB_0c010f46:
    if (iVar26 < 5) {
      iStack0000003c = (iStack0000003c * 9) / 10;
    }
    bVar5 = false;
    in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
LAB_0c010a82:
    if (iVar39 == 2) {
      bVar41 = *(int *)(unaff_r10 + 0x78) != 1;
      piVar10 = (int *)0x3c0263b4;
      if (bVar41) {
        piVar10 = (int *)0x3c026480;
      }
      piVar22 = (int *)0x3c0264a0;
      if (!bVar41) {
        piVar22 = (int *)0x3c0263d4;
      }
    }
    else {
      piVar10 = (int *)0x3c0263b4;
      piVar22 = (int *)0x3c0263d4;
    }
    iStack0000005c = iStack0000005c * iStack0000005c;
    iVar26 = *piVar10 + (iStack0000005c * (*piVar22 - *piVar10) >> 0xe);
    iVar25 = piVar10[1] + (iStack0000005c * (piVar22[1] - piVar10[1]) >> 0xe);
    iVar30 = piVar10[2] + (iStack0000005c * (piVar22[2] - piVar10[2]) >> 0xe);
    iVar23 = piVar10[3] + (iStack0000005c * (piVar22[3] - piVar10[3]) >> 0xe);
    iVar40 = piVar10[4] + (iStack0000005c * (piVar22[4] - piVar10[4]) >> 0xe);
    iVar32 = piVar10[5] + (iStack0000005c * (piVar22[5] - piVar10[5]) >> 0xe);
    iVar39 = piVar10[6] + (iStack0000005c * (piVar22[6] - piVar10[6]) >> 0xe);
    iVar24 = piVar10[7] + (iStack0000005c * (piVar22[7] - piVar10[7]) >> 0xe);
    if (in_stack_00000038 == 0) {
      iVar36 = *(int *)(unaff_r10 + 0xf8);
      if (0x450 < iVar36) {
        iVar24 = -iVar24;
      }
      if (iStack0000003c < iVar24 + iVar39) {
        if (0x44f < iVar36) {
          iVar32 = -iVar32;
        }
        if (iStack0000003c < iVar32 + iVar40) {
          if (0x44e < iVar36) {
            iVar23 = -iVar23;
          }
          if (iStack0000003c < iVar23 + iVar30) {
            if (0x44d < iVar36) {
              iVar25 = -iVar25;
            }
            if (iVar26 + iVar25 <= iStack0000003c) {
              iVar24 = 0x44e;
              goto LAB_0c010b40;
            }
            iVar24 = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44d;
          }
          else {
            iVar24 = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44f;
          }
          goto LAB_0c00fd6a;
        }
        iVar24 = 0x450;
      }
      else {
        iVar24 = 0x451;
      }
      *(int *)(unaff_r10 + 0xf4) = iVar24;
      *(int *)(unaff_r10 + 0xf8) = iVar24;
      if ((iVar37 != 0x3ea) && (*(int *)(unaff_r10 + 0x58) == 0)) {
        iVar24 = 0x44f;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      }
    }
    else {
      if (iStack0000003c < iVar39) {
        if (iStack0000003c < iVar40) {
          if (iStack0000003c < iVar30) {
            iVar24 = 0x44e;
            if (iStack0000003c < iVar26) {
              iVar24 = 0x44d;
            }
          }
          else {
            iVar24 = 0x44f;
          }
        }
        else {
          iVar24 = 0x450;
        }
      }
      else {
        iVar24 = 0x451;
      }
LAB_0c010b40:
      *(int *)(unaff_r10 + 0xf4) = iVar24;
      *(int *)(unaff_r10 + 0xf8) = iVar24;
    }
  }
  else {
    uVar7 = 0;
LAB_0c00fcf4:
    *(undefined4 *)(unaff_r10 + 0x44) = uVar7;
    if (param_2 == 0) {
LAB_0c00fcfa:
      iVar23 = iVar23 - iVar23 / 0xc;
    }
    iStack0000003c = (iVar23 * iVar36) / 100;
    if (iVar37 - 1000U < 2) {
      if (iVar26 < 2) {
        iStack0000003c = (iStack0000003c * 4) / 5;
      }
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar40) / (iVar40 * 6 + 10);
    }
    else {
      if (iVar37 == 0x3ea) goto LAB_0c010f46;
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar40) / iVar30;
    }
    if (iVar32 == 0x3ea) {
      FUN_0c0286a0(iVar33,*(undefined4 *)(unaff_r10 + 0xb4),&stack0x000000ac);
      iVar37 = *(int *)(unaff_r10 + 0xe4);
      bVar5 = true;
      if (iVar37 == 0x3ea) {
        in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
        iVar39 = *(int *)(unaff_r10 + 0x70);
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
      iVar39 = *(int *)(unaff_r10 + 0x70);
      goto LAB_0c010a82;
    }
    iVar24 = *(int *)(unaff_r10 + 0xf4);
  }
LAB_0c00fd6a:
  if (*(int *)(unaff_r10 + 0x84) < iVar24) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x84);
  }
  if (*(int *)(unaff_r10 + 0x80) != -1000) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x80);
  }
  if ((iVar37 == 0x3ea) || (14999 < (int)uStack00000068)) {
    if (in_lr < 0x5dc1) {
      iVar24 = *(int *)(unaff_r10 + 0xf4);
      if (iVar24 < 0x451) {
        if (in_lr < 0x3e81) {
          if (iVar24 != 0x450) goto LAB_0c00fdba;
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
    iVar24 = 0x44f;
    if (*(int *)(unaff_r10 + 0xf4) < 0x450) {
      iVar24 = *(int *)(unaff_r10 + 0xf4);
    }
    *(int *)(unaff_r10 + 0xf4) = iVar24;
    if ((in_lr < 0x5dc1) && (in_lr < 0x3e81)) {
LAB_0c00fdba:
      if (in_lr < 0x2ee1) {
        if (iVar24 == 0x44f) {
LAB_0c010a22:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44e;
          if (8000 < in_lr) goto LAB_0c00fddc;
        }
        else if ((8000 < in_lr) || (iVar24 != 0x44e)) goto LAB_0c00fddc;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      }
    }
  }
LAB_0c00fddc:
  uVar17 = *(uint *)(unaff_r10 + 0x30);
  if ((uVar17 != 0) && (uVar17 = *(uint *)(unaff_r10 + 0x28), uVar17 != 0)) {
    if (iVar37 == 0x3ea) {
      uVar17 = 0;
    }
    else {
      uVar8 = uVar17;
      if (0x18 < (int)uVar17) {
        uVar8 = 0x19;
      }
      iVar32 = *(int *)(unaff_r10 + 0x34);
      iVar23 = *(int *)(unaff_r10 + 0xf4);
      iVar24 = 0x7d - uVar8;
      if (iVar32 == 1) {
        iVar32 = iVar23;
        if (5 < (int)uVar17) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar24 * (*(int *)(iVar32 * 8 + 0x3c024124) -
                                  *(int *)(iVar32 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar32 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar32 + -1;
            iVar32 = iVar32 + -1;
          }
          goto LAB_0c00fe64;
        }
        uVar17 = (uint)((int)((ulonglong)
                              ((longlong)
                               (iVar24 * (*(int *)((iVar23 + -0x44d) * 8 + 0x3c02638c) -
                                         *(int *)(((iVar23 + -0x44d) * 2 + 1) * 4 + 0x3c02638c))) *
                              0x28f) >> 0x10) < iStack0000003c);
      }
      else if ((int)uVar17 < 6) {
        if (iVar32 == 0) {
          iVar32 = *(int *)((iVar23 + -0x44d) * 8 + 0x3c02638c) +
                   *(int *)(((iVar23 + -0x44d) * 2 + 1) * 4 + 0x3c02638c);
        }
        else {
          iVar32 = *(int *)((iVar23 + -0x44d) * 8 + 0x3c02638c);
        }
        uVar17 = (uint)((int)((ulonglong)((longlong)(iVar24 * iVar32) * 0x28f) >> 0x10) <
                       iStack0000003c);
      }
      else {
        iVar25 = iVar23;
        if (iVar32 == 0) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar24 * (*(int *)(iVar25 * 8 + 0x3c024124) +
                                  *(int *)(iVar25 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar25 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar25 + -1;
            iVar25 = iVar25 + -1;
          }
        }
        else {
          while (iStack0000003c <=
                 (int)((ulonglong)((longlong)(iVar24 * *(int *)(iVar25 * 8 + 0x3c024124)) * 0x28f)
                      >> 0x10)) {
            if (iVar25 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar25 + -1;
            iVar25 = iVar25 + -1;
          }
        }
LAB_0c00fe64:
        uVar17 = 1;
      }
    }
  }
LAB_0c00fe66:
  *(uint *)(unaff_r10 + 0x34) = uVar17;
  miwear_algo_service();
  iVar24 = *(int *)(unaff_r10 + 0xe4);
  if (iVar24 == 0x3ea) {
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
      iVar32 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar23 = iStack00000054 / 0x32;
      if ((iVar23 < unaff_r8) || (iVar32 = (iStack00000054 * 3) / 0x32, iVar32 < unaff_r8))
      goto LAB_0c0108a8;
      iStack00000048 = 0x44f;
    }
    else {
      if (*(int *)(unaff_r10 + 0xb0) != 0) goto LAB_0c0107e8;
LAB_0c0107f6:
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar32 = iStack00000054 >> 0x1f;
      iVar23 = iStack00000054 / 0x32;
      if (iVar23 < unaff_r8) goto LAB_0c0108a8;
LAB_0c01080e:
      iVar25 = iStack00000054 * 3;
      iVar26 = iVar25 / 0x32;
      if (iVar26 < unaff_r8) {
        if (iVar24 != 1000) goto LAB_0c0108a8;
        goto LAB_0c010886;
      }
    }
    if (*(int *)(unaff_r10 + 0xfc) == 0) {
      if (iVar24 != 0x3ea) goto LAB_0c010d18;
      iStack00000080 = iStack0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      iStack0000004c = 0;
      iStack00000078 = 0;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      if (iVar24 != 0x3ea) {
        iStack0000006c = 1;
        bVar5 = true;
        goto LAB_0c00ff02;
      }
      iStack0000004c = 0;
      iStack00000080 = iStack0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      iStack0000006c = 1;
      iStack00000078 = 0;
      bVar5 = true;
    }
  }
  else {
    if (*(int *)(unaff_r10 + 0xb0) == 0) {
      iStack00000048 = *(int *)(unaff_r10 + 0xf4);
      if (iVar24 != 1000) {
        if (iVar24 == 0x3e9) {
          if (0x44f < iStack00000048) goto LAB_0c0107f6;
          goto LAB_0c01127e;
        }
LAB_0c00feae:
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        iVar32 = iStack00000054 >> 0x1f;
        iVar23 = iStack00000054 / 0x32;
        if (iVar23 < unaff_r8) {
          if (iVar24 != 1000) goto LAB_0c0108a8;
          goto LAB_0c00fed2;
        }
        goto LAB_0c01080e;
      }
      if (iStack00000048 < 0x450) goto LAB_0c00feae;
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3e9;
      iVar32 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar23 = iStack00000054 / 0x32;
      if ((iVar23 < unaff_r8) ||
         (iVar32 = iStack00000054 * 3 >> 0x1f, (iStack00000054 * 3) / 0x32 < unaff_r8))
      goto LAB_0c0108a8;
      if (*(int *)(unaff_r10 + 0xfc) == 0) goto LAB_0c010d18;
LAB_0c00fef8:
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000006c = 1;
      bVar5 = true;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      if (iVar24 == 1000) {
        iStack00000048 = 0x44d;
        goto LAB_0c00feae;
      }
      if (iVar24 != 0x3e9) goto LAB_0c0107f0;
      iStack00000048 = 0x44d;
LAB_0c01127e:
      *(undefined4 *)(unaff_r10 + 0xe4) = 1000;
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar32 = iStack00000054 >> 0x1f;
      iVar23 = iStack00000054 / 0x32;
LAB_0c00fed2:
      iVar25 = iStack00000054 * 3;
      iVar26 = iVar25 / 0x32;
      if (iVar26 < unaff_r8) {
LAB_0c010886:
        if ((iStack00000054 << 1) / 0x19 == unaff_r8) {
          iVar23 = (iStack00000054 / 0x19 + (iStack00000054 >> 0x1f)) - iVar32;
        }
        else {
          iVar32 = iVar25 * 0x51eb851f;
          if (iVar25 / 0x19 == unaff_r8) {
            iVar23 = iVar26;
          }
        }
LAB_0c0108a8:
        iVar24 = unaff_r8 / iVar23;
        if (iVar24 == 2) {
          iVar25 = 3;
        }
        else {
          iVar25 = iVar24 << 1;
        }
        if (((*(int *)(unaff_r10 + 0x94) == 0) && (*(int *)(unaff_r10 + 0xa4) != -1)) &&
           (iVar23 = (*(int *)(unaff_r10 + 0xa0) * 3) /
                     ((iStack00000054 * 0x18) / (iVar24 * iVar23)), iVar23 <= in_stack_00000140)) {
          in_stack_00000140 = iVar23;
        }
        iVar23 = (in_stack_00000140 - iVar25) / iVar24;
        if (0x4fa < iVar23) {
          iVar23 = 0x4fb;
        }
        iVar25 = iVar23 * iVar24 + iVar24 + in_stack_00000044;
        iVar25 = iVar25 + (300U - iVar25 & 299);
        FUN_0c00ed40(iVar25,iVar32);
        uVar28 = *(undefined4 *)(unaff_r10 + 0x88);
        iVar32 = *(int *)(unaff_r10 + 0x44);
        *(undefined4 *)(unaff_r10 + 0x88) = *(undefined4 *)(unaff_r10 + 0xe4);
        uVar7 = *(undefined4 *)(unaff_r10 + 0x80);
        *(undefined4 *)(unaff_r10 + 0x80) = *(undefined4 *)(unaff_r10 + 0xf4);
        uVar12 = *(undefined4 *)(unaff_r10 + 0x78);
        *(undefined4 *)(unaff_r10 + 0x78) = *(undefined4 *)(unaff_r10 + 0xc4);
        if (iVar32 == 0) {
          *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
        }
        else {
          *(undefined4 *)(unaff_r10 + 0x78) = 1;
        }
        if (0 < iVar24) {
          iStack0000002c = iVar24 + -1;
          if (iStack00000050 == 0) {
            iVar26 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar26 < iStack0000002c);
              iVar39 = FUN_0c00f938();
              iVar26 = iVar26 + 1;
              if (iVar39 < 0) {
                return -3;
              }
              iVar39 = gh3x2x_calcu_fifowtm(iVar25,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar23 + 1;
              if (iVar39 < 0) {
                return -3;
              }
            } while (iVar24 != iVar26);
          }
          else {
            iVar26 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              iVar39 = iStack0000002c;
              if (iVar26 == iStack0000002c) {
                iVar39 = 0x3ea;
              }
              if (iVar26 == iStack0000002c) {
                *(int *)(unaff_r10 + 0x88) = iVar39;
              }
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar26 < iStack0000002c);
              iVar39 = FUN_0c00f938();
              iVar26 = iVar26 + 1;
              if (iVar39 < 0) {
                return -3;
              }
              iVar39 = gh3x2x_calcu_fifowtm(iVar25,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar23 + 1;
              if (iVar39 < 0) {
                return -3;
              }
            } while (iVar24 != iVar26);
          }
        }
        iVar24 = FUN_0c00edd4(iVar25,0,iVar24,in_stack_00000034);
        if (iVar24 < 0) {
          return -3;
        }
        *(undefined4 *)(unaff_r10 + 0x88) = uVar28;
        *(undefined4 *)(unaff_r10 + 0x80) = uVar7;
        *(undefined4 *)(unaff_r10 + 0x78) = uVar12;
        *(int *)(unaff_r10 + 0x44) = iVar32;
        return iVar24;
      }
      if (*(int *)(unaff_r10 + 0xfc) != 0) goto LAB_0c00fef8;
LAB_0c010d18:
      if (iStack0000004c == 0) {
        iStack00000078 = iStack0000004c;
        iStack0000007c = *(int *)(unaff_r10 + 0xa0);
        iStack00000080 = iStack0000002c;
        goto LAB_0c00ff7a;
      }
    }
LAB_0c00ff02:
    iVar32 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
    iStack0000007c = *(int *)(unaff_r10 + 0xa0);
    iVar24 = ((iStack0000002c * 4 - iVar32) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar32;
    if (iVar24 < 0) {
      iVar24 = iVar24 + 7;
    }
    iVar32 = ((iVar32 * (200 - unaff_r11) + iStack0000007c) * 3) / 0xc80;
    iStack00000078 = iVar24 >> 3;
    if (iVar32 <= iVar24 >> 3) {
      iStack00000078 = iVar32;
    }
    if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
      iStack0000004c = iStack00000078;
      if (iStack00000078 != 0) {
        iStack0000004c = 1;
      }
      if (0x100 < iStack00000078) {
        iStack00000078 = 0x101;
      }
      iStack00000080 = iStack0000002c - iStack00000078;
    }
    else {
      iStack00000078 = 0;
      iStack00000080 = iStack0000002c;
      iStack0000004c = 0;
    }
  }
LAB_0c00ff7a:
  pbVar9 = in_stack_00000034 + 1;
  iVar23 = iStack0000002c + -1;
  FUN_0c01c160(&stack0x000000ac,pbVar9,iVar23);
  iVar32 = *(int *)(unaff_r10 + 0x70);
  iVar25 = in_stack_00000040 + unaff_r8;
  uVar17 = in_stack_00000044 + (in_stack_00000044 & 1) + iVar32 * iVar25 * 2;
  iVar24 = in_stack_00000044 + (in_stack_00000044 & 1);
  func_0x0c034bec(iVar24,unaff_r10 +
                         (iVar32 * (*(int *)(unaff_r10 + 0xac) - in_stack_00000040) + 0x8c) * 2,
                  in_stack_00000040 * iVar32 * 2);
  if (*(int *)(unaff_r10 + 0xe4) == 0x3ea) {
    iVar32 = FUN_0c02c55c(0x3c);
    iVar32 = iVar32 << 8;
  }
  else {
    iVar32 = *(int *)(iVar33 + 8);
  }
  iVar32 = (int)((uint6)((int6)(iVar32 - *(int *)(unaff_r10 + 0xcc)) * 0x3d7 +
                        (int6)*(int *)(unaff_r10 + 0xcc) * 0x10000) >> 0x10);
  *(int *)(unaff_r10 + 0xcc) = iVar32;
  sVar6 = brainpoolP256r1(iVar32 >> 8);
  if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
    iVar26 = (sVar6 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
    in_stack_000000a0 = iVar26 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar26 * 0x1d7 + -0x10000000) * 2;
    iVar32 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar32 *
            (longlong)
            (int)(((uint)((longlong)iVar26 * (longlong)iVar26) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar32 * (longlong)iVar32) >> 0x10) +
         (int)((ulonglong)((longlong)iVar32 * (longlong)iVar32) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (*(int *)(unaff_r10 + 0x70) == 1) {
      sensor_accel_uncal(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
    }
    else {
      FUN_0c026b90();
    }
  }
  else {
    iVar32 = *(int *)(unaff_r10 + 0x70);
    uVar8 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
    if (0 < iVar32) {
      iVar40 = iVar24 + in_stack_00000040 * iVar32 * 2;
      iVar39 = (1 << (uVar8 & 0xff)) >> 1;
      iVar30 = 0;
      iVar26 = unaff_r10;
      do {
        iVar36 = 0;
        iVar31 = 0;
        do {
          while( true ) {
            iVar37 = *(short *)(in_stack_00000030 + iVar36) * 0x4000 - *(int *)(iVar26 + 0xd4);
            iVar18 = iVar37 - *(int *)(iVar26 + 0xd8);
            *(int *)(iVar26 + 0xd4) = (iVar39 + iVar37 >> (uVar8 & 0xff)) + *(int *)(iVar26 + 0xd4);
            iVar19 = iVar18 + 0x2000;
            *(int *)(iVar26 + 0xd8) = (iVar39 + iVar18 >> (uVar8 & 0xff)) + *(int *)(iVar26 + 0xd8);
            iVar37 = iVar19 >> 0xe;
            if (iVar19 < 0x20000000) break;
            iVar31 = iVar31 + 1;
            *(undefined2 *)(iVar40 + iVar36) = 0x7fff;
            iVar36 = iVar36 + iVar32 * 2;
            if (unaff_r8 == iVar31) goto LAB_0c0100b8;
          }
          if (iVar37 < -0x7fff) {
            uVar16 = 0x8001;
          }
          else {
            uVar16 = (undefined2)iVar37;
          }
          iVar31 = iVar31 + 1;
          *(undefined2 *)(iVar40 + iVar36) = uVar16;
          iVar36 = iVar36 + iVar32 * 2;
        } while (unaff_r8 != iVar31);
LAB_0c0100b8:
        iVar30 = iVar30 + 1;
        iVar40 = iVar40 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar26 = iVar26 + 8;
      } while (iVar32 != iVar30);
    }
  }
  iVar32 = *(int *)(unaff_r10 + 0xe4);
  if (iVar32 == 0x3ea) {
    iVar26 = 0x7fff;
  }
  else {
    iVar26 = (iStack0000007c * unaff_r8) / (iStack00000054 << 3);
    if (iStack00000080 <= iVar26) {
      iVar26 = iStack00000080;
    }
    iVar26 = unaff_r11 * (iVar26 + -1);
    iStack0000007c = iVar26 * 8;
    if (iVar32 == 0x3e9) {
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      iStack0000007c =
           FUN_0c00f2e0(iStack0000007c,iStack00000048,unaff_r8 * 0x32 - iStack00000054 == 0,
                        in_stack_00000038);
      iVar39 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar39 != 0) goto LAB_0c01012a;
      uVar8 = iStack0000007c + iVar26 * -8;
      uVar34 = (int)(uVar8 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar34 & 0xffff) + 0xf & 0xffff)) goto LAB_0c0111a0;
      sVar6 = (short)(((int)(((uVar8 & 0xffff) + (uVar34 & 0xffff) * -0x400) * 0x100000) >> 0x14) <<
                     4);
      iVar26 = (int)(short)((short)((int)sVar6 *
                                    (int)(short)((short)((int)sVar6 *
                                                         (int)(short)((short)(sVar6 * 0x27dc >> 0xf)
                                                                     + 0x39e3) >> 0xf) + 0x5914) >>
                                   0xf) + 0x3fff);
      if ((int)(-uVar34 - 2) < 1) {
        iVar26 = iVar26 << (uVar34 + 2 & 0xff);
      }
      else {
        iVar26 = iVar26 >> (-uVar34 - 2 & 0xff);
      }
      iVar26 = (int)(short)(0x7fff - (short)(iVar26 >> 1));
LAB_0c0111a4:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar39 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar39 == 0) {
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        iVar26 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c01012a:
        if ((in_stack_00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c0111a0:
          iVar26 = 0x7fff;
          goto LAB_0c0111a4;
        }
        iVar26 = *(int *)(unaff_r10 + 0xf4);
        if (iVar26 == 0x44d) {
          sStack0000008c = 8000;
          iStack00000080 = 0xd;
        }
        else {
          iStack00000080 = iVar26;
          if (iVar26 != 0x44e) {
            iStack00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar26 != 0x44e) {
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
          iVar40 = 0;
          psVar27 = (short *)(iVar39 + iStack00000080 * 2);
          iVar39 = 0;
          do {
            psVar20 = psVar27 + -iStack00000080;
            do {
              while( true ) {
                psVar21 = psVar20 + 1;
                iVar30 = (int)*psVar20;
                psVar20 = psVar21;
                if (-0x800 < iVar30) break;
                iVar39 = iVar39 + -0x800;
                if (psVar27 == psVar21) goto LAB_0c0101d2;
              }
              iVar36 = iVar30;
              if (0x1ff < iVar30) {
                iVar36 = 0x200;
              }
              if (0 < iVar30) {
                iVar36 = iVar36 >> 1;
              }
              iVar39 = iVar39 + iVar36;
            } while (psVar27 != psVar21);
LAB_0c0101d2:
            iVar40 = iVar40 + 0x15;
            psVar27 = psVar27 + 0x15;
          } while (iVar40 != in_stack_00000030 * 0x15);
          sVar6 = (short)(iVar39 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar40 = (int)sStack0000008c * (int)sVar6 + 0x200 >> 10;
        iVar39 = (iStack0000007c * -2) / 3;
        if (iVar39 < iVar40) {
          iVar39 = iVar40;
        }
        if (iVar26 - 0x450U < 2) {
          iVar26 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar39 * 3) / 5 + iStack0000007c;
        }
        else {
          iVar26 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = iVar39 + iStack0000007c;
        }
      }
    }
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
    if (iVar32 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 16000;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 8000;
      if (iVar32 == 1000) {
        if (0x32 < unaff_r11) {
          uStack00000068 = (uint)(iStack00000058 * 0x10) / 3;
        }
        if ((int)uStack00000068 < 8000) {
          iVar40 = *(int *)(unaff_r10 + 0x1c);
          *(undefined4 *)(unaff_r10 + 0x14) = 12000;
          iVar39 = 12000;
          if (iVar40 < 0x2ee1) {
            iVar39 = iVar40;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar39;
          if ((int)uStack00000068 < 7000) {
            if (7999 < iVar40) {
              iVar40 = 8000;
            }
            *(int *)(unaff_r10 + 0x1c) = iVar40;
            *(undefined4 *)(unaff_r10 + 0x14) = 8000;
          }
        }
      }
    }
    *(uint *)(unaff_r10 + 0x3c) = (uint)(in_stack_00000038 == 0);
    iVar39 = iVar23 * 8;
    *(int *)(unaff_r10 + 0x40) = iVar39;
    if ((iStack0000004c == 0) || (iStack00000078 < 2)) {
      if (in_stack_00000038 == 0) {
        if (iVar32 == 0x3e9) goto LAB_0c011096;
      }
      else if (iVar32 == 0x3e9) goto LAB_0c0114d0;
    }
    else {
      iVar39 = iVar39 - (iStack00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar39;
      if (iVar32 == 0x3e9) {
        iVar39 = iVar39 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar39;
        if (in_stack_00000038 == 0) {
LAB_0c011096:
          iVar40 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / iStack00000054;
          if (iVar40 <= iVar39) {
            iVar39 = iVar40;
          }
          *(int *)(unaff_r10 + 0x40) = iVar39;
        }
        else {
LAB_0c0114d0:
          iVar39 = FUN_0c00f2e0((iStack00000054 * iVar39) / unaff_r8,iStack00000048,
                                unaff_r8 * 0x32 - iStack00000054 == 0,in_stack_00000038);
          *(int *)(unaff_r10 + 0x40) = (iVar39 * unaff_r8) / iStack00000054;
        }
      }
    }
    if (bVar5) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 *
           ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - iStack00000054 / 400);
      iVar40 = unaff_r10 + 0x118;
      iVar39 = iVar40 + in_stack_00000030 * 2;
      FUN_0c00f1c0(iVar39,iVar39,0,0x7fff);
      func_0x0c034bd4(iVar40,0,in_stack_00000030 * 2);
      FUN_0c02874c(iVar33,unaff_r10 + 8,iVar40,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    iVar39 = FUN_0c02874c(iVar33,unaff_r10 + 8,iVar24 + in_stack_00000040 * in_stack_00000030 * 2);
    if (iVar39 != 0) {
      return -3;
    }
    iVar39 = *(int *)(unaff_r10 + 0xe4);
    if (iVar39 == 1000) {
      iVar40 = *(int *)(unaff_r10 + 0x50);
      if (iVar40 == 8000) {
        iStack00000048 = 0x44d;
      }
      else if (iVar40 == 12000) {
        iStack00000048 = 0x44e;
      }
      else if (iVar40 == 16000) {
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
        iVar32 = 0;
        for (iVar24 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar24 < 400; iVar24 = iVar24 * 2) {
          iVar32 = iVar32 + 1;
        }
        if (iVar39 == 1000) {
          bVar15 = ((char)iStack00000048 + -0x4d) * ' ' | ((char)iVar32 + -2) * '\b';
        }
        else if (iVar39 == 0x3ea) {
          bVar15 = (byte)(iVar32 << 3) |
                   (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5
                         ) | 0x80;
        }
        else {
          bVar15 = ((char)iVar32 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar15 = bVar15 | 4;
        }
        *in_stack_00000034 = bVar15;
        return 1;
      }
      iVar39 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
      iVar40 = ((iStack0000002c * 4 - iVar39) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar39;
      if (iVar40 < 0) {
        iVar40 = iVar40 + 7;
      }
      iVar39 = ((iVar39 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80;
      iStack00000078 = iVar40 >> 3;
      if (iVar39 <= iVar40 >> 3) {
        iStack00000078 = iVar39;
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
    iVar36 = *(int *)(unaff_r10 + 0x70);
  }
  else {
    miwear_algo_service();
    miwear_algo_service();
    iVar39 = *(int *)(unaff_r10 + 0xe4);
    if (iVar39 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        iVar39 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c01112e;
      }
      iVar36 = *(int *)(unaff_r10 + 0x70);
      iVar40 = *(int *)(unaff_r10 + 0x90);
      iVar30 = iVar36 * iVar40;
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        miwear_algo_service();
        iVar39 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c01112e:
      iVar36 = *(int *)(unaff_r10 + 0x70);
      iVar40 = *(int *)(unaff_r10 + 0x90);
      iVar30 = iVar40 * iVar36;
      if (iVar39 == 1000) goto LAB_0c010468;
    }
    in_stack_00000030 = (uVar17 & 1) + uVar17;
    if ((*(int *)(unaff_r10 + 0xe8) != iVar39) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c034bec(in_stack_00000030,
                      unaff_r10 +
                      (iVar36 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar40 / 400) +
                      0x8c) * 2,iVar30 / 400 << 1);
      iVar36 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c010468:
  iVar39 = *(int *)(unaff_r10 + 0xac);
  if (iVar36 * (iVar39 - iVar25) < 1) {
    func_0x0c034bec(unaff_r10 + 0x118,iVar24 + iVar36 * (iVar25 - iVar39) * 2,iVar36 * iVar39 * 2);
  }
  else {
    iVar39 = iVar36 * ((iVar39 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c034bdc(unaff_r10 + 0x118,unaff_r10 + (iVar36 * unaff_r8 + 0x8c) * 2,iVar39);
    func_0x0c034bec(iVar39 + 0x118 + unaff_r10,iVar24,iVar36 * iVar25 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar26 != 0x7fff)) {
    FUN_0c00f1c0(iVar24,iVar24,(int)*(short *)(unaff_r10 + 0xd0),iVar26);
  }
  iVar25 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar26;
  if (iVar25 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (iStack0000003c < 24000) {
        iStack0000003c = 24000;
      }
      iVar26 = (iStack0000003c + -24000) * 2;
      if (0x3fff < iVar26) {
        iVar26 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar26;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c011720;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c01172a;
    iVar24 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01131a:
    iVar24 = iVar24 + 0x25;
    if (iVar24 != iVar23 * 8 && iVar24 + iVar23 * -8 < 0 == SBORROW4(iVar24,iVar23 * 8)) {
      iVar24 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000004c,0xc);
LAB_0c010560:
    if (iStack0000004c == 0) {
      iVar25 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000006c,1);
    iVar25 = *(int *)(unaff_r10 + 0xe4);
    if (iVar25 == 0x3e9) {
      iVar24 = iVar23 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (iStack00000078 <= iVar24) {
        iVar24 = iStack00000078;
      }
      if (iVar24 < 2) {
        iVar24 = 2;
      }
      FUN_0c01c4f8(&stack0x000000ac,iVar24 + -2,0x100);
      iVar25 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar24 = iVar23 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (iStack00000078 <= iVar24) {
        iVar24 = iStack00000078;
      }
      if (iVar24 < 2) {
        iVar24 = 2;
      }
    }
LAB_0c010576:
    if ((iVar25 == 0x3ea) || (iVar25 != 1000)) goto LAB_0c01199e;
    iVar32 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    bes_nand_markbad(&stack0x000000ac);
    iVar25 = iVar32;
  }
  else {
    if (iStack0000003c < 24000) {
      iStack0000003c = 24000;
    }
    iVar26 = (iStack0000003c + -24000) * 2;
    if (0x3fff < iVar26) {
      iVar26 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar26;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c011720:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c01172a:
        sVar6 = *(short *)(unaff_r10 + 200);
        iVar26 = *(int *)(unaff_r10 + 0x5c);
        if (sVar6 < 0x4000) {
LAB_0c011c64:
          sVar38 = sVar6 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar26) goto LAB_0c010524;
          if (sVar6 == 0x4000) {
            iVar32 = 0;
          }
          sVar38 = (short)iVar32;
          if (sVar6 != 0x4000) goto LAB_0c011c64;
        }
        if ((short)iVar26 == 0x4000) {
          sVar6 = 0;
        }
        else {
          sVar6 = 0x7fff - (short)(iVar26 << 1);
        }
        iVar25 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar27 = *(short **)(in_stack_00000094 + 0x34);
        iVar32 = *(int *)(in_stack_00000094 + 4) / iVar25;
        if (iVar32 < 1) {
          iVar32 = 0;
          goto LAB_0c0117ec;
        }
        iVar26 = 0;
        do {
          sVar1 = *(short *)(iVar24 + iVar26 * 4);
          sVar2 = *(short *)(iVar24 + 2 + iVar26 * 4);
          sVar4 = (short)((int)*psVar27 * (int)*psVar27 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar38 +
                                              (int)sVar4 * (int)sVar6 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(iVar24 + iVar26 * 4) = sVar1 - sVar4;
          *(short *)(iVar24 + 2 + iVar26 * 4) = sVar4 + sVar2;
          iVar26 = iVar26 + 1;
          psVar27 = psVar27 + iVar25;
        } while (iVar32 != iVar26);
        for (; iVar32 < unaff_r8; iVar32 = iVar32 + 1) {
LAB_0c0117ec:
          sVar38 = *(short *)(iVar24 + iVar32 * 4);
          sVar1 = *(short *)(iVar24 + 2 + iVar32 * 4);
          sVar2 = (short)((uint)((int)sVar6 * (int)(short)((int)sVar38 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(iVar24 + iVar32 * 4) = sVar38 - sVar2;
          *(short *)(iVar24 + 2 + iVar32 * 4) = sVar2 + sVar1;
        }
        iVar25 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c010524:
    if (iVar25 != 0x3ea) {
      iVar24 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar25 == 0x3e9) goto LAB_0c01131a;
      iVar24 = iVar24 + 0x11;
      if (iVar24 == iVar23 * 8 || iVar24 + iVar23 * -8 < 0 != SBORROW4(iVar24,iVar23 * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      iVar24 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c010576;
    }
    iVar24 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    iStack0000004c = 0;
LAB_0c01199e:
    iVar25 = iVar23 - iVar24;
    FUN_0c01c6b4(&stack0x000000ac,iVar25);
    iVar32 = 0;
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
    iVar26 = *(int *)(unaff_r10 + 0xe4);
    if (iVar26 != 1000) goto LAB_0c0105e6;
    iVar26 = *(int *)(unaff_r10 + 0xc4);
    iVar25 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar25 < 400) {
      iVar40 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar39 = 1000;
      goto LAB_0c0106c6;
    }
    bVar15 = 0xf0;
    iVar40 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01142c:
    bVar15 = bVar15 | ((char)iStack00000048 + -0x4d) * ' ';
  }
  else {
    if (iStack0000006c != 0) {
      cVar35 = '\0';
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar26 = miwear_inject();
      if (iVar26 < 0) {
        return -3;
      }
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar26 = *(int *)(unaff_r10 + 0xe4);
      if (iVar26 != 1000) {
LAB_0c0105e6:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar26) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          miwear_algo_service();
          miwear_inject();
          miwear_algo_service();
        }
        iVar40 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar40 == iVar25 * 8 || iVar40 + iVar25 * -8 < 0 != SBORROW4(iVar40,iVar25 * 8)) {
          if (iStack0000004c == 0) {
            miwear_algo_service();
            iVar32 = miwear_inject();
            if (iVar32 < 0) {
              return -3;
            }
            goto LAB_0c01194a;
          }
          if (iStack0000006c == 0) {
            miwear_algo_service();
            iVar32 = miwear_inject();
            if (iVar32 < 0) {
              return -3;
            }
            goto LAB_0c011878;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            miwear_algo_service();
          }
          miwear_algo_service();
          iVar32 = miwear_inject();
          if (iVar32 < 0) {
            return -3;
          }
          iVar39 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar39 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c034bdc(pbVar9 + iVar32,pbVar9 + iVar25,iVar24);
            iVar39 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar40 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((iStack0000004c != 0) && (iStack0000006c == 0)) goto LAB_0c011878;
          iVar39 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c0106b2;
      }
      iVar25 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar26 = *(int *)(unaff_r10 + 0xc4);
      iVar40 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar39 = 1000;
      if (iVar25 < 400) goto LAB_0c0106c6;
LAB_0c011426:
      bVar15 = (cVar35 + -2) * '\b';
      goto LAB_0c01142c;
    }
    miwear_algo_service();
    iVar26 = *(int *)(unaff_r10 + 0xe4);
    if (iVar26 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
    miwear_algo_service();
    miwear_algo_service();
    miwear_algo_service();
    miwear_algo_service();
    miwear_algo_service();
    if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
      FUN_0c01c6b4(&stack0x000000ac,iVar32);
    }
    miwear_inject();
    iVar25 = miwear_inject();
    if (iVar25 < 0) {
      return -3;
    }
    miwear_algo_service();
LAB_0c01194a:
    iVar39 = *(int *)(unaff_r10 + 0xe4);
    iVar40 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
    iVar26 = *(int *)(unaff_r10 + 0xc4);
    iVar25 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar25 < 400) {
LAB_0c0106c6:
      iVar30 = 0;
      do {
        iVar25 = iVar25 * 2;
        iVar30 = iVar30 + 1;
      } while (iVar25 < 400);
    }
    else {
      iVar30 = 0;
    }
    cVar35 = (char)iVar30;
    if (iVar39 == 1000) goto LAB_0c011426;
    if (iVar39 == 0x3ea) {
      bVar15 = (byte)(iVar30 << 3) |
               (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5) |
               0x80;
    }
    else {
      bVar15 = (cVar35 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
    }
  }
  if (iVar26 == 2) {
    bVar15 = bVar15 | 4;
  }
  *in_stack_00000034 = bVar15;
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
  if (iVar40 == iVar23 * 8 || iVar40 + iVar23 * -8 < 0 != SBORROW4(iVar40,iVar23 * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (iStack0000004c == 0)) && (2 < iVar32)) {
      pbVar9 = in_stack_00000034 + iVar32 + 1;
      do {
        pbVar9 = pbVar9 + -1;
        if (*pbVar9 != 0) break;
        iVar32 = iVar32 + -1;
      } while (iVar32 != 2);
    }
  }
  else {
    iVar32 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar23 = *(int *)(unaff_r10 + 0x94);
  iVar32 = iVar24 + 1 + iVar32;
  param_3 = iStack0000002c;
joined_r0x0c010758:
  if (iVar23 != 0) {
    return iVar32;
  }
  iVar24 = Gh3x2xDemoInterruptProcess(in_stack_00000034,iVar32,param_3);
  if (iVar24 != 0) {
    return -3;
  }
  return param_3;
LAB_0c011566:
  uVar17 = 0;
  *(int *)(unaff_r10 + 0xf4) = iVar23;
  goto LAB_0c00fe66;
}


