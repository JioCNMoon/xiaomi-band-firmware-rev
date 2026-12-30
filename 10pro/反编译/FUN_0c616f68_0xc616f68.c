// FUN_0c616f68 @ 0xc616f68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ** FUN_0c616f68(float *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  float fVar7;
  float extraout_r1;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  byte *pbVar10;
  float **ppfVar11;
  uint uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 **ppuVar16;
  byte *pbVar17;
  byte bVar18;
  char cVar19;
  char cVar20;
  ushort uVar21;
  int iVar22;
  byte *pbVar23;
  float fVar24;
  undefined4 *puVar25;
  uint *puVar26;
  float *pfVar27;
  undefined4 **ppuVar28;
  float **ppfVar29;
  float *pfVar30;
  int *piVar31;
  float fVar32;
  undefined4 **ppuVar33;
  char cVar34;
  undefined2 *puVar35;
  undefined4 *puVar36;
  undefined4 **ppuVar37;
  undefined4 **unaff_r9;
  undefined4 **ppuVar38;
  undefined4 **ppuVar39;
  float *unaff_r11;
  float *pfVar40;
  undefined4 *puVar41;
  float *pfVar42;
  undefined4 uVar43;
  float *pfVar44;
  bool bVar45;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 *extraout_s15;
  undefined4 *extraout_s15_00;
  undefined4 *extraout_s15_01;
  undefined4 *extraout_s15_02;
  undefined4 *extraout_s15_03;
  undefined4 *extraout_s15_04;
  undefined4 *extraout_s15_05;
  undefined4 *extraout_s15_06;
  undefined4 *extraout_s15_07;
  undefined4 *extraout_s15_08;
  undefined4 *extraout_s15_09;
  undefined4 *extraout_s15_10;
  undefined4 *extraout_s15_11;
  undefined4 *extraout_s15_12;
  undefined4 *extraout_s15_13;
  undefined4 *extraout_s15_14;
  undefined4 *extraout_s15_15;
  undefined8 unaff_d8;
  ulonglong uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 **ppuStack_b8;
  float **ppfStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 **ppuStack_a0;
  undefined4 **ppuStack_9c;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined4 **ppuStack_88;
  undefined4 **ppuStack_84;
  undefined4 *puStack_80;
  float *pfStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  char cStack_68;
  float *pfStack_5c;
  float *pfStack_58;
  float *pfStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 **ppuStack_48;
  undefined4 **ppuStack_44;
  float *pfStack_40;
  int *piStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float *pfStack_2c;
  int *piStack_28;
  float fStack_24;
  float *pfStack_20;
  undefined4 uStack_1c;
  undefined4 **ppuStack_18;
  
  fVar32 = *param_1;
  pfVar3 = param_1;
  if (fVar32 != -NAN) goto LAB_0c616f82;
  do {
    pfVar3 = (float *)FUN_0c616d70(param_1,param_2,0x125);
LAB_0c616f82:
    piVar31 = (int *)pfVar3[0xf];
    iVar22 = piVar31[1];
    uVar12 = piVar31[2];
    if (uVar12 < iVar22 + 1U) {
      if (0x7ffffffe < uVar12) break;
      unaff_r9 = (undefined4 **)(uVar12 << 1);
      iVar4 = FUN_0c61893c(pfVar3[0xd],*piVar31,uVar12,unaff_r9);
      iVar22 = piVar31[1];
      piVar31[2] = (int)unaff_r9;
      *piVar31 = iVar4;
    }
    piVar31[1] = iVar22 + 1;
    *(char *)(*piVar31 + iVar22) = SUB41(fVar32,0);
    iVar22 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar22 + -1;
    if (iVar22 == 0) {
      fVar5 = (float)FUN_0c623a6c(param_1[0xe]);
    }
    else {
      pbVar23 = *(byte **)((int)param_1[0xe] + 4);
      *(byte **)((int)param_1[0xe] + 4) = pbVar23 + 1;
      fVar5 = (float)(uint)*pbVar23;
    }
    *param_1 = fVar5;
  } while( true );
  iVar22 = 0;
  uVar47 = FUN_0c616d70(pfVar3,0x2cc04f60);
  ppuVar39 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
  pfVar42 = (float *)uVar47;
  pfStack_20 = (float *)0x68636025;
  fStack_38 = pfVar42[1];
  pfVar3 = (float *)pfVar42[0xf];
  fVar24 = pfVar3[1];
  fVar13 = pfVar3[2];
  fVar7 = (float)((int)fVar24 + 1);
  fVar5 = *pfVar42;
  pfStack_2c = param_1;
  piStack_28 = piVar31;
  fStack_24 = fVar32;
  uStack_1c = param_2;
  ppuStack_18 = unaff_r9;
  if ((uint)fVar13 < (uint)fVar7) {
    if ((uint)fVar13 < 0x7fffffff) {
      ppuVar28 = (undefined4 **)((int)fVar13 << 1);
      fVar32 = (float)FUN_0c61893c(pfVar42[0xd],*pfVar3,fVar13,ppuVar28);
      fVar24 = pfVar3[1];
      pfVar3[2] = (float)ppuVar28;
      fVar7 = (float)((int)fVar24 + 1);
      *pfVar3 = fVar32;
      goto LAB_0c617004;
    }
  }
  else {
    fVar32 = *pfVar3;
    ppuVar28 = unaff_r9;
LAB_0c617004:
    pfVar3[1] = fVar7;
    *(char *)((int)fVar32 + (int)fVar24) = SUB41(fVar5,0);
    iVar4 = *(int *)pfVar42[0xe];
    *(int *)pfVar42[0xe] = iVar4 + -1;
    if (iVar4 == 0) {
      pfVar40 = (float *)FUN_0c623a6c(pfVar42[0xe]);
    }
    else {
      pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
      *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
      pfVar40 = (float *)(uint)*pbVar23;
    }
    *pfVar42 = (float)pfVar40;
    if ((pfVar40 == (float *)0xa) || (pfVar40 == (float *)0xd)) {
      FUN_0c616e0c(pfVar42);
      pfVar40 = (float *)*pfVar42;
    }
    unaff_r11 = pfVar40;
    if (ppuVar39 != (undefined4 **)0x0) {
      fVar5 = NAN;
      unaff_r9 = (undefined4 **)0xa;
      pfVar3 = pfVar40;
      goto joined_r0x0c617062;
    }
    fVar5 = 1.4013e-44;
    pfVar3 = (float *)0x7fffffff;
    unaff_r9 = ppuVar28;
joined_r0x0c617290:
    if (pfVar40 == (float *)0xd) {
LAB_0c6172aa:
      unaff_r9 = (undefined4 **)pfVar42[0xf];
      puVar41 = unaff_r9[1];
      puVar8 = unaff_r9[2];
      puVar15 = (undefined4 *)((int)puVar41 + 1);
      if (puVar8 < puVar15) {
        if ((undefined4 *)0x7ffffffe < puVar8) goto LAB_0c6173ae;
        unaff_r11 = (float *)((int)puVar8 << 1);
        puVar8 = (undefined4 *)FUN_0c61893c(pfVar42[0xd],*unaff_r9,puVar8,unaff_r11);
        puVar41 = unaff_r9[1];
        unaff_r9[2] = unaff_r11;
        puVar15 = (undefined4 *)((int)puVar41 + 1);
        *unaff_r9 = puVar8;
      }
      else {
        puVar8 = *unaff_r9;
      }
      unaff_r9[1] = puVar15;
      *(undefined1 *)((int)puVar8 + (int)puVar41) = 10;
      unaff_r9 = (undefined4 **)*pfVar42;
      iVar4 = *(int *)pfVar42[0xe];
      *(int *)pfVar42[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(pfVar42[0xe]);
      }
      else {
        pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
        *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      *pfVar42 = (float)ppuVar28;
      if (((ppuVar28 == (undefined4 **)0xa) || (ppuVar28 == (undefined4 **)0xd)) &&
         (unaff_r9 != ppuVar28)) {
        iVar4 = *(int *)pfVar42[0xe];
        *(int *)pfVar42[0xe] = iVar4 + -1;
        if (iVar4 == 0) {
          fVar32 = (float)FUN_0c623a6c(pfVar42[0xe]);
        }
        else {
          pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
          *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
          fVar32 = (float)(uint)*pbVar23;
        }
        *pfVar42 = fVar32;
      }
      fVar32 = (float)((int)pfVar42[1] + 1);
      pfVar42[1] = fVar32;
      if (fVar32 == NAN) {
LAB_0c61716e:
        FUN_0c616d70(pfVar42,0x2cc04f88,0);
        fVar7 = extraout_r1;
LAB_0c617178:
        fVar13 = *pfVar3;
        do {
          pfVar3[1] = fVar32;
          *(char *)((int)fVar13 + (int)fVar7) = (char)unaff_r9;
          unaff_r11 = (float *)*pfVar42;
          iVar4 = *(int *)pfVar42[0xe];
          *(int *)pfVar42[0xe] = iVar4 + -1;
          if (iVar4 == 0) {
            pfVar3 = (float *)FUN_0c623a6c(pfVar42[0xe]);
          }
          else {
            pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
            *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
            pfVar3 = (float *)(uint)*pbVar23;
          }
          *pfVar42 = (float)pfVar3;
          if ((pfVar3 != (float *)0xa) && (pfVar3 != (float *)0xd)) {
            fVar32 = (float)((int)pfVar42[1] + 1);
            pfVar42[1] = fVar32;
            if (fVar32 != fVar5) {
              if (0xd < (int)pfVar3) goto LAB_0c61704e;
              if (pfVar3 == (float *)0xffffffff) goto LAB_0c61706a;
              goto LAB_0c617082;
            }
            goto LAB_0c61716e;
          }
          if (unaff_r11 != pfVar3) {
            iVar4 = *(int *)pfVar42[0xe];
            *(int *)pfVar42[0xe] = iVar4 + -1;
            if (iVar4 == 0) {
              pfVar3 = (float *)FUN_0c623a6c(pfVar42[0xe]);
            }
            else {
              pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
              *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
              pfVar3 = (float *)(uint)*pbVar23;
            }
            *pfVar42 = (float)pfVar3;
          }
          fVar32 = (float)((int)pfVar42[1] + 1);
          pfVar42[1] = fVar32;
          if (fVar32 == fVar5) goto LAB_0c61716e;
joined_r0x0c617062:
          if (pfVar3 != (float *)0xd) {
            if (0xd < (int)pfVar3) goto LAB_0c61704e;
            if (pfVar3 != (float *)0xffffffff) goto LAB_0c6170dc;
LAB_0c61706a:
            uVar14 = 0x2cb5e0a4;
LAB_0c61706c:
            uVar14 = FUN_0c619a44(pfVar42[0xd],0x2cc04fac,uVar14,fStack_38);
            FUN_0c616d70(pfVar42,uVar14,0x121);
LAB_0c617082:
            do {
              while( true ) {
                unaff_r11 = (float *)pfVar42[0xf];
                fVar32 = unaff_r11[1];
                fVar7 = unaff_r11[2];
                fVar13 = (float)((int)fVar32 + 1);
                if ((uint)fVar7 < (uint)fVar13) {
                  if ((uint)fVar5 <= (uint)fVar7) goto LAB_0c6173ae;
                  fStack_34 = (float)((int)fVar7 << 1);
                  fVar7 = (float)FUN_0c61893c(pfVar42[0xd],*unaff_r11);
                  fVar32 = unaff_r11[1];
                  unaff_r11[2] = fStack_34;
                  *unaff_r11 = fVar7;
                  fVar13 = (float)((int)fVar32 + 1);
                }
                unaff_r11[1] = fVar13;
                *(char *)((int)*unaff_r11 + (int)fVar32) = (char)pfVar3;
                iVar4 = *(int *)pfVar42[0xe];
                *(int *)pfVar42[0xe] = iVar4 + -1;
                if (iVar4 == 0) {
                  pfVar3 = (float *)FUN_0c623a6c(pfVar42[0xe]);
                  *pfVar42 = (float)pfVar3;
                  goto joined_r0x0c617062;
                }
                pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
                *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
                pfVar3 = (float *)(uint)*pbVar23;
                *pfVar42 = (float)pfVar3;
                if (pfVar3 == (float *)0xd) goto LAB_0c6170e0;
                if ((float *)0xd < pfVar3) break;
LAB_0c6170dc:
                if (pfVar3 == (float *)0xa) goto LAB_0c6170e0;
              }
LAB_0c61704e:
            } while (pfVar3 != (float *)0x5d);
            iVar4 = FUN_0c616e7c(pfVar42);
            if (iVar22 == iVar4) goto LAB_0c61719c;
            pfVar3 = (float *)*pfVar42;
            goto joined_r0x0c617062;
          }
LAB_0c6170e0:
          pfVar3 = (float *)pfVar42[0xf];
          fVar7 = pfVar3[1];
          fVar24 = pfVar3[2];
          fVar32 = (float)((int)fVar7 + 1);
          if ((uint)fVar32 <= (uint)fVar24) goto LAB_0c617178;
          if ((uint)fVar5 <= (uint)fVar24) goto LAB_0c6173ae;
          fVar13 = (float)FUN_0c61893c(pfVar42[0xd],*pfVar3,fVar24,(int)fVar24 << 1);
          fVar7 = pfVar3[1];
          pfVar3[2] = (float)((int)fVar24 << 1);
          fVar32 = (float)((int)fVar7 + 1);
          *pfVar3 = fVar13;
        } while( true );
      }
      *(undefined4 *)((int)pfVar42[0xf] + 4) = 0;
      pfVar40 = (float *)*pfVar42;
      goto joined_r0x0c617290;
    }
    if ((int)pfVar40 < 0xe) {
      if (pfVar40 != (float *)0xffffffff) goto LAB_0c61733a;
      uVar14 = 0x2cc04fa4;
      goto LAB_0c61706c;
    }
    while (pfVar40 != (float *)0x5d) {
      while( true ) {
        iVar4 = *(int *)pfVar42[0xe];
        *(int *)pfVar42[0xe] = iVar4 + -1;
        if (iVar4 == 0) {
          pfVar40 = (float *)FUN_0c623a6c(pfVar42[0xe]);
          *pfVar42 = (float)pfVar40;
          goto joined_r0x0c617290;
        }
        pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
        *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
        pfVar40 = (float *)(uint)*pbVar23;
        *pfVar42 = (float)pfVar40;
        if (pfVar40 == (float *)0xd) goto LAB_0c6172aa;
        if ((float *)0xd < pfVar40) break;
LAB_0c61733a:
        if (pfVar40 == (float *)0xa) goto LAB_0c6172aa;
      }
    }
    iVar4 = FUN_0c616e7c(pfVar42);
    if (iVar4 != iVar22) {
      pfVar40 = (float *)*pfVar42;
      goto joined_r0x0c617290;
    }
LAB_0c61719c:
    pfVar3 = (float *)pfVar42[0xf];
    fVar5 = *pfVar42;
    fVar13 = pfVar3[1];
    fVar7 = pfVar3[2];
    fVar32 = (float)((int)fVar13 + 1);
    if ((uint)fVar32 <= (uint)fVar7) {
      fVar24 = *pfVar3;
LAB_0c6171ac:
      pfVar3[1] = fVar32;
      *(char *)((int)fVar24 + (int)fVar13) = SUB41(fVar5,0);
      iVar4 = *(int *)pfVar42[0xe];
      *(int *)pfVar42[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(pfVar42[0xe]);
      }
      else {
        pbVar23 = *(byte **)((int)pfVar42[0xe] + 4);
        *(byte **)((int)pfVar42[0xe] + 4) = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      *pfVar42 = (float)ppuVar28;
      if (ppuVar39 != (undefined4 **)0x0) {
        fVar32 = pfVar42[0xd];
        puVar41 = (undefined4 *)
                  FUN_0c61d670(fVar32,*(int *)pfVar42[0xf] + iVar22,
                               ((int *)pfVar42[0xf])[1] + iVar22 * -2);
        puVar26 = *(uint **)((int)fVar32 + 0xc);
        *(uint **)((int)fVar32 + 0xc) = puVar26 + 4;
        *puVar26 = (uint)puVar41;
        *(byte *)(puVar26 + 2) = *(byte *)(puVar41 + 1) | 0x40;
        ppuVar28 = (undefined4 **)
                   FUN_0c61e48c(fVar32,pfVar42[0x10],*(int *)((int)fVar32 + 0xc) + -0x10);
        if (((uint)ppuVar28[2] & 0xf) == 0) {
          *(undefined1 *)(ppuVar28 + 2) = 0x11;
          if (0 < *(int *)(*(int *)((int)fVar32 + 0x10) + 0xc)) {
            ppuVar28 = (undefined4 **)FUN_0c6165e4(fVar32);
          }
        }
        else {
          puVar41 = ppuVar28[4];
        }
        *(int *)((int)fVar32 + 0xc) = *(int *)((int)fVar32 + 0xc) + -0x10;
        *ppuVar39 = puVar41;
      }
      return ppuVar28;
    }
    if ((uint)fVar7 < 0x7fffffff) {
      fVar24 = (float)FUN_0c61893c(pfVar42[0xd],*pfVar3,fVar7,(int)fVar7 << 1);
      fVar13 = pfVar3[1];
      pfVar3[2] = (float)((int)fVar7 << 1);
      fVar32 = (float)((int)fVar13 + 1);
      *pfVar3 = fVar24;
      goto LAB_0c6171ac;
    }
  }
LAB_0c6173ae:
  piVar31 = (int *)0xc6173b9;
  uVar48 = FUN_0c616d70(pfVar42,0x2cc04f60,0);
  puVar41 = (undefined4 *)((ulonglong)uVar48 >> 0x20);
  ppuVar9 = (undefined4 **)uVar48;
  uStack_50 = 0x68180108;
  ppuVar28 = (undefined4 **)ppuVar9[0xf];
  puVar25 = ppuVar28[1];
  puVar15 = ppuVar28[2];
  puVar8 = (undefined4 *)((int)puVar25 + 1);
  puVar36 = *ppuVar9;
  pfStack_58 = pfVar3;
  pfStack_54 = (float *)fVar5;
  puStack_4c = (undefined4 *)iVar22;
  ppuStack_48 = unaff_r9;
  pfStack_40 = unaff_r11;
  piStack_3c = piVar31;
  if (puVar15 < puVar8) {
    if ((undefined4 *)0x7ffffffe < puVar15) goto LAB_0c61768c;
    pfStack_5c = pfVar42;
    ppuStack_44 = ppuVar39;
    puVar6 = (undefined4 *)
             FUN_0c61893c(ppuVar9[0xd],*ppuVar28,puVar15,(undefined4 *)((int)puVar15 << 1));
    uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
    puVar25 = ppuVar28[1];
    ppuVar28[2] = (undefined4 *)((int)puVar15 << 1);
    puVar8 = (undefined4 *)((int)puVar25 + 1);
    *ppuVar28 = puVar6;
  }
  else {
    puVar6 = *ppuVar28;
  }
  ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
  pfStack_5c = (float *)uVar47;
  ppuVar28[1] = puVar8;
  *(char *)((int)puVar6 + (int)puVar25) = (char)puVar36;
  iVar22 = *ppuVar9[0xe];
  *ppuVar9[0xe] = iVar22 + -1;
  if (iVar22 == 0) {
    ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar9[0xe]);
    uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
    pfVar3 = (float *)ppuVar9[0xf];
    *ppuVar9 = ppuVar28;
  }
  else {
    pbVar23 = (byte *)ppuVar9[0xe][1];
    ppuVar9[0xe][1] = pbVar23 + 1;
    ppuVar28 = (undefined4 **)(uint)*pbVar23;
    pfVar3 = (float *)ppuVar9[0xf];
    *ppuVar9 = ppuVar28;
  }
  ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
  pfStack_5c = (float *)uVar47;
  if (puVar36 == (undefined4 *)0x30) {
    fVar5 = pfVar3[1];
    fVar32 = pfVar3[2];
    if (((uint)ppuVar28 & 0xffffffdf) == 0x58) {
      fVar7 = (float)((int)fVar5 + 1);
      if ((uint)fVar32 < (uint)fVar7) {
        if (0x7ffffffe < (uint)fVar32) {
LAB_0c61768c:
          ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
          pfStack_5c = (float *)uVar47;
          FUN_0c616d70(ppuVar9,0x2cc04f60,0);
          puVar8 = puVar41;
LAB_0c617696:
          pfVar42 = (float *)0xc6176a3;
          uVar47 = FUN_0c616d70(ppuVar9,0x2cc04fd8,0x122);
          ppfVar29 = (float **)((ulonglong)uVar47 >> 0x20);
          ppuVar37 = (undefined4 **)uVar47;
          *(byte *)((int)ppfVar29 + 0x11) = (byte)uVar47;
          uStack_90._0_4_ = (undefined4 *)0x78186051;
          ppuVar37[0xf][1] = 0;
          ppuVar33 = (undefined4 **)*ppuVar37;
          fVar32 = extraout_s0;
          uVar14 = extraout_s2;
          uVar43 = extraout_s3;
          puVar41 = extraout_s15;
          ppuStack_9c = ppuVar28;
          auStack_98._0_4_ = pfVar3;
          auStack_98._4_4_ = ppuVar9;
          uStack_90._4_4_ = puVar36;
          ppuStack_88 = unaff_r9;
          ppuStack_84 = ppuVar39;
          puStack_80 = puVar8;
          pfStack_7c = pfVar42;
LAB_0c6176c4:
          ppuVar39 = ppuVar37;
          if ((int)ppuVar33 < 0x7f) {
            if ((int)ppuVar33 < 0x2d) {
              if (ppuVar33 == (undefined4 **)0xffffffff) {
                return (undefined4 **)0x121;
              }
              do {
                if (0x1e < (int)ppuVar33 - 9U) goto LAB_0c6177ae;
                uVar12 = 1 << ((int)ppuVar33 - 9U & 0xff);
                if ((uVar12 & 0x80000d) == 0) {
                  if ((uVar12 & 0x42000000) == 0) {
                    if ((uVar12 & 0x12) == 0) goto LAB_0c6177ae;
                    fVar32 = (float)FUN_0c616e0c(ppuVar37);
                    ppuVar33 = (undefined4 **)*ppuVar37;
                    uVar14 = extraout_s2_00;
                    uVar43 = extraout_s3_00;
                    puVar41 = extraout_s15_00;
                    goto LAB_0c6176c4;
                  }
                  ppuVar28 = (undefined4 **)ppuVar37[0xf];
                  puVar25 = ppuVar28[1];
                  puVar15 = ppuVar28[2];
                  puVar8 = (undefined4 *)((int)puVar25 + 1);
                  if (puVar15 < puVar8) {
                    pbVar23 = (byte *)0x7fffffff;
                    if ((undefined4 *)0x7ffffffe < puVar15) goto LAB_0c618602;
                    puVar41 = (undefined4 *)
                              FUN_0c61893c(ppuVar37[0xd],*ppuVar28,puVar15,
                                           (undefined4 *)((int)puVar15 << 1));
                    puVar25 = ppuVar28[1];
                    ppuVar28[2] = (undefined4 *)((int)puVar15 << 1);
                    *ppuVar28 = puVar41;
                    puVar8 = (undefined4 *)((int)puVar25 + 1);
                    fVar32 = extraout_s0_08;
                    uVar14 = extraout_s2_09;
                    uVar43 = extraout_s3_09;
                    puVar41 = extraout_s15_09;
                  }
                  ppuVar9 = (undefined4 **)((uint)ppuVar33 & 0xff);
                  ppuVar28[1] = puVar8;
                  *(char *)((int)*ppuVar28 + (int)puVar25) = (char)ppuVar33;
                  pbVar23 = (byte *)*ppuVar37[0xe];
                  *ppuVar37[0xe] = pbVar23 + -1;
                  if (pbVar23 == (byte *)0x0) {
                    ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar37[0xe]);
                    fVar32 = extraout_s0_10;
                    uVar14 = extraout_s2_12;
                    uVar43 = extraout_s3_12;
                    puVar41 = extraout_s15_12;
                  }
                  else {
                    pbVar23 = (byte *)ppuVar37[0xe][1];
                    ppuVar37[0xe][1] = pbVar23 + 1;
                    ppuVar28 = (undefined4 **)(uint)*pbVar23;
                  }
                  *ppuVar37 = ppuVar28;
                  ppuVar16 = ppuVar9;
                  if (ppuVar28 == ppuVar33) goto LAB_0c618150;
                  ppuVar38 = (undefined4 **)0x7fffffff;
                  ppuVar39 = ppfVar29;
                  ppfStack_b4 = ppfVar29;
                  uStack_b0._0_4_ = ppuVar9;
                  goto LAB_0c617b80;
                }
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar37[0xe]);
                  *ppuVar37 = ppuVar33;
                  fVar32 = extraout_s0_12;
                  uVar14 = extraout_s2_14;
                  uVar43 = extraout_s3_14;
                  puVar41 = extraout_s15_14;
                  goto LAB_0c6176c4;
                }
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                ppuVar33 = (undefined4 **)(uint)*pbVar23;
                *ppuVar37 = ppuVar33;
                if ((undefined4 **)0x7e < ppuVar33) goto LAB_0c6177ae;
              } while (ppuVar33 < (undefined4 **)0x2d);
            }
            switch(ppuVar33) {
            case (undefined4 **)0x2d:
              goto code_r0x0c617896;
            case (undefined4 **)0x2e:
              ppuVar28 = (undefined4 **)ppuVar37[0xf];
              puVar15 = ppuVar28[1];
              puVar8 = ppuVar28[2];
              puVar41 = (undefined4 *)((int)puVar15 + 1);
              if (puVar8 < puVar41) {
                pbVar23 = (byte *)0x7fffffff;
                if ((undefined4 *)0x7ffffffe < puVar8) goto LAB_0c618602;
                puVar25 = (undefined4 *)
                          FUN_0c61893c(ppuVar37[0xd],*ppuVar28,puVar8,
                                       (undefined4 *)((int)puVar8 << 1));
                puVar15 = ppuVar28[1];
                ppuVar28[2] = (undefined4 *)((int)puVar8 << 1);
                puVar41 = (undefined4 *)((int)puVar15 + 1);
                *ppuVar28 = puVar25;
              }
              else {
                puVar25 = *ppuVar28;
              }
              ppuVar28[1] = puVar41;
              *(undefined1 *)((int)puVar25 + (int)puVar15) = 0x2e;
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
                puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                puVar41 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar37 = puVar41;
              if (puVar41 == (undefined4 *)0x2e) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                if (puVar41 == (undefined4 *)0x2e) {
                  iVar22 = *ppuVar37[0xe];
                  *ppuVar37[0xe] = iVar22 + -1;
                  if (iVar22 == 0) {
                    puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                  }
                  else {
                    pbVar23 = (byte *)ppuVar37[0xe][1];
                    ppuVar37[0xe][1] = pbVar23 + 1;
                    puVar41 = (undefined4 *)(uint)*pbVar23;
                  }
                  *ppuVar37 = puVar41;
                  return (undefined4 **)0x119;
                }
                return (undefined4 **)0x118;
              }
              if (-1 < (int)((uint)*(byte *)((int)puVar41 + 0x2cd47449) << 0x1e)) {
                return ppuVar33;
              }
            case (undefined4 **)0x30:
            case (undefined4 **)0x31:
            case (undefined4 **)0x32:
            case (undefined4 **)0x33:
            case (undefined4 **)0x34:
            case (undefined4 **)0x35:
            case (undefined4 **)0x36:
            case (undefined4 **)0x37:
            case (undefined4 **)0x38:
            case (undefined4 **)0x39:
              ppuVar39 = (undefined4 **)FUN_0c6173c0(ppuVar37,ppfVar29);
              return ppuVar39;
            case (undefined4 **)0x2f:
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
                puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                puVar41 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar37 = puVar41;
              if (puVar41 == (undefined4 *)0x2f) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x117;
              }
              return ppuVar33;
            case (undefined4 **)0x3a:
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
                puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                puVar41 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar37 = puVar41;
              if (puVar41 == (undefined4 *)0x3a) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x120;
              }
              return ppuVar33;
            default:
              break;
            case (undefined4 **)0x3c:
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
                puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                puVar41 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar37 = puVar41;
              if (puVar41 == (undefined4 *)0x3d) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x11c;
              }
              if (puVar41 == (undefined4 *)0x3c) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x11e;
              }
              return ppuVar33;
            case (undefined4 **)0x3d:
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
                puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                puVar41 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar37 = puVar41;
              if (puVar41 == (undefined4 *)0x3d) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x11a;
              }
              return ppuVar33;
            case (undefined4 **)0x3e:
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
                puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                puVar41 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar37 = puVar41;
              if (puVar41 == (undefined4 *)0x3d) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x11b;
              }
              if (puVar41 == (undefined4 *)0x3e) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x11f;
              }
              return ppuVar33;
            case (undefined4 **)0x5b:
              uVar12 = FUN_0c616e7c(ppuVar37);
              if (1 < uVar12) {
                FUN_0c616fe0(ppuVar37,ppfVar29,uVar12);
                return (undefined4 **)0x125;
              }
              if (uVar12 == 0) {
                FUN_0c616d70(ppuVar37,0x2cc04fec,0x125);
                goto LAB_0c617abc;
              }
              return ppuVar33;
            case (undefined4 **)0x7e:
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
                puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                puVar41 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar37 = puVar41;
              if (puVar41 == (undefined4 *)0x3d) {
                iVar22 = *ppuVar37[0xe];
                *ppuVar37[0xe] = iVar22 + -1;
                if (iVar22 == 0) {
                  puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar37[0xe][1];
                  ppuVar37[0xe][1] = pbVar23 + 1;
                  puVar41 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar37 = puVar41;
                return (undefined4 **)0x11d;
              }
              return ppuVar33;
            }
          }
LAB_0c6177ae:
          puVar36 = (undefined4 *)0x2cd47448;
          if ((int)((uint)*(byte *)((int)ppuVar33 + 0x2cd47449) << 0x1f) < 0) {
            unaff_r9 = (undefined4 **)0x7fffffff;
            do {
              ppuVar28 = (undefined4 **)ppuVar37[0xf];
              pbVar23 = (byte *)ppuVar28[1];
              ppuVar16 = (undefined4 **)ppuVar28[2];
              ppuVar9 = (undefined4 **)(pbVar23 + 1);
              if (ppuVar16 < ppuVar9) {
                if (unaff_r9 <= ppuVar16) goto LAB_0c618602;
                puVar41 = (undefined4 *)
                          FUN_0c61893c(ppuVar37[0xd],*ppuVar28,ppuVar16,
                                       (undefined4 *)((int)ppuVar16 << 1));
                pbVar23 = (byte *)ppuVar28[1];
                ppuVar28[2] = (undefined4 *)((int)ppuVar16 << 1);
                ppuVar9 = (undefined4 **)(pbVar23 + 1);
                *ppuVar28 = puVar41;
              }
              else {
                puVar41 = *ppuVar28;
              }
              ppuVar28[1] = ppuVar9;
              pbVar23[(int)puVar41] = (byte)ppuVar33;
              iVar22 = *ppuVar37[0xe];
              *ppuVar37[0xe] = iVar22 + -1;
              if (iVar22 == 0) {
LAB_0c617abc:
                ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar37[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar37[0xe][1];
                ppuVar37[0xe][1] = pbVar23 + 1;
                ppuVar33 = (undefined4 **)(uint)*pbVar23;
              }
              bVar18 = *(byte *)((int)ppuVar33 + (int)puVar36 + 1U);
              *ppuVar37 = ppuVar33;
            } while ((bVar18 & 3) != 0);
            puVar8 = ppuVar37[0xd];
            puVar41 = (undefined4 *)FUN_0c61d670(puVar8,*ppuVar37[0xf],ppuVar37[0xf][1]);
            puVar26 = (uint *)puVar8[3];
            puVar8[3] = puVar26 + 4;
            *puVar26 = (uint)puVar41;
            *(byte *)(puVar26 + 2) = *(byte *)(puVar41 + 1) | 0x40;
            iVar22 = FUN_0c61e48c(puVar8,ppuVar37[0x10],puVar8[3] + -0x10);
            if ((*(byte *)(iVar22 + 8) & 0xf) == 0) {
              *(undefined1 *)(iVar22 + 8) = 0x11;
              if (0 < *(int *)(puVar8[4] + 0xc)) {
                FUN_0c6165e4(puVar8);
              }
            }
            else {
              puVar41 = *(undefined4 **)(iVar22 + 0x10);
            }
            puVar8[3] = puVar8[3] + -0x10;
            *ppfVar29 = (float *)puVar41;
            if ((*(char *)(puVar41 + 1) == '\x04') && (*(byte *)((int)puVar41 + 6) != 0)) {
              ppuVar33 = (undefined4 **)(*(byte *)((int)puVar41 + 6) + 0x100);
            }
            else {
              ppuVar33 = (undefined4 **)0x124;
            }
          }
          else {
            iVar22 = *ppuVar37[0xe];
            *ppuVar37[0xe] = iVar22 + -1;
            if (iVar22 == 0) {
              puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
            }
            else {
              pbVar23 = (byte *)ppuVar37[0xe][1];
              ppuVar37[0xe][1] = pbVar23 + 1;
              puVar41 = (undefined4 *)(uint)*pbVar23;
            }
            *ppuVar37 = puVar41;
          }
          return ppuVar33;
        }
        fVar13 = (float)FUN_0c61893c(ppuVar9[0xd],*pfVar3,fVar32,(int)fVar32 << 1);
        uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar5 = pfVar3[1];
        pfVar3[2] = (float)((int)fVar32 << 1);
        fVar7 = (float)((int)fVar5 + 1);
        *pfVar3 = fVar13;
      }
      else {
        fVar13 = *pfVar3;
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
      pfStack_5c = (float *)uVar47;
      pfVar3[1] = fVar7;
      *(char *)((int)fVar13 + (int)fVar5) = (char)ppuVar28;
      iVar22 = *ppuVar9[0xe];
      *ppuVar9[0xe] = iVar22 + -1;
      if (iVar22 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar9[0xe]);
        uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar23 = (byte *)ppuVar9[0xe][1];
        ppuVar9[0xe][1] = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      unaff_r9 = (undefined4 **)0x70;
      ppuVar39 = (undefined4 **)0x50;
      pfVar3 = (float *)ppuVar9[0xf];
      *ppuVar9 = ppuVar28;
      goto LAB_0c617414;
    }
  }
  unaff_r9 = (undefined4 **)0x65;
  ppuVar39 = (undefined4 **)0x45;
LAB_0c617414:
  puVar36 = (undefined4 *)0x2cd47448;
  puStack_74 = puVar41;
  do {
    puVar8 = puStack_74;
    ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
    pfStack_5c = (float *)uVar47;
    uVar1 = SUB41(ppuVar28,0);
    if ((ppuVar39 == ppuVar28) || (unaff_r9 == ppuVar28)) {
      fVar32 = pfVar3[1];
      fVar5 = pfVar3[2];
      fVar7 = (float)((int)fVar32 + 1);
      if ((uint)fVar5 < (uint)fVar7) {
        if (0x7ffffffe < (uint)fVar5) goto LAB_0c61768c;
        puVar41 = (undefined4 *)((int)fVar5 << 1);
        fVar5 = (float)FUN_0c61893c(ppuVar9[0xd],*pfVar3,fVar5,puVar41);
        uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar32 = pfVar3[1];
        *pfVar3 = fVar5;
        pfVar3[2] = (float)puVar41;
        fVar7 = (float)((int)fVar32 + 1);
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
      pfStack_5c = (float *)uVar47;
      pfVar3[1] = fVar7;
      *(undefined1 *)((int)*pfVar3 + (int)fVar32) = uVar1;
      iVar22 = *ppuVar9[0xe];
      *ppuVar9[0xe] = iVar22 + -1;
      if (iVar22 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar9[0xe]);
        uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar23 = (byte *)ppuVar9[0xe][1];
        ppuVar9[0xe][1] = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
      pfStack_5c = (float *)uVar47;
      *ppuVar9 = ppuVar28;
      if ((ppuVar28 == (undefined4 **)0x2d) || (ppuVar28 == (undefined4 **)0x2b)) {
        pfVar3 = (float *)ppuVar9[0xf];
        fVar7 = pfVar3[1];
        fVar5 = pfVar3[2];
        fVar32 = (float)((int)fVar7 + 1);
        if ((uint)fVar5 < (uint)fVar32) {
          if (0x7ffffffe < (uint)fVar5) goto LAB_0c61768c;
          puVar41 = (undefined4 *)((int)fVar5 << 1);
          fVar5 = (float)FUN_0c61893c(ppuVar9[0xd],*pfVar3,fVar5,puVar41);
          uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
          fVar7 = pfVar3[1];
          pfVar3[2] = (float)puVar41;
          fVar32 = (float)((int)fVar7 + 1);
          *pfVar3 = fVar5;
        }
        else {
          fVar5 = *pfVar3;
        }
        pfVar3[1] = fVar32;
        *(char *)((int)fVar5 + (int)fVar7) = (char)ppuVar28;
        goto LAB_0c617424;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)ppuVar28 + 0x2cd47449) << 0x1b)) &&
         (ppuVar28 != (undefined4 **)0x2e)) {
        fVar5 = pfVar3[1];
        fVar32 = pfVar3[2];
        puVar41 = puVar8;
        if ((int)((uint)*(byte *)((int)ppuVar28 + 0x2cd47449) << 0x1f) < 0) {
          fVar7 = (float)((int)fVar5 + 1);
          if ((uint)fVar32 < (uint)fVar7) {
            if (0x7ffffffe < (uint)fVar32) goto LAB_0c61768c;
            puVar36 = (undefined4 *)((int)fVar32 << 1);
            fVar32 = (float)FUN_0c61893c(ppuVar9[0xd],*pfVar3,fVar32,puVar36);
            uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
            fVar5 = pfVar3[1];
            pfVar3[2] = (float)puVar36;
            *pfVar3 = fVar32;
            fVar7 = (float)((int)fVar5 + 1);
          }
          ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
          pfStack_5c = (float *)uVar47;
          pfVar3[1] = fVar7;
          *(undefined1 *)((int)*pfVar3 + (int)fVar5) = uVar1;
          iVar22 = *ppuVar9[0xe];
          *ppuVar9[0xe] = iVar22 + -1;
          if (iVar22 == 0) {
            puVar15 = (undefined4 *)FUN_0c623a6c(ppuVar9[0xe]);
            uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
          }
          else {
            pbVar23 = (byte *)ppuVar9[0xe][1];
            ppuVar9[0xe][1] = pbVar23 + 1;
            puVar15 = (undefined4 *)(uint)*pbVar23;
          }
          pfVar3 = (float *)ppuVar9[0xf];
          *ppuVar9 = puVar15;
        }
        ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
        pfStack_5c = (float *)uVar47;
        ppuVar28 = (undefined4 **)pfVar3[1];
        pbVar23 = (byte *)pfVar3[2];
        pbVar10 = (byte *)((int)ppuVar28 + 1);
        if (pbVar23 < pbVar10) {
          if ((byte *)0x7ffffffe < pbVar23) goto LAB_0c61768c;
          puVar36 = (undefined4 *)((int)pbVar23 << 1);
          fVar32 = (float)FUN_0c61893c(ppuVar9[0xd],*pfVar3,pbVar23,puVar36);
          uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
          ppuVar28 = (undefined4 **)pfVar3[1];
          pfVar3[2] = (float)puVar36;
          pbVar10 = (byte *)((int)ppuVar28 + 1);
          *pfVar3 = fVar32;
        }
        else {
          fVar32 = *pfVar3;
        }
        ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
        pfStack_5c = (float *)uVar47;
        pfVar3[1] = (float)pbVar10;
        *(byte *)((int)fVar32 + (int)ppuVar28) = 0;
        iVar22 = FUN_0c618ea8(*ppuVar9[0xf],&uStack_70);
        if (iVar22 != 0) {
          if (cStack_68 == '\x03') {
            *puVar8 = uStack_70;
            puVar8[1] = fStack_6c;
            return (undefined4 **)0x123;
          }
          *puVar8 = uStack_70;
          puVar8[1] = fStack_6c;
          return (undefined4 **)0x122;
        }
        goto LAB_0c617696;
      }
      fVar32 = pfVar3[1];
      fVar5 = pfVar3[2];
      fVar7 = (float)((int)fVar32 + 1);
      if ((uint)fVar5 < (uint)fVar7) {
        if (0x7ffffffe < (uint)fVar5) goto LAB_0c61768c;
        puVar41 = (undefined4 *)((int)fVar5 << 1);
        fVar5 = (float)FUN_0c61893c(ppuVar9[0xd],*pfVar3,fVar5,puVar41);
        uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar32 = pfVar3[1];
        pfVar3[2] = (float)puVar41;
        fVar7 = (float)((int)fVar32 + 1);
        *pfVar3 = fVar5;
      }
      else {
        fVar5 = *pfVar3;
      }
      pfVar3[1] = fVar7;
      *(undefined1 *)((int)fVar5 + (int)fVar32) = uVar1;
LAB_0c617424:
      ppuStack_44 = (undefined4 **)((ulonglong)uVar47 >> 0x20);
      pfStack_5c = (float *)uVar47;
      iVar22 = *ppuVar9[0xe];
      *ppuVar9[0xe] = iVar22 + -1;
      if (iVar22 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar9[0xe]);
        uVar47 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar23 = (byte *)ppuVar9[0xe][1];
        ppuVar9[0xe][1] = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      *ppuVar9 = ppuVar28;
    }
    pfVar3 = (float *)ppuVar9[0xf];
  } while( true );
FUN_0c6d8080:
  *(short *)((int)ppuVar16 + 0x25) = (short)uVar47;
  bVar45 = (int)((ulonglong)uVar47 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar45) {
    uStack_a8._4_4_ = (undefined4 **)uStack_a8;
    ppuStack_a0 = uStack_a8._4_4_;
    ppuStack_9c = uStack_a8._4_4_;
    if (*(byte *)(ppuVar16 + 1) != 0) {
      fVar32 = 0.0;
      uVar12 = 0;
      ppuVar39 = ppuVar16 + 0x178;
      do {
        ppuVar28 = ppuVar39 + 1;
        uVar12 = uVar12 + 1;
        ppuVar39 = ppuVar39 + 1;
        fVar32 = fVar32 + (float)(longlong)(int)*ppuVar28;
      } while (*(byte *)(ppuVar16 + 1) != uVar12);
      goto code_r0x0c6d808e;
    }
  }
  uVar12 = 0;
  fVar32 = _FUN_0c6d8378;
code_r0x0c6d808e:
  pfStack_5c = (float *)(fVar32 / (float)(longlong)(int)uVar12);
  pfStack_58 = (float *)puStack_80;
  pfStack_54 = pfStack_7c;
  puStack_4c = ppuVar16[10] + 0x19;
  ppuStack_48 = (undefined4 **)(ppuVar16[0xb] + 0x19);
  ppuStack_44 = (undefined4 **)(ppuVar16[0xc] + 0x19);
  uStack_50 = uStack_78;
  FUN_0c6ce284(ppuVar16[0xdb],&pfStack_5c);
  uVar14 = uStack_50;
  pfVar42 = pfStack_54;
  pfVar3 = pfStack_58;
  uVar12 = (uint)*(ushort *)(ppuVar16 + 9);
  if (199 < uVar12) {
    *(short *)(ppuVar16 + 9) = (short)(uVar12 - 0x19);
    bthci_receive(ppuVar16 + 0xd,ppuVar16 + 0x26,(uVar12 - 0x19 & 0xffff) << 2);
    uVar12 = (uint)*(ushort *)(ppuVar16 + 9);
  }
  iVar22 = iRam2cd643d8;
  iVar4 = iRam2cd643d8 + 4;
  ppuVar16[uVar12 + 0xd] = pfStack_5c;
  bthci_receive(iVar22,iVar4,0x3fc);
  *(float **)(iVar22 + 0x3fc) = pfVar3;
  iVar22 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(float **)(iVar22 + 0x3fc) = pfVar42;
  iVar22 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar22 + 0x3fc) = uVar14;
  uVar21 = *(short *)(ppuVar16 + 9) + 1;
  *(ushort *)(ppuVar16 + 9) = uVar21;
  if (((0x7c < uVar21) && (*(char *)(ppuVar16 + 6) == '\0')) && ((ushort)(uVar21 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(ppuVar16,&ppuStack_b8,ppuVar33);
  }
  puVar41 = ppuVar16[5];
  uStack_78 = 0;
  puStack_74 = (undefined4 *)0x0;
  uStack_70 = 0;
  ppuStack_b8 = (undefined4 **)(int)*(char *)(ppuVar16 + 1);
  pfStack_7c = (float *)0x0;
  ppfStack_b4 = &pfStack_7c;
  ppuVar16[5] = (undefined4 *)((int)puVar41 + 1);
  ppuVar39 = (undefined4 **)
             FUN_0c6d1018((undefined4 *)((int)puVar41 + 1),*(undefined1 *)((int)ppuVar16 + 5),
                          &ppuStack_b8,&uStack_78);
  if (ppuVar9 == (undefined4 **)0x0) {
    return ppuVar39;
  }
  if (uStack_78._1_1_ == '\0') {
    return ppuVar39;
  }
  uVar14 = FUN_0c695cb8(ppuVar16[0xb] + 100,100);
  fVar32 = (float)FUN_0c6d3ebc((float)(uStack_78 >> 0x10 & 0xff),pfStack_7c,uVar14,ppuVar16[0x189]);
  uVar47 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
  if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
    bVar18 = uStack_78._2_1_;
  }
  else {
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar32) * (int)fVar32);
    uStack_78._0_3_ = CONCAT12((byte)ppuStack_88,(undefined2)uStack_78);
    bVar18 = (byte)ppuStack_88;
  }
  ppfVar29 = (float **)(uint)bVar18;
  uVar12 = (uint)*(byte *)(ppuVar16 + 0xe4);
  fVar32 = (float)uVar12 - (float)ppfVar29;
  if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
    fVar32 = -fVar32;
  }
  uVar48 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
  if (((char)puStack_74 != '\0') && (uVar48 = uVar47, uVar12 != 0)) {
    fVar5 = (float)ppuVar16[0xdc][0x83];
    if ((fVar5 != 0.85 && fVar5 < 0.85 == NAN(fVar5)) &&
       (fVar32 != 10.0 && fVar32 < 10.0 == NAN(fVar32))) {
      fVar5 = (float)(longlong)(int)ppfVar29 / (float)uVar12 + 0.05;
      unaff_d8 = CONCAT44(fVar5,(int)unaff_d8);
      fVar32 = (float)FUN_0c695cb8(ppuVar16[0xb],200);
      if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
        ppfVar29 = (float **)(uStack_78 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar32 < 1.0) << 0x1f)) &&
           (uVar48 = uStack_b0, 0x32 < *(byte *)(ppuVar16 + 0xe4))) goto code_r0x0c6d82e6;
        iVar22 = (int)cRam2cd5489a;
        uStack_b0 = FUN_0c67ddfc(fVar32);
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        ppfStack_b4 = ppfVar29;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar22);
        fVar5 = (float)(uStack_78 >> 0x10 & 0xff) / fVar5;
        ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar5) * (int)fVar5);
        ppfStack_b4 = (float **)((uint)ppuStack_88 & 0xff);
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        uStack_78._0_3_ = CONCAT12((byte)ppuStack_88,(undefined2)uStack_78);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar22);
      }
      ppfVar29 = (float **)(uStack_78 >> 0x10 & 0xff);
      uVar48 = uStack_b0;
      if ((char)puStack_74 == '\0') goto code_r0x0c6d82e6;
      uVar12 = (uint)*(byte *)(ppuVar16 + 0xe4);
    }
    uStack_b0._4_4_ = (undefined4 **)((ulonglong)uVar48 >> 0x20);
    if ((uVar12 - 1 < 0x32) && ((float **)0x63 < ppfVar29)) {
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      ppfStack_b4 = ppfVar29;
      uStack_b0._0_4_ = (undefined4 **)uVar12;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar48 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
      ppfVar29 = (float **)(uint)*(byte *)(ppuVar16 + 0xe4);
      uStack_78._0_3_ = CONCAT12(*(byte *)(ppuVar16 + 0xe4),(undefined2)uStack_78);
    }
  }
code_r0x0c6d82e6:
  bVar18 = *(byte *)((int)ppuVar16 + 0x1b);
  uVar14 = (undefined4)unaff_d8;
  if (bVar18 < 7) {
    uVar12 = (uint)*(byte *)((int)ppuVar16 + 0x19);
    fVar32 = (float)bVar18 * 0.1 + 0.2;
    fVar32 = (float)(longlong)(int)uVar12 * (1.0 - fVar32) + (float)(longlong)(int)ppfVar29 * fVar32
    ;
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar32) * (int)fVar32);
    *(byte *)((int)ppuVar16 + 0x1b) = bVar18 + 1;
    uVar46 = (ulonglong)CONCAT14((byte)ppuStack_88,uVar14);
    if (*(char *)((int)ppuVar16 + 5) == '\x01') {
      iVar22 = ((uint)ppuStack_88 & 0xff) - uVar12;
      if (iVar22 < 5) {
        if (iVar22 + 4 < 0 != SCARRY4(iVar22,4)) {
          uVar46 = CONCAT44(uVar12 - 5,uVar14) & 0xffffffffff;
        }
      }
      else {
        uVar46 = CONCAT44(uVar12 + 5,uVar14) & 0xffffffffff;
      }
    }
  }
  else {
    uVar46 = CONCAT44(ppfVar29,uVar14);
  }
  if ((float)ppuVar16[0x183] == 0.0) {
    ppuVar16[0x183] = (undefined4 *)(float)ppfVar29;
  }
  if ((float)ppuVar16[0x184] == 0.0) {
    ppuVar16[0x184] = (undefined4 *)(float)*(byte *)ppuVar16[0xdc];
  }
  bVar18 = *(char *)(ppuVar16 + 0x182) + 1;
  *(byte *)(ppuVar16 + 0x182) = bVar18;
  uVar12 = (uint)(uVar46 >> 0x20);
  if (bVar18 < 0x65) {
    if (0x3b < bVar18) goto code_r0x0c6d87a8;
    uStack_b0 = uVar48;
    FUN_0c6d7c9c(ppuVar16);
    puVar41 = (undefined4 *)FUN_0c6d7214(ppuVar16[0xdc][0x6e],ppuVar16[0xdc] + 0x2e,0);
    pfVar3 = (float *)FUN_0c6d727c(ppuVar16[0xdc][0x6e]);
    FUN_0c6950e8((float)*(byte *)((int)ppuVar16 + 0x19),ppuVar16[7]);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < (float)puVar41 + 0.5) * (int)((float)puVar41 + 0.5));
    fStack_24 = (float)*(byte *)(ppuVar16 + 0x182) / 10.0;
    puVar25 = (undefined4 *)(float)(uStack_78 >> 0x10 & 0xff);
    puVar15 = ppuVar16[0x181];
    pfStack_40 = pfStack_7c;
    fStack_34 = (float)pfStack_7c - (float)pfVar3;
    piStack_28 = (int *)((float)puVar25 / 10.0);
    pfStack_2c = pfVar3;
    piStack_3c = piStack_28;
    fStack_30 = (float)((uint)ppuStack_88 & 0xff) / 10.0;
    fStack_38 = ((float)puVar25 - (float)((uint)ppuStack_88 & 0xff)) / 10.0;
    puVar8 = puVar25;
    if ((float)puVar15 != 0.0) {
      puVar8 = (undefined4 *)((float)puVar15 * 0.9 + (float)puVar25 * 0.1);
      piStack_28 = (int *)((float)puVar8 / 10.0);
    }
    ppuVar16[0x181] = puVar8;
    if (*(byte *)((int)ppuVar16 + 0x19) != 0) {
      fVar32 = (float)*(byte *)((int)ppuVar16 + 0x19);
      if ((fVar32 != (float)puVar41 &&
           fVar32 < (float)puVar41 == (NAN(fVar32) || NAN((float)puVar41))) &&
         (fVar5 = ABS((float)ppuVar16[0x185] - (float)puVar41),
         (int)((uint)(fVar5 / (ABS((float)ppuVar16[0x185] - (float)puVar25) + fVar5) < 0.6) << 0x1f)
         < 0)) {
        fVar32 = (fVar32 + (float)puVar41) * 0.5;
      }
      if (*(byte *)(ppuVar16 + 0x182) < 0xf) {
        fStack_30 = (float)puVar41 / 10.0;
      }
      else {
        fStack_30 = fVar32 / 10.0;
      }
    }
    ppfVar29 = &pfStack_40;
    puVar35 = (undefined2 *)((int)&uStack_70 + 2);
    do {
      pfVar42 = *ppfVar29;
      ppfVar29 = ppfVar29 + 1;
      uVar2 = FUN_0c6cf0b4(pfVar42);
      puVar35 = puVar35 + 1;
      *puVar35 = uVar2;
    } while (ppfVar29 != &pfStack_20);
    iVar22 = FUN_0c6cf00c(&fStack_6c,0x20);
    fVar32 = (float)FixedToFP(iVar22 * 10,0x20,0x20,10,0,0);
    uVar48 = uStack_b0;
    if ((((float)uStack_78._2_1_ < fVar32 == (NAN((float)uStack_78._2_1_) || NAN(fVar32))) &&
        (uStack_78._2_1_ < 0xaa)) && (5 < *(byte *)(ppuVar16 + 0x182))) {
      puVar8 = ppuVar16[0x185];
      if ((float)puVar8 == 0.0 || (float)puVar8 < 0.0 != NAN((float)puVar8)) {
code_r0x0c6d856c:
        ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar32) * (int)fVar32);
        uVar46 = (ulonglong)CONCAT14((byte)ppuStack_88,(int)uVar46);
        fStack_6c = (float)((uint)ppuStack_88 & 0xff);
      }
      else {
        bVar18 = *(byte *)((int)ppuVar16 + 0x19);
        uVar14 = (undefined4)uVar46;
        uVar46 = (ulonglong)CONCAT14(bVar18,uVar14);
        fStack_6c = (float)bVar18;
        fVar5 = fStack_6c - fVar32;
        if ((int)((uint)(fVar5 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_78._2_1_ - (float)ppuVar16[0x186] < 0.0) << 0x1f))
              || (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f))) || (bVar18 == 0)) goto code_r0x0c6d856c;
        }
        else {
          fVar5 = (float)puVar8 - fVar5 / 5.0;
          ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar5) * (int)fVar5);
          uVar46 = (ulonglong)CONCAT14((byte)ppuStack_88,uVar14);
          fStack_6c = (float)((uint)ppuStack_88 & 0xff);
        }
      }
    }
    else {
      fStack_6c = (float)uVar12;
    }
  }
  else {
    *(undefined1 *)(ppuVar16 + 0x182) = 100;
code_r0x0c6d87a8:
    puVar41 = (undefined4 *)(float)ppfVar29;
    fVar32 = -1.0;
    fStack_6c = (float)uVar12;
    pfVar3 = pfStack_7c;
  }
  uStack_b0 = uVar48;
  uVar1 = FUN_0c6d395c(ppuVar16[0xdd],&fStack_6c);
  cVar34 = '\x01';
  *(undefined1 *)((int)ppuVar16 + 0x19) = uVar1;
  *(undefined1 *)((int)ppuVar33 + 1) = 1;
  cVar20 = *(char *)((int)ppuVar16 + 0x19);
  *(char *)((int)ppuVar33 + 2) = cVar20;
  if ((float)pfStack_7c == 2.39746 || (float)pfStack_7c < 2.39746 != NAN((float)pfStack_7c)) {
    if ((float)pfStack_7c == 1.95515 || (float)pfStack_7c < 1.95515 != NAN((float)pfStack_7c)) {
      if ((float)pfStack_7c == 0.86234 || (float)pfStack_7c < 0.86234 != NAN((float)pfStack_7c)) {
        cVar34 = '\x03';
      }
      else {
        cVar34 = '\x02';
      }
    }
  }
  else {
    cVar34 = '\0';
  }
  ppuStack_88 = (undefined4 **)ppuVar16[0xd6];
  pfVar30 = (float *)ppuVar16[10];
  puVar8 = ppuVar16[0xdb];
  ppuStack_84 = (undefined4 **)ppuVar16[0xde];
  pfVar44 = pfVar30 + 200;
  pfVar40 = (float *)ppuVar16[0xb];
  pfVar27 = (float *)ppuVar16[0xc];
  pfVar42 = (float *)ppuStack_88;
  do {
    fVar13 = *pfVar40;
    pfVar40 = pfVar40 + 1;
    fVar5 = *pfVar30;
    pfVar30 = pfVar30 + 1;
    fVar7 = *pfVar27;
    pfVar27 = pfVar27 + 1;
    *pfVar42 = SQRT(fVar13 * fVar13 + fVar5 * fVar5 + fVar7 * fVar7);
    pfVar42 = pfVar42 + 1;
  } while (pfVar30 != pfVar44);
  fVar5 = (float)FUN_0c6d7744(ppuStack_88,ppuStack_88,ppuStack_84,cVar20);
  fVar7 = (float)FUN_0c6d7744(puVar8 + 0x1e,ppuStack_88,ppuStack_84);
  if (fVar7 == 0.279 || fVar7 < 0.279 != NAN(fVar7)) {
    cVar19 = cVar34;
    if (fVar7 != 0.129 && fVar7 < 0.129 == NAN(fVar7)) {
      iVar22 = (uint)(fVar5 < 0.1) << 0x1f;
      if (iVar22 < 0) {
        cVar20 = '\x01';
      }
      cVar19 = cVar20;
      if (-1 < iVar22) {
        cVar19 = cVar34;
      }
    }
  }
  else {
    iVar22 = (uint)(fVar5 < 0.1) << 0x1f;
    if (iVar22 < 0) {
      cVar20 = '\x02';
    }
    cVar19 = cVar20;
    if (-1 < iVar22) {
      cVar19 = cVar34;
    }
  }
  if (cVar34 == '\0') {
    cVar34 = cVar19;
  }
  *(char *)((int)ppuVar33 + 3) = cVar34;
  if (*(char *)((int)ppuVar16[0x189] + 1) != '\0') {
    ppuVar33[1] = ppuVar16[0x189] + 0xe;
    *(undefined2 *)(ppuVar33 + 2) = 0x33;
  }
  uVar12 = uStack_78 >> 0x10 & 0xff;
  ppuVar16[0x185] = (undefined4 *)(float)*(byte *)((int)ppuVar16 + 0x19);
  ppuVar16[0x187] = puVar41;
  ppuVar16[0x186] = (undefined4 *)(float)uVar12;
  if (*(byte *)(ppuVar16 + 0x182) < 0x3c) {
    iVar22 = (int)cRam2cd5489a;
    uStack_90 = FUN_0c67ddfc(pfVar3);
    auStack_98 = (undefined1  [8])FUN_0c67ddfc(fVar32);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < (float)puVar41 + 0.5) * (int)((float)puVar41 + 0.5));
    ppuStack_a0 = (undefined4 **)((uint)ppuStack_88 & 0xff);
    uStack_a8 = FUN_0c67ddfc(pfStack_7c);
    uStack_b0._0_4_ = (undefined4 **)(uVar46 >> 0x20);
    ppfStack_b4 = (float **)(uint)*(byte *)((int)ppuVar33 + 2);
    ppuStack_b8 = (undefined4 **)0x2cc1fd30;
    uStack_b0._4_4_ = (undefined4 **)uVar12;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar22);
  }
  bVar18 = *(byte *)((int)ppuVar33 + 2);
  if (bVar18 < 0xd8) {
    if (bVar18 < 0x1e) {
      fVar32 = 30.0;
      *(undefined1 *)((int)ppuVar33 + 2) = 0x1e;
    }
    else {
      fVar32 = (float)bVar18;
    }
  }
  else {
    fVar32 = 215.0;
    *(undefined1 *)((int)ppuVar33 + 2) = 0xd7;
  }
  ppuVar39 = (undefined4 **)FUN_0c6950e8(fVar32,ppuVar16[0x188]);
  puVar41 = ppuVar16[0x188];
  if (puVar41[1] != puVar41[2]) {
    return ppuVar39;
  }
  func_0x0c4c8980(&pfStack_40,0,0x50);
  ppfVar29 = &pfStack_40;
  if ((int)puVar41[1] < 1) goto code_r0x0c6d8918;
  fVar32 = (float)FUN_0c6952cc(puVar41,0);
  ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar32) * (int)fVar32);
  iVar22 = 0;
  ppfVar11 = &pfStack_40;
  do {
    uVar12 = (uint)(byte)ppuStack_88;
    bVar18 = (byte)ppuStack_88 % 10;
    if (uVar12 < 100) {
      if (uVar12 < 10) {
        ppfVar29 = ppfVar11;
        if (bVar18 == 0) goto code_r0x0c6d8bf2;
        cVar20 = bVar18 + 0x30;
        iVar4 = 1;
      }
      else {
        iVar4 = 2;
        ppfVar29 = (float **)((int)ppfVar11 + 1);
        *(byte *)ppfVar11 = (byte)ppuStack_88 / 10 + 0x30;
        if (bVar18 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar20 = '0';
      }
code_r0x0c6d8bec:
      *(char *)ppfVar29 = cVar20;
      ppfVar29 = (float **)((int)ppfVar11 + iVar4);
    }
    else {
      ppfVar29 = (float **)((int)ppfVar11 + 2);
      *(byte *)ppfVar11 = (byte)ppuStack_88 / 100 + 0x30;
      *(char *)((int)ppfVar11 + 1) = (char)((uVar12 % 100) / 10) + '0';
      if (bVar18 != 0) {
        iVar4 = 3;
code_r0x0c6d8be6:
        cVar20 = bVar18 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar12 % 100) {
        iVar4 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar22 = iVar22 + 1;
    if ((int)puVar41[1] <= iVar22) {
code_r0x0c6d8918:
      iVar22 = (int)cRam2cd5489a;
      *(char *)ppfVar29 = '\0';
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      ppfStack_b4 = &pfStack_40;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar22);
      FUN_0c6951d4(ppuVar16[0x188]);
      uVar47 = FUN_0c67ddfc((int)uVar46);
      uStack_a8 = uVar47;
      uVar47 = FUN_0c67ddfc(pfStack_7c);
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      uStack_b0 = uVar47;
      ppuVar39 = (undefined4 **)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar22);
      return ppuVar39;
    }
    fVar32 = (float)FUN_0c6952cc(puVar41,iVar22);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar32) * (int)fVar32);
    ppfVar11 = (float **)((int)ppfVar29 + 1);
    *(char *)ppfVar29 = ',';
  } while( true );
code_r0x0c617896:
  iVar22 = *ppuVar37[0xe];
  *ppuVar37[0xe] = iVar22 + -1;
  if (iVar22 == 0) {
    puVar8 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
    fVar32 = extraout_s0_11;
    uVar14 = extraout_s2_13;
    uVar43 = extraout_s3_13;
    puVar41 = extraout_s15_13;
  }
  else {
    pbVar23 = (byte *)ppuVar37[0xe][1];
    ppuVar37[0xe][1] = pbVar23 + 1;
    puVar8 = (undefined4 *)(uint)*pbVar23;
  }
  *ppuVar37 = puVar8;
  if (puVar8 != (undefined4 *)0x2d) {
    return ppuVar33;
  }
  iVar22 = *ppuVar37[0xe];
  *ppuVar37[0xe] = iVar22 + -1;
  if (iVar22 == 0) {
    ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar37[0xe]);
    fVar32 = extraout_s0_13;
    uVar14 = extraout_s2_15;
    uVar43 = extraout_s3_15;
    puVar41 = extraout_s15_15;
  }
  else {
    pbVar23 = (byte *)ppuVar37[0xe][1];
    ppuVar37[0xe][1] = pbVar23 + 1;
    ppuVar33 = (undefined4 **)(uint)*pbVar23;
  }
  *ppuVar37 = ppuVar33;
  if (ppuVar33 == (undefined4 **)0x5b) {
    uVar12 = FUN_0c616e7c(ppuVar37);
    ppuVar37[0xf][1] = 0;
    if (1 < uVar12) {
      fVar32 = (float)FUN_0c616fe0(ppuVar37,0,uVar12);
      ppuVar37[0xf][1] = 0;
      ppuVar33 = (undefined4 **)*ppuVar37;
      uVar14 = extraout_s2_11;
      uVar43 = extraout_s3_11;
      puVar41 = extraout_s15_11;
      goto LAB_0c6176c4;
    }
    ppuVar33 = (undefined4 **)*ppuVar37;
    fVar32 = extraout_s0_09;
    uVar14 = extraout_s2_10;
    uVar43 = extraout_s3_10;
    puVar41 = extraout_s15_10;
  }
  while ((0xe < (int)ppuVar33 + 1U || (-1 < (int)((0x4801U >> ((int)ppuVar33 + 1U & 0xff)) << 0x1f))
         )) {
    iVar22 = *ppuVar37[0xe];
    *ppuVar37[0xe] = iVar22 + -1;
    if (iVar22 == 0) {
      ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar37[0xe]);
      fVar32 = extraout_s0_00;
      uVar14 = extraout_s2_01;
      uVar43 = extraout_s3_01;
      puVar41 = extraout_s15_01;
    }
    else {
      pbVar23 = (byte *)ppuVar37[0xe][1];
      ppuVar37[0xe][1] = pbVar23 + 1;
      ppuVar33 = (undefined4 **)(uint)*pbVar23;
    }
    *ppuVar37 = ppuVar33;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  ppuVar39 = (undefined4 **)FUN_0c6950e8(fVar32,ppuVar39);
  return ppuVar39;
LAB_0c617b80:
  do {
    if (ppuVar28 == (undefined4 **)0x5c) {
      ppuVar28 = (undefined4 **)ppuVar37[0xf];
      pbVar23 = (byte *)ppuVar28[1];
      pbVar17 = (byte *)ppuVar28[2];
      pbVar10 = pbVar23 + 1;
      if (pbVar17 < pbVar10) {
        ppuVar39 = ppuVar37;
        if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
        ppuVar9 = (undefined4 **)((int)pbVar17 << 1);
        puVar8 = (undefined4 *)FUN_0c61893c(ppuVar37[0xd],*ppuVar28,pbVar17,ppuVar9);
        pbVar23 = (byte *)ppuVar28[1];
        ppuVar28[2] = ppuVar9;
        pbVar10 = pbVar23 + 1;
        *ppuVar28 = puVar8;
        fVar32 = extraout_s0_02;
        uVar14 = extraout_s2_03;
        uVar43 = extraout_s3_03;
        puVar41 = extraout_s15_03;
      }
      else {
        puVar8 = *ppuVar28;
      }
      ppuVar28[1] = (undefined4 *)pbVar10;
      *(byte *)((int)puVar8 + (int)pbVar23) = 0x5c;
      iVar22 = *ppuVar37[0xe];
      *ppuVar37[0xe] = iVar22 + -1;
      if (iVar22 == 0) {
        uVar47 = FUN_0c623a6c(ppuVar37[0xe]);
        ppuVar16 = (undefined4 **)uVar47;
        fVar32 = extraout_s0_04;
        uVar14 = extraout_s2_05;
        uVar43 = extraout_s3_05;
        puVar41 = extraout_s15_05;
      }
      else {
        pbVar10 = (byte *)ppuVar37[0xe][1];
        pbVar23 = pbVar10 + 1;
        uVar47 = CONCAT44(pbVar23,puVar8);
        ppuVar37[0xe][1] = pbVar23;
        ppuVar16 = (undefined4 **)(uint)*pbVar10;
      }
      ppuVar39 = (undefined4 **)uVar47;
      puVar15 = (undefined4 *)((int)ppuVar16 + 1);
      *ppuVar37 = ppuVar16;
      bVar45 = puVar15 == (undefined4 *)0x7b;
      puVar8 = (undefined4 *)&UNK_0c617bc4;
      switch(puVar15) {
      case (undefined4 *)0x0:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x1:
      case (undefined4 *)0x2:
      case (undefined4 *)0x3:
      case (undefined4 *)0x4:
      case (undefined4 *)0x5:
      case (undefined4 *)0x6:
      case (undefined4 *)0x7:
      case (undefined4 *)0x8:
      case (undefined4 *)0x9:
      case (undefined4 *)0xa:
      case (undefined4 *)0xc:
      case (undefined4 *)0xd:
      case (undefined4 *)0xf:
      case (undefined4 *)0x10:
      case (undefined4 *)0x11:
      case (undefined4 *)0x12:
      case (undefined4 *)0x13:
      case (undefined4 *)0x14:
      case (undefined4 *)0x15:
      case (undefined4 *)0x16:
      case (undefined4 *)0x17:
      case (undefined4 *)0x18:
      case (undefined4 *)0x19:
      case (undefined4 *)0x1a:
      case (undefined4 *)0x1b:
      case (undefined4 *)0x1c:
      case (undefined4 *)0x1d:
      case (undefined4 *)0x1e:
      case (undefined4 *)0x1f:
      case (undefined4 *)0x20:
      case (undefined4 *)0x21:
      case (undefined4 *)0x22:
      case (undefined4 *)0x24:
      case (undefined4 *)0x25:
      case (undefined4 *)0x26:
      case (undefined4 *)0x27:
      case (undefined4 *)0x29:
      case (undefined4 *)0x2a:
      case (undefined4 *)0x2b:
      case (undefined4 *)0x2c:
      case (undefined4 *)0x2d:
      case (undefined4 *)0x2e:
      case (undefined4 *)0x2f:
      case (undefined4 *)0x30:
      case (undefined4 *)0x31:
      case (undefined4 *)0x32:
      case (undefined4 *)0x33:
      case (undefined4 *)0x34:
      case (undefined4 *)0x35:
      case (undefined4 *)0x36:
      case (undefined4 *)0x37:
      case (undefined4 *)0x38:
      case (undefined4 *)0x39:
      case (undefined4 *)0x3a:
      case (undefined4 *)0x3b:
      case (undefined4 *)0x3c:
      case (undefined4 *)0x3d:
      case (undefined4 *)0x3e:
      case (undefined4 *)0x3f:
      case (undefined4 *)0x40:
      case (undefined4 *)0x41:
      case (undefined4 *)0x42:
      case (undefined4 *)0x43:
      case (undefined4 *)0x44:
      case (undefined4 *)0x45:
      case (undefined4 *)0x46:
      case (undefined4 *)0x47:
      case (undefined4 *)0x48:
      case (undefined4 *)0x49:
      case (undefined4 *)0x4a:
      case (undefined4 *)0x4b:
      case (undefined4 *)0x4c:
      case (undefined4 *)0x4d:
      case (undefined4 *)0x4e:
      case (undefined4 *)0x4f:
      case (undefined4 *)0x50:
      case (undefined4 *)0x51:
      case (undefined4 *)0x52:
      case (undefined4 *)0x53:
      case (undefined4 *)0x54:
      case (undefined4 *)0x55:
      case (undefined4 *)0x56:
      case (undefined4 *)0x57:
      case (undefined4 *)0x58:
      case (undefined4 *)0x59:
      case (undefined4 *)0x5a:
      case (undefined4 *)0x5b:
      case (undefined4 *)0x5c:
      case (undefined4 *)0x5e:
      case (undefined4 *)0x5f:
      case (undefined4 *)0x60:
      case (undefined4 *)0x61:
      case (undefined4 *)0x64:
      case (undefined4 *)0x65:
      case (undefined4 *)0x66:
      case (undefined4 *)0x68:
      case (undefined4 *)0x69:
      case (undefined4 *)0x6a:
      case (undefined4 *)0x6b:
      case (undefined4 *)0x6c:
      case (undefined4 *)0x6d:
      case (undefined4 *)0x6e:
      case (undefined4 *)0x70:
      case (undefined4 *)0x71:
      case (undefined4 *)0x72:
      case (undefined4 *)0x74:
      case (undefined4 *)0x78:
      case (undefined4 *)0x7a:
        uStack_b0._0_4_ = (undefined4 **)&UNK_0c617bc4;
        ppuStack_b8 = (undefined4 **)ppuVar16[0xc];
        ppfStack_b4 = (float **)((int)ppuVar16 + 0x221);
        ppuVar39 = (undefined4 **)
                   FUN_0c6d1ba4(*(undefined4 *)((int)ppuVar16 + 0x231),
                                *(undefined4 *)((int)ppuVar16 + 0x235),ppuVar16[10],ppuVar16[0xb]);
        return ppuVar39;
      case (undefined4 *)0xb:
      case (undefined4 *)0xe:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar43,uVar14));
        *(byte *)((int)ppuVar39 + 1) = (byte)&ppuStack_b8;
        goto code_r0x0c6d7e7e;
      case (undefined4 *)0x62:
        ppuVar39 = (undefined4 **)((int)&ppuStack_b8 * 0x2000);
      case (undefined4 *)0x23:
      case (undefined4 *)0x28:
      case (undefined4 *)0x5d:
        ppuStack_b8 = ppuVar37;
        uVar14 = FUN_0c6cd940(ppuVar39);
        start_btmsg_client(ppuVar16[0xd7],uVar14,0x200);
        ppuVar37 = (undefined4 **)ppuVar16[0xd6];
        pfVar42 = (float *)ppuVar16[0xb];
        pfVar3 = pfVar42 + 199;
        ppuVar39 = ppuVar37;
        do {
          pfVar40 = pfVar42 + 1;
          fVar32 = *pfVar42;
          pfVar42 = pfVar42 + 1;
          *ppuVar39 = (undefined4 *)(*pfVar40 - fVar32);
          ppuVar39 = ppuVar39 + 1;
        } while (pfVar3 != pfVar42);
        fVar32 = (float)FUN_0c695c7c(ppuVar37,199);
        ppuVar39 = ppuVar37 + 199;
code_r0x0c6d7e7e:
        do {
          puVar41 = *ppuVar37;
FUN_0c6d7e82:
          puVar41 = (undefined4 *)((float)puVar41 - fVar32);
FUN_0c6d7e86:
          *ppuVar37 = puVar41;
          ppuVar37 = ppuVar37 + 1;
        } while (ppuVar39 != ppuVar37);
        ppuStack_b8 = (undefined4 **)0x100;
        uVar14 = FUN_0c6cd940(ppuVar16[0xde],ppuVar16[0xd6],199);
        start_btmsg_client(ppuVar16[0xd8],uVar14,0x200);
        ppuVar37 = (undefined4 **)(ppuVar16[0xdb] + 0x1e);
        start_btmsg_client(&puStack_80,ppuVar37,800);
        iVar22 = FUN_0c6d7800(&puStack_80,ppuVar16[0xb]);
        ppuStack_b8 = (undefined4 **)0x100;
        ppuVar39 = ppuVar37;
        if (iVar22 != 0) {
          ppuVar39 = &puStack_80;
        }
        ppuVar39 = (undefined4 **)FUN_0c6cd940(ppuVar16[0xde],ppuVar39,200,ppuVar16[0xd6]);
        ppuVar9 = (undefined4 **)ppuVar33[2];
        ppuVar38 = (undefined4 **)ppuVar33[3];
FUN_0c6d7ef0:
        uStack_90._0_4_ = ppuVar16[0xd7];
        uStack_90._4_4_ = ppuVar16[0xd8];
        ppuStack_9c = (undefined4 **)ppuVar16[0xb];
        auStack_98._0_4_ = ppuVar16[0xc];
        ppuStack_a0 = (undefined4 **)ppuVar16[10];
        uStack_a8._0_4_ = ppuVar9;
        uStack_a8._4_4_ = ppuVar38;
        auStack_98._4_4_ = ppuVar39;
        ppuStack_88 = ppuVar37;
        ppuStack_84 = ppuVar37;
        ppuVar39 = (undefined4 **)
                   FUN_0c6d2760(ppuVar16[0xdc],&uStack_a8,*(undefined1 *)((int)ppuVar16 + 5),
                                *(undefined1 *)(ppuVar33 + 0x11));
        pbVar23 = (byte *)ppuVar16[0xdc];
        if (pbVar23[0xae] == 0) {
          return ppuVar39;
        }
        *(undefined1 *)(ppuVar16 + 6) = 1;
        bVar18 = *pbVar23;
        ppfStack_b4 = (float **)(uint)bVar18;
        *(ushort *)((int)ppuVar16 + 0x19) = CONCAT11(bVar18,bVar18);
        if (*(char *)((int)ppuVar16 + 5) == '\x02') {
          *(byte *)(ppuVar16 + 0xe4) = *pbVar23;
          puVar41 = ppuVar33[3];
          ppuVar16[0xe6] = ppuVar33[2];
          ppuVar16[0xe7] = puVar41;
        }
        uStack_b0._4_4_ = (undefined4 **)(uint)pbVar23[8];
        uStack_b0._0_4_ = (undefined4 **)(uint)bRam201356e8;
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)ppuVar16 + 0x19),ppuVar16[7]);
        ppuVar39 = (undefined4 **)ppuVar16[0x188];
        fVar32 = (float)*(byte *)((int)ppuVar16 + 0x19);
        goto FUN_0c6d7f86;
      case (undefined4 *)0x63:
        puVar8 = (undefined4 *)0x18ceff3e;
      case (undefined4 *)0x67:
        *ppuVar16 = puVar8;
        ppuVar16[1] = puVar15;
        ppuVar16[2] = ppuVar16;
        ppuVar16[3] = &ppuStack_b8;
        *ppuVar16 = puVar8;
        ppuVar16[1] = puVar15;
        ppuVar16[2] = ppuVar16;
        ppuVar16[3] = (undefined4 *)(auStack_98 + 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x6f:
        goto FUN_0c6d7e82;
      case (undefined4 *)0x73:
        goto FUN_0c6d8084;
      case (undefined4 *)0x75:
        goto FUN_0c6d8080;
      case (undefined4 *)0x76:
        return ppuVar39;
      case (undefined4 *)0x77:
        goto FUN_0c6d7f86;
      case (undefined4 *)0x79:
        goto FUN_0c6d7ef0;
      case (undefined4 *)0x7b:
        goto FUN_0c6d7e86;
      default:
        pbVar23 = (byte *)(*(byte *)((int)ppuVar16 + 0x2cd47449) & 2);
        puVar8 = (undefined4 *)((uint)*(byte *)((int)ppuVar16 + 0x2cd47449) << 0x1e);
        ppuVar28 = ppuVar16;
        if ((int)puVar8 < 0) {
          iVar22 = 0;
          ppuVar9 = (undefined4 **)0x0;
          uStack_b0._4_4_ = ppuVar33;
          while (pbVar23 != (byte *)0x0) {
            ppuVar28 = (undefined4 **)ppuVar37[0xf];
            pbVar23 = (byte *)ppuVar28[1];
            pbVar17 = (byte *)ppuVar28[2];
            pbVar10 = pbVar23 + 1;
            ppuVar9 = (undefined4 **)((int)ppuVar16 + (int)ppuVar9 * 10 + -0x30);
            if (pbVar17 < pbVar10) {
              ppuVar39 = ppuVar37;
              if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
              ppuVar33 = (undefined4 **)((int)pbVar17 << 1);
              puVar8 = (undefined4 *)FUN_0c61893c(ppuVar37[0xd],*ppuVar28,pbVar17,ppuVar33);
              pbVar23 = (byte *)ppuVar28[1];
              ppuVar28[2] = ppuVar33;
              pbVar10 = pbVar23 + 1;
              *ppuVar28 = puVar8;
              fVar32 = extraout_s0_06;
              uVar14 = extraout_s2_07;
              uVar43 = extraout_s3_07;
              puVar41 = extraout_s15_07;
            }
            else {
              puVar8 = *ppuVar28;
            }
            ppuVar28[1] = (undefined4 *)pbVar10;
            pbVar23[(int)puVar8] = (byte)ppuVar16;
            puVar8 = ppuVar37[0xe];
            pbVar23 = (byte *)*puVar8;
            *puVar8 = pbVar23 + -1;
            if (pbVar23 == (byte *)0x0) {
              ppuVar16 = (undefined4 **)FUN_0c623a6c(ppuVar37[0xe]);
              *ppuVar37 = ppuVar16;
              fVar32 = extraout_s0_07;
              uVar14 = extraout_s2_08;
              uVar43 = extraout_s3_08;
              puVar41 = extraout_s15_08;
            }
            else {
              puVar8 = ppuVar37[0xe];
              pbVar23 = (byte *)puVar8[1];
              puVar8[1] = pbVar23 + 1;
              ppuVar16 = (undefined4 **)(uint)*pbVar23;
              *ppuVar37 = ppuVar16;
            }
            if (iVar22 == 2) {
              iVar22 = 3;
              ppuVar28 = ppuVar9;
              goto LAB_0c618138;
            }
            iVar22 = iVar22 + 1;
            pbVar23 = (byte *)(*(byte *)((int)ppuVar16 + 0x2cd47449) & 2);
          }
          pbVar23 = (byte *)0x0;
          ppuVar28 = ppuVar9;
LAB_0c618138:
          ppuVar33 = uStack_b0._4_4_;
          if ((int)ppuVar28 < 0x100) {
            ppuVar37[0xf][1] = ppuVar37[0xf][1] - iVar22;
            ppuVar37[0xf][1] = ppuVar37[0xf][1] + -1;
            ppuVar9 = (undefined4 **)ppuVar37[0xf];
            pbVar23 = (byte *)ppuVar9[1];
            pbVar17 = (byte *)ppuVar9[2];
            pbVar10 = pbVar23 + 1;
            if (pbVar17 < pbVar10) {
              ppuVar39 = ppuVar37;
              if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
              ppuVar39 = (undefined4 **)((int)pbVar17 << 1);
              puVar8 = (undefined4 *)FUN_0c61893c(ppuVar37[0xd],*ppuVar9,pbVar17,ppuVar39);
              pbVar23 = (byte *)ppuVar9[1];
              ppuVar9[2] = ppuVar39;
              pbVar10 = pbVar23 + 1;
              *ppuVar9 = puVar8;
              fVar32 = extraout_s0_03;
              uVar14 = extraout_s2_04;
              uVar43 = extraout_s3_04;
              puVar41 = extraout_s15_04;
            }
            else {
              puVar8 = *ppuVar9;
              ppuVar39 = ppuVar37;
            }
            ppuVar9[1] = (undefined4 *)pbVar10;
            pbVar23[(int)puVar8] = (byte)ppuVar28;
            ppuVar28 = (undefined4 **)*ppuVar37;
            goto LAB_0c617b7a;
          }
          goto LAB_0c61861c;
        }
        goto LAB_0c618614;
      }
    }
    if ((int)ppuVar28 < 0x5d) {
      if ((ppuVar28 != (undefined4 **)0xa) && (ppuVar28 != (undefined4 **)0xd)) {
        if (ppuVar28 != (undefined4 **)0xffffffff) goto LAB_0c617b24;
        FUN_0c616d70(ppuVar37,0x2cc0500c,0x121);
      }
      FUN_0c616d70(ppuVar37,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    ppuVar9 = (undefined4 **)ppuVar37[0xf];
    pbVar23 = (byte *)ppuVar9[1];
    pbVar17 = (byte *)ppuVar9[2];
    pbVar10 = pbVar23 + 1;
    if (pbVar17 < pbVar10) {
      ppuVar39 = ppuVar37;
      if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
      ppuVar39 = (undefined4 **)((int)pbVar17 << 1);
      puVar41 = (undefined4 *)FUN_0c61893c(ppuVar37[0xd],*ppuVar9,pbVar17,ppuVar39);
      pbVar23 = (byte *)ppuVar9[1];
      ppuVar9[2] = ppuVar39;
      *ppuVar9 = puVar41;
      pbVar10 = pbVar23 + 1;
      fVar32 = extraout_s0_01;
      uVar14 = extraout_s2_02;
      uVar43 = extraout_s3_02;
      puVar41 = extraout_s15_02;
    }
    ppuVar9[1] = (undefined4 *)pbVar10;
    pbVar23[(int)*ppuVar9] = (byte)ppuVar28;
    pbVar23 = (byte *)*ppuVar37[0xe];
    *ppuVar37[0xe] = pbVar23 + -1;
    if (pbVar23 == (byte *)0x0) {
      ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar37[0xe]);
      fVar32 = extraout_s0_05;
      uVar14 = extraout_s2_06;
      uVar43 = extraout_s3_06;
      puVar41 = extraout_s15_06;
    }
    else {
      pbVar23 = (byte *)ppuVar37[0xe][1];
      ppuVar37[0xe][1] = pbVar23 + 1;
      ppuVar28 = (undefined4 **)(uint)*pbVar23;
    }
    *ppuVar37 = ppuVar28;
LAB_0c617b7a:
    ppuVar16 = (undefined4 **)uStack_b0;
    ppfVar29 = ppfStack_b4;
  } while (ppuVar33 != ppuVar28);
LAB_0c618150:
  ppuVar28 = (undefined4 **)ppuVar37[0xf];
  puVar15 = ppuVar28[1];
  puVar8 = ppuVar28[2];
  puVar41 = (undefined4 *)((int)puVar15 + 1);
  if (puVar8 < puVar41) {
    pbVar23 = (byte *)0x7fffffff;
    ppuVar39 = ppuVar37;
    if ((undefined4 *)0x7ffffffe < puVar8) {
LAB_0c618602:
      puVar8 = (undefined4 *)0x0;
      FUN_0c616d70(ppuVar39,0x2cc04f60);
      FUN_0c616f68(ppuVar39,0x2cc05048);
      ppuVar37 = ppuVar39;
LAB_0c618614:
      FUN_0c616f68(ppuVar37,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(ppuVar37,0x2cc05084);
      FUN_0c616f68(ppuVar37,0x2cc05060);
      FUN_0c616f68(ppuVar37,0x2cc0503c);
      uVar14 = 0xc61863d;
      uVar47 = FUN_0c616f68(ppuVar37,0x2cc05020);
      iVar4 = (int)((ulonglong)uVar47 >> 0x20);
      iVar22 = (int)uVar47;
      *(undefined4 ***)(iVar4 + iVar22) = ppuVar37;
      *(int *)(iVar4 * 2) = iVar22;
      *(undefined4 ***)((int)ppuVar28 + iVar4) = ppuVar37;
      *(undefined4 ***)(iVar22 + (int)puVar8) = ppuVar37;
      *(int *)((int)ppuVar37 + iVar4) = iVar22;
      *(undefined4 ***)(iVar22 + 0x46bd6000) = ppuVar37;
      *(int *)((int)ppuVar37 + iVar22) = iVar22;
      puVar41 = &uStack_c0;
      uStack_c0 = 0x46bd6000;
      uVar43 = 0xc618667;
      uStack_bc = uVar14;
      iVar22 = FUN_0c616d70(iVar22,iVar4,*(undefined4 *)(iVar22 + 0x10));
      iVar4 = *(int *)(iVar22 + 0x34);
      ppuVar39 = (undefined4 **)FUN_0c61d670(iVar4);
      piVar31 = *(int **)(iVar4 + 0xc);
      *(int **)(iVar4 + 0xc) = piVar31 + 4;
      *piVar31 = (int)ppuVar39;
      *(byte *)(piVar31 + 2) = *(byte *)(ppuVar39 + 1) | 0x40;
      iVar22 = FUN_0c61e48c(iVar4,*(undefined4 *)(iVar22 + 0x40),*(int *)(iVar4 + 0xc) + -0x10,
                            piVar31,pbVar23,ppuVar37,ppuVar28,ppuVar33,puVar41,uVar43);
      if ((*(byte *)(iVar22 + 8) & 0xf) != 0) {
        ppuVar39 = *(undefined4 ***)(iVar22 + 0x10);
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
        return ppuVar39;
      }
      *(undefined1 *)(iVar22 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar4 + 0x10) + 0xc)) {
        FUN_0c6165e4(iVar4);
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
        return ppuVar39;
      }
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
      return ppuVar39;
    }
    puVar25 = (undefined4 *)
              FUN_0c61893c(ppuVar37[0xd],*ppuVar28,puVar8,(undefined4 *)((int)puVar8 << 1));
    puVar15 = ppuVar28[1];
    ppuVar28[2] = (undefined4 *)((int)puVar8 << 1);
    puVar41 = (undefined4 *)((int)puVar15 + 1);
    *ppuVar28 = puVar25;
  }
  else {
    puVar25 = *ppuVar28;
  }
  ppuVar28[1] = puVar41;
  *(char *)((int)puVar25 + (int)puVar15) = (char)ppuVar16;
  iVar22 = *ppuVar37[0xe];
  *ppuVar37[0xe] = iVar22 + -1;
  if (iVar22 == 0) {
    puVar41 = (undefined4 *)FUN_0c623a6c(ppuVar37[0xe]);
  }
  else {
    pbVar23 = (byte *)ppuVar37[0xe][1];
    ppuVar37[0xe][1] = pbVar23 + 1;
    puVar41 = (undefined4 *)(uint)*pbVar23;
  }
  puVar8 = ppuVar37[0xd];
  *ppuVar37 = puVar41;
  puVar41 = (undefined4 *)FUN_0c61d670(puVar8,*ppuVar37[0xf] + 1,ppuVar37[0xf][1] + -2);
  puVar26 = (uint *)puVar8[3];
  puVar8[3] = puVar26 + 4;
  *puVar26 = (uint)puVar41;
  *(byte *)(puVar26 + 2) = *(byte *)(puVar41 + 1) | 0x40;
  iVar22 = FUN_0c61e48c(puVar8,ppuVar37[0x10],puVar8[3] + -0x10);
  if ((*(byte *)(iVar22 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar22 + 8) = 0x11;
    if (0 < *(int *)(puVar8[4] + 0xc)) {
      FUN_0c6165e4(puVar8);
    }
  }
  else {
    puVar41 = *(undefined4 **)(iVar22 + 0x10);
  }
  puVar8[3] = puVar8[3] + -0x10;
  *ppfVar29 = (float *)puVar41;
  return (undefined4 **)0x125;
}


