// FUN_0c6165e4 @ 0xc6165e4  (thumb)

/* WARNING: Instruction at (ram,0x0c6d6aee) overlaps instruction at (ram,0x0c6d6aec)
    */

float FUN_0c6165e4(float param_1,float *param_2)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  short *psVar14;
  short *psVar15;
  float *pfVar16;
  int unaff_r4;
  float *pfVar17;
  int unaff_r5;
  uint uVar18;
  int unaff_r6;
  float fVar19;
  int *piVar20;
  short *unaff_r7;
  int unaff_r8;
  int iVar21;
  float *unaff_r9;
  int *piVar22;
  float *pfVar23;
  float *unaff_r10;
  float *pfVar24;
  float unaff_r11;
  float *pfVar25;
  int in_lr;
  float *pfVar26;
  float extraout_s0;
  float extraout_s10;
  float extraout_s11;
  float fVar27;
  float extraout_s12;
  float fVar28;
  float fVar29;
  float extraout_s13;
  float extraout_s14;
  float extraout_s15;
  float fVar30;
  short *in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  float *in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  short *psStack_24;
  
  pfVar17 = (float *)param_2[4];
  if (*(char *)((int)pfVar17 + 0x51) != '\0') {
    fVar19 = pfVar17[5];
    if (*(char *)((int)pfVar17 + 0x4e) == '\x01') {
      if (fVar19 == 0.0) {
        fVar19 = pfVar17[4];
        if ((0 < (int)pfVar17[3]) &&
           (iVar10 = (uint)*(byte *)(pfVar17 + 0x14) * ((uint)fVar19 / 100),
           (uint)((int)fVar19 + iVar10 * 4) < (uint)((int)pfVar17[2] + (int)pfVar17[3]))) {
          FUN_0c614a28(pfVar17);
          fVar3 = (float)FUN_0c615fac(param_2,pfVar17);
          uVar12 = (int)pfVar17[2] + (int)pfVar17[3];
          if (uVar12 < (int)fVar19 + ((uint)(iVar10 * 4) >> 1)) {
            fVar19 = (float)FUN_0c61cd6c(pfVar17,-((uint)*(byte *)((int)pfVar17 + 0x4f) *
                                                  (uVar12 / 100)));
            return fVar19;
          }
          iVar10 = 0x7fffffff;
          pfVar17[5] = fVar3;
          uVar8 = 0x7fffffff / ((uint)pfVar17[4] / 100);
          uVar18 = (uint)*(byte *)((int)pfVar17 + 0x53);
          if (uVar8 != uVar18 * 4 && (int)(uVar8 + uVar18 * -4) < 0 == SBORROW4(uVar8,uVar18 * 4)) {
            iVar10 = ((uint)pfVar17[4] / 100) * uVar18 * 4;
          }
          fVar19 = (float)FUN_0c61cd6c(pfVar17,uVar12 - iVar10 & (int)(uVar12 - iVar10) >> 0x1f);
          return fVar19;
        }
        piVar22 = (int *)pfVar17[0x22];
        for (piVar20 = (int *)pfVar17[0x20]; piVar20 != piVar22; piVar20 = (int *)*piVar20) {
          while( true ) {
            bVar1 = *(byte *)((int)piVar20 + 5);
            if (((bVar1 & 7) != 3) || (-1 < (int)((uint)bVar1 << 0x1a))) break;
            *(byte *)((int)piVar20 + 5) = bVar1 & 0xdf;
            FUN_0c6148d4(pfVar17,piVar20);
            piVar20 = (int *)*piVar20;
            if (piVar22 == piVar20) goto LAB_0c61677a;
          }
        }
LAB_0c61677a:
        fVar3 = pfVar17[0x25];
        for (piVar20 = (int *)pfVar17[0x18]; piVar20 != (int *)fVar3; piVar20 = (int *)*piVar20) {
          bVar1 = *(byte *)((int)piVar20 + 5);
          if (((bVar1 & 7) == 3) && ((int)((uint)bVar1 << 0x1a) < 0)) {
            *(byte *)((int)piVar20 + 5) = bVar1 & 0xdf;
            FUN_0c6148d4(pfVar17,piVar20);
          }
        }
        FUN_0c61566c(param_2);
        pfVar26 = (float *)FUN_0c6160c8(param_2,*(undefined1 *)(pfVar17 + 0x13),pfVar17 + 0x16,
                                        pfVar17[0x20]);
        FUN_0c6160c8(param_2,*(undefined1 *)(pfVar17 + 0x13),pfVar26,pfVar17[0x22]);
        pfVar17[0x22] = pfVar17[0x21];
        fVar3 = *pfVar26;
        pfVar17[0x20] = pfVar17[0x16];
        pfVar17[0x21] = fVar3;
        pfVar26 = (float *)FUN_0c6160c8(param_2,*(undefined1 *)(pfVar17 + 0x13),pfVar17 + 0x18,
                                        pfVar17[0x23]);
        FUN_0c6160c8(param_2,*(undefined1 *)(pfVar17 + 0x13),pfVar26,pfVar17[0x25]);
        pfVar17[0x25] = pfVar17[0x24];
        fVar3 = *pfVar26;
        pfVar17[0x23] = pfVar17[0x18];
        pfVar17[0x24] = fVar3;
        FUN_0c6160c8(param_2,*(undefined1 *)(pfVar17 + 0x13),pfVar17 + 0x1e,0);
        FUN_0c615e08(param_2,pfVar17);
        fVar3 = (float)FUN_0c61cd6c(pfVar17,-((uint)*(byte *)((int)pfVar17 + 0x4f) *
                                             ((uint)((int)pfVar17[3] + (int)pfVar17[2]) / 100)),
                                    ((int)pfVar17[3] + (int)pfVar17[2]) * 0x51eb851f);
        pfVar17[4] = fVar19;
        return fVar3;
      }
      FUN_0c614a28(pfVar17);
      pfVar26 = (float *)param_2[4];
    }
    else {
      pfVar26 = pfVar17;
      if (fVar19 == 0.0) {
        uVar12 = (uint)*(byte *)(pfVar17 + 0x15) << 2 | 1;
        iVar10 = uVar12 * ((uint)pfVar17[3] >> 4);
        if (*(byte *)((int)pfVar17 + 0x55) < 0x1f) {
          iVar21 = -(uVar12 * ((uint)(1 << (uint)*(byte *)((int)pfVar17 + 0x55)) >> 4));
        }
        else {
          iVar21 = -0x7fffffff;
        }
        do {
          iVar4 = FUN_0c615a14(param_2);
          iVar10 = iVar10 - iVar4;
          if (iVar10 <= iVar21) {
            if (*(char *)((int)pfVar17 + 0x4d) != '\b') {
              fVar19 = (float)FUN_0c61cd6c(pfVar17,iVar10 / (int)uVar12 << 4);
              return fVar19;
            }
            break;
          }
        } while (*(char *)((int)pfVar17 + 0x4d) != '\b');
        iVar10 = 0x7fffffff;
        uVar8 = (uint)*(byte *)((int)pfVar17 + 0x53);
        uVar12 = 0x7fffffff / ((uint)pfVar17[4] / 100);
        if (uVar12 != uVar8 * 4 && (int)(uVar12 + uVar8 * -4) < 0 == SBORROW4(uVar12,uVar8 * 4)) {
          iVar10 = ((uint)pfVar17[4] / 100) * uVar8 * 4;
        }
        uVar12 = ((int)pfVar17[2] + (int)pfVar17[3]) - iVar10;
        fVar19 = (float)FUN_0c61cd6c(pfVar17,uVar12 & (int)uVar12 >> 0x1f);
        return fVar19;
      }
    }
    while (*(char *)((int)pfVar26 + 0x4d) != '\0') {
      FUN_0c615a14(param_2);
    }
    pfVar26 = (float *)0xc616625;
    fVar3 = (float)FUN_0c61566c(param_2);
    if ((uint)fVar3 < (int)fVar19 + ((uint)fVar19 >> 3)) {
      pfVar26 = (float *)pfVar17[0x16];
      pfVar11 = pfVar17 + 0x16;
      if (pfVar26 != (float *)0x0) {
        do {
          if ((*(byte *)((int)pfVar26 + 5) & 0x18) == 0) {
            *(byte *)((int)pfVar26 + 5) = *(byte *)((int)pfVar26 + 5) & 0xf8 | 4;
            pfVar25 = (float *)*pfVar26;
            pfVar11 = pfVar26;
          }
          else {
            *pfVar11 = *pfVar26;
            FUN_0c614aa4(param_2);
            pfVar25 = (float *)*pfVar11;
          }
          pfVar26 = pfVar25;
        } while (pfVar26 != (float *)0x0);
        pfVar26 = (float *)pfVar17[0x16];
      }
      pfVar11 = (float *)pfVar17[0x18];
      pfVar17[0x20] = (float)pfVar26;
      pfVar17[0x21] = (float)pfVar26;
      pfVar17[0x22] = (float)pfVar26;
      pfVar26 = pfVar17 + 0x18;
      if (pfVar11 != (float *)0x0) {
        do {
          if ((*(byte *)((int)pfVar11 + 5) & 0x18) == 0) {
            *(byte *)((int)pfVar11 + 5) = *(byte *)((int)pfVar11 + 5) & 0xf8 | 4;
            pfVar25 = (float *)*pfVar11;
            pfVar26 = pfVar11;
          }
          else {
            *pfVar26 = *pfVar11;
            FUN_0c614aa4(param_2,pfVar11);
            pfVar25 = (float *)*pfVar26;
          }
          pfVar11 = pfVar25;
        } while (pfVar11 != (float *)0x0);
        pfVar11 = (float *)pfVar17[0x18];
      }
      pfVar17[0x23] = (float)pfVar11;
      pfVar17[0x24] = (float)pfVar11;
      pfVar17[0x25] = (float)pfVar11;
      pfVar11 = (float *)pfVar17[0x1e];
      pfVar26 = pfVar17 + 0x1e;
      while (pfVar25 = pfVar11, pfVar25 != (float *)0x0) {
        if ((*(byte *)((int)pfVar25 + 5) & 0x18) == 0) {
          *(byte *)((int)pfVar25 + 5) = *(byte *)((int)pfVar25 + 5) & 0xf8 | 4;
          pfVar11 = (float *)*pfVar25;
          pfVar26 = pfVar25;
        }
        else {
          *pfVar26 = *pfVar25;
          FUN_0c614aa4(param_2);
          pfVar11 = (float *)*pfVar26;
        }
      }
      pfVar17[4] = (float)((int)pfVar17[2] + (int)pfVar17[3]);
      pfVar17[5] = 0.0;
      *(undefined1 *)((int)pfVar17 + 0x4e) = 1;
      FUN_0c615e08(param_2,pfVar17);
      param_1 = (float)FUN_0c61cd6c(pfVar17,-((uint)*(byte *)((int)pfVar17 + 0x4f) *
                                             ((uint)((int)pfVar17[3] + (int)pfVar17[2]) / 100)),
                                    ((int)pfVar17[3] + (int)pfVar17[2]) * 0x51eb851f);
    }
    else {
      pfVar17[4] = (float)((int)pfVar17[2] + (int)pfVar17[3]);
      fVar19 = param_2[4];
      *(undefined1 *)((int)fVar19 + 0x4d) = 3;
      pfVar11 = *(float **)((int)fVar19 + 0x58);
      uVar12 = (uint)*(byte *)((int)param_2[4] + 0x4c);
      pfVar23 = (float *)((int)fVar19 + 0x58);
      pfVar25 = (float *)(uVar12 ^ 0x18);
      if (pfVar11 != (float *)0x0) {
        uVar8 = (uint)*(byte *)((int)pfVar11 + 5);
        pfVar5 = (float *)*pfVar11;
        pfVar24 = pfVar23;
        if ((uVar8 & (uint)pfVar25) != 0) goto LAB_0c616936;
        do {
          *(byte *)((int)pfVar11 + 5) = (byte)uVar12 & 0x18 | (byte)uVar8 & 0xc0;
          pfVar6 = pfVar5;
          pfVar24 = pfVar11;
          while( true ) {
            if (pfVar6 == (float *)0x0) goto LAB_0c6169dc;
            if (pfVar23 != pfVar24) goto LAB_0c6169e0;
            uVar8 = (uint)*(byte *)((int)pfVar6 + 5);
            uVar12 = (uint)*(byte *)((int)param_2[4] + 0x4c);
            pfVar5 = (float *)*pfVar6;
            pfVar25 = (float *)(uVar12 ^ 0x18);
            pfVar11 = pfVar6;
            if ((uVar8 & (uint)pfVar25) == 0) break;
LAB_0c616936:
            *pfVar24 = (float)pfVar5;
            pfVar13 = (float *)(*(byte *)(pfVar11 + 1) - 4);
            pfVar9 = (float *)&UNK_0c616948;
            pfVar6 = pfVar5;
            pfVar7 = pfVar11;
            pfVar16 = pfVar13;
            fVar28 = extraout_s10;
            fVar27 = extraout_s11;
            fVar29 = extraout_s12;
            fVar30 = extraout_s15;
            switch(pfVar13) {
            case (float *)0x0:
              do {
                fVar30 = fVar30 + (extraout_s14 +
                                  (float)(longlong)(int)*(short *)(pfVar25 + 4) * extraout_s13) *
                                  pfVar9[0x22];
                pfVar16[-1] = fVar30;
                pfVar11 = pfVar9 + 0x23;
                pfVar9 = pfVar9 + 1;
                pfVar16[-1] = fVar30 + (extraout_s14 +
                                       (float)(longlong)(int)*(short *)((int)pfVar25 + 0x12) *
                                       extraout_s13) * *pfVar11;
                if (pfVar7 == pfVar16) {
                  pfVar25 = pfVar25 + 5;
                  if (pfVar7 + 0x1b == pfVar5) {
                    FUN_0c6d5ecc(pfVar17);
                    FUN_0c698454(pfVar17,0xd8);
                    iVar21 = 0;
                    fVar19 = -0.110045165;
                    pfVar11 = (float *)0x2cd843d4;
                    pfVar26 = param_2;
                    iVar10 = 0x2cd84412;
                    while( true ) {
                      pfVar25 = pfVar26;
                      pfVar23 = pfVar17;
                      while( true ) {
                        *pfVar25 = fVar19;
                        iVar4 = iVar10;
                        pfVar24 = pfVar23;
                        do {
                          fVar19 = fVar19 + ((float)(longlong)(int)*(short *)(iVar4 + -10) *
                                             0.00014653821 + -3.1879053) * *pfVar24;
                          *pfVar25 = fVar19;
                          fVar19 = fVar19 + ((float)(longlong)(int)*(short *)(iVar4 + -8) *
                                             0.00014653821 + -3.1879053) * pfVar24[1];
                          *pfVar25 = fVar19;
                          fVar19 = fVar19 + ((float)(longlong)(int)*(short *)(iVar4 + -6) *
                                             0.00014653821 + -3.1879053) * pfVar24[2];
                          *pfVar25 = fVar19;
                          fVar19 = fVar19 + ((float)(longlong)(int)*(short *)(iVar4 + -4) *
                                             0.00014653821 + -3.1879053) * pfVar24[3];
                          *pfVar25 = fVar19;
                          fVar19 = fVar19 + pfVar24[4] *
                                            ((float)(longlong)(int)*(short *)(iVar4 + -2) *
                                             0.00014653821 + -3.1879053);
                          iVar4 = iVar4 + 10;
                          *pfVar25 = fVar19;
                          pfVar24 = pfVar24 + 0x1b;
                        } while (iVar4 != iVar10 + 0x50);
                        pfVar23 = pfVar23 + 1;
                        if (pfVar23 == pfVar17 + 0x17) break;
                        fVar19 = *pfVar11;
                        pfVar25 = pfVar25 + 1;
                      }
                      iVar21 = iVar21 + 0x17;
                      pfVar26 = pfVar26 + 0x17;
                      if (iVar21 == 299) break;
                      pfVar11 = pfVar11 + 1;
                      fVar19 = *pfVar11;
                      iVar10 = iVar4;
                    }
                    FUN_0c6d5d30(param_2);
                    FUN_0c698454(param_2,299);
                    FUN_0c6d582c(param_2,pfVar17);
                    FUN_0c6d5b64(pfVar17,0x10);
                    FUN_0c698454();
                    pfVar26 = pfVar17 + 0x10;
                    FUN_0c6d57c0(&stack0x000000d0,pfVar26);
                    FUN_0c698454(pfVar26,2);
                    FUN_0c6d60a8(0x3a496dea,0xc19f1eb8,0x39753d79,0xc079ea82,0x2cd8170c,0x2cd8110c,
                                 0x2cd80f8c,pfVar17);
                    start_btmsg_client(fVar3,param_2,0x40);
                    FUN_0c6d60a8(0x39c77f04,0xc0e3434e,0x3a019f66,0xc10e183c,0x2cd8098c,0x2cd8038c,
                                 0x2cd8020c,param_2);
                    start_btmsg_client();
                    FUN_0c69be0c(0x3944edc4,0xc03b3854,0x2cd8010c,0x2cd800ec,pfVar17,param_2);
                    FUN_0c698454(param_2,8);
                    FUN_0c69be0c(0x3977ac38,0xc0b10f7c,0x2cd800dc,0x2cd800d8,param_2,pfVar17);
                    return *pfVar17;
                  }
                  pfVar26 = pfVar26 + 1;
                  fVar30 = *pfVar26;
                  pfVar11 = pfVar7 + 0x1b;
                  pfVar9 = (float *)&stack0xffffffd8;
                  pfVar16 = pfVar7;
                }
                else {
                  fVar30 = *pfVar26;
                  pfVar11 = pfVar7;
                }
                *pfVar16 = fVar30;
                fVar30 = fVar30 + (extraout_s14 +
                                  (float)(longlong)(int)*(short *)pfVar25 * extraout_s13) * *pfVar9;
                *pfVar16 = fVar30;
                pfVar13 = pfVar16 + 1;
                fVar30 = fVar30 + (extraout_s14 +
                                  (float)(longlong)(int)*(short *)((int)pfVar25 + 2) * extraout_s13)
                                  * pfVar9[1];
                *pfVar16 = fVar30;
                fVar30 = fVar30 + (extraout_s14 +
                                  (float)(longlong)(int)*(short *)(pfVar25 + 1) * extraout_s13) *
                                  pfVar9[2];
                *pfVar16 = fVar30;
                fVar28 = (float)(longlong)(int)*(short *)((int)pfVar25 + 6);
                fVar19 = extraout_s14;
code_r0x0c6d6aa0:
                fVar30 = fVar30 + (fVar19 + fVar28 * extraout_s13) * pfVar9[3];
                pfVar13[-1] = fVar30;
FUN_0c6d6ab0:
                fVar29 = (float)(longlong)(int)*(short *)(pfVar25 + 2);
                fVar28 = extraout_s14;
FUN_0c6d6ac0:
                fVar30 = fVar30 + (fVar28 + fVar29 * extraout_s13) * pfVar9[4];
FUN_0c6d6acc:
                pfVar13[-1] = fVar30;
                fVar30 = fVar30 + (extraout_s14 +
                                  (float)(longlong)(int)*(short *)((int)pfVar25 + 10) * extraout_s13
                                  ) * pfVar9[0x1f];
                pfVar13[-1] = fVar30;
                fVar30 = fVar30 + (extraout_s14 +
                                  (float)(longlong)(int)*(short *)(pfVar25 + 3) * extraout_s13) *
                                  pfVar9[0x20];
                pfVar13[-1] = fVar30;
                fVar29 = (float)(longlong)(int)*(short *)((int)pfVar25 + 0xe);
                fVar27 = pfVar9[0x21];
                fVar28 = extraout_s14;
FUN_0c6d6b24:
                fVar30 = fVar30 + (fVar28 + fVar29 * extraout_s13) * fVar27;
                pfVar13[-1] = fVar30;
                pfVar7 = pfVar11;
                pfVar16 = pfVar13;
              } while( true );
            case (float *)0x1:
              goto FUN_0c6d6b24;
            case (float *)0x2:
              *(short *)pfVar11 = SUB42(fVar3,0);
              goto FUN_0c6d6acc;
            case (float *)0x3:
              pfVar5 = (float *)0x6aef;
              goto FUN_0c6d6acc;
            case (float *)0x4:
              pfVar11 = (float *)(uint)*(byte *)(pfVar5 + 2);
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
                fVar30 = fVar30 + (extraout_s13 +
                                  (float)(longlong)(int)*(short *)(pfVar13 + -1) * extraout_s14) *
                                  pfVar9[-2];
                pfVar11[-1] = fVar30;
                fVar30 = fVar30 + (extraout_s13 +
                                  (float)(longlong)(int)*(short *)((int)pfVar13 + -2) * extraout_s14
                                  ) * pfVar9[-1];
                pfVar13 = pfVar13 + 2;
                pfVar11[-1] = fVar30;
                pfVar5 = pfVar9;
                if (pfVar17 == pfVar13) {
                  psStack_24 = (short *)((int)psStack_24 + unaff_r5);
                  pfVar25 = (float *)((int)pfVar25 + unaff_r4);
                  pfVar17 = pfVar11;
                  do {
                    psVar15 = psStack_24;
                    if (fVar3 != 0.0) {
                      fVar28 = pfVar17[-1];
                      pfVar11 = pfVar25;
                      psVar14 = psStack_24;
                      do {
                        psVar15 = psVar14 + 1;
                        fVar27 = *pfVar11;
                        pfVar11 = pfVar11 + 1;
                        fVar28 = fVar28 + (extraout_s13 +
                                          (float)(longlong)(int)*psVar14 * extraout_s14) * fVar27;
                        pfVar17[-1] = fVar28;
                        psVar14 = psVar15;
                      } while (psVar15 != (short *)((int)psStack_24 + (int)pfVar24));
                      pfVar25 = (float *)((int)pfVar25 + (int)pfVar23);
                      psStack_24 = (short *)((int)psStack_24 + (int)pfVar24);
                    }
                    if ((uint)unaff_r11 < (uint)fVar19) {
                      psVar15 = unaff_r7;
                    }
                    pfVar26 = (float *)((int)pfVar26 + 1);
                    if ((uint)unaff_r11 < (uint)fVar19) {
                      pfVar25 = (float *)((int)pfVar25 + (int)psVar15);
                    }
                    pfVar11 = pfVar17;
                    if (param_2 == pfVar26) {
                      do {
                        unaff_r8 = unaff_r8 + 1;
                        unaff_r9 = unaff_r9 + 1;
                        if (in_lr == unaff_r8) {
                          in_stack_00000014 = in_stack_00000014 + 1;
                          in_stack_00000018 = in_stack_00000018 + in_lr;
                          in_stack_00000000 = (short *)((int)in_stack_00000000 + in_stack_00000004);
                          if (in_stack_00000014 == in_stack_0000001c) {
                            return extraout_s0;
                          }
                          unaff_r8 = 0;
                          pfVar17 = (float *)(in_stack_00000010 + in_stack_00000018 * 4);
                          unaff_r10 = (float *)(in_stack_00000008 + in_stack_00000014 * 4);
                          unaff_r9 = in_stack_0000000c;
                        }
                        pfVar11 = pfVar17 + 1;
                        *pfVar17 = *unaff_r10;
                        pfVar17 = pfVar11;
                      } while (param_2 == (float *)0x0);
                      pfVar26 = (float *)0x0;
                      psStack_24 = in_stack_00000000;
                      pfVar25 = unaff_r9;
                    }
                    pfVar17 = pfVar11;
                  } while (&stack0x00000000 == (short **)0x28);
                  fVar30 = pfVar11[-1];
                  pfVar13 = (float *)(psStack_24 + 4);
                  pfVar17 = (float *)((int)psStack_24 + unaff_r6);
                  pfVar5 = pfVar25;
                }
                pfVar9 = pfVar5 + 4;
                fVar30 = fVar30 + (extraout_s13 +
                                  (float)(longlong)(int)*(short *)(pfVar13 + -2) * extraout_s14) *
                                  *pfVar5;
                pfVar11[-1] = fVar30;
                fVar30 = fVar30 + (extraout_s13 +
                                  (float)(longlong)(int)*(short *)((int)pfVar13 + -6) * extraout_s14
                                  ) * pfVar5[1];
                pfVar11[-1] = fVar30;
              } while( true );
            case (float *)0x10:
              goto FUN_0c6d6ab0;
            case (float *)0x22:
              fVar3 = pfVar5[0xb];
              fVar19 = extraout_s10;
              fVar28 = extraout_s12;
              fVar30 = extraout_s15;
              goto code_r0x0c6d6aa0;
            }
          }
        } while( true );
      }
LAB_0c6169dc:
      pfVar24 = (float *)0x0;
LAB_0c6169e0:
      *(float **)((int)fVar19 + 0x5c) = pfVar24;
      fVar19 = param_2[4];
      cVar2 = *(char *)((int)fVar19 + 0x4d);
      while (cVar2 != '\b') {
        FUN_0c615a14(param_2);
        cVar2 = *(char *)((int)fVar19 + 0x4d);
      }
      iVar10 = 0x7fffffff;
      uVar8 = (uint)*(byte *)((int)pfVar17 + 0x53);
      uVar12 = 0x7fffffff / ((uint)pfVar17[4] / 100);
      if (uVar12 != uVar8 * 4 && (int)(uVar12 + uVar8 * -4) < 0 == SBORROW4(uVar12,uVar8 * 4)) {
        iVar10 = ((uint)pfVar17[4] / 100) * uVar8 * 4;
      }
      uVar12 = ((int)pfVar17[2] + (int)pfVar17[3]) - iVar10;
      param_1 = (float)FUN_0c61cd6c(pfVar17,uVar12 & (int)uVar12 >> 0x1f);
      pfVar17[5] = fVar3;
    }
  }
  return param_1;
}


