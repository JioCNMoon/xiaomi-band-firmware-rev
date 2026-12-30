// FUN_0c60f7bc @ 0xc60f7bc  (thumb)

/* WARNING: Instruction at (ram,0x0c6cfbc8) overlaps instruction at (ram,0x0c6cfbc6)
    */

void FUN_0c60f7bc(int *param_1,char *param_2,char *param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  undefined4 uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  uint *puVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float *pfVar19;
  float *pfVar20;
  byte bVar21;
  float extraout_s0;
  float fVar22;
  float extraout_s1;
  float extraout_s2;
  float fVar23;
  float extraout_s3;
  float fVar24;
  float extraout_s4;
  float extraout_s5;
  float fVar25;
  float extraout_s6;
  float fVar26;
  float extraout_s7;
  float fVar27;
  float extraout_s8;
  float fVar28;
  float extraout_s9;
  float extraout_s10;
  float fVar29;
  float extraout_s11;
  float extraout_s12;
  float fVar30;
  float extraout_s13;
  float fVar31;
  float extraout_s14;
  float fVar32;
  float fVar33;
  float extraout_s15;
  float fVar34;
  float fVar35;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  ulonglong unaff_d10;
  undefined8 uVar36;
  undefined4 uStack_50;
  int *piStack_4c;
  char *pcStack_48;
  undefined1 *puStack_44;
  char *pcStack_40;
  float *pfStack_3c;
  int aiStack_38 [2];
  undefined1 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  byte bStack_20;
  
  FUN_0c60e950();
  iVar13 = *(int *)(param_2 + 8);
  if (*param_2 == '\b') {
    iVar16 = FUN_0c61c914(param_1);
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar16 <= iVar13) {
      uVar9 = uVar8 - 1;
      uVar8 = uVar9 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar9;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
  }
  *(uint *)(param_2 + 8) = uVar8;
  *param_2 = '\b';
  uVar8 = *(byte *)(param_1 + 0xd) + 2;
  if (uVar8 <= *(byte *)(*param_1 + 8)) {
LAB_0c60f7fc:
    *(char *)(param_1 + 0xd) = (char)uVar8;
    iVar16 = *(int *)(param_2 + 8);
    if (*(int *)(param_3 + 0x10) != *(int *)(param_3 + 0x14)) goto LAB_0c60f80a;
    switch(*param_3) {
    case '\x01':
      bStack_20 = 0;
      aiStack_38[0] = *(int *)(param_1[2] + 0x40);
      uStack_30 = 0x45;
      iVar3 = FUN_0c60d078(param_1,aiStack_38,&iStack_28);
      break;
    case '\x02':
      bStack_20 = 0x11;
      goto code_r0x0c60f8e2;
    case '\x03':
      bStack_20 = 1;
code_r0x0c60f8e2:
      iVar3 = FUN_0c60d078(param_1,&iStack_28);
      break;
    case '\x04':
      iVar3 = *(int *)(param_3 + 8);
      break;
    case '\x05':
      iStack_28 = *(int *)(param_3 + 8);
      uStack_24 = *(undefined4 *)(param_3 + 0xc);
      bStack_20 = 0x13;
      iVar3 = FUN_0c60d078(param_1,&iStack_28);
      break;
    case '\x06':
      aiStack_38[0] = *(int *)(param_3 + 8);
      uStack_24 = *(undefined4 *)(param_3 + 0xc);
      bStack_20 = 3;
      uStack_30 = 2;
      iStack_28 = aiStack_38[0];
      iVar3 = FUN_0c60d078(param_1,aiStack_38,&iStack_28);
      break;
    case '\a':
      iStack_28 = *(int *)(param_3 + 8);
      bStack_20 = *(byte *)(iStack_28 + 4) | 0x40;
      iVar3 = FUN_0c60d078(param_1,&iStack_28);
      break;
    default:
      goto LAB_0c60f80a;
    }
    if (iVar3 < 0x100) {
      uVar8 = 0x8000;
      *(int *)(param_3 + 8) = iVar3;
      *param_3 = '\x04';
    }
    else {
LAB_0c60f80a:
      FUN_0c60e950(param_1,param_3);
      uVar8 = 0;
      iVar3 = *(int *)(param_3 + 8);
    }
    FUN_0c60d9bc(param_1,iVar13 << 0x10 | iVar16 << 7 | iVar3 << 0x18 | uVar8 | 0x14);
    if ((*param_3 == '\b') &&
       (iVar16 = *(int *)(param_3 + 8), iVar13 = FUN_0c61c914(param_1), iVar13 <= iVar16)) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      return;
    }
    return;
  }
  if (uVar8 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar8;
    uVar8 = *(byte *)(param_1 + 0xd) + 2;
    goto LAB_0c60f7fc;
  }
  pfVar20 = (float *)0xc60f943;
  uVar36 = FUN_0c61865c(param_1[2],0x2cc04c48);
  pbVar5 = (byte *)((ulonglong)uVar36 >> 0x20);
  pfVar14 = (float *)uVar36;
  puVar18 = &uStack_50;
  uStack_50 = 0x6097aa3;
  pfVar10 = (float *)(uint)*pbVar5;
  piStack_4c = param_1;
  pcStack_48 = param_2;
  pcStack_40 = param_3;
  pfStack_3c = pfVar20;
  switch(pfVar10) {
  case (float *)0x9:
    *(uint *)(pbVar5 + 8) = (uint)pbVar5[8];
    *pbVar5 = 8;
    puStack_44 = (undefined1 *)aiStack_38;
    uVar6 = FUN_0c60e2fc(pfVar14,pbVar5,0);
    goto LAB_0c60f9a4;
  case (float *)0xa:
    puStack_44 = (undefined1 *)aiStack_38;
    uVar6 = FUN_0c60d9bc(pfVar14,*(int *)(pbVar5 + 8) << 0x10 | 9);
    *(undefined4 *)(pbVar5 + 8) = uVar6;
    *pbVar5 = 0x11;
    uVar6 = FUN_0c60e2fc(pfVar14,pbVar5,0);
    goto LAB_0c60f9a4;
  case (float *)0xb:
    uVar8 = **(uint **)((int)pfVar14[2] + 0x44);
    pfVar17 = (float *)(*(int *)(pbVar5 + 8) * 0x18);
    pfVar7 = (float *)(uVar8 + *(int *)(pbVar5 + 8) * 0x18);
    bVar4 = *(byte *)(pfVar7 + 2) & 0x3f;
    pfVar19 = (float *)&UNK_0c60fad4;
    pfVar12 = pfVar10;
    fVar22 = extraout_s0;
    fVar34 = extraout_s1;
    fVar23 = extraout_s2;
    fVar24 = extraout_s3;
    fVar32 = extraout_s4;
    fVar25 = extraout_s5;
    fVar26 = extraout_s6;
    fVar27 = extraout_s7;
    fVar28 = extraout_s8;
    fVar29 = extraout_s10;
    fVar30 = extraout_s12;
    fVar31 = extraout_s13;
    fVar33 = extraout_s14;
    fVar35 = extraout_s15;
    switch(bVar4) {
    case 0:
FUN_0c6cfbe2:
      fVar35 = fVar27 + fVar33 * fVar24 + fVar35;
      if (param_3 != (char *)0x0) goto FUN_0c6cfbba;
      do {
        *pfVar17 = fVar31 + fVar22 * (fVar28 + fVar33 * fVar32 + fVar35);
        if (pfVar10 == pfVar19) {
          return;
        }
        while( true ) {
          pfVar17 = pfVar17 + 1;
          puVar18 = (undefined4 *)(uint)*pbVar5;
          bVar4 = pbVar5[1];
          uVar8 = (uint)pbVar5[2];
          pfVar12 = pfVar10;
FUN_0c6cfbdc:
          pfVar20 = pfVar7;
          param_3 = (char *)(uint)pbVar5[3];
          pfVar15 = pfVar14;
code_r0x0c6cfb5a:
          pfVar14 = pfVar15 + 1;
          pfVar7 = pfVar20 + 1;
          fVar30 = pfVar20[0x100];
          fVar22 = *pfVar12;
          pfVar10 = pfVar12 + 1;
          fVar31 = pfVar12[0x100];
          fVar33 = (*pfVar15 * (float)((ulonglong)unaff_d9 >> 0x20) +
                    pfVar15[0x100] * (float)unaff_d9 +
                    *pfVar20 * (float)((ulonglong)unaff_d8 >> 0x20) + fVar30 * (float)unaff_d10) /
                   (float)unaff_d8;
          fVar29 = fVar33;
          if (puVar18 != (undefined4 *)0x0) {
            fVar29 = *pfVar15;
          }
          fVar35 = fVar33;
          if (bVar4 != 0) {
            fVar35 = pfVar15[0x100];
          }
          fVar35 = fVar26 + fVar35 * fVar23 + fVar25 + fVar29 * fVar34 + (float)(unaff_d10 >> 0x20);
          if (uVar8 == 0) goto FUN_0c6cfbe2;
          fVar29 = fVar27 + *pfVar20 * fVar24;
FUN_0c6cfbb0:
          fVar35 = fVar29 + fVar35;
          if (param_3 == (char *)0x0) break;
FUN_0c6cfbba:
          fVar35 = fVar31 + fVar22 * (fVar28 + fVar30 * fVar32 + fVar35);
FUN_0c6cfbce:
          *pfVar17 = fVar35;
          if (pfVar10 == pfVar19) {
            return;
          }
        }
      } while( true );
    case 1:
      goto FUN_0c6cfbdc;
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x12:
      while (pfVar7 != pfVar10) {
        fVar22 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        bVar1 = fVar22 < fVar31 == (NAN(fVar22) || NAN(fVar31));
        fVar31 = (float)((uint)(fVar22 != fVar31 && bVar1) * (int)fVar22 +
                        (uint)(fVar22 == fVar31 || !bVar1) * (int)fVar31);
        if ((int)((uint)(fVar22 < fVar27) << 0x1f) < 0) {
          fVar27 = fVar22;
        }
      }
      fVar22 = *pfVar7;
      pfVar10 = (float *)(uVar8 + 0xc04);
      fVar32 = fVar22;
      do {
        fVar34 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        bVar1 = fVar34 < fVar32 == (NAN(fVar34) || NAN(fVar32));
        fVar32 = (float)((uint)(fVar34 != fVar32 && bVar1) * (int)fVar34 +
                        (uint)(fVar34 == fVar32 || !bVar1) * (int)fVar32);
        if ((int)((uint)(fVar34 < fVar22) << 0x1f) < 0) {
          fVar22 = fVar34;
        }
      } while (pfVar10 != (float *)(uVar8 + 0x1000));
      fVar34 = extraout_s2 / ((extraout_s11 - extraout_s5) + 1e-09);
      fVar23 = extraout_s3 / ((extraout_s12 - extraout_s6) + 1e-09);
      fVar24 = extraout_s4 / ((fVar31 - fVar27) + 1e-09);
      fVar32 = extraout_s9 / ((fVar32 - fVar22) + 1e-09);
      puVar18 = (undefined4 *)(uint)*pbVar5;
      fVar25 = -(fVar34 * extraout_s5);
      fVar26 = -(fVar23 * extraout_s6);
      fVar27 = -(fVar24 * fVar27);
      fVar28 = -(fVar32 * fVar22);
      bVar21 = puVar18 != (undefined4 *)0x0;
      if ((bool)bVar21) {
        bVar4 = pbVar5[1];
        iVar13 = iRam2cd7d9cc;
      }
      else {
        bVar4 = pbVar5[1];
        iVar13 = 0;
      }
      if (bVar4 == 0) {
        bVar2 = pbVar5[2];
        iVar16 = 0;
      }
      else {
        bVar2 = pbVar5[2];
        bVar21 = bVar21 + 1;
        iVar16 = iRam2cd7d9d0;
      }
      uVar8 = (uint)bVar2;
      if (uVar8 == 0) {
        bVar2 = pbVar5[3];
        iVar3 = 0;
      }
      else {
        bVar2 = pbVar5[3];
        bVar21 = bVar21 + 1;
        iVar3 = iRam2cd7d9d4;
      }
      param_3 = (char *)(uint)bVar2;
      if (param_3 == (char *)0x0) {
        if (bVar21 == 0) {
          bVar21 = 0;
          pfVar10 = (float *)&UNK_0c60fad4;
          do {
            fVar22 = *pfVar14;
            fVar29 = pfVar20[0x100];
            if (puVar18 == (undefined4 *)0x0) {
              fVar22 = 0.0;
            }
            fVar22 = fVar25 + fVar34 * fVar22 + 0.0;
            if (bVar4 == 0) {
              fVar22 = fVar26 + fVar23 * 0.0 + fVar22;
              if (uVar8 == 0) goto code_r0x0c6cface;
code_r0x0c6cfc44:
              fVar22 = fVar27 + fVar24 * *pfVar20 + fVar22;
            }
            else {
              fVar22 = fVar26 + fVar23 * pfVar14[0x100] + fVar22;
              if (uVar8 != 0) goto code_r0x0c6cfc44;
code_r0x0c6cface:
              fVar22 = fVar27 + fVar24 * 0.0 + fVar22;
            }
            if (bVar21 == 0) {
              fVar29 = 0.0;
            }
            *pfVar17 = pfVar10[0x100] + (fVar28 + fVar32 * fVar29 + fVar22) * *pfVar10;
            pfVar17 = pfVar17 + 1;
            if (pfVar10 + 1 == (float *)&LAB_0c60fed4) {
              return;
            }
            puVar18 = (undefined4 *)(uint)*pbVar5;
            bVar4 = pbVar5[1];
            uVar8 = (uint)pbVar5[2];
            bVar21 = pbVar5[3];
            pfVar20 = pfVar20 + 1;
            pfVar10 = pfVar10 + 1;
            pfVar14 = pfVar14 + 1;
          } while( true );
        }
        unaff_d9 = CONCAT44((float)(longlong)iVar13,(float)(longlong)iVar16);
        fVar22 = 0.0;
      }
      else {
        unaff_d9 = CONCAT44((float)(longlong)iVar13,(float)(longlong)iVar16);
        fVar22 = (float)(longlong)iRam2cd7d9d8;
        bVar21 = bVar21 + 1;
      }
      unaff_d8 = CONCAT44((float)(longlong)iVar3,(float)bVar21);
      unaff_d10 = (ulonglong)(uint)fVar22;
      pfVar12 = (float *)&UNK_0c60fad4;
      pfVar19 = (float *)&LAB_0c60fed4;
      pfVar15 = pfVar14;
      goto code_r0x0c6cfb5a;
    case 3:
      goto FUN_0c6cfbce;
    case 4:
    case 0x14:
      goto FUN_0c6cfbb0;
    case 0x11:
      pfVar17 = (float *)(uint)pbVar5[9];
    case 0x13:
      goto FUN_0c6cfbba;
    }
    goto LAB_0c60f9c6;
  case (float *)0xc:
    uVar8 = (uint)pbVar5[10];
    iVar13 = (int)*(short *)(pbVar5 + 8);
    if (iVar13 < (int)uVar8) {
      puStack_44 = (undefined1 *)aiStack_38;
      iVar16 = FUN_0c61c914();
      if (iVar16 <= (int)uVar8) {
        *(char *)(pfVar14 + 0xd) = *(char *)(pfVar14 + 0xd) + -1;
      }
      iVar16 = FUN_0c61c914(pfVar14);
      if (iVar16 <= iVar13) {
code_r0x0c60fb4e:
        *(char *)(pfVar14 + 0xd) = *(char *)(pfVar14 + 0xd) + -1;
      }
    }
    else {
      puStack_44 = (undefined1 *)aiStack_38;
      iVar16 = FUN_0c61c914();
      if (iVar16 <= iVar13) {
        *(char *)(pfVar14 + 0xd) = *(char *)(pfVar14 + 0xd) + -1;
      }
      iVar13 = FUN_0c61c914(pfVar14);
      if (iVar13 <= (int)uVar8) goto code_r0x0c60fb4e;
    }
    uVar6 = FUN_0c60d9bc(pfVar14,(int)*(short *)(pbVar5 + 8) << 0x18 | (uint)pbVar5[10] << 0x10 |
                                 0xc);
    *(undefined4 *)(pbVar5 + 8) = uVar6;
    *pbVar5 = 0x11;
    break;
  case (float *)0xd:
    puStack_44 = (undefined1 *)aiStack_38;
    uVar6 = FUN_0c60d9bc(pfVar14,(int)*(short *)(pbVar5 + 8) << 0x18 | (uint)pbVar5[10] << 0x10 |
                                 0xb);
    *(undefined4 *)(pbVar5 + 8) = uVar6;
    *pbVar5 = 0x11;
    break;
  case (float *)0xe:
    bVar4 = pbVar5[10];
    puStack_44 = (undefined1 *)aiStack_38;
    iVar13 = FUN_0c61c914();
    if (iVar13 <= (int)(uint)bVar4) {
      *(char *)(pfVar14 + 0xd) = *(char *)(pfVar14 + 0xd) + -1;
    }
    uVar6 = FUN_0c60d9bc(pfVar14,(int)*(short *)(pbVar5 + 8) << 0x18 | (uint)pbVar5[10] << 0x10 |
                                 0xd);
    *(undefined4 *)(pbVar5 + 8) = uVar6;
    *pbVar5 = 0x11;
    break;
  case (float *)0xf:
    bVar4 = pbVar5[10];
    puStack_44 = (undefined1 *)aiStack_38;
    iVar13 = FUN_0c61c914();
    if (iVar13 <= (int)(uint)bVar4) {
      *(char *)(pfVar14 + 0xd) = *(char *)(pfVar14 + 0xd) + -1;
    }
    uVar6 = FUN_0c60d9bc(pfVar14,(int)*(short *)(pbVar5 + 8) << 0x18 | (uint)pbVar5[10] << 0x10 |
                                 0xe);
    *(undefined4 *)(pbVar5 + 8) = uVar6;
    *pbVar5 = 0x11;
    uVar6 = FUN_0c60e2fc(pfVar14,pbVar5,0);
    goto LAB_0c60f9a4;
  default:
    if (pfVar10 == (float *)0x10) {
      puVar11 = (uint *)(*(int *)((int)*pfVar14 + 0x34) + *(int *)(pbVar5 + 8) * 4);
      if ((0 < *(int *)(pbVar5 + 8)) &&
         ((int)((uint)*(byte *)((puVar11[-1] & 0x7f) + 0x2cd476e8) << 0x1b) < 0)) {
        puVar11 = puVar11 + -1;
      }
      *puVar11 = *puVar11 ^ 0x8000;
      uVar6 = *(undefined4 *)(pbVar5 + 8);
      puStack_44 = (undefined1 *)aiStack_38;
      goto LAB_0c60f9a4;
    }
LAB_0c60f9c6:
    puStack_44 = (undefined1 *)aiStack_38;
    if ((pfVar10 < (float *)0x11) &&
       ((pfVar10 == (float *)0x2 ||
        (puStack_44 = (undefined1 *)aiStack_38, pfVar10 + -1 < (float *)0x4)))) {
      uVar6 = 0xffffffff;
      puStack_44 = (undefined1 *)aiStack_38;
      goto LAB_0c60f9a4;
    }
    break;
  case (float *)0x12:
  case (float *)0x13:
    iVar13 = *(int *)(pbVar5 + 8);
    if (pfVar10 == (float *)0x12) {
      *pbVar5 = 8;
      *(uint *)(pbVar5 + 8) =
           (uint)(*(int *)(*(int *)((int)*pfVar14 + 0x34) + iVar13 * 4) << 0x11) >> 0x18;
      puStack_44 = (undefined1 *)aiStack_38;
    }
    else {
      *(uint *)(*(int *)((int)*pfVar14 + 0x34) + iVar13 * 4) =
           *(uint *)(*(int *)((int)*pfVar14 + 0x34) + iVar13 * 4) & 0xffffff | 0x2000000;
      *pbVar5 = 0x11;
      puStack_44 = (undefined1 *)aiStack_38;
    }
  }
  uVar6 = FUN_0c60e2fc(pfVar14,pbVar5,0);
LAB_0c60f9a4:
  FUN_0c60d74c(pfVar14,pbVar5 + 0x14,uVar6);
  uVar6 = *(undefined4 *)(pbVar5 + 0x10);
  pfVar14[5] = pfVar14[4];
  FUN_0c60d2d0(pfVar14,uVar6,pfVar14[4]);
  pbVar5[0x10] = 0xff;
  pbVar5[0x11] = 0xff;
  pbVar5[0x12] = 0xff;
  pbVar5[0x13] = 0xff;
  return;
}


