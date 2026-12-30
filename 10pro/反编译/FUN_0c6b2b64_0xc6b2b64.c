// FUN_0c6b2b64 @ 0xc6b2b64  (thumb)

undefined4
FUN_0c6b2b64(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9,int param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            float param_15,float param_16,float param_17)

{
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  int unaff_r4;
  byte unaff_r5;
  float *unaff_r6;
  uint uVar16;
  float *unaff_r7;
  char *pcVar17;
  char *pcVar18;
  char *unaff_r10;
  float in_lr;
  char in_NG;
  float in_s9;
  float in_s10;
  float in_s11;
  float fVar19;
  float in_s15;
  float fVar20;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
code_r0x0c6b2b64:
  fVar19 = param_3[2];
  if (in_NG != '\0') {
    param_3[4] = in_s15;
  }
  if (((fVar19 != in_s9 && fVar19 < in_s9 == (NAN(fVar19) || NAN(in_s9))) &&
      (fVar19 < param_3[4] * in_s10 == (NAN(fVar19) || NAN(param_3[4] * in_s10)))) ||
     ((fVar19 = param_3[1], fVar19 != in_s9 && fVar19 < in_s9 == (NAN(fVar19) || NAN(in_s9)) &&
      (fVar19 < param_3[3] * 1.1 == (NAN(fVar19) || NAN(param_3[3] * 1.1)))))) {
    unaff_r5 = unaff_r5 + 1;
    if (1 < unaff_r5) {
LAB_0c6b2c0c:
      do {
        *param_4 = in_s15;
        param_4[4] = in_s15;
        param_4[3] = in_s15;
        param_4[1] = in_lr;
        param_4[2] = in_lr;
        param_4 = param_4 + 5;
      } while (param_4 != (float *)(unaff_r10 + 0x7a0));
      FUN_0c6b1138();
FUN_0c6b2c30:
      in_stack_0000004c = -param_15;
      in_stack_00000050 = -param_16;
      in_stack_00000054 = -param_17;
      if (*(int *)(unaff_r10 + 0x10) == 0) {
        *(float *)(unaff_r10 + 0x104) = param_15;
        *(float *)(unaff_r10 + 0x140) = in_stack_0000004c;
        *(float *)(unaff_r10 + 0x118) = param_16;
        *(float *)(unaff_r10 + 0x154) = in_stack_00000050;
        *(float *)(unaff_r10 + 300) = param_17;
        *(float *)(unaff_r10 + 0x168) = in_stack_00000054;
      }
      uVar3 = FUN_0c6b1510();
      FUN_0c6b1510(uVar3,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
      fVar19 = (float)FUN_0c6b2230((float)(longlong)
                                          (param_10 * param_10 +
                                          param_9 * param_9 + param_7 * param_7));
      if (*(int *)(unaff_r10 + 0x10) == 0) {
        **(float **)(unaff_r10 + 0x834) = fVar19 / **(float **)(unaff_r10 + 0x830);
      }
      fVar20 = 30000.0;
      if ((fVar19 == 30000.0 || fVar19 < 30000.0 != NAN(fVar19)) &&
         (fVar20 = fVar19, (int)((uint)(fVar19 < -30000.0) << 0x1f) < 0)) {
        fVar20 = -30000.0;
      }
      func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
      psVar5 = (short *)(unaff_r10 + 0x856);
      *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar20 + 0.5);
      psVar12 = psVar5;
      do {
        psVar12 = psVar12 + 1;
        if (0x800 < *psVar12) {
          iVar13 = 5;
          goto LAB_0c6b2d0c;
        }
      } while (psVar12 != (short *)(unaff_r10 + 0x874));
      iVar13 = 0xf;
LAB_0c6b2d0c:
      iVar6 = 0;
      psVar12 = psVar5 + iVar13;
      do {
        psVar5 = psVar5 + 1;
        iVar6 = iVar6 + *psVar5;
      } while (psVar5 != psVar12);
      FUN_0c6a6ed4(fVar20 - (float)(longlong)iVar6 / (float)(longlong)iVar13,0x3d23d70a,
                   unaff_r10 + 0x828,&stack0x00000040);
      in_stack_0000004c = 100.0;
      FUN_0c6b1510();
      if (unaff_r10[0x84c] == '\x02') {
        iVar13 = *(int *)(unaff_r10 + 0x854);
        uVar2 = *(uint *)(unaff_r10 + 0x848);
        if (((iVar13 != 0) && (iVar13 + 5U <= uVar2)) && (uVar2 <= iVar13 + 0x32U)) {
          if ((byte)unaff_r10[0x876] < 0x19) {
            unaff_r10[0x876] = unaff_r10[0x876] + 1;
          }
          uVar16 = (uint)(byte)unaff_r10[0x876];
          uVar14 = uVar16;
          if (uVar16 != 0) {
            uVar14 = 1;
          }
          iVar6 = 2 - uVar16;
          if (uVar14 == 0) {
            iVar6 = 1;
          }
          iVar7 = uVar16 - 1;
          iVar6 = iVar6 + iVar7;
          if (uVar14 == 0) {
            iVar7 = 0;
          }
          func_0x0c4c7d80(unaff_r10 + iVar6 + 0x877,unaff_r10 + iVar6 + 0x876,iVar7);
          unaff_r10[0x877] = (char)uVar2 - (char)iVar13;
          if (9 < uVar16) {
            fVar19 = 0.0;
            pbVar8 = (byte *)(unaff_r10 + 0x876);
            do {
              pbVar15 = pbVar8 + (-0x875 - (int)unaff_r10);
              fVar19 = fVar19 + (float)pbVar8[1];
              pbVar8 = pbVar8 + 1;
            } while ((int)pbVar15 < (int)uVar16);
            fVar19 = 1500.0 / (fVar19 / (float)uVar16) + 0.5;
            *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar19) * (int)fVar19;
          }
        }
        *(uint *)(unaff_r10 + 0x854) = uVar2;
      }
      if (*unaff_r10 == '\0') {
        if (0xa9 < *(uint *)(unaff_r10 + 0x850)) {
          FUN_0c6a6bc0(0x41afede0,param_13);
          FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
          FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
          cVar9 = '\x01';
          goto LAB_0c6b2e46;
        }
      }
      else if (*(uint *)(unaff_r10 + 0x850) < 0xaa) {
        FUN_0c6a6bc0(0x4196cbe4,param_13);
        FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
        FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
        cVar9 = '\0';
LAB_0c6b2e46:
        *unaff_r10 = cVar9;
      }
      cVar9 = '\0';
      pcVar18 = unaff_r10 + 5;
      pcVar17 = unaff_r10 + 0x2c0;
      do {
        pcVar18 = pcVar18 + 1;
        switch(*pcVar18) {
        case '\0':
          if (*(char *)(unaff_r4 + 0x148) == '\x02') {
            FUN_0c6b2270();
            cVar10 = '\x01';
code_r0x0c6b30a0:
            *pcVar18 = cVar10;
          }
          break;
        case '\x01':
          FUN_0c6b22ce();
          cVar10 = *(char *)(unaff_r4 + 0x10c);
          if (cVar10 == '\x02') goto code_r0x0c6b30a0;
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
            if ((unaff_r10[4] == cVar9) && (unaff_r10[0xc] == '\0')) {
              unaff_r10[0xc] = '\x01';
              *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
            }
          }
          else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
                  ((int)((uint)(*(float *)(pcVar17 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f)
                   < 0)) {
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
        cVar9 = cVar9 + '\x01';
        pcVar17 = pcVar17 + 0x28;
        unaff_r4 = unaff_r4 + 0x14;
        if (cVar9 == '\x03') {
          if ((unaff_r10[5] == '\x01') &&
             (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
            if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
              FUN_0c6b1614();
            }
            FUN_0c6b1138();
          }
          uVar2 = *(uint *)(unaff_r10 + 0x10);
          if (uVar2 == (uVar2 / 0x19) * 0x19) {
            if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
              *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
              *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
            }
            uVar14 = *(uint *)(unaff_r10 + 0x7a4);
            pfVar4 = (float *)(unaff_r10 + 0x89c);
            if (uVar14 == 0) {
              sVar11 = *(short *)(unaff_r10 + 0x824);
              if ((sVar11 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
                *pfVar4 = 0.0;
                unaff_r10[0x820] = '\0';
                unaff_r10[0x821] = '\0';
                unaff_r10[0x822] = '\0';
                unaff_r10[0x823] = '\0';
              }
              else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
                *pfVar4 = 0.0;
                unaff_r10[0x824] = '\0';
                unaff_r10[0x825] = '\0';
                unaff_r10[0x820] = '\0';
                unaff_r10[0x821] = '\0';
                unaff_r10[0x822] = '\0';
                unaff_r10[0x823] = '\0';
              }
              else {
                if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
                  sVar11 = sVar11 + -2;
                }
                else {
                  sVar11 = sVar11 + -1;
                }
                *pfVar4 = (float)*(uint *)(unaff_r10 + 0x820);
                *(short *)(unaff_r10 + 0x824) = sVar11;
              }
            }
            else {
              *(uint *)(unaff_r10 + 0x820) = uVar14;
              unaff_r10[0x824] = 'd';
              unaff_r10[0x825] = '\0';
              *pfVar4 = (float)uVar14;
              *(float *)(unaff_r10 + 0x8a0) =
                   (float)(byte)unaff_r10[0x91c] * ((float)uVar14 * 0.0030924 + 0.0463867);
            }
          }
          *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
          return 0;
        }
      } while( true );
    }
    if ((((byte)unaff_r10[4] < 3) && (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])
        ) && (uVar2 < 3)) {
      fVar19 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
      if ((fVar19 != in_s9 && fVar19 < in_s9 == (NAN(fVar19) || NAN(in_s9))) &&
         (fVar19 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
          (NAN(fVar19) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
      goto LAB_0c6b2c0c;
    }
  }
  *param_3 = in_s15;
  pfVar4 = param_3 + 5;
  if (unaff_r6 != unaff_r7) {
    iVar13 = (uint)(*pfVar4 < in_s11) << 0x1f;
    in_s15 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (iVar13 < 0) {
      *pfVar4 = in_s15;
    }
    fVar19 = (in_s15 - *pfVar4) + param_3[6];
    fVar20 = param_3[7] - (in_s15 - *pfVar4);
    iVar6 = (uint)(fVar19 < 0.0) << 0x1f;
    if (iVar13 < 0) {
      param_3[9] = in_s15;
    }
    if (iVar13 < 0) {
      param_3[8] = in_s15;
    }
    param_3[6] = fVar19;
    if (iVar6 < 0) {
      param_3[8] = in_s15;
    }
    if (iVar6 < 0) {
      param_3[6] = in_lr;
    }
    in_NG = -(char)((int)((uint)(fVar20 < 0.0) << 0x1f) >> 0x1f);
    param_3[7] = fVar20;
    pfVar1 = param_3 + 7;
    param_3 = pfVar4;
    if (in_NG != '\0') {
      *pfVar1 = in_lr;
    }
    goto code_r0x0c6b2b64;
  }
  goto FUN_0c6b2c30;
}


