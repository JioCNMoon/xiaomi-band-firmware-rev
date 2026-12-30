// FUN_0c6b2c30 @ 0xc6b2c30  (thumb)

undefined4 FUN_0c6b2c30(void)

{
  undefined4 uVar1;
  float *pfVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int unaff_r4;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  char *unaff_r10;
  float fVar18;
  float fVar19;
  undefined4 uStack00000000;
  int in_stack_00000008;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000020;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float fStack0000004c;
  float fStack00000050;
  float fStack00000054;
  
  fStack0000004c = -in_stack_00000028;
  fStack00000050 = -in_stack_0000002c;
  fStack00000054 = -in_stack_00000030;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    *(float *)(unaff_r10 + 0x104) = in_stack_00000028;
    *(float *)(unaff_r10 + 0x140) = fStack0000004c;
    *(float *)(unaff_r10 + 0x118) = in_stack_0000002c;
    *(float *)(unaff_r10 + 0x154) = fStack00000050;
    *(float *)(unaff_r10 + 300) = in_stack_00000030;
    *(float *)(unaff_r10 + 0x168) = fStack00000054;
  }
  uStack00000000 = 3;
  uVar1 = FUN_0c6b1510();
  uStack00000000 = 3;
  FUN_0c6b1510(uVar1,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar18 = (float)FUN_0c6b2230((float)(longlong)
                                      (in_stack_00000014 * in_stack_00000014 +
                                      in_stack_00000010 * in_stack_00000010 +
                                      in_stack_00000008 * in_stack_00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar18 / **(float **)(unaff_r10 + 0x830);
  }
  fVar19 = 30000.0;
  if ((fVar18 == 30000.0 || fVar18 < 30000.0 != NAN(fVar18)) &&
     (fVar19 = fVar18, (int)((uint)(fVar18 < -30000.0) << 0x1f) < 0)) {
    fVar19 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar3 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar19 + 0.5);
  psVar10 = psVar3;
  do {
    psVar10 = psVar10 + 1;
    if (0x800 < *psVar10) {
      iVar11 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar10 != (short *)(unaff_r10 + 0x874));
  iVar11 = 0xf;
LAB_0c6b2d0c:
  iVar4 = 0;
  psVar10 = psVar3 + iVar11;
  do {
    psVar3 = psVar3 + 1;
    iVar4 = iVar4 + *psVar3;
  } while (psVar3 != psVar10);
  FUN_0c6a6ed4(fVar19 - (float)(longlong)iVar4 / (float)(longlong)iVar11,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  fStack0000004c = 100.0;
  uStack00000000 = 1;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar11 = *(int *)(unaff_r10 + 0x854);
    uVar14 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar11 != 0) && (iVar11 + 5U <= uVar14)) && (uVar14 <= iVar11 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar15 = (uint)(byte)unaff_r10[0x876];
      uVar12 = uVar15;
      if (uVar15 != 0) {
        uVar12 = 1;
      }
      iVar4 = 2 - uVar15;
      if (uVar12 == 0) {
        iVar4 = 1;
      }
      iVar5 = uVar15 - 1;
      iVar4 = iVar4 + iVar5;
      if (uVar12 == 0) {
        iVar5 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar4 + 0x877,unaff_r10 + iVar4 + 0x876,iVar5);
      unaff_r10[0x877] = (char)uVar14 - (char)iVar11;
      if (9 < uVar15) {
        fVar18 = 0.0;
        pbVar6 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar13 = pbVar6 + (-0x875 - (int)unaff_r10);
          fVar18 = fVar18 + (float)pbVar6[1];
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar13 < (int)uVar15);
        fVar18 = 1500.0 / (fVar18 / (float)uVar15) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar18) * (int)fVar18;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar14;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,in_stack_00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar7 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,in_stack_00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar7 = '\0';
  }
  *unaff_r10 = cVar7;
LAB_0c6b2e4a:
  cVar7 = '\0';
  pcVar17 = unaff_r10 + 5;
  pcVar16 = unaff_r10 + 0x2c0;
  do {
    pcVar17 = pcVar17 + 1;
    switch(*pcVar17) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar8 = '\x01';
code_r0x0c6b30a0:
        *pcVar17 = cVar8;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar8 = *(char *)(unaff_r4 + 0x10c);
      if (cVar8 == '\x02') goto code_r0x0c6b30a0;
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
        if ((unaff_r10[4] == cVar7) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar16 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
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
    cVar7 = cVar7 + '\x01';
    pcVar16 = pcVar16 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar7 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar14 = *(uint *)(unaff_r10 + 0x10);
      if (uVar14 == (uVar14 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar12 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar2 = (float *)(unaff_r10 + 0x89c);
        if (uVar12 == 0) {
          sVar9 = *(short *)(unaff_r10 + 0x824);
          if ((sVar9 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar2 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar2 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar9 = sVar9 + -2;
            }
            else {
              sVar9 = sVar9 + -1;
            }
            *pfVar2 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar9;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar12;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar2 = (float)uVar12;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar12 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar14 + 1;
      return 0;
    }
  } while( true );
}


