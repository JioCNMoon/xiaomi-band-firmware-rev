// Gh3x2xDemoFunctionSampleRateSet @ 0xc00f958  (thumb)

int Gh3x2xDemoFunctionSampleRateSet(int *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  char cVar15;
  byte bVar16;
  byte bVar17;
  undefined2 uVar18;
  int iVar19;
  uint uVar20;
  short *psVar21;
  uint unaff_r4;
  int iVar23;
  int iVar24;
  short *psVar25;
  byte bVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  char cVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int *piVar37;
  int *piVar38;
  int iVar39;
  int iVar40;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int *piStack00000038;
  int iStack0000003c;
  int iStack00000040;
  uint uStack00000044;
  int *piStack00000048;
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
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  int in_stack_00000140;
  int *in_stack_00000144;
  undefined4 in_stack_00000160;
  short *psVar22;
  
  uStack00000044 = param_1[0x2f];
  param_1[0x227] = unaff_r4;
  if ((param_3 < 1) || (param_2 <= (int)unaff_r4)) {
    return -1;
  }
  if ((param_2 == 1) && (param_1[0x24] == param_3 * 10)) {
    return -2;
  }
  piStack00000038 = (int *)param_1[1];
  iVar12 = *param_1 + (int)param_1;
  if (param_1[0x1b] == 0x803) {
    iStack00000040 = 0;
  }
  else {
    iStack00000040 = param_1[0x1d];
  }
  piStack00000048 = (int *)param_1[0x2a];
  miwear_algo_service(iVar12,0x271f);
  param_1[0x23] = -1;
  if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
    sVar6 = FUN_0c00f760(in_stack_00000030,param_3,param_1[0x24],param_1 + 0x42);
    iVar19 = param_1[0x29];
    iVar40 = param_1[0x24];
    sVar7 = sVar6;
    if (iVar19 == -1000) goto LAB_0c00fba0;
LAB_0c00f9d6:
    sVar6 = sVar7;
    if (iVar19 == -1) {
      iVar19 = (iVar40 * in_stack_0000002c * 8) / param_3;
    }
  }
  else {
    iVar19 = param_1[0x29];
    sVar6 = 0;
    iVar40 = param_1[0x24];
    sVar7 = 0;
    if (iVar19 != -1000) goto LAB_0c00f9d6;
LAB_0c00fba0:
    iVar19 = param_1[0x1c] * iVar40 + (iVar40 * 0x3c) / param_3;
  }
  iVar8 = param_1[0x25];
  iVar36 = iVar40 / param_3;
  param_1[0x28] = iVar19;
  if (iVar8 == 0) {
    iVar34 = (iVar40 * 0xc) / param_3;
    iVar19 = iVar19 * 0xc;
    if (iVar19 < 0) {
      iVar19 = iVar19 + 7;
    }
    iVar13 = (iVar34 / 2 + (iVar19 >> 3)) / iVar34;
    if (in_stack_0000002c <= iVar13) {
      iVar13 = in_stack_0000002c;
    }
    iVar34 = iVar13 * iVar34;
    if (iVar13 < 1) {
      iVar13 = 1;
    }
    iVar19 = (iVar34 * 8) / 0xc;
    param_1[0x28] = iVar19;
    in_stack_0000002c = iVar13;
  }
  if (((in_stack_0000002c < 3) || (iVar19 + iVar36 * -0x18 < 0 != SBORROW4(iVar19,iVar36 * 0x18)))
     || ((iVar36 < 0x32 && ((iVar36 * in_stack_0000002c < 300 || (iVar19 < 0x960)))))) {
    iVar19 = param_1[0x3d];
    iVar12 = param_1[0x39];
    if (iVar19 == 0) {
      iVar19 = 0x44d;
    }
    if (iVar12 == 0) {
      if (iVar36 < 0x65) {
        if (0x10 < iVar36) {
          bVar26 = 0;
          bVar17 = 0;
          goto LAB_0c010caa;
        }
        if (in_stack_00000140 != 1) {
LAB_0c010788:
          if (iVar36 == 10) {
            bVar26 = 5;
            iVar36 = 0x32;
            bVar17 = 3;
            goto LAB_0c010caa;
          }
        }
LAB_0c010790:
        if (0x44e < iVar19) {
          iVar19 = 0x44f;
        }
        bVar17 = iVar36 < 0xd;
        iVar12 = 1000;
        bVar26 = 0;
        if (iVar36 == 0xc) {
          iVar36 = 0x19;
        }
        else {
          iVar36 = 0x10;
        }
        iVar40 = param_1[0x31];
        goto LAB_0c00fa64;
      }
LAB_0c00fa40:
      bVar17 = 0;
      bVar26 = 0;
      bVar16 = 0;
      if (iVar19 == 0x44e) {
LAB_0c010f22:
        bVar26 = bVar16;
        iVar19 = 0x44d;
      }
      bVar16 = 0x4e;
      if (399 < iVar36) {
        bVar16 = 0;
      }
      iVar40 = param_1[0x31];
      if (iVar36 < 400) {
        iVar12 = 0x3ea;
        goto LAB_0c00fa64;
      }
LAB_0c010b4c:
      bVar16 = bVar16 | (byte)((iVar19 - 0x44eU & ~((int)(iVar19 - 0x44eU) >> 0x1f)) << 5) | 0x80;
    }
    else {
      if (100 < iVar36) goto LAB_0c00fa40;
      if (iVar36 == 0x19) {
        if (iVar12 != 1000) {
          bVar17 = 1;
          iVar36 = 0x32;
LAB_0c010f7c:
          bVar26 = 0;
          goto LAB_0c00fb52;
        }
        bVar26 = 0;
        bVar17 = 0;
LAB_0c010caa:
        if (0x44e < iVar19) {
          iVar19 = 0x44f;
        }
        iVar12 = 1000;
      }
      else {
        if (0x10 < iVar36) {
          bVar17 = 0;
          bVar26 = 0;
          if (iVar12 != 1000) goto LAB_0c010f7c;
          goto LAB_0c010caa;
        }
        if (in_stack_00000140 == 1) goto LAB_0c010790;
        if (iVar12 == 1000) goto LAB_0c010788;
        bVar17 = 3;
        bVar26 = (byte)(0x32 / iVar36);
        iVar36 = 0x32;
LAB_0c00fb52:
        if (iVar12 == 0x3ea) {
          bVar16 = bVar26;
          if (iVar19 == 0x44e) goto LAB_0c010f22;
        }
        else if (iVar12 == 0x3e9) {
          if (iVar19 < 0x450) {
            iVar19 = 0x450;
          }
          iVar40 = param_1[0x31];
          goto LAB_0c00fa64;
        }
      }
      iVar40 = param_1[0x31];
LAB_0c00fa64:
      cVar31 = '\0';
      do {
        cVar15 = cVar31;
        iVar36 = iVar36 * 2;
        cVar31 = cVar15 + '\x01';
      } while (iVar36 < 400);
      if (iVar12 == 1000) {
        bVar16 = (cVar15 + -1) * '\b' | ((char)iVar19 + -0x4d) * ' ';
      }
      else {
        if (iVar12 == 0x3ea) {
          bVar16 = (cVar15 + '\x01') * '\b';
          goto LAB_0c010b4c;
        }
        bVar16 = (cVar15 + -1) * '\b' | (char)iVar19 * '\x10' | 0x60;
      }
    }
    if (iVar40 == 2) {
      bVar11 = 4;
    }
    else {
      bVar11 = 0;
    }
    *in_stack_00000034 = bVar16 | bVar17 | bVar11;
    if (bVar17 < 2) {
      if (in_stack_0000002c < 1) {
        in_stack_0000002c = 1;
      }
      iVar19 = 1;
    }
    else {
      if (in_stack_0000002c < 2) {
        in_stack_0000002c = 2;
      }
      iVar19 = 2;
      if (bVar17 == 3) {
        in_stack_00000034[1] = bVar26;
      }
    }
    iVar12 = param_1[0x25];
    goto joined_r0x0c00fac8;
  }
  iStack00000058 = iVar36 * in_stack_0000002c;
  iVar35 = param_1[0x1c];
  iVar23 = iVar36 + -0x32;
  iVar13 = iVar19 - iVar23 * (iVar35 * 0x28 + 0x14);
  iVar24 = param_1[0xb];
  iVar39 = param_1[10];
  uStack00000068 = iStack00000058 * 8;
  iVar34 = iVar13;
  if (iVar8 == 0) {
    iVar34 = iVar13 - iVar13 / 0xc;
  }
  iVar27 = iVar39 * 0xc + 0x14;
  iVar32 = iVar24 + 0x5a;
  if (param_1[0x1f] == 0xbb9) {
    iStack0000005c = 0x7f;
    iVar28 = param_1[0x1e];
    iVar33 = param_1[0x1b];
    if (iVar28 == -1000) goto LAB_0c010c4e;
LAB_0c00fc64:
    if (iVar35 == 2) {
      iVar13 = iVar19 - iVar23 * (iVar28 * 0x28 + 0x14);
      param_1[0x31] = iVar28;
    }
    else {
LAB_0c00fc6c:
      param_1[0x31] = iVar35;
      iVar28 = iVar35;
    }
  }
  else {
    if (param_1[0x1f] == 0xbba) {
      iVar33 = param_1[0x1b];
      iStack0000005c = 0;
    }
    else if (param_1[0x23] < 0) {
      iVar33 = param_1[0x1b];
      if (iVar33 == 0x800) {
        iStack0000005c = 0x73;
      }
      else {
        iStack0000005c = 0x30;
      }
    }
    else {
      iStack0000005c = param_1[0x23] * 0x147 >> 8;
      iVar33 = param_1[0x1b];
      if ((iVar33 == 0x801) && (0x72 < iStack0000005c)) {
        iStack0000005c = 0x73;
      }
    }
    iVar28 = param_1[0x1e];
    if (iVar28 != -1000) goto LAB_0c00fc64;
LAB_0c010c4e:
    if (iVar35 != 2) goto LAB_0c00fc6c;
    iVar34 = (iVar32 * iVar34) / 100;
    iVar13 = 23000;
    if (param_1[0x31] != 2) {
      iVar13 = 25000;
    }
    if (iVar13 < iVar34 - (iVar34 * iVar39) / iVar27) {
      iVar34 = 100;
      iVar28 = 2;
    }
    else {
      iVar34 = 0x3c;
      iVar28 = 1;
    }
    param_1[0x31] = iVar28;
    iVar13 = iVar19 - iVar34 * iVar23;
  }
  if (iVar8 == 0) {
    iStack0000004c = iVar13 - iVar13 / 0xc;
    if (iVar33 != 0x803) goto LAB_0c00fc92;
LAB_0c010a6e:
    iVar34 = param_1[0x3a];
    param_1[0x39] = 0x3ea;
  }
  else {
    iStack0000004c = iVar13;
    if (iVar33 == 0x803) goto LAB_0c010a6e;
LAB_0c00fc92:
    iVar29 = param_1[0x22];
    if (iVar29 == -1000) {
      iStack00000050 =
           (int)((ulonglong)((longlong)(short)(0x7fff - sVar6) * 16000) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)sVar6 * 16000) >> 0x10) * 2;
      iVar34 = param_1[0x3a];
      iStack00000050 =
           iStack00000050 +
           (iStack0000005c * iStack0000005c *
            (((int)((ulonglong)((longlong)(short)(0x7fff - sVar6) * 64000) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)sVar6 * 36000) >> 0x10) * 2) - iStack00000050) >> 0xe);
      if (iVar33 == 0x800) {
        iStack00000050 = iStack00000050 + 8000;
      }
      if (iVar34 == 0x3ea) {
        iStack00000050 = iStack00000050 + -4000;
      }
      else if (0 < iVar34) {
        iStack00000050 = iStack00000050 + 4000;
      }
      iVar33 = (iVar32 * iStack0000004c) / 100;
      iVar29 = 0x3ea;
      if (iVar33 - (iVar33 * iVar39) / iVar27 < iStack00000050) {
        iVar29 = 1000;
      }
      param_1[0x39] = iVar29;
      if (param_1[0xc] != 0) {
        iVar29 = 0x80 - iStack0000005c;
        iVar33 = iVar29 >> 4;
        if (iVar33 < iVar39) {
          iVar29 = 1000;
        }
        if (iVar33 < iVar39) {
          param_1[0x39] = iVar29;
        }
      }
      param_1[0xe] = param_1[0x2e];
      if (param_1[0x2e] != 0) {
        iVar33 = iStack0000005c;
        if (100 < iStack0000005c) {
          iVar33 = 1000;
        }
        if (100 < iStack0000005c) {
          param_1[0x39] = iVar33;
        }
      }
      iVar33 = 6000;
      if (0x32 < iVar36) {
        iVar33 = 9000;
      }
      if (in_stack_0000002c < (param_3 * iVar33) / (iVar40 << 3)) {
        param_1[0x39] = 0x3ea;
        goto LAB_0c00fcc4;
      }
      iVar29 = param_1[0x39];
    }
    else {
      iVar34 = param_1[0x3a];
      param_1[0x39] = iVar29;
    }
    if ((iVar29 != 0x3ea) && (param_3 < iVar40 / 100)) {
      param_1[0x39] = 0x3ea;
    }
  }
LAB_0c00fcc4:
  if (param_1[0x2c] == 0) {
    iStack00000050 = 0;
    iStack0000004c = iStack00000050;
    iStack0000006c = iStack00000050;
    if (iVar34 < 1) {
      iVar33 = param_1[0x39];
    }
    else {
      iVar33 = param_1[0x39];
      if (iVar33 == 0x3ea) goto LAB_0c0112b6;
      if (iVar34 == 0x3ea) {
        iStack0000006c = 1;
        iStack0000004c = 1;
      }
    }
  }
  else {
    param_1[0x39] = 0x3ea;
    if (iVar34 < 1) {
LAB_0c00fcde:
      iStack0000004c = 0;
      iStack00000050 = 0;
      iStack0000006c = 0;
      iVar33 = 0x3ea;
    }
    else {
LAB_0c0112b6:
      iVar33 = iVar34;
      if (iVar34 == 0x3ea) {
        iStack0000004c = 0;
        iStack00000050 = 0;
        iStack0000006c = 0;
      }
      else {
        if (param_3 < iVar40 / 100) goto LAB_0c00fcde;
        param_1[0x39] = iVar34;
        iStack00000050 = 1;
        iStack0000006c = 0;
        iStack0000004c = 1;
      }
    }
  }
  iVar29 = (int)piStack00000038 + (int)param_1;
  if (((iVar28 == 1) && (piStack00000038 = (int *)param_1[0x3b], piStack00000038 == (int *)0x2)) &&
     (param_1[0x11] == 0)) {
    if (iVar33 != 0x3ea) {
      iVar28 = 0;
      if (iVar34 != 0x3ea) {
        param_1[0x31] = 2;
        iVar13 = iVar19 + iVar23 * -100;
        iVar28 = 1;
      }
      goto LAB_0c00fcf4;
    }
    if (iVar8 == 0) goto LAB_0c00fcfa;
    iStack0000003c = (iVar13 * iVar32) / 100;
LAB_0c010f46:
    if (iVar24 < 5) {
      iStack0000003c = (iStack0000003c * 9) / 10;
    }
    bVar5 = false;
    piStack00000038 = (int *)param_1[0x40];
LAB_0c010a82:
    if (iVar35 == 2) {
      piVar38 = (int *)0x3c0263b4;
      if (param_1[0x1e] != 1) {
        piVar38 = (int *)0x3c026480;
      }
      piVar37 = (int *)0x3c0264a0;
      if (param_1[0x1e] == 1) {
        piVar37 = (int *)0x3c0263d4;
      }
    }
    else {
      piVar38 = (int *)0x3c0263b4;
      piVar37 = (int *)0x3c0263d4;
    }
    iStack0000005c = iStack0000005c * iStack0000005c;
    iVar23 = *piVar38 + (iStack0000005c * (*piVar37 - *piVar38) >> 0xe);
    iVar13 = piVar38[1] + (iStack0000005c * (piVar37[1] - piVar38[1]) >> 0xe);
    iVar39 = piVar38[2] + (iStack0000005c * (piVar37[2] - piVar38[2]) >> 0xe);
    iVar34 = piVar38[3] + (iStack0000005c * (piVar37[3] - piVar38[3]) >> 0xe);
    iVar35 = piVar38[4] + (iStack0000005c * (piVar37[4] - piVar38[4]) >> 0xe);
    iVar8 = piVar38[5] + (iStack0000005c * (piVar37[5] - piVar38[5]) >> 0xe);
    iVar24 = piVar38[6] + (iStack0000005c * (piVar37[6] - piVar38[6]) >> 0xe);
    iVar19 = piVar38[7] + (iStack0000005c * (piVar37[7] - piVar38[7]) >> 0xe);
    if (piStack00000038 == (int *)0x0) {
      iVar27 = param_1[0x3e];
      if (0x450 < iVar27) {
        iVar19 = -iVar19;
      }
      if (iStack0000003c < iVar19 + iVar24) {
        if (0x44f < iVar27) {
          iVar8 = -iVar8;
        }
        if (iStack0000003c < iVar8 + iVar35) {
          if (0x44e < iVar27) {
            iVar34 = -iVar34;
          }
          if (iStack0000003c < iVar34 + iVar39) {
            if (0x44d < iVar27) {
              iVar13 = -iVar13;
            }
            if (iVar23 + iVar13 <= iStack0000003c) {
              iVar19 = 0x44e;
              goto LAB_0c010b40;
            }
            iVar19 = 0x44d;
            param_1[0x3d] = 0x44d;
            param_1[0x3e] = 0x44d;
          }
          else {
            iVar19 = 0x44f;
            param_1[0x3d] = 0x44f;
            param_1[0x3e] = 0x44f;
          }
          goto LAB_0c00fd6a;
        }
        iVar19 = 0x450;
      }
      else {
        iVar19 = 0x451;
      }
      param_1[0x3d] = iVar19;
      param_1[0x3e] = iVar19;
      if ((iVar33 != 0x3ea) && (param_1[0x16] == 0)) {
        iVar19 = 0x44f;
        param_1[0x3d] = 0x44f;
      }
    }
    else {
      if (iStack0000003c < iVar24) {
        if (iStack0000003c < iVar35) {
          if (iStack0000003c < iVar39) {
            iVar19 = 0x44e;
            if (iStack0000003c < iVar23) {
              iVar19 = 0x44d;
            }
          }
          else {
            iVar19 = 0x44f;
          }
        }
        else {
          iVar19 = 0x450;
        }
      }
      else {
        iVar19 = 0x451;
      }
LAB_0c010b40:
      param_1[0x3d] = iVar19;
      param_1[0x3e] = iVar19;
    }
  }
  else {
    iVar28 = 0;
LAB_0c00fcf4:
    param_1[0x11] = iVar28;
    if (iVar8 == 0) {
LAB_0c00fcfa:
      iVar13 = iVar13 - iVar13 / 0xc;
    }
    iStack0000003c = (iVar13 * iVar32) / 100;
    if (iVar33 - 1000U < 2) {
      if (iVar24 < 2) {
        iStack0000003c = (iStack0000003c * 4) / 5;
      }
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar39) / (iVar39 * 6 + 10);
    }
    else {
      if (iVar33 == 0x3ea) goto LAB_0c010f46;
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar39) / iVar27;
    }
    if (iVar34 == 0x3ea) {
      FUN_0c0286a0(iVar29,param_1[0x2d],&stack0x000000ac);
      iVar33 = param_1[0x39];
      bVar5 = true;
      if (iVar33 == 0x3ea) {
        piStack00000038 = (int *)param_1[0x40];
        iVar35 = param_1[0x1c];
        iVar40 = param_1[0x24];
        goto LAB_0c010a82;
      }
      iVar40 = param_1[0x24];
    }
    else {
      bVar5 = false;
    }
    piStack00000038 = (int *)param_1[0x40];
    if ((piStack00000038 != (int *)0x0) || (param_1[0x15] != 0)) {
      iVar35 = param_1[0x1c];
      goto LAB_0c010a82;
    }
    iVar19 = param_1[0x3d];
  }
LAB_0c00fd6a:
  if (param_1[0x21] < iVar19) {
    param_1[0x3d] = param_1[0x21];
  }
  if (param_1[0x20] != -1000) {
    param_1[0x3d] = param_1[0x20];
  }
  if ((iVar33 == 0x3ea) || (14999 < (int)uStack00000068)) {
    if (iVar40 < 0x5dc1) {
      iVar19 = param_1[0x3d];
      if (iVar19 < 0x451) {
        if (iVar40 < 0x3e81) {
          if (iVar19 != 0x450) goto LAB_0c00fdba;
          goto LAB_0c010a10;
        }
      }
      else {
        param_1[0x3d] = 0x450;
        if (iVar40 < 0x3e81) {
LAB_0c010a10:
          param_1[0x3d] = 0x44f;
          if (iVar40 < 0x2ee1) goto LAB_0c010a22;
        }
      }
    }
  }
  else {
    iVar19 = 0x44f;
    if (param_1[0x3d] < 0x450) {
      iVar19 = param_1[0x3d];
    }
    param_1[0x3d] = iVar19;
    if ((iVar40 < 0x5dc1) && (iVar40 < 0x3e81)) {
LAB_0c00fdba:
      if (iVar40 < 0x2ee1) {
        if (iVar19 == 0x44f) {
LAB_0c010a22:
          param_1[0x3d] = 0x44e;
          if (8000 < iVar40) goto LAB_0c00fddc;
        }
        else if ((8000 < iVar40) || (iVar19 != 0x44e)) goto LAB_0c00fddc;
        param_1[0x3d] = 0x44d;
      }
    }
  }
LAB_0c00fddc:
  uVar20 = param_1[0xc];
  if ((uVar20 != 0) && (uVar20 = param_1[10], uVar20 != 0)) {
    if (iVar33 == 0x3ea) {
      uVar20 = 0;
    }
    else {
      uVar9 = uVar20;
      if (0x18 < (int)uVar20) {
        uVar9 = 0x19;
      }
      iVar40 = param_1[0xd];
      iVar8 = param_1[0x3d];
      iVar19 = 0x7d - uVar9;
      if (iVar40 == 1) {
        iVar40 = iVar8;
        if (5 < (int)uVar20) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar19 * (*(int *)(iVar40 * 8 + 0x3c024124) -
                                  *(int *)(iVar40 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar40 < 0x44e) goto LAB_0c011566;
            param_1[0x3d] = iVar40 + -1;
            iVar40 = iVar40 + -1;
          }
          goto LAB_0c00fe64;
        }
        uVar20 = (uint)((int)((ulonglong)
                              ((longlong)
                               (iVar19 * (*(int *)((iVar8 + -0x44d) * 8 + 0x3c02638c) -
                                         *(int *)(((iVar8 + -0x44d) * 2 + 1) * 4 + 0x3c02638c))) *
                              0x28f) >> 0x10) < iStack0000003c);
      }
      else if ((int)uVar20 < 6) {
        if (iVar40 == 0) {
          iVar40 = *(int *)((iVar8 + -0x44d) * 8 + 0x3c02638c) +
                   *(int *)(((iVar8 + -0x44d) * 2 + 1) * 4 + 0x3c02638c);
        }
        else {
          iVar40 = *(int *)((iVar8 + -0x44d) * 8 + 0x3c02638c);
        }
        uVar20 = (uint)((int)((ulonglong)((longlong)(iVar19 * iVar40) * 0x28f) >> 0x10) <
                       iStack0000003c);
      }
      else {
        iVar34 = iVar8;
        if (iVar40 == 0) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar19 * (*(int *)(iVar34 * 8 + 0x3c024124) +
                                  *(int *)(iVar34 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar34 < 0x44e) goto LAB_0c011566;
            param_1[0x3d] = iVar34 + -1;
            iVar34 = iVar34 + -1;
          }
        }
        else {
          while (iStack0000003c <=
                 (int)((ulonglong)((longlong)(iVar19 * *(int *)(iVar34 * 8 + 0x3c024124)) * 0x28f)
                      >> 0x10)) {
            if (iVar34 < 0x44e) goto LAB_0c011566;
            param_1[0x3d] = iVar34 + -1;
            iVar34 = iVar34 + -1;
          }
        }
LAB_0c00fe64:
        uVar20 = 1;
      }
    }
  }
LAB_0c00fe66:
  param_1[0xd] = uVar20;
  piStack00000038 = piStack00000048;
  if ((int)in_stack_00000144 <= (int)piStack00000048) {
    piStack00000038 = in_stack_00000144;
  }
  miwear_algo_service(iVar12,0xfc4,piStack00000038);
  iVar19 = param_1[0x39];
  if (iVar19 == 0x3ea) {
    piStack00000048 = (int *)param_1[0x3d];
    if (piStack00000048 == (int *)0x44e) {
      param_1[0x3d] = 0x44f;
      if (param_1[0x2c] != 0) {
LAB_0c0107e8:
        param_1[0x3d] = 0x44d;
LAB_0c0107f0:
        piStack00000048 = (int *)0x44d;
        goto LAB_0c0107f6;
      }
      iStack00000054 = param_1[0x24];
      iVar40 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar8 = iStack00000054 / 0x32;
      if ((iVar8 < param_3) || (iVar40 = (iStack00000054 * 3) / 0x32, iVar40 < param_3))
      goto LAB_0c0108a8;
      piStack00000048 = (int *)0x44f;
    }
    else {
      if (param_1[0x2c] != 0) goto LAB_0c0107e8;
LAB_0c0107f6:
      iStack00000054 = param_1[0x24];
      iVar40 = iStack00000054 >> 0x1f;
      iVar8 = iStack00000054 / 0x32;
      if (iVar8 < param_3) goto LAB_0c0108a8;
LAB_0c01080e:
      iVar34 = iStack00000054 * 3;
      iVar13 = iVar34 / 0x32;
      if (iVar13 < param_3) {
        if (iVar19 != 1000) goto LAB_0c0108a8;
        goto LAB_0c010886;
      }
    }
    if (param_1[0x3f] == 0) {
      if (iVar19 != 0x3ea) goto LAB_0c010d18;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = param_1[0x28];
      iStack0000004c = 0;
      iStack00000078 = 0;
    }
    else {
      param_1[0x3f] = 0;
      if (iVar19 != 0x3ea) {
        iStack0000006c = 1;
        bVar5 = true;
        goto LAB_0c00ff02;
      }
      iStack0000004c = 0;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = param_1[0x28];
      iStack0000006c = 1;
      iStack00000078 = 0;
      bVar5 = true;
    }
  }
  else {
    if (param_1[0x2c] == 0) {
      piStack00000048 = (int *)param_1[0x3d];
      if (iVar19 != 1000) {
        if (iVar19 == 0x3e9) {
          if (0x44f < (int)piStack00000048) goto LAB_0c0107f6;
          goto LAB_0c01127e;
        }
LAB_0c00feae:
        iStack00000054 = param_1[0x24];
        iVar40 = iStack00000054 >> 0x1f;
        iVar8 = iStack00000054 / 0x32;
        if (iVar8 < param_3) {
          if (iVar19 != 1000) goto LAB_0c0108a8;
          goto LAB_0c00fed2;
        }
        goto LAB_0c01080e;
      }
      if ((int)piStack00000048 < 0x450) goto LAB_0c00feae;
      iStack00000054 = param_1[0x24];
      param_1[0x39] = 0x3e9;
      iVar40 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar8 = iStack00000054 / 0x32;
      if ((iVar8 < param_3) ||
         (iVar40 = iStack00000054 * 3 >> 0x1f, (iStack00000054 * 3) / 0x32 < param_3))
      goto LAB_0c0108a8;
      if (param_1[0x3f] == 0) goto LAB_0c010d18;
LAB_0c00fef8:
      param_1[0x3f] = 0;
      iStack0000006c = 1;
      bVar5 = true;
    }
    else {
      param_1[0x3d] = 0x44d;
      if (iVar19 == 1000) {
        piStack00000048 = (int *)0x44d;
        goto LAB_0c00feae;
      }
      if (iVar19 != 0x3e9) goto LAB_0c0107f0;
      piStack00000048 = (int *)0x44d;
LAB_0c01127e:
      param_1[0x39] = 1000;
      iStack00000054 = param_1[0x24];
      iVar40 = iStack00000054 >> 0x1f;
      iVar8 = iStack00000054 / 0x32;
LAB_0c00fed2:
      iVar34 = iStack00000054 * 3;
      iVar13 = iVar34 / 0x32;
      if (iVar13 < param_3) {
LAB_0c010886:
        if ((iStack00000054 << 1) / 0x19 == param_3) {
          iVar8 = (iStack00000054 / 0x19 + (iStack00000054 >> 0x1f)) - iVar40;
        }
        else {
          iVar40 = iVar34 * 0x51eb851f;
          if (iVar34 / 0x19 == param_3) {
            iVar8 = iVar13;
          }
        }
LAB_0c0108a8:
        param_3 = param_3 / iVar8;
        if (param_3 == 2) {
          iVar12 = 3;
        }
        else {
          iVar12 = param_3 << 1;
        }
        if (((param_1[0x25] == 0) && (param_1[0x29] != -1)) &&
           (iVar19 = (param_1[0x28] * 3) / ((iStack00000054 * 0x18) / (param_3 * iVar8)),
           iVar19 <= in_stack_00000140)) {
          in_stack_00000140 = iVar19;
        }
        iVar12 = (in_stack_00000140 - iVar12) / param_3;
        if (0x4fa < iVar12) {
          iVar12 = 0x4fb;
        }
        iVar36 = iVar12 * param_3 + param_3 + uStack00000044;
        iVar36 = iVar36 + (300U - iVar36 & 299);
        FUN_0c00ed40(iVar36,iVar40);
        iVar40 = param_1[0x22];
        iVar19 = param_1[0x11];
        param_1[0x22] = param_1[0x39];
        iStack00000040 = param_1[0x20];
        param_1[0x20] = param_1[0x3d];
        piStack00000048 = (int *)param_1[0x1e];
        param_1[0x1e] = param_1[0x31];
        if (iVar19 == 0) {
          param_1[0x3b] = param_1[0x31];
        }
        else {
          param_1[0x1e] = 1;
        }
        if (0 < param_3) {
          iVar34 = param_3 + -1;
          if (iStack00000050 == 0) {
            iVar13 = 0;
            uVar20 = uStack00000044;
            do {
              param_1[0x11] = 0;
              param_1[0x226] = (uint)(iVar13 < iVar34);
              iVar23 = FUN_0c00f938(param_1,in_stack_00000030 + iVar13 * iVar8 * param_1[0x1c] * 2,
                                    iVar8,uVar20);
              iVar13 = iVar13 + 1;
              if (iVar23 < 0) {
                return -3;
              }
              iVar23 = gh3x2x_calcu_fifowtm(iVar36,uVar20);
              uVar20 = uVar20 + iVar12 + 1;
              if (iVar23 < 0) {
                return -3;
              }
            } while (param_3 != iVar13);
          }
          else {
            iVar13 = 0;
            uVar20 = uStack00000044;
            do {
              param_1[0x11] = 0;
              iVar23 = iVar34;
              if (iVar13 == iVar34) {
                iVar23 = 0x3ea;
              }
              if (iVar13 == iVar34) {
                param_1[0x22] = iVar23;
              }
              param_1[0x226] = (uint)(iVar13 < iVar34);
              iVar23 = FUN_0c00f938(param_1,in_stack_00000030 + iVar13 * iVar8 * param_1[0x1c] * 2,
                                    iVar8,uVar20);
              iVar13 = iVar13 + 1;
              if (iVar23 < 0) {
                return -3;
              }
              iVar23 = gh3x2x_calcu_fifowtm(iVar36,uVar20);
              uVar20 = uVar20 + iVar12 + 1;
              if (iVar23 < 0) {
                return -3;
              }
            } while (param_3 != iVar13);
          }
        }
        iVar12 = FUN_0c00edd4(iVar36,0,param_3,in_stack_00000034);
        if (iVar12 < 0) {
          return -3;
        }
        param_1[0x22] = iVar40;
        param_1[0x20] = iStack00000040;
        param_1[0x1e] = (int)piStack00000048;
        param_1[0x11] = iVar19;
        return iVar12;
      }
      if (param_1[0x3f] != 0) goto LAB_0c00fef8;
LAB_0c010d18:
      if (iStack0000004c == 0) {
        iStack00000078 = iStack0000004c;
        iStack0000007c = param_1[0x28];
        iStack00000080 = in_stack_0000002c;
        goto LAB_0c00ff7a;
      }
    }
LAB_0c00ff02:
    iVar40 = param_1[0x31] * 0x28 + 0x14;
    iStack0000007c = param_1[0x28];
    iVar19 = ((in_stack_0000002c * 4 - iVar40) * 0x1e0) / (48000 / iVar36 + 0xf0) + iVar40;
    if (iVar19 < 0) {
      iVar19 = iVar19 + 7;
    }
    iVar40 = ((iVar40 * (200 - iVar36) + iStack0000007c) * 3) / 0xc80;
    iStack00000078 = iVar19 >> 3;
    if (iVar40 <= iVar19 >> 3) {
      iStack00000078 = iVar40;
    }
    if (param_1[0x31] * 8 + 4 < iStack00000078) {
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
  pbVar10 = in_stack_00000034 + 1;
  iVar40 = in_stack_0000002c + -1;
  FUN_0c01c160(&stack0x000000ac,pbVar10,iVar40);
  iVar19 = param_1[0x1c];
  iVar8 = iStack00000040 + param_3;
  uVar20 = uStack00000044 + (uStack00000044 & 1) + iVar19 * iVar8 * 2;
  uStack00000044 = uStack00000044 + (uStack00000044 & 1);
  func_0x0c034bec(uStack00000044,
                  (int)param_1 + (iVar19 * (param_1[0x2b] - iStack00000040) + 0x8c) * 2,
                  iStack00000040 * iVar19 * 2);
  if (param_1[0x39] == 0x3ea) {
    iVar19 = FUN_0c02c55c(0x3c);
    iVar19 = iVar19 << 8;
  }
  else {
    iVar19 = *(int *)(iVar29 + 8);
  }
  iVar19 = (int)((uint6)((int6)(iVar19 - param_1[0x33]) * 0x3d7 + (int6)param_1[0x33] * 0x10000) >>
                0x10);
  param_1[0x33] = iVar19;
  sVar7 = brainpoolP256r1(iVar19 >> 8);
  if (param_1[0x1b] == 0x800) {
    iVar34 = (sVar7 * 0x9a7) / (param_1[0x24] / 1000);
    in_stack_000000a0 = iVar34 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar34 * 0x1d7 + -0x10000000) * 2;
    iVar19 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar19 *
            (longlong)
            (int)(((uint)((longlong)iVar34 * (longlong)iVar34) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar34 * (longlong)iVar34) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar19 * (longlong)iVar19) >> 0x10) +
         (int)((ulonglong)((longlong)iVar19 * (longlong)iVar19) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (param_1[0x1c] == 1) {
      sensor_accel_uncal(in_stack_00000030,&stack0x000000a0,&stack0x00000098,param_1 + 0x35);
    }
    else {
      FUN_0c026b90();
    }
  }
  else {
    piStack00000038 = (int *)param_1[0x1c];
    uVar9 = 0x1f - LZCOUNT(param_1[0x24] / 9);
    if (0 < (int)piStack00000038) {
      iVar34 = uStack00000044 + iStack00000040 * (int)piStack00000038 * 2;
      iVar19 = (1 << (uVar9 & 0xff)) >> 1;
      piVar37 = (int *)0x0;
      piVar38 = param_1;
      do {
        iVar13 = 0;
        iVar23 = 0;
        do {
          while( true ) {
            iVar24 = *(short *)(in_stack_00000030 + iVar13) * 0x4000 - piVar38[0x35];
            iVar35 = iVar24 - piVar38[0x36];
            piVar38[0x35] = (iVar19 + iVar24 >> (uVar9 & 0xff)) + piVar38[0x35];
            iVar39 = iVar35 + 0x2000;
            piVar38[0x36] = (iVar19 + iVar35 >> (uVar9 & 0xff)) + piVar38[0x36];
            iVar24 = iVar39 >> 0xe;
            if (iVar39 < 0x20000000) break;
            iVar23 = iVar23 + 1;
            *(undefined2 *)(iVar34 + iVar13) = 0x7fff;
            iVar13 = iVar13 + (int)piStack00000038 * 2;
            if (param_3 == iVar23) goto LAB_0c0100b8;
          }
          if (iVar24 < -0x7fff) {
            uVar18 = 0x8001;
          }
          else {
            uVar18 = (undefined2)iVar24;
          }
          iVar23 = iVar23 + 1;
          *(undefined2 *)(iVar34 + iVar13) = uVar18;
          iVar13 = iVar13 + (int)piStack00000038 * 2;
        } while (param_3 != iVar23);
LAB_0c0100b8:
        piVar37 = (int *)((int)piVar37 + 1);
        iVar34 = iVar34 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        piVar38 = piVar38 + 2;
      } while (piStack00000038 != piVar37);
    }
  }
  iVar19 = param_1[0x39];
  if (iVar19 == 0x3ea) {
    iVar34 = 0x7fff;
  }
  else {
    iVar34 = (iStack0000007c * param_3) / (iStack00000054 << 3);
    if (iStack00000080 <= iVar34) {
      iVar34 = iStack00000080;
    }
    iVar34 = iVar36 * (iVar34 + -1);
    iStack0000007c = iVar34 * 8;
    if (iVar19 == 0x3e9) {
      iStack00000054 = param_1[0x24];
      piStack00000038 = (int *)param_1[0x25];
      iStack0000007c =
           FUN_0c00f2e0(iStack0000007c,piStack00000048,param_3 * 0x32 - iStack00000054 == 0,
                        piStack00000038);
      iVar13 = param_1[0x41];
      param_1[9] = iStack0000007c;
      if (iVar13 != 0) goto LAB_0c01012a;
      uVar9 = iStack0000007c + iVar34 * -8;
      uVar30 = (int)(uVar9 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar30 & 0xffff) + 0xf & 0xffff)) goto LAB_0c0111a0;
      sVar7 = (short)(((int)(((uVar9 & 0xffff) + (uVar30 & 0xffff) * -0x400) * 0x100000) >> 0x14) <<
                     4);
      iVar34 = (int)(short)((short)((int)sVar7 *
                                    (int)(short)((short)((int)sVar7 *
                                                         (int)(short)((short)(sVar7 * 0x27dc >> 0xf)
                                                                     + 0x39e3) >> 0xf) + 0x5914) >>
                                   0xf) + 0x3fff);
      if ((int)(-uVar30 - 2) < 1) {
        iVar34 = iVar34 << (uVar30 + 2 & 0xff);
      }
      else {
        iVar34 = iVar34 >> (-uVar30 - 2 & 0xff);
      }
      iVar34 = (int)(short)(0x7fff - (short)(iVar34 >> 1));
LAB_0c0111a4:
      in_stack_00000030 = param_1[0x1c];
    }
    else {
      iVar13 = param_1[0x41];
      param_1[9] = iStack0000007c;
      if (iVar13 == 0) {
        iStack00000054 = param_1[0x24];
        iVar34 = 0x7fff;
        in_stack_00000030 = param_1[0x1c];
        piStack00000038 = (int *)param_1[0x25];
      }
      else {
        iStack00000054 = param_1[0x24];
        piStack00000038 = (int *)param_1[0x25];
LAB_0c01012a:
        if ((piStack00000038 == (int *)0x0) || (param_1[0x2c] != 0)) {
LAB_0c0111a0:
          iVar34 = 0x7fff;
          goto LAB_0c0111a4;
        }
        iVar34 = param_1[0x3d];
        if (iVar34 == 0x44d) {
          sStack0000008c = 8000;
          iStack00000080 = 0xd;
        }
        else {
          iStack00000080 = iVar34;
          if (iVar34 != 0x44e) {
            iStack00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar34 != 0x44e) {
            sStack0000008c = 16000;
          }
          else {
            iStack00000080 = 0xf;
          }
        }
        in_stack_00000030 = param_1[0x1c];
        if (in_stack_00000030 < 1) {
          sVar7 = 0xcd;
        }
        else {
          iVar23 = 0;
          psVar25 = (short *)(iVar13 + iStack00000080 * 2);
          iVar13 = 0;
          do {
            psVar21 = psVar25 + -iStack00000080;
            do {
              while( true ) {
                psVar22 = psVar21 + 1;
                iVar24 = (int)*psVar21;
                psVar21 = psVar22;
                if (-0x800 < iVar24) break;
                iVar13 = iVar13 + -0x800;
                if (psVar25 == psVar22) goto LAB_0c0101d2;
              }
              iVar35 = iVar24;
              if (0x1ff < iVar24) {
                iVar35 = 0x200;
              }
              if (0 < iVar24) {
                iVar35 = iVar35 >> 1;
              }
              iVar13 = iVar13 + iVar35;
            } while (psVar25 != psVar22);
LAB_0c0101d2:
            iVar23 = iVar23 + 0x15;
            psVar25 = psVar25 + 0x15;
          } while (iVar23 != in_stack_00000030 * 0x15);
          sVar7 = (short)(iVar13 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar23 = (int)sStack0000008c * (int)sVar7 + 0x200 >> 10;
        iVar13 = (iStack0000007c * -2) / 3;
        if (iVar13 < iVar23) {
          iVar13 = iVar23;
        }
        if (iVar34 - 0x450U < 2) {
          iVar34 = 0x7fff;
          param_1[9] = (iVar13 * 3) / 5 + iStack0000007c;
        }
        else {
          iVar34 = 0x7fff;
          param_1[9] = iVar13 + iStack0000007c;
        }
      }
    }
    param_1[2] = in_stack_00000030;
    param_1[3] = param_1[0x31];
    param_1[8] = (param_3 * 1000) / iStack00000054;
    if (piStack00000048 == (int *)0x44d) {
      param_1[7] = 8000;
    }
    else {
      if (piStack00000048 == (int *)0x44e) {
        iVar13 = 12000;
      }
      else {
        iVar13 = 16000;
      }
      param_1[7] = iVar13;
    }
    if (iVar19 == 0x3e9) {
      param_1[5] = 16000;
      param_1[6] = 16000;
    }
    else {
      param_1[5] = 16000;
      param_1[6] = 8000;
      if (iVar19 == 1000) {
        if (0x32 < iVar36) {
          uStack00000068 = (uint)(iStack00000058 * 0x10) / 3;
        }
        if ((int)uStack00000068 < 8000) {
          iVar23 = param_1[7];
          param_1[5] = 12000;
          iVar13 = 12000;
          if (iVar23 < 0x2ee1) {
            iVar13 = iVar23;
          }
          param_1[7] = iVar13;
          if ((int)uStack00000068 < 7000) {
            if (7999 < iVar23) {
              iVar23 = 8000;
            }
            param_1[7] = iVar23;
            param_1[5] = 8000;
          }
        }
      }
    }
    param_1[0xf] = (uint)(piStack00000038 == (int *)0x0);
    iVar13 = iVar40 * 8;
    param_1[0x10] = iVar13;
    if ((iStack0000004c == 0) || (iStack00000078 < 2)) {
      if (piStack00000038 == (int *)0x0) {
        if (iVar19 == 0x3e9) goto LAB_0c011096;
      }
      else if (iVar19 == 0x3e9) goto LAB_0c0114d0;
    }
    else {
      iVar13 = iVar13 - (iStack00000078 * 8 + 1);
      param_1[0x10] = iVar13;
      if (iVar19 == 0x3e9) {
        iVar13 = iVar13 + -0x14;
        param_1[0x10] = iVar13;
        if (piStack00000038 == (int *)0x0) {
LAB_0c011096:
          iVar23 = (param_1[9] * param_3) / iStack00000054;
          if (iVar23 <= iVar13) {
            iVar13 = iVar23;
          }
          param_1[0x10] = iVar13;
        }
        else {
LAB_0c0114d0:
          iVar13 = FUN_0c00f2e0((iStack00000054 * iVar13) / param_3,piStack00000048,
                                param_3 * 0x32 - iStack00000054 == 0,piStack00000038);
          param_1[0x10] = (iVar13 * param_3) / iStack00000054;
        }
      }
    }
    if (bVar5) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 * ((param_1[0x2b] - param_1[0x1d]) - iStack00000054 / 400);
      piVar38 = param_1 + 0x46;
      iVar13 = (int)piVar38 + in_stack_00000030 * 2;
      FUN_0c00f1c0(iVar13,iVar13,0,0x7fff);
      func_0x0c034bd4(piVar38,0,in_stack_00000030 * 2);
      piStack00000038 = param_1 + 2;
      FUN_0c02874c(iVar29,piStack00000038,piVar38,param_1[0x2b]);
      in_stack_00000030 = param_1[0x1c];
      piVar38 = piStack00000038;
    }
    else {
      piVar38 = param_1 + 2;
    }
    iVar13 = FUN_0c02874c(iVar29,piVar38,uStack00000044 + iStack00000040 * in_stack_00000030 * 2,
                          param_3);
    if (iVar13 != 0) {
      return -3;
    }
    iVar13 = param_1[0x39];
    if (iVar13 == 1000) {
      iVar23 = param_1[0x14];
      if (iVar23 == 8000) {
        piStack00000048 = (int *)0x44d;
      }
      else if (iVar23 == 12000) {
        piStack00000048 = (int *)0x44e;
      }
      else if (iVar23 == 16000) {
        piStack00000048 = (int *)0x44f;
      }
    }
    if ((param_1[0x18] == 0) || (param_1[0x226] != 0)) {
      param_1[0x12] = 0;
      if (in_stack_00000098 == 0) goto LAB_0c01101e;
    }
    else {
      param_1[0x12] = 1;
      if (in_stack_00000098 == 0) {
LAB_0c01101e:
        param_1[0x227] = 0;
        iVar12 = 0;
        for (param_3 = param_1[0x24] / param_3; param_3 < 400; param_3 = param_3 * 2) {
          iVar12 = iVar12 + 1;
        }
        if (iVar13 == 1000) {
          bVar17 = ((char)piStack00000048 + -0x4d) * ' ' | ((char)iVar12 + -2) * '\b';
        }
        else if (iVar13 == 0x3ea) {
          bVar17 = (byte)(iVar12 << 3) |
                   (byte)(((int)piStack00000048 - 0x44eU &
                          ~((int)((int)piStack00000048 - 0x44eU) >> 0x1f)) << 5) | 0x80;
        }
        else {
          bVar17 = ((char)iVar12 + -2) * '\b' | (char)piStack00000048 * '\x10' | 0x60;
        }
        if (param_1[0x31] == 2) {
          bVar17 = bVar17 | 4;
        }
        *in_stack_00000034 = bVar17;
        return 1;
      }
      iVar13 = param_1[0x31] * 0x28 + 0x14;
      iVar23 = ((in_stack_0000002c * 4 - iVar13) * 0x1e0) / (48000 / iVar36 + 0xf0) + iVar13;
      if (iVar23 < 0) {
        iVar23 = iVar23 + 7;
      }
      iVar36 = ((iVar13 * (200 - iVar36) + param_1[0x28]) * 3) / 0xc80;
      iStack00000078 = iVar23 >> 3;
      if (iVar36 <= iVar23 >> 3) {
        iStack00000078 = iVar36;
      }
      if (param_1[0x31] * 8 + 4 < iStack00000078) {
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
      param_1[0x3f] = 1;
      iStack0000006c = 0;
    }
  }
  if ((int)piStack00000048 < 0x450) {
    if ((int)piStack00000048 < 0x44e) {
      if (piStack00000048 != (int *)0x44d) goto LAB_0c01100a;
      uVar14 = 0xd;
    }
    else {
      uVar14 = 0x11;
    }
  }
  else if (piStack00000048 == (int *)0x450) {
    uVar14 = 0x13;
  }
  else {
LAB_0c01100a:
    uVar14 = 0x15;
  }
  miwear_algo_service(iVar12,0x271c,uVar14);
  miwear_algo_service(iVar12,0x2718,param_1[0x31]);
  miwear_algo_service(iVar12,0xfa2,0xffffffff);
  if (param_1[0x39] == 1000) {
    iVar24 = param_1[0x1c];
    in_stack_00000030 = uVar20 + (uVar20 & 1);
    piVar38 = (int *)((uVar20 & 1) + ((iVar24 * param_1[0x24]) / 400) * 2 + uVar20);
  }
  else {
    miwear_algo_service(iVar12,0xfa6,0);
    miwear_algo_service(iVar12,0x2712);
    iVar36 = param_1[0x39];
    if (iVar36 == 0x3e9) {
      if (param_1[0x25] != 0) {
        miwear_algo_service(iVar12,0xfa2,param_1[0x28] - param_1[9]);
        miwear_algo_service(iVar12,0xfb4,0);
        iVar36 = param_1[0x39];
        goto LAB_0c01112e;
      }
      iVar24 = param_1[0x1c];
      iVar23 = param_1[0x24];
      iVar13 = (iVar24 * iVar23) / 400;
      in_stack_00000030 = uVar20 + (uVar20 & 1);
      piVar38 = (int *)((uVar20 & 1) + iVar13 * 2 + uVar20);
    }
    else {
      if (param_1[0x25] != 0) {
        miwear_algo_service(iVar12,0xfa6,1);
        miwear_algo_service(iVar12,0xfb4,param_1[0x26]);
        miwear_algo_service(iVar12,0xfa2,param_1[0x28]);
        iVar36 = param_1[0x39];
      }
LAB_0c01112e:
      iVar24 = param_1[0x1c];
      iVar23 = param_1[0x24];
      iVar13 = (iVar23 * iVar24) / 400;
      in_stack_00000030 = (uVar20 & 1) + uVar20;
      piVar38 = (int *)((uVar20 & 1) + iVar13 * 2 + uVar20);
      if (iVar36 == 1000) goto LAB_0c010468;
    }
    if ((param_1[0x3a] != iVar36) && (0 < param_1[0x3a])) {
      func_0x0c034bec(in_stack_00000030,
                      (int)param_1 +
                      (iVar24 * ((param_1[0x2b] - iStack00000040) - iVar23 / 400) + 0x8c) * 2,
                      iVar13 << 1);
      iVar24 = param_1[0x1c];
    }
  }
LAB_0c010468:
  iVar36 = param_1[0x2b];
  if (iVar24 * (iVar36 - iVar8) < 1) {
    func_0x0c034bec(param_1 + 0x46,uStack00000044 + iVar24 * (iVar8 - iVar36) * 2,
                    iVar24 * iVar36 * 2);
  }
  else {
    iVar36 = iVar24 * ((iVar36 - param_3) - iStack00000040) * 2;
    func_0x0c034bdc(param_1 + 0x46,(int)param_1 + (iVar24 * param_3 + 0x8c) * 2,iVar36);
    func_0x0c034bec(iVar36 + 0x118 + (int)param_1,uStack00000044,iVar24 * iVar8 * 2);
  }
  if (((short)param_1[0x34] != 0x7fff) || (iVar34 != 0x7fff)) {
    FUN_0c00f1c0(uStack00000044,uStack00000044,(int)(short)param_1[0x34],iVar34);
  }
  iVar8 = param_1[0x39];
  *(short *)(param_1 + 0x34) = (short)iVar34;
  if (iVar8 == 0x3e9) {
    if (param_1[0x31] == 1) {
      if (iStack0000003c < 24000) {
        iStack0000003c = 24000;
      }
      iVar36 = (iStack0000003c + -24000) * 2;
      if (0x3fff < iVar36) {
        iVar36 = 0x4000;
      }
      param_1[0x17] = iVar36;
      if (param_1[0x41] == 0) goto LAB_0c011720;
    }
    else if ((param_1[0x41] == 0) && (param_1[0x1c] == 2)) goto LAB_0c01172a;
    iVar19 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01131a:
    iVar19 = iVar19 + 0x25;
    if (iVar19 != iVar40 * 8 && iVar19 + iVar40 * -8 < 0 == SBORROW4(iVar19,iVar40 * 8)) {
      iVar36 = 0;
      uVar14 = 0x11;
      param_1[0x3f] = 0;
      iStack0000004c = 0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000004c,0xc);
LAB_0c010560:
    if (iStack0000004c == 0) {
      iVar8 = param_1[0x39];
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000006c,1);
    iVar8 = param_1[0x39];
    if (iVar8 == 0x3e9) {
      iVar36 = iVar40 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (iStack00000078 <= iVar36) {
        iVar36 = iStack00000078;
      }
      if (iVar36 < 2) {
        iVar36 = 2;
      }
      FUN_0c01c4f8(&stack0x000000ac,iVar36 + -2,0x100);
      iVar8 = param_1[0x39];
    }
    else {
      iVar36 = iVar40 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (iStack00000078 <= iVar36) {
        iVar36 = iStack00000078;
      }
      if (iVar36 < 2) {
        iVar36 = 2;
      }
    }
LAB_0c010576:
    if (iVar8 == 0x3ea) {
      uVar14 = 0;
      goto LAB_0c01199e;
    }
    if (iVar8 != 1000) {
      uVar14 = 0x11;
      goto LAB_0c01199e;
    }
    uVar14 = 0x11;
    iVar19 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    bes_nand_markbad(&stack0x000000ac);
    iVar8 = iVar19;
  }
  else {
    if (iStack0000003c < 24000) {
      iStack0000003c = 24000;
    }
    iVar36 = (iStack0000003c + -24000) * 2;
    if (0x3fff < iVar36) {
      iVar36 = 0x4000;
    }
    param_1[0x17] = iVar36;
    if (param_1[0x41] == 0) {
LAB_0c011720:
      if (param_1[0x1c] == 2) {
LAB_0c01172a:
        sVar7 = (short)param_1[0x32];
        iVar36 = param_1[0x17];
        if (sVar7 < 0x4000) {
LAB_0c011c64:
          sVar6 = sVar7 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar36) goto LAB_0c010524;
          if (sVar7 == 0x4000) {
            iVar19 = 0;
          }
          sVar6 = (short)iVar19;
          if (sVar7 != 0x4000) goto LAB_0c011c64;
        }
        if ((short)iVar36 == 0x4000) {
          sVar7 = 0;
        }
        else {
          sVar7 = 0x7fff - (short)(iVar36 << 1);
        }
        iVar8 = param_1[0x24];
        psVar25 = *(short **)(in_stack_00000094 + 0x34);
        iVar19 = *(int *)(in_stack_00000094 + 4) / (48000 / iVar8);
        if (iVar19 < 1) {
          iVar19 = 0;
          goto LAB_0c0117ec;
        }
        iVar36 = 0;
        do {
          sVar1 = *(short *)(uStack00000044 + iVar36 * 4);
          sVar2 = *(short *)(uStack00000044 + 2 + iVar36 * 4);
          sVar4 = (short)((int)*psVar25 * (int)*psVar25 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar6 +
                                              (int)sVar4 * (int)sVar7 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(uStack00000044 + iVar36 * 4) = sVar1 - sVar4;
          *(short *)(uStack00000044 + 2 + iVar36 * 4) = sVar4 + sVar2;
          iVar36 = iVar36 + 1;
          psVar25 = psVar25 + 48000 / iVar8;
          piStack00000038 = piVar38;
        } while (iVar19 != iVar36);
        for (; iVar19 < param_3; iVar19 = iVar19 + 1) {
LAB_0c0117ec:
          sVar6 = *(short *)(uStack00000044 + iVar19 * 4);
          sVar1 = *(short *)(uStack00000044 + 2 + iVar19 * 4);
          sVar2 = (short)((uint)((int)sVar7 * (int)(short)((int)sVar6 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(uStack00000044 + iVar19 * 4) = sVar6 - sVar2;
          *(short *)(uStack00000044 + 2 + iVar19 * 4) = sVar2 + sVar1;
        }
        iVar8 = param_1[0x39];
        *(short *)(param_1 + 0x32) = (short)param_1[0x17];
      }
    }
LAB_0c010524:
    if (iVar8 != 0x3ea) {
      iVar19 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar8 == 0x3e9) goto LAB_0c01131a;
      iVar19 = iVar19 + 0x11;
      if (iVar19 == iVar40 * 8 || iVar19 + iVar40 * -8 < 0 != SBORROW4(iVar19,iVar40 * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      iVar36 = 0;
      param_1[0x3f] = 0;
      iStack0000004c = 0;
      goto LAB_0c010576;
    }
    uVar14 = 0;
    iVar36 = 0;
    param_1[0x3f] = 0;
    iStack0000004c = 0;
LAB_0c01199e:
    iVar8 = iVar40 - iVar36;
    FUN_0c01c6b4(&stack0x000000ac,iVar8);
    iVar19 = 0;
  }
  if (param_1[0x39] == 0x3e9) {
    in_stack_000000a4 = param_1[0x1a];
    in_stack_000000a0 = param_1[0x19];
    miwear_algo_service(iVar12,0x272c,&stack0x000000a0);
  }
  else {
    miwear_algo_service(iVar12,0x272c,0);
  }
  if (iStack0000004c == 0) {
    miwear_algo_service(iVar12,0x271a,uVar14);
    iVar34 = param_1[0x39];
    if (iVar34 != 1000) goto LAB_0c0105e6;
    iVar8 = param_1[0x31];
    iVar12 = param_1[0x24] / param_3;
    if (iVar12 < 400) {
      iVar13 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar34 = 1000;
      goto LAB_0c0106c6;
    }
    bVar17 = 0xf0;
    iVar13 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01142c:
    bVar17 = bVar17 | ((char)piStack00000048 + -0x4d) * ' ';
  }
  else {
    if (iStack0000006c != 0) {
      cVar31 = '\0';
      miwear_algo_service(iVar12,0x271a,0);
      miwear_algo_service(iVar12,0xfa6,0);
      miwear_algo_service(iVar12,0xfa2,0xffffffff);
      iVar34 = miwear_inject(iVar12,uStack00000044,param_1[0x24] / 200,pbVar10 + iVar8);
      if (iVar34 < 0) {
        return -3;
      }
      miwear_algo_service(iVar12,0xfbf,&stack0x00000090);
      miwear_algo_service(iVar12,0xfbc);
      miwear_algo_service(iVar12,0x271a,uVar14);
      iVar34 = param_1[0x39];
      if (iVar34 != 1000) {
LAB_0c0105e6:
        if ((param_1[0x3a] != iVar34) && (0 < param_1[0x3a])) {
          miwear_algo_service(iVar12,0xfbc);
          miwear_inject(iVar12,in_stack_00000030,param_1[0x24] / 400,&stack0x000000a0);
          miwear_algo_service(iVar12,0x2712,0);
        }
        iVar13 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar13 == iVar8 * 8 || iVar13 + iVar8 * -8 < 0 != SBORROW4(iVar13,iVar8 * 8)) {
          if (iStack0000004c == 0) {
            miwear_algo_service(iVar12,0xfa6,param_1[0x25]);
            iVar19 = miwear_inject(iVar12,uStack00000044,param_3,0);
            if (iVar19 < 0) {
              return -3;
            }
            goto LAB_0c01194a;
          }
          if (iStack0000006c == 0) {
            miwear_algo_service(iVar12,0xfa6,param_1[0x25]);
            iVar19 = miwear_inject(iVar12,uStack00000044,param_3,0);
            if (iVar19 < 0) {
              return -3;
            }
            goto LAB_0c011878;
          }
          iVar19 = param_1[0x25];
          if ((param_1[0x39] == 0x3e9) && (iVar19 != 0)) {
            miwear_algo_service(iVar12,0xfa2,param_1[0x28] - param_1[9]);
            iVar19 = param_1[0x25];
          }
          miwear_algo_service(iVar12,0xfa6,iVar19);
          iVar19 = miwear_inject(iVar12,uStack00000044,param_3,0);
          if (iVar19 < 0) {
            return -3;
          }
          iVar34 = param_1[0x39];
          if ((iVar34 == 0x3e9) && (param_1[0x25] != 0)) {
            func_0x0c034bdc(pbVar10 + iVar19,pbVar10 + iVar8,iVar36);
            iVar34 = param_1[0x39];
          }
          iVar13 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((iStack0000004c != 0) && (iStack0000006c == 0)) goto LAB_0c011878;
          iVar34 = param_1[0x39];
        }
        goto LAB_0c0106b2;
      }
      iVar12 = param_1[0x24] / param_3;
      iVar8 = param_1[0x31];
      iVar13 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar34 = 1000;
      if (iVar12 < 400) goto LAB_0c0106c6;
LAB_0c011426:
      bVar17 = (cVar31 + -2) * '\b';
      goto LAB_0c01142c;
    }
    miwear_algo_service(iVar12,0x271a,uVar14);
    iVar34 = param_1[0x39];
    if (iVar34 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
    iVar34 = param_1[0x24] / 200;
    iVar13 = param_1[0x24] / 400;
    miwear_algo_service(iVar12,0xfbc);
    miwear_algo_service(iVar12,0x271a,0);
    miwear_algo_service(iVar12,0x2712,0);
    miwear_algo_service(iVar12,0xfa6,0);
    miwear_algo_service(iVar12,0xfa2,0xffffffff);
    in_stack_00000030 = iVar8;
    if (param_1[0x39] == 0x3e9) {
      FUN_0c01c6b4(&stack0x000000ac,iVar19);
      in_stack_00000030 = iVar19;
    }
    uVar20 = uStack00000044;
    iVar8 = param_3 - iVar34;
    miwear_inject(iVar12,uStack00000044 + param_1[0x1c] * (iVar8 - iVar13) * 2,iVar13,
                  &stack0x000000a0);
    iVar8 = miwear_inject(iVar12,uVar20 + iVar8 * param_1[0x1c] * 2,iVar34,
                          pbVar10 + in_stack_00000030);
    if (iVar8 < 0) {
      return -3;
    }
    miwear_algo_service(iVar12,0xfbf,&stack0x00000090);
LAB_0c01194a:
    iVar34 = param_1[0x39];
    iVar13 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
    iVar8 = param_1[0x31];
    iVar12 = param_1[0x24] / param_3;
    if (iVar12 < 400) {
LAB_0c0106c6:
      iVar23 = 0;
      do {
        iVar12 = iVar12 * 2;
        iVar23 = iVar23 + 1;
      } while (iVar12 < 400);
    }
    else {
      iVar23 = 0;
    }
    cVar31 = (char)iVar23;
    if (iVar34 == 1000) goto LAB_0c011426;
    if (iVar34 == 0x3ea) {
      bVar17 = (byte)(iVar23 << 3) |
               (byte)(((int)piStack00000048 - 0x44eU &
                      ~((int)((int)piStack00000048 - 0x44eU) >> 0x1f)) << 5) | 0x80;
    }
    else {
      bVar17 = (cVar31 + -2) * '\b' | (char)piStack00000048 * '\x10' | 0x60;
    }
  }
  if (iVar8 == 2) {
    bVar17 = bVar17 | 4;
  }
  *in_stack_00000034 = bVar17;
  param_1[0x227] = unaff_r4 ^ in_stack_000000c8;
  if (iStack00000050 == 0) {
    iVar12 = param_1[0x39];
  }
  else {
    iVar12 = 0x3ea;
  }
  param_1[0x3a] = iVar12;
  param_1[0x3c] = param_3;
  param_1[0x3b] = param_1[0x31];
  param_1[0x40] = 0;
  if (iVar13 == iVar40 * 8 || iVar13 + iVar40 * -8 < 0 != SBORROW4(iVar13,iVar40 * 8)) {
    if (((param_1[0x39] == 1000) && (iStack0000004c == 0)) && (2 < iVar19)) {
      pbVar10 = in_stack_00000034 + iVar19 + 1;
      do {
        pbVar10 = pbVar10 + -1;
        if (*pbVar10 != 0) break;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 2);
    }
  }
  else {
    iVar19 = 1;
    in_stack_00000034[1] = 0;
    param_1[0x227] = 0;
  }
  iVar12 = param_1[0x25];
  iVar19 = iVar36 + 1 + iVar19;
joined_r0x0c00fac8:
  if (iVar12 != 0) {
    return iVar19;
  }
  iVar12 = Gh3x2xDemoInterruptProcess(in_stack_00000034,iVar19,in_stack_0000002c);
  if (iVar12 != 0) {
    return -3;
  }
  return in_stack_0000002c;
LAB_0c011566:
  uVar20 = 0;
  param_1[0x3d] = iVar8;
  goto LAB_0c00fe66;
}


