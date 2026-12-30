// FUN_0c616ae0 @ 0xc616ae0  (thumb)

/* WARNING: Instruction at (ram,0x0c6d6aee) overlaps instruction at (ram,0x0c6d6aec)
    */

float FUN_0c616ae0(void)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  short *psVar8;
  short *psVar9;
  float *pfVar10;
  float *unaff_r4;
  float *unaff_r5;
  float unaff_r6;
  float *unaff_r7;
  uint unaff_r8;
  int iVar11;
  float *unaff_r9;
  float *unaff_r10;
  uint unaff_r11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  float fVar15;
  float extraout_s10;
  float extraout_s11;
  float fVar16;
  float extraout_s12;
  float fVar17;
  float fVar18;
  float extraout_s13;
  float extraout_s14;
  float extraout_s15;
  float fVar19;
  short *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  short *in_stack_00000014;
  int in_stack_00000018;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  int in_stack_00000024;
  short *in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  float *in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  
  pfVar13 = (float *)0xc616ae9;
  fVar15 = (float)FUN_0c6188c8();
  pfVar2 = (float *)*unaff_r10;
  while (pfVar4 = pfVar2, pfVar4 != (float *)0x0) {
    if (unaff_r9 != unaff_r10) goto LAB_0c6169e0;
    pfVar2 = (float *)*pfVar4;
    pfVar12 = (float *)(*(byte *)((int)unaff_r5[4] + 0x4c) ^ 0x18);
    if (((uint)*(byte *)((int)pfVar4 + 5) & (uint)pfVar12) == 0) {
      *(byte *)((int)pfVar4 + 5) =
           *(byte *)((int)unaff_r5[4] + 0x4c) & 0x18 | *(byte *)((int)pfVar4 + 5) & 0xc0;
      unaff_r10 = pfVar4;
    }
    else {
      *unaff_r10 = (float)pfVar2;
      pfVar7 = (float *)(*(byte *)(pfVar4 + 1) - 4);
      pfVar6 = (float *)0xc616948;
      pfVar5 = pfVar4;
      pfVar10 = pfVar7;
      fVar17 = extraout_s10;
      fVar16 = extraout_s11;
      fVar18 = extraout_s12;
      fVar19 = extraout_s15;
      switch(pfVar7) {
      case (float *)0x0:
        do {
          fVar19 = fVar19 + (extraout_s14 +
                            (float)(longlong)(int)*(short *)(pfVar12 + 4) * extraout_s13) *
                            pfVar6[0x22];
          pfVar10[-1] = fVar19;
          pfVar4 = pfVar6 + 0x23;
          pfVar6 = pfVar6 + 1;
          pfVar10[-1] = fVar19 + (extraout_s14 +
                                 (float)(longlong)(int)*(short *)((int)pfVar12 + 0x12) *
                                 extraout_s13) * *pfVar4;
          if (pfVar5 == pfVar10) {
            pfVar12 = pfVar12 + 5;
            if (pfVar5 + 0x1b == pfVar2) {
              FUN_0c6d5ecc();
              FUN_0c698454();
              iVar11 = 0;
              fVar15 = -0.110045165;
              pfVar2 = (float *)0x2cd843d4;
              iVar14 = 0x2cd84412;
              while( true ) {
                pfVar13 = unaff_r5;
                pfVar4 = unaff_r4;
                while( true ) {
                  *pfVar13 = fVar15;
                  iVar3 = iVar14;
                  pfVar12 = pfVar4;
                  do {
                    fVar15 = fVar15 + ((float)(longlong)(int)*(short *)(iVar3 + -10) * 0.00014653821
                                      + -3.1879053) * *pfVar12;
                    *pfVar13 = fVar15;
                    fVar15 = fVar15 + ((float)(longlong)(int)*(short *)(iVar3 + -8) * 0.00014653821
                                      + -3.1879053) * pfVar12[1];
                    *pfVar13 = fVar15;
                    fVar15 = fVar15 + ((float)(longlong)(int)*(short *)(iVar3 + -6) * 0.00014653821
                                      + -3.1879053) * pfVar12[2];
                    *pfVar13 = fVar15;
                    fVar15 = fVar15 + ((float)(longlong)(int)*(short *)(iVar3 + -4) * 0.00014653821
                                      + -3.1879053) * pfVar12[3];
                    *pfVar13 = fVar15;
                    fVar15 = fVar15 + pfVar12[4] *
                                      ((float)(longlong)(int)*(short *)(iVar3 + -2) * 0.00014653821
                                      + -3.1879053);
                    iVar3 = iVar3 + 10;
                    *pfVar13 = fVar15;
                    pfVar12 = pfVar12 + 0x1b;
                  } while (iVar3 != iVar14 + 0x50);
                  pfVar4 = pfVar4 + 1;
                  if (pfVar4 == unaff_r4 + 0x17) break;
                  fVar15 = *pfVar2;
                  pfVar13 = pfVar13 + 1;
                }
                iVar11 = iVar11 + 0x17;
                unaff_r5 = unaff_r5 + 0x17;
                if (iVar11 == 299) break;
                pfVar2 = pfVar2 + 1;
                fVar15 = *pfVar2;
                iVar14 = iVar3;
              }
              FUN_0c6d5d30();
              FUN_0c698454();
              FUN_0c6d582c();
              FUN_0c6d5b64();
              FUN_0c698454();
              pfVar2 = unaff_r4 + 0x10;
              FUN_0c6d57c0(unaff_r7 + 0x3e,pfVar2);
              FUN_0c698454(pfVar2,2);
              FUN_0c6d60a8(0x3a496dea,0xc19f1eb8,0x39753d79,0xc079ea82,0x2cd8170c,0x2cd8110c,
                           0x2cd80f8c);
              start_btmsg_client(unaff_r6);
              FUN_0c6d60a8(0x39c77f04,0xc0e3434e,0x3a019f66,0xc10e183c,0x2cd8098c,0x2cd8038c,
                           0x2cd8020c);
              start_btmsg_client();
              FUN_0c69be0c(0x3944edc4,0xc03b3854,0x2cd8010c,0x2cd800ec);
              FUN_0c698454();
              FUN_0c69be0c(0x3977ac38,0xc0b10f7c,0x2cd800dc,0x2cd800d8);
              return *unaff_r4;
            }
            pfVar13 = pfVar13 + 1;
            fVar19 = *pfVar13;
            pfVar4 = pfVar5 + 0x1b;
            pfVar6 = unaff_r7;
            pfVar10 = pfVar5;
          }
          else {
            fVar19 = *pfVar13;
            pfVar4 = pfVar5;
          }
          *pfVar10 = fVar19;
          fVar19 = fVar19 + (extraout_s14 + (float)(longlong)(int)*(short *)pfVar12 * extraout_s13)
                            * *pfVar6;
          *pfVar10 = fVar19;
          pfVar7 = pfVar10 + 1;
          fVar19 = fVar19 + (extraout_s14 +
                            (float)(longlong)(int)*(short *)((int)pfVar12 + 2) * extraout_s13) *
                            pfVar6[1];
          *pfVar10 = fVar19;
          fVar19 = fVar19 + (extraout_s14 +
                            (float)(longlong)(int)*(short *)(pfVar12 + 1) * extraout_s13) *
                            pfVar6[2];
          *pfVar10 = fVar19;
          fVar17 = (float)(longlong)(int)*(short *)((int)pfVar12 + 6);
          fVar15 = extraout_s14;
code_r0x0c6d6aa0:
          fVar19 = fVar19 + (fVar15 + fVar17 * extraout_s13) * pfVar6[3];
          pfVar7[-1] = fVar19;
FUN_0c6d6ab0:
          fVar18 = (float)(longlong)(int)*(short *)(pfVar12 + 2);
          fVar17 = extraout_s14;
FUN_0c6d6ac0:
          fVar19 = fVar19 + (fVar17 + fVar18 * extraout_s13) * pfVar6[4];
FUN_0c6d6acc:
          pfVar7[-1] = fVar19;
          fVar19 = fVar19 + (extraout_s14 +
                            (float)(longlong)(int)*(short *)((int)pfVar12 + 10) * extraout_s13) *
                            pfVar6[0x1f];
          pfVar7[-1] = fVar19;
          fVar19 = fVar19 + (extraout_s14 +
                            (float)(longlong)(int)*(short *)(pfVar12 + 3) * extraout_s13) *
                            pfVar6[0x20];
          pfVar7[-1] = fVar19;
          fVar18 = (float)(longlong)(int)*(short *)((int)pfVar12 + 0xe);
          fVar16 = pfVar6[0x21];
          fVar17 = extraout_s14;
FUN_0c6d6b24:
          fVar19 = fVar19 + (fVar17 + fVar18 * extraout_s13) * fVar16;
          pfVar7[-1] = fVar19;
          pfVar5 = pfVar4;
          pfVar10 = pfVar7;
        } while( true );
      case (float *)0x1:
        goto FUN_0c6d6b24;
      case (float *)0x2:
        *(short *)pfVar4 = SUB42(unaff_r6,0);
        goto FUN_0c6d6acc;
      case (float *)0x3:
        pfVar2 = (float *)0x6aef;
        goto FUN_0c6d6acc;
      case (float *)0x4:
        pfVar4 = (float *)(uint)*(byte *)(pfVar2 + 2);
      case (float *)0x5:
        goto FUN_0c6d6acc;
      case (float *)0x6:
        goto FUN_0c6d6ac0;
      case (float *)0x7:
      case (float *)0x8:
      case (float *)0x9:
      case (float *)0xa:
      case (float *)0xb:
      case (float *)0xc:
      case (float *)0xd:
      case (float *)0xe:
      case (float *)0xf:
      case (float *)0x11:
      case (float *)0x12:
      case (float *)0x13:
      case (float *)0x14:
      case (float *)0x15:
      case (float *)0x16:
      case (float *)0x17:
      case (float *)0x18:
      case (float *)0x19:
      case (float *)0x1a:
      case (float *)0x1b:
      case (float *)0x1c:
      case (float *)0x1d:
      case (float *)0x1e:
      case (float *)0x1f:
      case (float *)0x20:
      case (float *)0x21:
        do {
          fVar19 = fVar19 + (extraout_s13 +
                            (float)(longlong)(int)*(short *)(pfVar7 + -1) * extraout_s14) *
                            pfVar6[-2];
          pfVar4[-1] = fVar19;
          fVar19 = fVar19 + (extraout_s13 +
                            (float)(longlong)(int)*(short *)((int)pfVar7 + -2) * extraout_s14) *
                            pfVar6[-1];
          pfVar7 = pfVar7 + 2;
          pfVar4[-1] = fVar19;
          pfVar2 = pfVar6;
          if (unaff_r4 == pfVar7) {
            in_stack_00000004 = (short *)((int)in_stack_00000004 + in_stack_0000000c);
            pfVar12 = (float *)((int)pfVar12 + in_stack_00000008);
            pfVar2 = pfVar4;
            do {
              psVar9 = in_stack_00000004;
              if (unaff_r6 != 0.0) {
                fVar17 = pfVar2[-1];
                pfVar4 = pfVar12;
                psVar8 = in_stack_00000004;
                do {
                  psVar9 = psVar8 + 1;
                  fVar16 = *pfVar4;
                  pfVar4 = pfVar4 + 1;
                  fVar17 = fVar17 + (extraout_s13 + (float)(longlong)(int)*psVar8 * extraout_s14) *
                                    fVar16;
                  pfVar2[-1] = fVar17;
                  psVar8 = psVar9;
                } while (psVar9 != (short *)((int)in_stack_00000004 + (int)unaff_r10));
                pfVar12 = (float *)((int)pfVar12 + (int)unaff_r9);
                in_stack_00000004 = (short *)((int)in_stack_00000004 + (int)unaff_r10);
              }
              if (unaff_r11 < unaff_r8) {
                psVar9 = in_stack_00000014;
              }
              pfVar13 = (float *)((int)pfVar13 + 1);
              if (unaff_r11 < unaff_r8) {
                pfVar12 = (float *)((int)pfVar12 + (int)psVar9);
              }
              pfVar4 = pfVar2;
              if (unaff_r5 == pfVar13) {
                do {
                  in_stack_00000018 = in_stack_00000018 + 1;
                  in_stack_0000001c = in_stack_0000001c + 1;
                  if (in_stack_00000024 == in_stack_00000018) {
                    in_stack_0000003c = in_stack_0000003c + 1;
                    in_stack_00000040 = in_stack_00000040 + in_stack_00000024;
                    in_stack_00000028 = (short *)((int)in_stack_00000028 + in_stack_0000002c);
                    if (in_stack_0000003c == in_stack_00000044) {
                      return fVar15;
                    }
                    in_stack_00000018 = 0;
                    pfVar2 = (float *)(in_stack_00000038 + in_stack_00000040 * 4);
                    in_stack_00000020 = (float *)(in_stack_00000030 + in_stack_0000003c * 4);
                    in_stack_0000001c = in_stack_00000034;
                  }
                  pfVar4 = pfVar2 + 1;
                  *pfVar2 = *in_stack_00000020;
                  pfVar2 = pfVar4;
                } while (unaff_r5 == (float *)0x0);
                pfVar13 = (float *)0x0;
                in_stack_00000004 = in_stack_00000028;
                pfVar12 = in_stack_0000001c;
              }
              pfVar2 = pfVar4;
            } while (unaff_r7 == (float *)0x0);
            fVar19 = pfVar4[-1];
            pfVar7 = (float *)(in_stack_00000004 + 4);
            unaff_r4 = (float *)((int)in_stack_00000004 + in_stack_00000010);
            pfVar2 = pfVar12;
          }
          pfVar6 = pfVar2 + 4;
          fVar19 = fVar19 + (extraout_s13 +
                            (float)(longlong)(int)*(short *)(pfVar7 + -2) * extraout_s14) * *pfVar2;
          pfVar4[-1] = fVar19;
          fVar19 = fVar19 + (extraout_s13 +
                            (float)(longlong)(int)*(short *)((int)pfVar7 + -6) * extraout_s14) *
                            pfVar2[1];
          pfVar4[-1] = fVar19;
        } while( true );
      case (float *)0x10:
        goto FUN_0c6d6ab0;
      case (float *)0x22:
        unaff_r6 = pfVar2[0xb];
        fVar15 = extraout_s10;
        fVar17 = extraout_s12;
        fVar19 = extraout_s15;
        goto code_r0x0c6d6aa0;
      }
    }
  }
  unaff_r10 = (float *)0x0;
LAB_0c6169e0:
  *(float **)(unaff_r8 + 0x5c) = unaff_r10;
  fVar15 = unaff_r5[4];
  cVar1 = *(char *)((int)fVar15 + 0x4d);
  while (cVar1 != '\b') {
    FUN_0c615a14();
    cVar1 = *(char *)((int)fVar15 + 0x4d);
  }
  fVar15 = (float)FUN_0c61cd6c();
  unaff_r4[5] = unaff_r6;
  return fVar15;
}


