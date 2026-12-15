// FUN_0c14b744 @ 0xc14b744  (thumb)

void FUN_0c14b744(int param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fStack_60;
  float fStack_5c;
  
  iVar7 = *(int *)(param_1 + 8);
  iVar1 = FUN_0c173b54(param_1 + 4,0);
  if (iVar7 != 0) {
    iVar8 = 0;
    puVar9 = (undefined1 *)(iVar1 + -1);
    do {
      puVar9 = puVar9 + 1;
      switch(*puVar9) {
      case 0:
        uVar6 = FUN_0c173b54(param_1 + 0x18,iVar8);
        (*UNRECOVERED_JUMPTABLE)(0,uVar6,param_3);
        iVar8 = iVar8 + 1;
        break;
      case 1:
        uVar6 = FUN_0c173b54(param_1 + 0x18,iVar8);
        (*UNRECOVERED_JUMPTABLE)(1,uVar6,param_3);
        iVar8 = iVar8 + 1;
        break;
      case 2:
        if (iVar8 == 0) {
          do {
            uVar6 = 0xb2;
code_r0x0c14bb32:
            FUN_0c175ce8(3,0x2cbdb19c,uVar6,0x2cd815e8,0x2cbda4e4,0x2cbdb1d8);
            FUN_0c173b98();
          } while( true );
        }
        iVar10 = param_1 + 0x18;
        pfVar2 = (float *)FUN_0c173b54(iVar10,iVar8);
        pfVar3 = (float *)FUN_0c173b54(iVar10,iVar8 + 1);
        pfVar4 = (float *)FUN_0c173b54(iVar10,iVar8 + -1);
        fVar17 = *pfVar4;
        fVar13 = pfVar2[1];
        fVar12 = *pfVar2;
        fVar19 = pfVar4[1];
        fVar16 = pfVar3[1] - fVar13;
        fVar11 = *pfVar3 - fVar12;
        fVar14 = fVar12 - fVar17;
        fVar15 = fVar13 - fVar19;
        fVar11 = (float)FPRoundInt((SQRT(fVar15 * fVar15 + fVar14 * fVar14) +
                                   SQRT(fVar16 * fVar16 + fVar11 * fVar11)) * 0.25,0x20,4,0);
        iVar10 = (int)fVar11;
        if (iVar10 < 4) {
          iVar10 = 4;
        }
        fVar16 = (float)(longlong)iVar10;
        fVar11 = 1.0 / fVar16;
        fVar12 = (*pfVar3 + fVar17 + -fVar12 * 2.0) * fVar11 * fVar11;
        fVar13 = (pfVar3[1] + fVar19 + -fVar13 * 2.0) * fVar11 * fVar11;
        fVar14 = fVar12 + fVar14 * (fVar11 + fVar11);
        fVar11 = fVar13 + fVar15 * (fVar11 + fVar11);
        if (fVar16 < 0.0 == NAN(fVar16)) {
          fVar15 = fVar16;
          do {
            if (fVar16 == fVar15) {
              fStack_60 = *pfVar4;
              fStack_5c = pfVar4[1];
              (*UNRECOVERED_JUMPTABLE)(1,&fStack_60,param_3);
            }
            else {
              if (fVar15 == 0.0) {
                fStack_60 = *pfVar3;
                fStack_5c = pfVar3[1];
                (*UNRECOVERED_JUMPTABLE)(1,&fStack_60,param_3);
                iVar8 = iVar8 + 2;
                goto LAB_0c14b792;
              }
              fVar17 = fVar17 + fVar14;
              fVar19 = fVar19 + fVar11;
              fStack_60 = fVar17;
              fStack_5c = fVar19;
              (*UNRECOVERED_JUMPTABLE)(1,&fStack_60,param_3);
              fVar14 = fVar14 + fVar12 + fVar12;
              fVar11 = fVar11 + fVar13 + fVar13;
            }
            fVar15 = fVar15 - 1.0;
          } while (fVar15 < 0.0 == NAN(fVar15));
        }
        iVar8 = iVar8 + 2;
        break;
      case 3:
        if (iVar8 == 0) {
          uVar6 = 0xbc;
          goto code_r0x0c14bb32;
        }
        iVar10 = param_1 + 0x18;
        pfVar2 = (float *)FUN_0c173b54(iVar10,iVar8);
        pfVar3 = (float *)FUN_0c173b54(iVar10,iVar8 + 1);
        pfVar4 = (float *)FUN_0c173b54(iVar10,iVar8 + 2);
        pfVar5 = (float *)FUN_0c173b54(iVar10,iVar8 + -1);
        fVar19 = pfVar3[1];
        fVar13 = pfVar2[1];
        fVar25 = pfVar5[1];
        fVar24 = *pfVar5;
        fVar12 = *pfVar2;
        fVar17 = *pfVar3;
        fVar20 = pfVar4[1] - fVar19;
        fVar15 = fVar13 - fVar25;
        fVar11 = *pfVar4 - fVar17;
        fVar14 = fVar12 - fVar24;
        fVar16 = pfVar4[1] + -fVar25 + (fVar13 - fVar19) * 3.0;
        fVar11 = (float)FPRoundInt((SQRT(fVar20 * fVar20 + fVar11 * fVar11) +
                                   SQRT(fVar15 * fVar15 + fVar14 * fVar14) +
                                   SQRT((fVar19 - fVar13) * (fVar19 - fVar13) +
                                        (fVar17 - fVar12) * (fVar17 - fVar12))) * 0.25,0x20,4,0);
        iVar10 = (int)fVar11;
        if (iVar10 < 4) {
          iVar10 = 4;
        }
        fVar23 = (float)(longlong)iVar10;
        fVar21 = 1.0 / fVar23;
        fVar20 = fVar21 * fVar21;
        fVar22 = fVar21 * fVar20;
        fVar18 = fVar17 + fVar24 + -fVar12 * 2.0;
        fVar19 = fVar19 + fVar25 + -fVar13 * 2.0;
        fVar11 = *pfVar4 + -fVar24 + (fVar12 - fVar17) * 3.0;
        fVar26 = fVar22 * 6.0 * fVar11;
        fVar17 = fVar22 * 6.0 * fVar16;
        fVar13 = fVar26 + fVar20 * 6.0 * fVar18;
        fVar12 = fVar20 * 3.0 * fVar18 + fVar14 * fVar21 * 3.0 + fVar22 * fVar11;
        fVar11 = fVar20 * 3.0 * fVar19 + fVar15 * fVar21 * 3.0 + fVar22 * fVar16;
        fVar14 = fVar17 + fVar20 * 6.0 * fVar19;
        if (fVar23 < 0.0 == NAN(fVar23)) {
          fVar15 = fVar23;
          do {
            if (fVar23 == fVar15) {
              fStack_60 = *pfVar5;
              fStack_5c = pfVar5[1];
              (*UNRECOVERED_JUMPTABLE)(1,&fStack_60,param_3);
            }
            else {
              if (fVar15 == 0.0) {
                fStack_60 = *pfVar4;
                fStack_5c = pfVar4[1];
                (*UNRECOVERED_JUMPTABLE)(1,&fStack_60,param_3);
                iVar8 = iVar8 + 3;
                goto LAB_0c14b792;
              }
              fVar24 = fVar24 + fVar12;
              fVar25 = fVar25 + fVar11;
              fVar12 = fVar12 + fVar13;
              fVar11 = fVar11 + fVar14;
              fStack_60 = fVar24;
              fStack_5c = fVar25;
              (*UNRECOVERED_JUMPTABLE)(1,&fStack_60,param_3);
              fVar13 = fVar13 + fVar26;
              fVar14 = fVar14 + fVar17;
            }
            fVar15 = fVar15 - 1.0;
          } while (fVar15 < 0.0 == NAN(fVar15));
        }
        iVar8 = iVar8 + 3;
        break;
      case 4:
        (*UNRECOVERED_JUMPTABLE)(4,0,param_3);
      }
LAB_0c14b792:
    } while ((undefined1 *)(iVar1 + iVar7 + -1) != puVar9);
  }
                    /* WARNING: Could not recover jumptable at 0x0c14b7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0xf,0,param_3);
  return;
}


