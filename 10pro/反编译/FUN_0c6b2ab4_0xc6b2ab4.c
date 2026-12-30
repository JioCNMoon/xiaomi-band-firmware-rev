// FUN_0c6b2ab4 @ 0xc6b2ab4  (thumb)

undefined4 FUN_0c6b2ab4(void)

{
  uint uVar1;
  undefined4 uVar2;
  short *psVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  char cVar9;
  short sVar10;
  float *pfVar11;
  short *psVar12;
  uint uVar13;
  byte *pbVar14;
  int unaff_r4;
  byte bVar15;
  float *unaff_r6;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  char *unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  float in_s9;
  float extraout_s9;
  float in_s10;
  float fVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  int in_stack_00000008;
  uint in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000020;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  if (in_NG == in_OV) {
    iVar21 = (uint)(0.0 < in_s10 + 0.5) * (int)(in_s10 + 0.5);
  }
  else {
    iVar21 = 0;
  }
  *(int *)(unaff_r10 + 0x18) = iVar21;
  if ((0x33 < in_stack_0000000c) && ((int)((uint)(in_s10 < 130.459) << 0x1f) < 0)) {
    uVar2 = 0;
    pcVar18 = unaff_r10 + 5;
    pcVar17 = unaff_r10 + 0x764;
    do {
      FUN_0c6b1138();
      unaff_r11 = unaff_r11 + 1;
      pcVar18 = pcVar18 + 1;
      cVar8 = (char)uVar2;
      *pcVar18 = cVar8;
      *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
      *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
      *(undefined4 *)(unaff_r10 + 0x7a4) = uVar2;
      unaff_r10[0x7a0] = cVar8;
      unaff_r10[0x818] = '\0';
      unaff_r10[0x819] = '\0';
      unaff_r10[0x81a] = '\0';
      unaff_r10[0x81b] = '\0';
      unaff_r10[0x81c] = cVar8;
      pcVar17[0] = '\0';
      pcVar17[1] = '\0';
      pcVar17[2] = '\0';
      pcVar17[3] = '\0';
      pcVar17[0xc] = -0x80;
      pcVar17[0xd] = -0x6a;
      pcVar17[0xe] = '\x18';
      pcVar17[0xf] = 'K';
      pcVar17[0x10] = '\0';
      pcVar17[0x11] = '\0';
      pcVar17[0x12] = '\0';
      pcVar17[0x13] = '\0';
      pcVar17[4] = '\0';
      pcVar17[5] = '\0';
      pcVar17[6] = '\0';
      pcVar17[7] = '\0';
      pcVar17[8] = '\0';
      pcVar17[9] = '\0';
      pcVar17[10] = '\0';
      pcVar17[0xb] = '\0';
      pcVar17 = pcVar17 + 0x14;
    } while (unaff_r11 != 3);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
    unaff_r10[0xc] = cVar8;
    *(undefined4 *)(unaff_r10 + 0x850) = uVar2;
    unaff_r10[0x876] = cVar8;
    *(undefined4 *)(unaff_r10 + 0x854) = uVar2;
    in_s9 = extraout_s9;
  }
  pfVar11 = (float *)(unaff_r10 + 0x764);
  if (unaff_r10[5] == '\x01') {
    bVar15 = 0;
    pfVar4 = pfVar11;
LAB_0c6b2b04:
    iVar21 = (uint)(*pfVar4 < 0.0001) << 0x1f;
    fVar22 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (iVar21 < 0) {
      *pfVar4 = fVar22;
    }
    fVar19 = (fVar22 - *pfVar4) + pfVar4[1];
    fVar20 = pfVar4[2] - (fVar22 - *pfVar4);
    iVar5 = (uint)(fVar19 < 0.0) << 0x1f;
    if (iVar21 < 0) {
      pfVar4[4] = fVar22;
    }
    if (iVar21 < 0) {
      pfVar4[3] = fVar22;
    }
    iVar21 = (uint)(fVar20 < 0.0) << 0x1f;
    pfVar4[1] = fVar19;
    if (iVar5 < 0) {
      pfVar4[3] = fVar22;
    }
    if (iVar5 < 0) {
      pfVar4[1] = 0.0;
    }
    pfVar4[2] = fVar20;
    if (iVar21 < 0) {
      pfVar4[2] = 0.0;
    }
    fVar19 = pfVar4[2];
    if (iVar21 < 0) {
      pfVar4[4] = fVar22;
    }
    if (((fVar19 == in_s9 || fVar19 < in_s9 != (NAN(fVar19) || NAN(in_s9))) ||
        (fVar19 < pfVar4[4] * 0.6 != (NAN(fVar19) || NAN(pfVar4[4] * 0.6)))) &&
       ((fVar19 = pfVar4[1], fVar19 == in_s9 || fVar19 < in_s9 != (NAN(fVar19) || NAN(in_s9)) ||
        (fVar19 < pfVar4[3] * 1.1 != (NAN(fVar19) || NAN(pfVar4[3] * 1.1)))))) goto LAB_0c6b2fc4;
    bVar15 = bVar15 + 1;
    if (bVar15 < 2) {
      if ((((byte)unaff_r10[4] < 3) &&
          (uVar1 = (uint)(byte)unaff_r10[3], uVar1 != (byte)unaff_r10[4])) && (uVar1 < 3)) {
        fVar19 = *(float *)(unaff_r10 + uVar1 * 0x14 + 0x768);
        if ((fVar19 != in_s9 && fVar19 < in_s9 == (NAN(fVar19) || NAN(in_s9))) &&
           (fVar19 < *(float *)(unaff_r10 + uVar1 * 0x14 + 0x774) * 0.6 ==
            (NAN(fVar19) || NAN(*(float *)(unaff_r10 + uVar1 * 0x14 + 0x774) * 0.6))))
        goto LAB_0c6b2c0c;
      }
      goto LAB_0c6b2fc4;
    }
LAB_0c6b2c0c:
    do {
      *pfVar11 = fVar22;
      pfVar11[4] = fVar22;
      pfVar11[3] = fVar22;
      pfVar11[1] = 0.0;
      pfVar11[2] = 0.0;
      pfVar11 = pfVar11 + 5;
    } while (pfVar11 != (float *)(unaff_r10 + 0x7a0));
    FUN_0c6b1138();
    goto FUN_0c6b2c30;
  }
  do {
    *pfVar11 = 0.0;
    pfVar11[4] = 0.0;
    pfVar11[3] = 0.0;
    pfVar11[1] = 0.0;
    pfVar11[2] = 0.0;
    pfVar11 = pfVar11 + 5;
  } while (pfVar11 != (float *)(unaff_r10 + 0x7a0));
FUN_0c6b2c30:
  in_stack_0000004c = -in_stack_00000028;
  in_stack_00000050 = -in_stack_0000002c;
  in_stack_00000054 = -in_stack_00000030;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    *(float *)(unaff_r10 + 0x104) = in_stack_00000028;
    *(float *)(unaff_r10 + 0x140) = in_stack_0000004c;
    *(float *)(unaff_r10 + 0x118) = in_stack_0000002c;
    *(float *)(unaff_r10 + 0x154) = in_stack_00000050;
    *(float *)(unaff_r10 + 300) = in_stack_00000030;
    *(float *)(unaff_r10 + 0x168) = in_stack_00000054;
  }
  uVar2 = FUN_0c6b1510();
  FUN_0c6b1510(uVar2,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar22 = (float)FUN_0c6b2230((float)(longlong)
                                      (in_stack_00000014 * in_stack_00000014 +
                                      in_stack_00000010 * in_stack_00000010 +
                                      in_stack_00000008 * in_stack_00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar22 / **(float **)(unaff_r10 + 0x830);
  }
  fVar19 = 30000.0;
  if ((fVar22 == 30000.0 || fVar22 < 30000.0 != NAN(fVar22)) &&
     (fVar19 = fVar22, (int)((uint)(fVar22 < -30000.0) << 0x1f) < 0)) {
    fVar19 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar3 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar19 + 0.5);
  psVar12 = psVar3;
  do {
    psVar12 = psVar12 + 1;
    if (0x800 < *psVar12) {
      iVar21 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar12 != (short *)(unaff_r10 + 0x874));
  iVar21 = 0xf;
LAB_0c6b2d0c:
  iVar5 = 0;
  psVar12 = psVar3 + iVar21;
  do {
    psVar3 = psVar3 + 1;
    iVar5 = iVar5 + *psVar3;
  } while (psVar3 != psVar12);
  FUN_0c6a6ed4(fVar19 - (float)(longlong)iVar5 / (float)(longlong)iVar21,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar21 = *(int *)(unaff_r10 + 0x854);
    uVar1 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar21 != 0) && (iVar21 + 5U <= uVar1)) && (uVar1 <= iVar21 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar16 = (uint)(byte)unaff_r10[0x876];
      uVar13 = uVar16;
      if (uVar16 != 0) {
        uVar13 = 1;
      }
      iVar5 = 2 - uVar16;
      if (uVar13 == 0) {
        iVar5 = 1;
      }
      iVar6 = uVar16 - 1;
      iVar5 = iVar5 + iVar6;
      if (uVar13 == 0) {
        iVar6 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar5 + 0x877,unaff_r10 + iVar5 + 0x876,iVar6);
      unaff_r10[0x877] = (char)uVar1 - (char)iVar21;
      if (9 < uVar16) {
        fVar22 = 0.0;
        pbVar7 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar14 = pbVar7 + (-0x875 - (int)unaff_r10);
          fVar22 = fVar22 + (float)pbVar7[1];
          pbVar7 = pbVar7 + 1;
        } while ((int)pbVar14 < (int)uVar16);
        fVar22 = 1500.0 / (fVar22 / (float)uVar16) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar22) * (int)fVar22;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar1;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,in_stack_00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar8 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,in_stack_00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar8 = '\0';
  }
  *unaff_r10 = cVar8;
LAB_0c6b2e4a:
  cVar8 = '\0';
  pcVar18 = unaff_r10 + 5;
  pcVar17 = unaff_r10 + 0x2c0;
  do {
    pcVar18 = pcVar18 + 1;
    switch(*pcVar18) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar9 = '\x01';
code_r0x0c6b30a0:
        *pcVar18 = cVar9;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar9 = *(char *)(unaff_r4 + 0x10c);
      if (cVar9 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar18 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar17 + 0x78) = *(undefined4 *)pcVar17;
        *(undefined4 *)(pcVar17 + 0x7c) = *(undefined4 *)(pcVar17 + 4);
        *(undefined4 *)(pcVar17 + 0x80) = *(undefined4 *)(pcVar17 + 8);
        *(undefined4 *)(pcVar17 + 0x84) = *(undefined4 *)(pcVar17 + 0xc);
        *(undefined4 *)(pcVar17 + 0x88) = *(undefined4 *)(pcVar17 + 0x10);
        *(undefined4 *)(pcVar17 + 0x8c) = *(undefined4 *)(pcVar17 + 0x14);
        *(undefined4 *)(pcVar17 + 0x90) = *(undefined4 *)(pcVar17 + 0x18);
        *(undefined4 *)(pcVar17 + 0x94) = *(undefined4 *)(pcVar17 + 0x1c);
        *(undefined4 *)(pcVar17 + 0x98) = *(undefined4 *)(pcVar17 + 0x20);
        *(undefined4 *)(pcVar17 + 0x9c) = *(undefined4 *)(pcVar17 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar8) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar17 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
        *(float *)(pcVar17 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar17 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar17,pcVar17 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar18 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar8 = cVar8 + '\x01';
    pcVar17 = pcVar17 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar8 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar1 = *(uint *)(unaff_r10 + 0x10);
      if (uVar1 == (uVar1 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar13 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar11 = (float *)(unaff_r10 + 0x89c);
        if (uVar13 == 0) {
          sVar10 = *(short *)(unaff_r10 + 0x824);
          if ((sVar10 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar11 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar11 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar10 = sVar10 + -2;
            }
            else {
              sVar10 = sVar10 + -1;
            }
            *pfVar11 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar10;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar13;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar11 = (float)uVar13;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar13 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar1 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar4 = fVar22;
  pfVar4 = pfVar4 + 5;
  if (unaff_r6 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


