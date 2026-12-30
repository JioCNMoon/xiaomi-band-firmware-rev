// FUN_0c6b2b00 @ 0xc6b2b00  (thumb)

undefined4
FUN_0c6b2b00(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9,int param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            float param_15,float param_16,float param_17)

{
  uint uVar1;
  undefined4 uVar2;
  float *pfVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  char cVar9;
  short sVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int unaff_r4;
  byte unaff_r5;
  float *unaff_r6;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  char *unaff_r10;
  float in_lr;
  float in_s9;
  float in_s10;
  float in_s11;
  float fVar18;
  float fVar19;
  float fVar20;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
LAB_0c6b2b04:
  iVar12 = (uint)(*param_3 < in_s11) << 0x1f;
  fVar20 = *unaff_r6;
  unaff_r6 = unaff_r6 + 1;
  if (iVar12 < 0) {
    *param_3 = fVar20;
  }
  fVar18 = (fVar20 - *param_3) + param_3[1];
  fVar19 = param_3[2] - (fVar20 - *param_3);
  iVar5 = (uint)(fVar18 < 0.0) << 0x1f;
  if (iVar12 < 0) {
    param_3[4] = fVar20;
  }
  if (iVar12 < 0) {
    param_3[3] = fVar20;
  }
  iVar12 = (uint)(fVar19 < 0.0) << 0x1f;
  param_3[1] = fVar18;
  if (iVar5 < 0) {
    param_3[3] = fVar20;
  }
  if (iVar5 < 0) {
    param_3[1] = in_lr;
  }
  param_3[2] = fVar19;
  if (iVar12 < 0) {
    param_3[2] = in_lr;
  }
  fVar18 = param_3[2];
  if (iVar12 < 0) {
    param_3[4] = fVar20;
  }
  if (((fVar18 != in_s9 && fVar18 < in_s9 == (NAN(fVar18) || NAN(in_s9))) &&
      (fVar18 < param_3[4] * in_s10 == (NAN(fVar18) || NAN(param_3[4] * in_s10)))) ||
     ((fVar18 = param_3[1], fVar18 != in_s9 && fVar18 < in_s9 == (NAN(fVar18) || NAN(in_s9)) &&
      (fVar18 < param_3[3] * 1.1 == (NAN(fVar18) || NAN(param_3[3] * 1.1)))))) {
    unaff_r5 = unaff_r5 + 1;
    if (1 < unaff_r5) {
LAB_0c6b2c0c:
      do {
        *param_4 = fVar20;
        param_4[4] = fVar20;
        param_4[3] = fVar20;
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
      uVar2 = FUN_0c6b1510();
      FUN_0c6b1510(uVar2,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
      fVar20 = (float)FUN_0c6b2230((float)(longlong)
                                          (param_10 * param_10 +
                                          param_9 * param_9 + param_7 * param_7));
      if (*(int *)(unaff_r10 + 0x10) == 0) {
        **(float **)(unaff_r10 + 0x834) = fVar20 / **(float **)(unaff_r10 + 0x830);
      }
      fVar18 = 30000.0;
      if ((fVar20 == 30000.0 || fVar20 < 30000.0 != NAN(fVar20)) &&
         (fVar18 = fVar20, (int)((uint)(fVar20 < -30000.0) << 0x1f) < 0)) {
        fVar18 = -30000.0;
      }
      func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
      psVar4 = (short *)(unaff_r10 + 0x856);
      *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar18 + 0.5);
      psVar11 = psVar4;
      do {
        psVar11 = psVar11 + 1;
        if (0x800 < *psVar11) {
          iVar12 = 5;
          goto LAB_0c6b2d0c;
        }
      } while (psVar11 != (short *)(unaff_r10 + 0x874));
      iVar12 = 0xf;
LAB_0c6b2d0c:
      iVar5 = 0;
      psVar11 = psVar4 + iVar12;
      do {
        psVar4 = psVar4 + 1;
        iVar5 = iVar5 + *psVar4;
      } while (psVar4 != psVar11);
      FUN_0c6a6ed4(fVar18 - (float)(longlong)iVar5 / (float)(longlong)iVar12,0x3d23d70a,
                   unaff_r10 + 0x828,&stack0x00000040);
      in_stack_0000004c = 100.0;
      FUN_0c6b1510();
      if (unaff_r10[0x84c] == '\x02') {
        iVar12 = *(int *)(unaff_r10 + 0x854);
        uVar1 = *(uint *)(unaff_r10 + 0x848);
        if (((iVar12 != 0) && (iVar12 + 5U <= uVar1)) && (uVar1 <= iVar12 + 0x32U)) {
          if ((byte)unaff_r10[0x876] < 0x19) {
            unaff_r10[0x876] = unaff_r10[0x876] + 1;
          }
          uVar15 = (uint)(byte)unaff_r10[0x876];
          uVar13 = uVar15;
          if (uVar15 != 0) {
            uVar13 = 1;
          }
          iVar5 = 2 - uVar15;
          if (uVar13 == 0) {
            iVar5 = 1;
          }
          iVar6 = uVar15 - 1;
          iVar5 = iVar5 + iVar6;
          if (uVar13 == 0) {
            iVar6 = 0;
          }
          func_0x0c4c7d80(unaff_r10 + iVar5 + 0x877,unaff_r10 + iVar5 + 0x876,iVar6);
          unaff_r10[0x877] = (char)uVar1 - (char)iVar12;
          if (9 < uVar15) {
            fVar20 = 0.0;
            pbVar7 = (byte *)(unaff_r10 + 0x876);
            do {
              pbVar14 = pbVar7 + (-0x875 - (int)unaff_r10);
              fVar20 = fVar20 + (float)pbVar7[1];
              pbVar7 = pbVar7 + 1;
            } while ((int)pbVar14 < (int)uVar15);
            fVar20 = 1500.0 / (fVar20 / (float)uVar15) + 0.5;
            *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar20) * (int)fVar20;
          }
        }
        *(uint *)(unaff_r10 + 0x854) = uVar1;
      }
      if (*unaff_r10 == '\0') {
        if (0xa9 < *(uint *)(unaff_r10 + 0x850)) {
          FUN_0c6a6bc0(0x41afede0,param_13);
          FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
          FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
          cVar8 = '\x01';
          goto LAB_0c6b2e46;
        }
      }
      else if (*(uint *)(unaff_r10 + 0x850) < 0xaa) {
        FUN_0c6a6bc0(0x4196cbe4,param_13);
        FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
        FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
        cVar8 = '\0';
LAB_0c6b2e46:
        *unaff_r10 = cVar8;
      }
      cVar8 = '\0';
      pcVar17 = unaff_r10 + 5;
      pcVar16 = unaff_r10 + 0x2c0;
      do {
        pcVar17 = pcVar17 + 1;
        switch(*pcVar17) {
        case '\0':
          if (*(char *)(unaff_r4 + 0x148) == '\x02') {
            FUN_0c6b2270();
            cVar9 = '\x01';
code_r0x0c6b30a0:
            *pcVar17 = cVar9;
          }
          break;
        case '\x01':
          FUN_0c6b22ce();
          cVar9 = *(char *)(unaff_r4 + 0x10c);
          if (cVar9 == '\x02') goto code_r0x0c6b30a0;
          break;
        case '\x02':
          if (*(char *)(unaff_r4 + 0x148) == '\x02') {
            *pcVar17 = '\x03';
            FUN_0c6b10b6();
            *(undefined4 *)(pcVar16 + 0x78) = *(undefined4 *)pcVar16;
            *(undefined4 *)(pcVar16 + 0x7c) = *(undefined4 *)(pcVar16 + 4);
            *(undefined4 *)(pcVar16 + 0x80) = *(undefined4 *)(pcVar16 + 8);
            *(undefined4 *)(pcVar16 + 0x84) = *(undefined4 *)(pcVar16 + 0xc);
            *(undefined4 *)(pcVar16 + 0x88) = *(undefined4 *)(pcVar16 + 0x10);
            *(undefined4 *)(pcVar16 + 0x8c) = *(undefined4 *)(pcVar16 + 0x14);
            *(undefined4 *)(pcVar16 + 0x90) = *(undefined4 *)(pcVar16 + 0x18);
            *(undefined4 *)(pcVar16 + 0x94) = *(undefined4 *)(pcVar16 + 0x1c);
            *(undefined4 *)(pcVar16 + 0x98) = *(undefined4 *)(pcVar16 + 0x20);
            *(undefined4 *)(pcVar16 + 0x9c) = *(undefined4 *)(pcVar16 + 0x24);
            FUN_0c6b2270();
            if ((unaff_r10[4] == cVar8) && (unaff_r10[0xc] == '\0')) {
              unaff_r10[0xc] = '\x01';
              *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
            }
          }
          else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
                  ((int)((uint)(*(float *)(pcVar16 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f)
                   < 0)) {
            *(float *)(pcVar16 + 0x10) = *(float *)(unaff_r4 + 0x100);
            *(undefined4 *)(pcVar16 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
          }
          break;
        case '\x03':
          FUN_0c6b22ce();
          if (*(char *)(unaff_r4 + 0x148) == '\x02') {
            FUN_0c6b10b6();
            FUN_0c6b101c(pcVar16,pcVar16 + 0x78);
            FUN_0c6b2270();
          }
          else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
            *pcVar17 = '\x02';
            FUN_0c6b1614();
          }
        }
        cVar8 = cVar8 + '\x01';
        pcVar16 = pcVar16 + 0x28;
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
            pfVar3 = (float *)(unaff_r10 + 0x89c);
            if (uVar13 == 0) {
              sVar10 = *(short *)(unaff_r10 + 0x824);
              if ((sVar10 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
                *pfVar3 = 0.0;
                unaff_r10[0x820] = '\0';
                unaff_r10[0x821] = '\0';
                unaff_r10[0x822] = '\0';
                unaff_r10[0x823] = '\0';
              }
              else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
                *pfVar3 = 0.0;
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
                *pfVar3 = (float)*(uint *)(unaff_r10 + 0x820);
                *(short *)(unaff_r10 + 0x824) = sVar10;
              }
            }
            else {
              *(uint *)(unaff_r10 + 0x820) = uVar13;
              unaff_r10[0x824] = 'd';
              unaff_r10[0x825] = '\0';
              *pfVar3 = (float)uVar13;
              *(float *)(unaff_r10 + 0x8a0) =
                   (float)(byte)unaff_r10[0x91c] * ((float)uVar13 * 0.0030924 + 0.0463867);
            }
          }
          *(uint *)(unaff_r10 + 0x10) = uVar1 + 1;
          return 0;
        }
      } while( true );
    }
    if ((((byte)unaff_r10[4] < 3) && (uVar1 = (uint)(byte)unaff_r10[3], uVar1 != (byte)unaff_r10[4])
        ) && (uVar1 < 3)) {
      fVar18 = *(float *)(unaff_r10 + uVar1 * 0x14 + 0x768);
      if ((fVar18 != in_s9 && fVar18 < in_s9 == (NAN(fVar18) || NAN(in_s9))) &&
         (fVar18 < *(float *)(unaff_r10 + uVar1 * 0x14 + 0x774) * 0.6 ==
          (NAN(fVar18) || NAN(*(float *)(unaff_r10 + uVar1 * 0x14 + 0x774) * 0.6))))
      goto LAB_0c6b2c0c;
    }
  }
  *param_3 = fVar20;
  param_3 = param_3 + 5;
  if (unaff_r6 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


