// FUN_0c616f3c @ 0xc616f3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ** FUN_0c616f3c(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float extraout_r1;
  undefined4 *puVar12;
  undefined4 **ppuVar13;
  byte *pbVar14;
  float **ppfVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 **ppuVar19;
  byte *pbVar20;
  byte bVar21;
  char cVar22;
  char cVar23;
  ushort uVar24;
  byte *pbVar25;
  uint uVar26;
  float fVar27;
  undefined4 *puVar28;
  uint *puVar29;
  float *pfVar30;
  int *piVar31;
  int *unaff_r4;
  undefined4 **ppuVar32;
  float **ppfVar33;
  float *pfVar34;
  uint *unaff_r5;
  int unaff_r6;
  float fVar35;
  undefined4 **ppuVar36;
  char cVar37;
  undefined2 *puVar38;
  undefined4 *puVar39;
  undefined4 **ppuVar40;
  undefined4 **ppuVar41;
  uint unaff_r10;
  undefined4 **ppuVar42;
  float *unaff_r11;
  float *pfVar43;
  undefined4 *puVar44;
  undefined4 uVar45;
  float *pfVar46;
  bool bVar47;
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
  ulonglong uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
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
  
  iVar5 = FUN_0c61893c(*(undefined4 *)(param_1 + 0x34),*unaff_r4);
  iVar10 = unaff_r4[1];
  unaff_r4[2] = unaff_r6;
  *unaff_r4 = iVar5;
  unaff_r4[1] = iVar10 + 1;
  *(char *)(iVar5 + iVar10) = (char)unaff_r10;
  iVar5 = *(int *)unaff_r5[0xe];
  *(int *)unaff_r5[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    uVar3 = FUN_0c623a6c(unaff_r5[0xe]);
  }
  else {
    pbVar25 = *(byte **)(unaff_r5[0xe] + 4);
    *(byte **)(unaff_r5[0xe] + 4) = pbVar25 + 1;
    uVar3 = (uint)*pbVar25;
  }
  iVar5 = 0;
  *unaff_r5 = uVar3;
  if (uVar3 == 0x3d) {
    ppuVar41 = (undefined4 **)0x7fffffff;
    do {
      while( true ) {
        piVar31 = (int *)unaff_r5[0xf];
        iVar10 = piVar31[1];
        uVar3 = piVar31[2];
        uVar26 = iVar10 + 1;
        if (uVar3 < uVar26) {
          if (0x7ffffffe < uVar3) {
            uVar49 = FUN_0c616d70();
            uVar17 = (undefined4)((ulonglong)uVar49 >> 0x20);
            pfVar43 = (float *)uVar49;
            fVar35 = *pfVar43;
            pfVar6 = pfVar43;
            if (fVar35 != -NAN) goto LAB_0c616f82;
            goto LAB_0c616f76;
          }
          unaff_r11 = (float *)(uVar3 << 1);
          iVar4 = FUN_0c61893c(unaff_r5[0xd],*piVar31,uVar3,unaff_r11);
          iVar10 = piVar31[1];
          piVar31[2] = (int)unaff_r11;
          uVar26 = iVar10 + 1;
          *piVar31 = iVar4;
        }
        else {
          iVar4 = *piVar31;
        }
        piVar31[1] = uVar26;
        *(undefined1 *)(iVar4 + iVar10) = 0x3d;
        iVar10 = *(int *)unaff_r5[0xe];
        *(int *)unaff_r5[0xe] = iVar10 + -1;
        if (iVar10 == 0) break;
        iVar5 = iVar5 + 1;
        pbVar25 = *(byte **)(unaff_r5[0xe] + 4);
        *(byte **)(unaff_r5[0xe] + 4) = pbVar25 + 1;
        uVar3 = (uint)*pbVar25;
        *unaff_r5 = uVar3;
        if (uVar3 != 0x3d) goto LAB_0c616ef2;
      }
      uVar3 = FUN_0c623a6c(unaff_r5[0xe]);
      iVar5 = iVar5 + 1;
      *unaff_r5 = uVar3;
    } while (uVar3 == 0x3d);
  }
LAB_0c616ef2:
  if (unaff_r10 == uVar3) {
    ppuVar41 = (undefined4 **)(iVar5 + 2);
  }
  else {
    ppuVar41 = (undefined4 **)(uint)(iVar5 == 0);
  }
  return ppuVar41;
LAB_0c616f76:
  pfVar6 = (float *)FUN_0c616d70(pfVar43,uVar17,0x125);
LAB_0c616f82:
  piVar31 = (int *)pfVar6[0xf];
  iVar5 = piVar31[1];
  uVar3 = piVar31[2];
  if (uVar3 < iVar5 + 1U) {
    if (0x7ffffffe < uVar3) goto LAB_0c616fd4;
    ppuVar41 = (undefined4 **)(uVar3 << 1);
    iVar10 = FUN_0c61893c(pfVar6[0xd],*piVar31,uVar3,ppuVar41);
    iVar5 = piVar31[1];
    piVar31[2] = (int)ppuVar41;
    *piVar31 = iVar10;
  }
  piVar31[1] = iVar5 + 1;
  *(char *)(*piVar31 + iVar5) = SUB41(fVar35,0);
  iVar5 = *(int *)pfVar43[0xe];
  *(int *)pfVar43[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    fVar7 = (float)FUN_0c623a6c(pfVar43[0xe]);
  }
  else {
    pbVar25 = *(byte **)((int)pfVar43[0xe] + 4);
    *(byte **)((int)pfVar43[0xe] + 4) = pbVar25 + 1;
    fVar7 = (float)(uint)*pbVar25;
  }
  *pfVar43 = fVar7;
  goto LAB_0c616f76;
LAB_0c616fd4:
  iVar5 = 0;
  uVar50 = FUN_0c616d70(pfVar6,0x2cc04f60);
  ppuVar42 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
  pfVar9 = (float *)uVar50;
  pfStack_20 = (float *)0x68636025;
  fStack_38 = pfVar9[1];
  pfVar6 = (float *)pfVar9[0xf];
  fVar27 = pfVar6[1];
  fVar16 = pfVar6[2];
  fVar11 = (float)((int)fVar27 + 1);
  fVar7 = *pfVar9;
  piStack_28 = piVar31;
  fStack_24 = fVar35;
  ppuStack_18 = ppuVar41;
  if ((uint)fVar16 < (uint)fVar11) {
    if ((uint)fVar16 < 0x7fffffff) {
      ppuVar41 = (undefined4 **)((int)fVar16 << 1);
      pfStack_2c = pfVar43;
      uStack_1c = uVar17;
      fVar35 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar16,ppuVar41);
      uVar49 = CONCAT44(uStack_1c,pfStack_2c);
      fVar27 = pfVar6[1];
      pfVar6[2] = (float)ppuVar41;
      fVar11 = (float)((int)fVar27 + 1);
      *pfVar6 = fVar35;
      goto LAB_0c617004;
    }
  }
  else {
    fVar35 = *pfVar6;
LAB_0c617004:
    uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
    pfStack_2c = (float *)uVar49;
    pfVar6[1] = fVar11;
    *(char *)((int)fVar35 + (int)fVar27) = SUB41(fVar7,0);
    iVar10 = *(int *)pfVar9[0xe];
    *(int *)pfVar9[0xe] = iVar10 + -1;
    if (iVar10 == 0) {
      pfVar43 = (float *)FUN_0c623a6c(pfVar9[0xe]);
      uVar49 = CONCAT44(uStack_1c,pfStack_2c);
    }
    else {
      pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
      *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
      pfVar43 = (float *)(uint)*pbVar25;
    }
    uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
    pfStack_2c = (float *)uVar49;
    *pfVar9 = (float)pfVar43;
    if ((pfVar43 == (float *)0xa) || (pfVar43 == (float *)0xd)) {
      FUN_0c616e0c(pfVar9);
      uVar49 = CONCAT44(uStack_1c,pfStack_2c);
      pfVar43 = (float *)*pfVar9;
    }
    unaff_r11 = pfVar43;
    if (ppuVar42 != (undefined4 **)0x0) {
      fVar7 = NAN;
      ppuVar41 = (undefined4 **)0xa;
      pfVar6 = pfVar43;
      goto joined_r0x0c617062;
    }
    fVar7 = 1.4013e-44;
    pfVar6 = (float *)0x7fffffff;
joined_r0x0c617290:
    uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
    pfStack_2c = (float *)uVar49;
    if (pfVar43 == (float *)0xd) {
LAB_0c6172aa:
      ppuVar41 = (undefined4 **)pfVar9[0xf];
      puVar44 = ppuVar41[1];
      puVar12 = ppuVar41[2];
      puVar18 = (undefined4 *)((int)puVar44 + 1);
      if (puVar12 < puVar18) {
        if ((undefined4 *)0x7ffffffe < puVar12) goto LAB_0c6173ae;
        unaff_r11 = (float *)((int)puVar12 << 1);
        puVar12 = (undefined4 *)FUN_0c61893c(pfVar9[0xd],*ppuVar41,puVar12,unaff_r11);
        uVar49 = CONCAT44(uStack_1c,pfStack_2c);
        puVar44 = ppuVar41[1];
        ppuVar41[2] = unaff_r11;
        puVar18 = (undefined4 *)((int)puVar44 + 1);
        *ppuVar41 = puVar12;
      }
      else {
        puVar12 = *ppuVar41;
      }
      uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
      pfStack_2c = (float *)uVar49;
      ppuVar41[1] = puVar18;
      *(undefined1 *)((int)puVar12 + (int)puVar44) = 10;
      ppuVar41 = (undefined4 **)*pfVar9;
      iVar10 = *(int *)pfVar9[0xe];
      *(int *)pfVar9[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar32 = (undefined4 **)FUN_0c623a6c(pfVar9[0xe]);
        uVar49 = CONCAT44(uStack_1c,pfStack_2c);
      }
      else {
        pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
        ppuVar32 = (undefined4 **)(uint)*pbVar25;
      }
      uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
      pfStack_2c = (float *)uVar49;
      *pfVar9 = (float)ppuVar32;
      if (((ppuVar32 == (undefined4 **)0xa) || (ppuVar32 == (undefined4 **)0xd)) &&
         (ppuVar41 != ppuVar32)) {
        iVar10 = *(int *)pfVar9[0xe];
        *(int *)pfVar9[0xe] = iVar10 + -1;
        if (iVar10 == 0) {
          fVar35 = (float)FUN_0c623a6c(pfVar9[0xe]);
          uVar49 = CONCAT44(uStack_1c,pfStack_2c);
        }
        else {
          pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
          *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
          fVar35 = (float)(uint)*pbVar25;
        }
        *pfVar9 = fVar35;
      }
      fVar35 = (float)((int)pfVar9[1] + 1);
      pfVar9[1] = fVar35;
      if (fVar35 == NAN) {
LAB_0c61716e:
        uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
        pfStack_2c = (float *)uVar49;
        FUN_0c616d70(pfVar9,0x2cc04f88,0);
        uVar49 = CONCAT44(uStack_1c,pfStack_2c);
        fVar11 = extraout_r1;
LAB_0c617178:
        fVar16 = *pfVar6;
        do {
          uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
          pfStack_2c = (float *)uVar49;
          pfVar6[1] = fVar35;
          *(char *)((int)fVar16 + (int)fVar11) = (char)ppuVar41;
          unaff_r11 = (float *)*pfVar9;
          iVar10 = *(int *)pfVar9[0xe];
          *(int *)pfVar9[0xe] = iVar10 + -1;
          if (iVar10 == 0) {
            pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
            uVar49 = CONCAT44(uStack_1c,pfStack_2c);
          }
          else {
            pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
            *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
            pfVar6 = (float *)(uint)*pbVar25;
          }
          uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
          pfStack_2c = (float *)uVar49;
          *pfVar9 = (float)pfVar6;
          if ((pfVar6 != (float *)0xa) && (pfVar6 != (float *)0xd)) {
            fVar35 = (float)((int)pfVar9[1] + 1);
            pfVar9[1] = fVar35;
            if (fVar35 != fVar7) {
              if (0xd < (int)pfVar6) goto LAB_0c61704e;
              if (pfVar6 == (float *)0xffffffff) goto LAB_0c61706a;
              goto LAB_0c617082;
            }
            goto LAB_0c61716e;
          }
          if (unaff_r11 != pfVar6) {
            iVar10 = *(int *)pfVar9[0xe];
            *(int *)pfVar9[0xe] = iVar10 + -1;
            if (iVar10 == 0) {
              pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
              uVar49 = CONCAT44(uStack_1c,pfStack_2c);
            }
            else {
              pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
              *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
              pfVar6 = (float *)(uint)*pbVar25;
            }
            *pfVar9 = (float)pfVar6;
          }
          fVar35 = (float)((int)pfVar9[1] + 1);
          pfVar9[1] = fVar35;
          if (fVar35 == fVar7) goto LAB_0c61716e;
joined_r0x0c617062:
          if (pfVar6 != (float *)0xd) {
            if (0xd < (int)pfVar6) goto LAB_0c61704e;
            if (pfVar6 != (float *)0xffffffff) goto LAB_0c6170dc;
LAB_0c61706a:
            uVar17 = 0x2cb5e0a4;
LAB_0c61706c:
            uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
            pfStack_2c = (float *)uVar49;
            uVar17 = FUN_0c619a44(pfVar9[0xd],0x2cc04fac,uVar17,fStack_38);
            FUN_0c616d70(pfVar9,uVar17,0x121);
            uVar49 = CONCAT44(uStack_1c,pfStack_2c);
LAB_0c617082:
            do {
              while( true ) {
                uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
                pfStack_2c = (float *)uVar49;
                unaff_r11 = (float *)pfVar9[0xf];
                fVar35 = unaff_r11[1];
                fVar11 = unaff_r11[2];
                fVar16 = (float)((int)fVar35 + 1);
                if ((uint)fVar11 < (uint)fVar16) {
                  if ((uint)fVar7 <= (uint)fVar11) goto LAB_0c6173ae;
                  fStack_34 = (float)((int)fVar11 << 1);
                  fVar11 = (float)FUN_0c61893c(pfVar9[0xd],*unaff_r11);
                  uVar49 = CONCAT44(uStack_1c,pfStack_2c);
                  fVar35 = unaff_r11[1];
                  unaff_r11[2] = fStack_34;
                  *unaff_r11 = fVar11;
                  fVar16 = (float)((int)fVar35 + 1);
                }
                uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
                pfStack_2c = (float *)uVar49;
                unaff_r11[1] = fVar16;
                *(char *)((int)*unaff_r11 + (int)fVar35) = (char)pfVar6;
                iVar10 = *(int *)pfVar9[0xe];
                *(int *)pfVar9[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
                  uVar49 = CONCAT44(uStack_1c,pfStack_2c);
                  *pfVar9 = (float)pfVar6;
                  goto joined_r0x0c617062;
                }
                pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
                *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
                pfVar6 = (float *)(uint)*pbVar25;
                *pfVar9 = (float)pfVar6;
                if (pfVar6 == (float *)0xd) goto LAB_0c6170e0;
                if ((float *)0xd < pfVar6) break;
LAB_0c6170dc:
                if (pfVar6 == (float *)0xa) goto LAB_0c6170e0;
              }
LAB_0c61704e:
              uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
              pfStack_2c = (float *)uVar49;
            } while (pfVar6 != (float *)0x5d);
            iVar10 = FUN_0c616e7c(pfVar9);
            uVar49 = CONCAT44(uStack_1c,pfStack_2c);
            if (iVar5 == iVar10) goto LAB_0c61719c;
            pfVar6 = (float *)*pfVar9;
            goto joined_r0x0c617062;
          }
LAB_0c6170e0:
          uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
          pfStack_2c = (float *)uVar49;
          pfVar6 = (float *)pfVar9[0xf];
          fVar11 = pfVar6[1];
          fVar27 = pfVar6[2];
          fVar35 = (float)((int)fVar11 + 1);
          if ((uint)fVar35 <= (uint)fVar27) goto LAB_0c617178;
          if ((uint)fVar7 <= (uint)fVar27) goto LAB_0c6173ae;
          fVar16 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar27,(int)fVar27 << 1);
          uVar49 = CONCAT44(uStack_1c,pfStack_2c);
          fVar11 = pfVar6[1];
          pfVar6[2] = (float)((int)fVar27 << 1);
          fVar35 = (float)((int)fVar11 + 1);
          *pfVar6 = fVar16;
        } while( true );
      }
      *(undefined4 *)((int)pfVar9[0xf] + 4) = 0;
      pfVar43 = (float *)*pfVar9;
      goto joined_r0x0c617290;
    }
    if ((int)pfVar43 < 0xe) {
      if (pfVar43 != (float *)0xffffffff) goto LAB_0c61733a;
      uVar17 = 0x2cc04fa4;
      goto LAB_0c61706c;
    }
    while (pfVar43 != (float *)0x5d) {
      while( true ) {
        iVar10 = *(int *)pfVar9[0xe];
        *(int *)pfVar9[0xe] = iVar10 + -1;
        if (iVar10 == 0) {
          pfVar43 = (float *)FUN_0c623a6c(pfVar9[0xe]);
          uVar49 = CONCAT44(uStack_1c,pfStack_2c);
          *pfVar9 = (float)pfVar43;
          goto joined_r0x0c617290;
        }
        pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
        pfVar43 = (float *)(uint)*pbVar25;
        *pfVar9 = (float)pfVar43;
        if (pfVar43 == (float *)0xd) goto LAB_0c6172aa;
        if ((float *)0xd < pfVar43) break;
LAB_0c61733a:
        if (pfVar43 == (float *)0xa) goto LAB_0c6172aa;
      }
    }
    iVar10 = FUN_0c616e7c(pfVar9);
    uVar49 = CONCAT44(uStack_1c,pfStack_2c);
    if (iVar10 != iVar5) {
      pfVar43 = (float *)*pfVar9;
      goto joined_r0x0c617290;
    }
LAB_0c61719c:
    uVar49 = CONCAT44(uStack_1c,pfStack_2c);
    pfVar6 = (float *)pfVar9[0xf];
    fVar7 = *pfVar9;
    fVar16 = pfVar6[1];
    fVar11 = pfVar6[2];
    fVar35 = (float)((int)fVar16 + 1);
    if ((uint)fVar35 <= (uint)fVar11) {
      fVar27 = *pfVar6;
LAB_0c6171ac:
      pfVar6[1] = fVar35;
      *(char *)((int)fVar27 + (int)fVar16) = SUB41(fVar7,0);
      iVar10 = *(int *)pfVar9[0xe];
      *(int *)pfVar9[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar41 = (undefined4 **)FUN_0c623a6c(pfVar9[0xe]);
      }
      else {
        pbVar25 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar25 + 1;
        ppuVar41 = (undefined4 **)(uint)*pbVar25;
      }
      *pfVar9 = (float)ppuVar41;
      if (ppuVar42 != (undefined4 **)0x0) {
        fVar35 = pfVar9[0xd];
        puVar44 = (undefined4 *)
                  FUN_0c61d670(fVar35,*(int *)pfVar9[0xf] + iVar5,
                               ((int *)pfVar9[0xf])[1] + iVar5 * -2);
        puVar29 = *(uint **)((int)fVar35 + 0xc);
        *(uint **)((int)fVar35 + 0xc) = puVar29 + 4;
        *puVar29 = (uint)puVar44;
        *(byte *)(puVar29 + 2) = *(byte *)(puVar44 + 1) | 0x40;
        ppuVar41 = (undefined4 **)
                   FUN_0c61e48c(fVar35,pfVar9[0x10],*(int *)((int)fVar35 + 0xc) + -0x10);
        if (((uint)ppuVar41[2] & 0xf) == 0) {
          *(undefined1 *)(ppuVar41 + 2) = 0x11;
          if (0 < *(int *)(*(int *)((int)fVar35 + 0x10) + 0xc)) {
            ppuVar41 = (undefined4 **)FUN_0c6165e4(fVar35);
          }
        }
        else {
          puVar44 = ppuVar41[4];
        }
        *(int *)((int)fVar35 + 0xc) = *(int *)((int)fVar35 + 0xc) + -0x10;
        *ppuVar42 = puVar44;
      }
      return ppuVar41;
    }
    if ((uint)fVar11 < 0x7fffffff) {
      fVar27 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar11,(int)fVar11 << 1);
      fVar16 = pfVar6[1];
      pfVar6[2] = (float)((int)fVar11 << 1);
      fVar35 = (float)((int)fVar16 + 1);
      *pfVar6 = fVar27;
      goto LAB_0c6171ac;
    }
  }
LAB_0c6173ae:
  uStack_1c = (undefined4)((ulonglong)uVar49 >> 0x20);
  pfStack_2c = (float *)uVar49;
  piVar31 = (int *)0xc6173b9;
  uVar49 = FUN_0c616d70(pfVar9,0x2cc04f60,0);
  puVar44 = (undefined4 *)((ulonglong)uVar49 >> 0x20);
  ppuVar13 = (undefined4 **)uVar49;
  uStack_50 = 0x68180108;
  ppuVar32 = (undefined4 **)ppuVar13[0xf];
  puVar28 = ppuVar32[1];
  puVar18 = ppuVar32[2];
  puVar12 = (undefined4 *)((int)puVar28 + 1);
  puVar39 = *ppuVar13;
  pfStack_58 = pfVar6;
  pfStack_54 = (float *)fVar7;
  puStack_4c = (undefined4 *)iVar5;
  ppuStack_48 = ppuVar41;
  pfStack_40 = unaff_r11;
  piStack_3c = piVar31;
  if (puVar18 < puVar12) {
    if ((undefined4 *)0x7ffffffe < puVar18) goto LAB_0c61768c;
    pfStack_5c = pfVar9;
    ppuStack_44 = ppuVar42;
    puVar8 = (undefined4 *)
             FUN_0c61893c(ppuVar13[0xd],*ppuVar32,puVar18,(undefined4 *)((int)puVar18 << 1));
    uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
    puVar28 = ppuVar32[1];
    ppuVar32[2] = (undefined4 *)((int)puVar18 << 1);
    puVar12 = (undefined4 *)((int)puVar28 + 1);
    *ppuVar32 = puVar8;
  }
  else {
    puVar8 = *ppuVar32;
  }
  ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
  pfStack_5c = (float *)uVar50;
  ppuVar32[1] = puVar12;
  *(char *)((int)puVar8 + (int)puVar28) = (char)puVar39;
  iVar5 = *ppuVar13[0xe];
  *ppuVar13[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
    uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
    pfVar6 = (float *)ppuVar13[0xf];
    *ppuVar13 = ppuVar32;
  }
  else {
    pbVar25 = (byte *)ppuVar13[0xe][1];
    ppuVar13[0xe][1] = pbVar25 + 1;
    ppuVar32 = (undefined4 **)(uint)*pbVar25;
    pfVar6 = (float *)ppuVar13[0xf];
    *ppuVar13 = ppuVar32;
  }
  ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
  pfStack_5c = (float *)uVar50;
  if (puVar39 == (undefined4 *)0x30) {
    fVar7 = pfVar6[1];
    fVar35 = pfVar6[2];
    if (((uint)ppuVar32 & 0xffffffdf) == 0x58) {
      fVar11 = (float)((int)fVar7 + 1);
      if ((uint)fVar35 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar35) {
LAB_0c61768c:
          ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
          pfStack_5c = (float *)uVar50;
          FUN_0c616d70(ppuVar13,0x2cc04f60,0);
          puVar12 = puVar44;
LAB_0c617696:
          pfVar43 = (float *)0xc6176a3;
          uVar49 = FUN_0c616d70(ppuVar13,0x2cc04fd8,0x122);
          ppfVar33 = (float **)((ulonglong)uVar49 >> 0x20);
          ppuVar40 = (undefined4 **)uVar49;
          *(byte *)((int)ppfVar33 + 0x11) = (byte)uVar49;
          uStack_90._0_4_ = (undefined4 *)0x78186051;
          ppuVar40[0xf][1] = 0;
          ppuVar36 = (undefined4 **)*ppuVar40;
          fVar35 = extraout_s0;
          uVar17 = extraout_s2;
          uVar45 = extraout_s3;
          puVar44 = extraout_s15;
          ppuStack_9c = ppuVar32;
          auStack_98._0_4_ = pfVar6;
          auStack_98._4_4_ = ppuVar13;
          uStack_90._4_4_ = puVar39;
          ppuStack_88 = ppuVar41;
          ppuStack_84 = ppuVar42;
          puStack_80 = puVar12;
          pfStack_7c = pfVar43;
LAB_0c6176c4:
          ppuVar42 = ppuVar40;
          if ((int)ppuVar36 < 0x7f) {
            if ((int)ppuVar36 < 0x2d) {
              if (ppuVar36 == (undefined4 **)0xffffffff) {
                return (undefined4 **)0x121;
              }
              do {
                if (0x1e < (int)ppuVar36 - 9U) goto LAB_0c6177ae;
                uVar3 = 1 << ((int)ppuVar36 - 9U & 0xff);
                if ((uVar3 & 0x80000d) == 0) {
                  if ((uVar3 & 0x42000000) == 0) {
                    if ((uVar3 & 0x12) == 0) goto LAB_0c6177ae;
                    fVar35 = (float)FUN_0c616e0c(ppuVar40);
                    ppuVar36 = (undefined4 **)*ppuVar40;
                    uVar17 = extraout_s2_00;
                    uVar45 = extraout_s3_00;
                    puVar44 = extraout_s15_00;
                    goto LAB_0c6176c4;
                  }
                  ppuVar32 = (undefined4 **)ppuVar40[0xf];
                  puVar28 = ppuVar32[1];
                  puVar18 = ppuVar32[2];
                  puVar12 = (undefined4 *)((int)puVar28 + 1);
                  if (puVar18 < puVar12) {
                    pbVar25 = (byte *)0x7fffffff;
                    if ((undefined4 *)0x7ffffffe < puVar18) goto LAB_0c618602;
                    puVar44 = (undefined4 *)
                              FUN_0c61893c(ppuVar40[0xd],*ppuVar32,puVar18,
                                           (undefined4 *)((int)puVar18 << 1));
                    puVar28 = ppuVar32[1];
                    ppuVar32[2] = (undefined4 *)((int)puVar18 << 1);
                    *ppuVar32 = puVar44;
                    puVar12 = (undefined4 *)((int)puVar28 + 1);
                    fVar35 = extraout_s0_08;
                    uVar17 = extraout_s2_09;
                    uVar45 = extraout_s3_09;
                    puVar44 = extraout_s15_09;
                  }
                  ppuVar41 = (undefined4 **)((uint)ppuVar36 & 0xff);
                  ppuVar32[1] = puVar12;
                  *(char *)((int)*ppuVar32 + (int)puVar28) = (char)ppuVar36;
                  pbVar25 = (byte *)*ppuVar40[0xe];
                  *ppuVar40[0xe] = pbVar25 + -1;
                  if (pbVar25 == (byte *)0x0) {
                    ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar40[0xe]);
                    fVar35 = extraout_s0_10;
                    uVar17 = extraout_s2_12;
                    uVar45 = extraout_s3_12;
                    puVar44 = extraout_s15_12;
                  }
                  else {
                    pbVar25 = (byte *)ppuVar40[0xe][1];
                    ppuVar40[0xe][1] = pbVar25 + 1;
                    ppuVar32 = (undefined4 **)(uint)*pbVar25;
                  }
                  *ppuVar40 = ppuVar32;
                  ppuVar13 = ppuVar41;
                  if (ppuVar32 == ppuVar36) goto LAB_0c618150;
                  ppuVar19 = (undefined4 **)0x7fffffff;
                  ppuVar42 = ppfVar33;
                  ppfStack_b4 = ppfVar33;
                  uStack_b0._0_4_ = ppuVar41;
                  goto LAB_0c617b80;
                }
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  ppuVar36 = (undefined4 **)FUN_0c623a6c(ppuVar40[0xe]);
                  *ppuVar40 = ppuVar36;
                  fVar35 = extraout_s0_12;
                  uVar17 = extraout_s2_14;
                  uVar45 = extraout_s3_14;
                  puVar44 = extraout_s15_14;
                  goto LAB_0c6176c4;
                }
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                ppuVar36 = (undefined4 **)(uint)*pbVar25;
                *ppuVar40 = ppuVar36;
                if ((undefined4 **)0x7e < ppuVar36) goto LAB_0c6177ae;
              } while (ppuVar36 < (undefined4 **)0x2d);
            }
            switch(ppuVar36) {
            case (undefined4 **)0x2d:
              goto code_r0x0c617896;
            case (undefined4 **)0x2e:
              ppuVar32 = (undefined4 **)ppuVar40[0xf];
              puVar18 = ppuVar32[1];
              puVar12 = ppuVar32[2];
              puVar44 = (undefined4 *)((int)puVar18 + 1);
              if (puVar12 < puVar44) {
                pbVar25 = (byte *)0x7fffffff;
                if ((undefined4 *)0x7ffffffe < puVar12) goto LAB_0c618602;
                puVar28 = (undefined4 *)
                          FUN_0c61893c(ppuVar40[0xd],*ppuVar32,puVar12,
                                       (undefined4 *)((int)puVar12 << 1));
                puVar18 = ppuVar32[1];
                ppuVar32[2] = (undefined4 *)((int)puVar12 << 1);
                puVar44 = (undefined4 *)((int)puVar18 + 1);
                *ppuVar32 = puVar28;
              }
              else {
                puVar28 = *ppuVar32;
              }
              ppuVar32[1] = puVar44;
              *(undefined1 *)((int)puVar28 + (int)puVar18) = 0x2e;
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
                puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                puVar44 = (undefined4 *)(uint)*pbVar25;
              }
              *ppuVar40 = puVar44;
              if (puVar44 == (undefined4 *)0x2e) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                if (puVar44 == (undefined4 *)0x2e) {
                  iVar5 = *ppuVar40[0xe];
                  *ppuVar40[0xe] = iVar5 + -1;
                  if (iVar5 == 0) {
                    puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                  }
                  else {
                    pbVar25 = (byte *)ppuVar40[0xe][1];
                    ppuVar40[0xe][1] = pbVar25 + 1;
                    puVar44 = (undefined4 *)(uint)*pbVar25;
                  }
                  *ppuVar40 = puVar44;
                  return (undefined4 **)0x119;
                }
                return (undefined4 **)0x118;
              }
              if (-1 < (int)((uint)*(byte *)((int)puVar44 + 0x2cd47449) << 0x1e)) {
                return ppuVar36;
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
              ppuVar41 = (undefined4 **)FUN_0c6173c0(ppuVar40,ppfVar33);
              return ppuVar41;
            case (undefined4 **)0x2f:
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
                puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                puVar44 = (undefined4 *)(uint)*pbVar25;
              }
              *ppuVar40 = puVar44;
              if (puVar44 == (undefined4 *)0x2f) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x117;
              }
              return ppuVar36;
            case (undefined4 **)0x3a:
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
                puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                puVar44 = (undefined4 *)(uint)*pbVar25;
              }
              *ppuVar40 = puVar44;
              if (puVar44 == (undefined4 *)0x3a) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x120;
              }
              return ppuVar36;
            default:
              break;
            case (undefined4 **)0x3c:
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
                puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                puVar44 = (undefined4 *)(uint)*pbVar25;
              }
              *ppuVar40 = puVar44;
              if (puVar44 == (undefined4 *)0x3d) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x11c;
              }
              if (puVar44 == (undefined4 *)0x3c) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x11e;
              }
              return ppuVar36;
            case (undefined4 **)0x3d:
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
                puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                puVar44 = (undefined4 *)(uint)*pbVar25;
              }
              *ppuVar40 = puVar44;
              if (puVar44 == (undefined4 *)0x3d) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x11a;
              }
              return ppuVar36;
            case (undefined4 **)0x3e:
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
                puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                puVar44 = (undefined4 *)(uint)*pbVar25;
              }
              *ppuVar40 = puVar44;
              if (puVar44 == (undefined4 *)0x3d) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x11b;
              }
              if (puVar44 == (undefined4 *)0x3e) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x11f;
              }
              return ppuVar36;
            case (undefined4 **)0x5b:
              uVar3 = FUN_0c616e7c(ppuVar40);
              if (1 < uVar3) {
                FUN_0c616fe0(ppuVar40,ppfVar33,uVar3);
                return (undefined4 **)0x125;
              }
              if (uVar3 == 0) {
                FUN_0c616d70(ppuVar40,0x2cc04fec,0x125);
                goto LAB_0c617abc;
              }
              return ppuVar36;
            case (undefined4 **)0x7e:
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
                puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                puVar44 = (undefined4 *)(uint)*pbVar25;
              }
              *ppuVar40 = puVar44;
              if (puVar44 == (undefined4 *)0x3d) {
                iVar5 = *ppuVar40[0xe];
                *ppuVar40[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
                }
                else {
                  pbVar25 = (byte *)ppuVar40[0xe][1];
                  ppuVar40[0xe][1] = pbVar25 + 1;
                  puVar44 = (undefined4 *)(uint)*pbVar25;
                }
                *ppuVar40 = puVar44;
                return (undefined4 **)0x11d;
              }
              return ppuVar36;
            }
          }
LAB_0c6177ae:
          puVar39 = (undefined4 *)0x2cd47448;
          if ((int)((uint)*(byte *)((int)ppuVar36 + 0x2cd47449) << 0x1f) < 0) {
            ppuVar41 = (undefined4 **)0x7fffffff;
            do {
              ppuVar32 = (undefined4 **)ppuVar40[0xf];
              pbVar25 = (byte *)ppuVar32[1];
              ppuVar19 = (undefined4 **)ppuVar32[2];
              ppuVar13 = (undefined4 **)(pbVar25 + 1);
              if (ppuVar19 < ppuVar13) {
                if (ppuVar41 <= ppuVar19) goto LAB_0c618602;
                puVar44 = (undefined4 *)
                          FUN_0c61893c(ppuVar40[0xd],*ppuVar32,ppuVar19,
                                       (undefined4 *)((int)ppuVar19 << 1));
                pbVar25 = (byte *)ppuVar32[1];
                ppuVar32[2] = (undefined4 *)((int)ppuVar19 << 1);
                ppuVar13 = (undefined4 **)(pbVar25 + 1);
                *ppuVar32 = puVar44;
              }
              else {
                puVar44 = *ppuVar32;
              }
              ppuVar32[1] = ppuVar13;
              pbVar25[(int)puVar44] = (byte)ppuVar36;
              iVar5 = *ppuVar40[0xe];
              *ppuVar40[0xe] = iVar5 + -1;
              if (iVar5 == 0) {
LAB_0c617abc:
                ppuVar36 = (undefined4 **)FUN_0c623a6c(ppuVar40[0xe]);
              }
              else {
                pbVar25 = (byte *)ppuVar40[0xe][1];
                ppuVar40[0xe][1] = pbVar25 + 1;
                ppuVar36 = (undefined4 **)(uint)*pbVar25;
              }
              bVar21 = *(byte *)((int)ppuVar36 + (int)puVar39 + 1U);
              *ppuVar40 = ppuVar36;
            } while ((bVar21 & 3) != 0);
            puVar12 = ppuVar40[0xd];
            puVar44 = (undefined4 *)FUN_0c61d670(puVar12,*ppuVar40[0xf],ppuVar40[0xf][1]);
            puVar29 = (uint *)puVar12[3];
            puVar12[3] = puVar29 + 4;
            *puVar29 = (uint)puVar44;
            *(byte *)(puVar29 + 2) = *(byte *)(puVar44 + 1) | 0x40;
            iVar5 = FUN_0c61e48c(puVar12,ppuVar40[0x10],puVar12[3] + -0x10);
            if ((*(byte *)(iVar5 + 8) & 0xf) == 0) {
              *(undefined1 *)(iVar5 + 8) = 0x11;
              if (0 < *(int *)(puVar12[4] + 0xc)) {
                FUN_0c6165e4(puVar12);
              }
            }
            else {
              puVar44 = *(undefined4 **)(iVar5 + 0x10);
            }
            puVar12[3] = puVar12[3] + -0x10;
            *ppfVar33 = (float *)puVar44;
            if ((*(char *)(puVar44 + 1) == '\x04') && (*(byte *)((int)puVar44 + 6) != 0)) {
              ppuVar36 = (undefined4 **)(*(byte *)((int)puVar44 + 6) + 0x100);
            }
            else {
              ppuVar36 = (undefined4 **)0x124;
            }
          }
          else {
            iVar5 = *ppuVar40[0xe];
            *ppuVar40[0xe] = iVar5 + -1;
            if (iVar5 == 0) {
              puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
            }
            else {
              pbVar25 = (byte *)ppuVar40[0xe][1];
              ppuVar40[0xe][1] = pbVar25 + 1;
              puVar44 = (undefined4 *)(uint)*pbVar25;
            }
            *ppuVar40 = puVar44;
          }
          return ppuVar36;
        }
        fVar16 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar35,(int)fVar35 << 1);
        uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar7 = pfVar6[1];
        pfVar6[2] = (float)((int)fVar35 << 1);
        fVar11 = (float)((int)fVar7 + 1);
        *pfVar6 = fVar16;
      }
      else {
        fVar16 = *pfVar6;
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      pfStack_5c = (float *)uVar50;
      pfVar6[1] = fVar11;
      *(char *)((int)fVar16 + (int)fVar7) = (char)ppuVar32;
      iVar5 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar25 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar25 + 1;
        ppuVar32 = (undefined4 **)(uint)*pbVar25;
      }
      ppuVar41 = (undefined4 **)0x70;
      ppuVar42 = (undefined4 **)0x50;
      pfVar6 = (float *)ppuVar13[0xf];
      *ppuVar13 = ppuVar32;
      goto LAB_0c617414;
    }
  }
  ppuVar41 = (undefined4 **)0x65;
  ppuVar42 = (undefined4 **)0x45;
LAB_0c617414:
  puVar39 = (undefined4 *)0x2cd47448;
  puStack_74 = puVar44;
  do {
    puVar12 = puStack_74;
    ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
    pfStack_5c = (float *)uVar50;
    uVar1 = SUB41(ppuVar32,0);
    if ((ppuVar42 == ppuVar32) || (ppuVar41 == ppuVar32)) {
      fVar35 = pfVar6[1];
      fVar7 = pfVar6[2];
      fVar11 = (float)((int)fVar35 + 1);
      if ((uint)fVar7 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
        puVar44 = (undefined4 *)((int)fVar7 << 1);
        fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar44);
        uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar35 = pfVar6[1];
        *pfVar6 = fVar7;
        pfVar6[2] = (float)puVar44;
        fVar11 = (float)((int)fVar35 + 1);
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      pfStack_5c = (float *)uVar50;
      pfVar6[1] = fVar11;
      *(undefined1 *)((int)*pfVar6 + (int)fVar35) = uVar1;
      iVar5 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar25 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar25 + 1;
        ppuVar32 = (undefined4 **)(uint)*pbVar25;
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      pfStack_5c = (float *)uVar50;
      *ppuVar13 = ppuVar32;
      if ((ppuVar32 == (undefined4 **)0x2d) || (ppuVar32 == (undefined4 **)0x2b)) {
        pfVar6 = (float *)ppuVar13[0xf];
        fVar11 = pfVar6[1];
        fVar7 = pfVar6[2];
        fVar35 = (float)((int)fVar11 + 1);
        if ((uint)fVar7 < (uint)fVar35) {
          if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
          puVar44 = (undefined4 *)((int)fVar7 << 1);
          fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar44);
          uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
          fVar11 = pfVar6[1];
          pfVar6[2] = (float)puVar44;
          fVar35 = (float)((int)fVar11 + 1);
          *pfVar6 = fVar7;
        }
        else {
          fVar7 = *pfVar6;
        }
        pfVar6[1] = fVar35;
        *(char *)((int)fVar7 + (int)fVar11) = (char)ppuVar32;
        goto LAB_0c617424;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)ppuVar32 + 0x2cd47449) << 0x1b)) &&
         (ppuVar32 != (undefined4 **)0x2e)) {
        fVar7 = pfVar6[1];
        fVar35 = pfVar6[2];
        puVar44 = puVar12;
        if ((int)((uint)*(byte *)((int)ppuVar32 + 0x2cd47449) << 0x1f) < 0) {
          fVar11 = (float)((int)fVar7 + 1);
          if ((uint)fVar35 < (uint)fVar11) {
            if (0x7ffffffe < (uint)fVar35) goto LAB_0c61768c;
            puVar39 = (undefined4 *)((int)fVar35 << 1);
            fVar35 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar35,puVar39);
            uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
            fVar7 = pfVar6[1];
            pfVar6[2] = (float)puVar39;
            *pfVar6 = fVar35;
            fVar11 = (float)((int)fVar7 + 1);
          }
          ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
          pfStack_5c = (float *)uVar50;
          pfVar6[1] = fVar11;
          *(undefined1 *)((int)*pfVar6 + (int)fVar7) = uVar1;
          iVar5 = *ppuVar13[0xe];
          *ppuVar13[0xe] = iVar5 + -1;
          if (iVar5 == 0) {
            puVar18 = (undefined4 *)FUN_0c623a6c(ppuVar13[0xe]);
            uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
          }
          else {
            pbVar25 = (byte *)ppuVar13[0xe][1];
            ppuVar13[0xe][1] = pbVar25 + 1;
            puVar18 = (undefined4 *)(uint)*pbVar25;
          }
          pfVar6 = (float *)ppuVar13[0xf];
          *ppuVar13 = puVar18;
        }
        ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
        pfStack_5c = (float *)uVar50;
        ppuVar32 = (undefined4 **)pfVar6[1];
        pbVar25 = (byte *)pfVar6[2];
        pbVar14 = (byte *)((int)ppuVar32 + 1);
        if (pbVar25 < pbVar14) {
          if ((byte *)0x7ffffffe < pbVar25) goto LAB_0c61768c;
          puVar39 = (undefined4 *)((int)pbVar25 << 1);
          fVar35 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,pbVar25,puVar39);
          uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
          ppuVar32 = (undefined4 **)pfVar6[1];
          pfVar6[2] = (float)puVar39;
          pbVar14 = (byte *)((int)ppuVar32 + 1);
          *pfVar6 = fVar35;
        }
        else {
          fVar35 = *pfVar6;
        }
        ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
        pfStack_5c = (float *)uVar50;
        pfVar6[1] = (float)pbVar14;
        *(byte *)((int)fVar35 + (int)ppuVar32) = 0;
        iVar5 = FUN_0c618ea8(*ppuVar13[0xf],&uStack_70);
        if (iVar5 != 0) {
          if (cStack_68 == '\x03') {
            *puVar12 = uStack_70;
            puVar12[1] = fStack_6c;
            return (undefined4 **)0x123;
          }
          *puVar12 = uStack_70;
          puVar12[1] = fStack_6c;
          return (undefined4 **)0x122;
        }
        goto LAB_0c617696;
      }
      fVar35 = pfVar6[1];
      fVar7 = pfVar6[2];
      fVar11 = (float)((int)fVar35 + 1);
      if ((uint)fVar7 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
        puVar44 = (undefined4 *)((int)fVar7 << 1);
        fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar44);
        uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar35 = pfVar6[1];
        pfVar6[2] = (float)puVar44;
        fVar11 = (float)((int)fVar35 + 1);
        *pfVar6 = fVar7;
      }
      else {
        fVar7 = *pfVar6;
      }
      pfVar6[1] = fVar11;
      *(undefined1 *)((int)fVar7 + (int)fVar35) = uVar1;
LAB_0c617424:
      ppuStack_44 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      pfStack_5c = (float *)uVar50;
      iVar5 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar50 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar25 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar25 + 1;
        ppuVar32 = (undefined4 **)(uint)*pbVar25;
      }
      *ppuVar13 = ppuVar32;
    }
    pfVar6 = (float *)ppuVar13[0xf];
  } while( true );
FUN_0c6d8080:
  *(short *)((int)ppuVar13 + 0x25) = (short)uVar49;
  bVar47 = (int)((ulonglong)uVar49 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar47) {
    uStack_a8._4_4_ = (undefined4 **)uStack_a8;
    ppuStack_a0 = uStack_a8._4_4_;
    ppuStack_9c = uStack_a8._4_4_;
    if (*(byte *)(ppuVar13 + 1) != 0) {
      fVar35 = 0.0;
      uVar3 = 0;
      ppuVar42 = ppuVar13 + 0x178;
      do {
        ppuVar32 = ppuVar42 + 1;
        uVar3 = uVar3 + 1;
        ppuVar42 = ppuVar42 + 1;
        fVar35 = fVar35 + (float)(longlong)(int)*ppuVar32;
      } while (*(byte *)(ppuVar13 + 1) != uVar3);
      goto code_r0x0c6d808e;
    }
  }
  uVar3 = 0;
  fVar35 = _FUN_0c6d8378;
code_r0x0c6d808e:
  pfStack_5c = (float *)(fVar35 / (float)(longlong)(int)uVar3);
  pfStack_58 = (float *)puStack_80;
  pfStack_54 = pfStack_7c;
  puStack_4c = ppuVar13[10] + 0x19;
  ppuStack_48 = (undefined4 **)(ppuVar13[0xb] + 0x19);
  ppuStack_44 = (undefined4 **)(ppuVar13[0xc] + 0x19);
  uStack_50 = uStack_78;
  FUN_0c6ce284(ppuVar13[0xdb],&pfStack_5c);
  uVar17 = uStack_50;
  pfVar43 = pfStack_54;
  pfVar6 = pfStack_58;
  uVar3 = (uint)*(ushort *)(ppuVar13 + 9);
  if (199 < uVar3) {
    *(short *)(ppuVar13 + 9) = (short)(uVar3 - 0x19);
    bthci_receive(ppuVar13 + 0xd,ppuVar13 + 0x26,(uVar3 - 0x19 & 0xffff) << 2);
    uVar3 = (uint)*(ushort *)(ppuVar13 + 9);
  }
  iVar5 = iRam2cd643d8;
  iVar10 = iRam2cd643d8 + 4;
  ppuVar13[uVar3 + 0xd] = pfStack_5c;
  bthci_receive(iVar5,iVar10,0x3fc);
  *(float **)(iVar5 + 0x3fc) = pfVar6;
  iVar5 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(float **)(iVar5 + 0x3fc) = pfVar43;
  iVar5 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar5 + 0x3fc) = uVar17;
  uVar24 = *(short *)(ppuVar13 + 9) + 1;
  *(ushort *)(ppuVar13 + 9) = uVar24;
  if (((0x7c < uVar24) && (*(char *)(ppuVar13 + 6) == '\0')) && ((ushort)(uVar24 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(ppuVar13,&ppuStack_b8,ppuVar36);
  }
  puVar44 = ppuVar13[5];
  uStack_78 = 0;
  puStack_74 = (undefined4 *)0x0;
  uStack_70 = 0;
  ppuStack_b8 = (undefined4 **)(int)*(char *)(ppuVar13 + 1);
  pfStack_7c = (float *)0x0;
  ppfStack_b4 = &pfStack_7c;
  ppuVar13[5] = (undefined4 *)((int)puVar44 + 1);
  ppuVar42 = (undefined4 **)
             FUN_0c6d1018((undefined4 *)((int)puVar44 + 1),*(undefined1 *)((int)ppuVar13 + 5),
                          &ppuStack_b8,&uStack_78);
  if (ppuVar41 == (undefined4 **)0x0) {
    return ppuVar42;
  }
  if (uStack_78._1_1_ == '\0') {
    return ppuVar42;
  }
  uVar17 = FUN_0c695cb8(ppuVar13[0xb] + 100,100);
  fVar35 = (float)FUN_0c6d3ebc((float)(uStack_78 >> 0x10 & 0xff),pfStack_7c,uVar17,ppuVar13[0x189]);
  uVar49 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
    bVar21 = uStack_78._2_1_;
  }
  else {
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar35) * (int)fVar35);
    uStack_78._0_3_ = CONCAT12((byte)ppuStack_88,(undefined2)uStack_78);
    bVar21 = (byte)ppuStack_88;
  }
  ppfVar33 = (float **)(uint)bVar21;
  uVar3 = (uint)*(byte *)(ppuVar13 + 0xe4);
  fVar35 = (float)uVar3 - (float)ppfVar33;
  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
    fVar35 = -fVar35;
  }
  uVar50 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
  if (((char)puStack_74 != '\0') && (uVar50 = uVar49, uVar3 != 0)) {
    fVar7 = (float)ppuVar13[0xdc][0x83];
    if ((fVar7 != 0.85 && fVar7 < 0.85 == NAN(fVar7)) &&
       (fVar35 != 10.0 && fVar35 < 10.0 == NAN(fVar35))) {
      fVar7 = (float)(longlong)(int)ppfVar33 / (float)uVar3 + 0.05;
      unaff_d8 = CONCAT44(fVar7,(int)unaff_d8);
      fVar35 = (float)FUN_0c695cb8(ppuVar13[0xb],200);
      if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
        ppfVar33 = (float **)(uStack_78 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar35 < 1.0) << 0x1f)) &&
           (uVar50 = uStack_b0, 0x32 < *(byte *)(ppuVar13 + 0xe4))) goto code_r0x0c6d82e6;
        iVar5 = (int)cRam2cd5489a;
        uStack_b0 = FUN_0c67ddfc(fVar35);
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        ppfStack_b4 = ppfVar33;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar5);
        fVar7 = (float)(uStack_78 >> 0x10 & 0xff) / fVar7;
        ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar7) * (int)fVar7);
        ppfStack_b4 = (float **)((uint)ppuStack_88 & 0xff);
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        uStack_78._0_3_ = CONCAT12((byte)ppuStack_88,(undefined2)uStack_78);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar5);
      }
      ppfVar33 = (float **)(uStack_78 >> 0x10 & 0xff);
      uVar50 = uStack_b0;
      if ((char)puStack_74 == '\0') goto code_r0x0c6d82e6;
      uVar3 = (uint)*(byte *)(ppuVar13 + 0xe4);
    }
    uStack_b0._4_4_ = (undefined4 **)((ulonglong)uVar50 >> 0x20);
    if ((uVar3 - 1 < 0x32) && ((float **)0x63 < ppfVar33)) {
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      ppfStack_b4 = ppfVar33;
      uStack_b0._0_4_ = (undefined4 **)uVar3;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar50 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
      ppfVar33 = (float **)(uint)*(byte *)(ppuVar13 + 0xe4);
      uStack_78._0_3_ = CONCAT12(*(byte *)(ppuVar13 + 0xe4),(undefined2)uStack_78);
    }
  }
code_r0x0c6d82e6:
  bVar21 = *(byte *)((int)ppuVar13 + 0x1b);
  uVar17 = (undefined4)unaff_d8;
  if (bVar21 < 7) {
    uVar3 = (uint)*(byte *)((int)ppuVar13 + 0x19);
    fVar35 = (float)bVar21 * 0.1 + 0.2;
    fVar35 = (float)(longlong)(int)uVar3 * (1.0 - fVar35) + (float)(longlong)(int)ppfVar33 * fVar35;
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar35) * (int)fVar35);
    *(byte *)((int)ppuVar13 + 0x1b) = bVar21 + 1;
    uVar48 = (ulonglong)CONCAT14((byte)ppuStack_88,uVar17);
    if (*(char *)((int)ppuVar13 + 5) == '\x01') {
      iVar5 = ((uint)ppuStack_88 & 0xff) - uVar3;
      if (iVar5 < 5) {
        if (iVar5 + 4 < 0 != SCARRY4(iVar5,4)) {
          uVar48 = CONCAT44(uVar3 - 5,uVar17) & 0xffffffffff;
        }
      }
      else {
        uVar48 = CONCAT44(uVar3 + 5,uVar17) & 0xffffffffff;
      }
    }
  }
  else {
    uVar48 = CONCAT44(ppfVar33,uVar17);
  }
  if ((float)ppuVar13[0x183] == 0.0) {
    ppuVar13[0x183] = (undefined4 *)(float)ppfVar33;
  }
  if ((float)ppuVar13[0x184] == 0.0) {
    ppuVar13[0x184] = (undefined4 *)(float)*(byte *)ppuVar13[0xdc];
  }
  bVar21 = *(char *)(ppuVar13 + 0x182) + 1;
  *(byte *)(ppuVar13 + 0x182) = bVar21;
  uVar3 = (uint)(uVar48 >> 0x20);
  if (bVar21 < 0x65) {
    if (0x3b < bVar21) goto code_r0x0c6d87a8;
    uStack_b0 = uVar50;
    FUN_0c6d7c9c(ppuVar13);
    puVar44 = (undefined4 *)FUN_0c6d7214(ppuVar13[0xdc][0x6e],ppuVar13[0xdc] + 0x2e,0);
    pfVar6 = (float *)FUN_0c6d727c(ppuVar13[0xdc][0x6e]);
    FUN_0c6950e8((float)*(byte *)((int)ppuVar13 + 0x19),ppuVar13[7]);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < (float)puVar44 + 0.5) * (int)((float)puVar44 + 0.5));
    fStack_24 = (float)*(byte *)(ppuVar13 + 0x182) / 10.0;
    puVar28 = (undefined4 *)(float)(uStack_78 >> 0x10 & 0xff);
    puVar18 = ppuVar13[0x181];
    pfStack_40 = pfStack_7c;
    fStack_34 = (float)pfStack_7c - (float)pfVar6;
    piStack_28 = (int *)((float)puVar28 / 10.0);
    pfStack_2c = pfVar6;
    piStack_3c = piStack_28;
    fStack_30 = (float)((uint)ppuStack_88 & 0xff) / 10.0;
    fStack_38 = ((float)puVar28 - (float)((uint)ppuStack_88 & 0xff)) / 10.0;
    puVar12 = puVar28;
    if ((float)puVar18 != 0.0) {
      puVar12 = (undefined4 *)((float)puVar18 * 0.9 + (float)puVar28 * 0.1);
      piStack_28 = (int *)((float)puVar12 / 10.0);
    }
    ppuVar13[0x181] = puVar12;
    if (*(byte *)((int)ppuVar13 + 0x19) != 0) {
      fVar35 = (float)*(byte *)((int)ppuVar13 + 0x19);
      if ((fVar35 != (float)puVar44 &&
           fVar35 < (float)puVar44 == (NAN(fVar35) || NAN((float)puVar44))) &&
         (fVar7 = ABS((float)ppuVar13[0x185] - (float)puVar44),
         (int)((uint)(fVar7 / (ABS((float)ppuVar13[0x185] - (float)puVar28) + fVar7) < 0.6) << 0x1f)
         < 0)) {
        fVar35 = (fVar35 + (float)puVar44) * 0.5;
      }
      if (*(byte *)(ppuVar13 + 0x182) < 0xf) {
        fStack_30 = (float)puVar44 / 10.0;
      }
      else {
        fStack_30 = fVar35 / 10.0;
      }
    }
    ppfVar33 = &pfStack_40;
    puVar38 = (undefined2 *)((int)&uStack_70 + 2);
    do {
      pfVar43 = *ppfVar33;
      ppfVar33 = ppfVar33 + 1;
      uVar2 = FUN_0c6cf0b4(pfVar43);
      puVar38 = puVar38 + 1;
      *puVar38 = uVar2;
    } while (ppfVar33 != &pfStack_20);
    iVar5 = FUN_0c6cf00c(&fStack_6c,0x20);
    fVar35 = (float)FixedToFP(iVar5 * 10,0x20,0x20,10,0,0);
    uVar50 = uStack_b0;
    if ((((float)uStack_78._2_1_ < fVar35 == (NAN((float)uStack_78._2_1_) || NAN(fVar35))) &&
        (uStack_78._2_1_ < 0xaa)) && (5 < *(byte *)(ppuVar13 + 0x182))) {
      puVar12 = ppuVar13[0x185];
      if ((float)puVar12 == 0.0 || (float)puVar12 < 0.0 != NAN((float)puVar12)) {
code_r0x0c6d856c:
        ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar35) * (int)fVar35);
        uVar48 = (ulonglong)CONCAT14((byte)ppuStack_88,(int)uVar48);
        fStack_6c = (float)((uint)ppuStack_88 & 0xff);
      }
      else {
        bVar21 = *(byte *)((int)ppuVar13 + 0x19);
        uVar17 = (undefined4)uVar48;
        uVar48 = (ulonglong)CONCAT14(bVar21,uVar17);
        fStack_6c = (float)bVar21;
        fVar7 = fStack_6c - fVar35;
        if ((int)((uint)(fVar7 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_78._2_1_ - (float)ppuVar13[0x186] < 0.0) << 0x1f))
              || (-1 < (int)((uint)(fVar7 < 0.0) << 0x1f))) || (bVar21 == 0)) goto code_r0x0c6d856c;
        }
        else {
          fVar7 = (float)puVar12 - fVar7 / 5.0;
          ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar7) * (int)fVar7);
          uVar48 = (ulonglong)CONCAT14((byte)ppuStack_88,uVar17);
          fStack_6c = (float)((uint)ppuStack_88 & 0xff);
        }
      }
    }
    else {
      fStack_6c = (float)uVar3;
    }
  }
  else {
    *(undefined1 *)(ppuVar13 + 0x182) = 100;
code_r0x0c6d87a8:
    puVar44 = (undefined4 *)(float)ppfVar33;
    fVar35 = -1.0;
    fStack_6c = (float)uVar3;
    pfVar6 = pfStack_7c;
  }
  uStack_b0 = uVar50;
  uVar1 = FUN_0c6d395c(ppuVar13[0xdd],&fStack_6c);
  cVar37 = '\x01';
  *(undefined1 *)((int)ppuVar13 + 0x19) = uVar1;
  *(undefined1 *)((int)ppuVar36 + 1) = 1;
  cVar23 = *(char *)((int)ppuVar13 + 0x19);
  *(char *)((int)ppuVar36 + 2) = cVar23;
  if ((float)pfStack_7c == 2.39746 || (float)pfStack_7c < 2.39746 != NAN((float)pfStack_7c)) {
    if ((float)pfStack_7c == 1.95515 || (float)pfStack_7c < 1.95515 != NAN((float)pfStack_7c)) {
      if ((float)pfStack_7c == 0.86234 || (float)pfStack_7c < 0.86234 != NAN((float)pfStack_7c)) {
        cVar37 = '\x03';
      }
      else {
        cVar37 = '\x02';
      }
    }
  }
  else {
    cVar37 = '\0';
  }
  ppuStack_88 = (undefined4 **)ppuVar13[0xd6];
  pfVar34 = (float *)ppuVar13[10];
  puVar12 = ppuVar13[0xdb];
  ppuStack_84 = (undefined4 **)ppuVar13[0xde];
  pfVar46 = pfVar34 + 200;
  pfVar9 = (float *)ppuVar13[0xb];
  pfVar30 = (float *)ppuVar13[0xc];
  pfVar43 = (float *)ppuStack_88;
  do {
    fVar16 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar7 = *pfVar34;
    pfVar34 = pfVar34 + 1;
    fVar11 = *pfVar30;
    pfVar30 = pfVar30 + 1;
    *pfVar43 = SQRT(fVar16 * fVar16 + fVar7 * fVar7 + fVar11 * fVar11);
    pfVar43 = pfVar43 + 1;
  } while (pfVar34 != pfVar46);
  fVar7 = (float)FUN_0c6d7744(ppuStack_88,ppuStack_88,ppuStack_84,cVar23);
  fVar11 = (float)FUN_0c6d7744(puVar12 + 0x1e,ppuStack_88,ppuStack_84);
  if (fVar11 == 0.279 || fVar11 < 0.279 != NAN(fVar11)) {
    cVar22 = cVar37;
    if (fVar11 != 0.129 && fVar11 < 0.129 == NAN(fVar11)) {
      iVar5 = (uint)(fVar7 < 0.1) << 0x1f;
      if (iVar5 < 0) {
        cVar23 = '\x01';
      }
      cVar22 = cVar23;
      if (-1 < iVar5) {
        cVar22 = cVar37;
      }
    }
  }
  else {
    iVar5 = (uint)(fVar7 < 0.1) << 0x1f;
    if (iVar5 < 0) {
      cVar23 = '\x02';
    }
    cVar22 = cVar23;
    if (-1 < iVar5) {
      cVar22 = cVar37;
    }
  }
  if (cVar37 == '\0') {
    cVar37 = cVar22;
  }
  *(char *)((int)ppuVar36 + 3) = cVar37;
  if (*(char *)((int)ppuVar13[0x189] + 1) != '\0') {
    ppuVar36[1] = ppuVar13[0x189] + 0xe;
    *(undefined2 *)(ppuVar36 + 2) = 0x33;
  }
  uVar3 = uStack_78 >> 0x10 & 0xff;
  ppuVar13[0x185] = (undefined4 *)(float)*(byte *)((int)ppuVar13 + 0x19);
  ppuVar13[0x187] = puVar44;
  ppuVar13[0x186] = (undefined4 *)(float)uVar3;
  if (*(byte *)(ppuVar13 + 0x182) < 0x3c) {
    iVar5 = (int)cRam2cd5489a;
    uStack_90 = FUN_0c67ddfc(pfVar6);
    auStack_98 = (undefined1  [8])FUN_0c67ddfc(fVar35);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < (float)puVar44 + 0.5) * (int)((float)puVar44 + 0.5));
    ppuStack_a0 = (undefined4 **)((uint)ppuStack_88 & 0xff);
    uStack_a8 = FUN_0c67ddfc(pfStack_7c);
    uStack_b0._0_4_ = (undefined4 **)(uVar48 >> 0x20);
    ppfStack_b4 = (float **)(uint)*(byte *)((int)ppuVar36 + 2);
    ppuStack_b8 = (undefined4 **)0x2cc1fd30;
    uStack_b0._4_4_ = (undefined4 **)uVar3;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar5);
  }
  bVar21 = *(byte *)((int)ppuVar36 + 2);
  if (bVar21 < 0xd8) {
    if (bVar21 < 0x1e) {
      fVar35 = 30.0;
      *(undefined1 *)((int)ppuVar36 + 2) = 0x1e;
    }
    else {
      fVar35 = (float)bVar21;
    }
  }
  else {
    fVar35 = 215.0;
    *(undefined1 *)((int)ppuVar36 + 2) = 0xd7;
  }
  ppuVar41 = (undefined4 **)FUN_0c6950e8(fVar35,ppuVar13[0x188]);
  puVar44 = ppuVar13[0x188];
  if (puVar44[1] != puVar44[2]) {
    return ppuVar41;
  }
  func_0x0c4c8980(&pfStack_40,0,0x50);
  ppfVar33 = &pfStack_40;
  if ((int)puVar44[1] < 1) goto code_r0x0c6d8918;
  fVar35 = (float)FUN_0c6952cc(puVar44,0);
  ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar35) * (int)fVar35);
  iVar5 = 0;
  ppfVar15 = &pfStack_40;
  do {
    uVar3 = (uint)(byte)ppuStack_88;
    bVar21 = (byte)ppuStack_88 % 10;
    if (uVar3 < 100) {
      if (uVar3 < 10) {
        ppfVar33 = ppfVar15;
        if (bVar21 == 0) goto code_r0x0c6d8bf2;
        cVar23 = bVar21 + 0x30;
        iVar10 = 1;
      }
      else {
        iVar10 = 2;
        ppfVar33 = (float **)((int)ppfVar15 + 1);
        *(byte *)ppfVar15 = (byte)ppuStack_88 / 10 + 0x30;
        if (bVar21 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar23 = '0';
      }
code_r0x0c6d8bec:
      *(char *)ppfVar33 = cVar23;
      ppfVar33 = (float **)((int)ppfVar15 + iVar10);
    }
    else {
      ppfVar33 = (float **)((int)ppfVar15 + 2);
      *(byte *)ppfVar15 = (byte)ppuStack_88 / 100 + 0x30;
      *(char *)((int)ppfVar15 + 1) = (char)((uVar3 % 100) / 10) + '0';
      if (bVar21 != 0) {
        iVar10 = 3;
code_r0x0c6d8be6:
        cVar23 = bVar21 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar3 % 100) {
        iVar10 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar5 = iVar5 + 1;
    if ((int)puVar44[1] <= iVar5) {
code_r0x0c6d8918:
      iVar5 = (int)cRam2cd5489a;
      *(char *)ppfVar33 = '\0';
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      ppfStack_b4 = &pfStack_40;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar5);
      FUN_0c6951d4(ppuVar13[0x188]);
      uVar49 = FUN_0c67ddfc((int)uVar48);
      uStack_a8 = uVar49;
      uVar49 = FUN_0c67ddfc(pfStack_7c);
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      uStack_b0 = uVar49;
      ppuVar41 = (undefined4 **)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar5);
      return ppuVar41;
    }
    fVar35 = (float)FUN_0c6952cc(puVar44,iVar5);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar35) * (int)fVar35);
    ppfVar15 = (float **)((int)ppfVar33 + 1);
    *(char *)ppfVar33 = ',';
  } while( true );
code_r0x0c617896:
  iVar5 = *ppuVar40[0xe];
  *ppuVar40[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    puVar12 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
    fVar35 = extraout_s0_11;
    uVar17 = extraout_s2_13;
    uVar45 = extraout_s3_13;
    puVar44 = extraout_s15_13;
  }
  else {
    pbVar25 = (byte *)ppuVar40[0xe][1];
    ppuVar40[0xe][1] = pbVar25 + 1;
    puVar12 = (undefined4 *)(uint)*pbVar25;
  }
  *ppuVar40 = puVar12;
  if (puVar12 != (undefined4 *)0x2d) {
    return ppuVar36;
  }
  iVar5 = *ppuVar40[0xe];
  *ppuVar40[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    ppuVar36 = (undefined4 **)FUN_0c623a6c(ppuVar40[0xe]);
    fVar35 = extraout_s0_13;
    uVar17 = extraout_s2_15;
    uVar45 = extraout_s3_15;
    puVar44 = extraout_s15_15;
  }
  else {
    pbVar25 = (byte *)ppuVar40[0xe][1];
    ppuVar40[0xe][1] = pbVar25 + 1;
    ppuVar36 = (undefined4 **)(uint)*pbVar25;
  }
  *ppuVar40 = ppuVar36;
  if (ppuVar36 == (undefined4 **)0x5b) {
    uVar3 = FUN_0c616e7c(ppuVar40);
    ppuVar40[0xf][1] = 0;
    if (1 < uVar3) {
      fVar35 = (float)FUN_0c616fe0(ppuVar40,0,uVar3);
      ppuVar40[0xf][1] = 0;
      ppuVar36 = (undefined4 **)*ppuVar40;
      uVar17 = extraout_s2_11;
      uVar45 = extraout_s3_11;
      puVar44 = extraout_s15_11;
      goto LAB_0c6176c4;
    }
    ppuVar36 = (undefined4 **)*ppuVar40;
    fVar35 = extraout_s0_09;
    uVar17 = extraout_s2_10;
    uVar45 = extraout_s3_10;
    puVar44 = extraout_s15_10;
  }
  while ((0xe < (int)ppuVar36 + 1U || (-1 < (int)((0x4801U >> ((int)ppuVar36 + 1U & 0xff)) << 0x1f))
         )) {
    iVar5 = *ppuVar40[0xe];
    *ppuVar40[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      ppuVar36 = (undefined4 **)FUN_0c623a6c(ppuVar40[0xe]);
      fVar35 = extraout_s0_00;
      uVar17 = extraout_s2_01;
      uVar45 = extraout_s3_01;
      puVar44 = extraout_s15_01;
    }
    else {
      pbVar25 = (byte *)ppuVar40[0xe][1];
      ppuVar40[0xe][1] = pbVar25 + 1;
      ppuVar36 = (undefined4 **)(uint)*pbVar25;
    }
    *ppuVar40 = ppuVar36;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  ppuVar41 = (undefined4 **)FUN_0c6950e8(fVar35,ppuVar42);
  return ppuVar41;
LAB_0c617b80:
  do {
    if (ppuVar32 == (undefined4 **)0x5c) {
      ppuVar32 = (undefined4 **)ppuVar40[0xf];
      pbVar25 = (byte *)ppuVar32[1];
      pbVar20 = (byte *)ppuVar32[2];
      pbVar14 = pbVar25 + 1;
      if (pbVar20 < pbVar14) {
        ppuVar42 = ppuVar40;
        if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
        ppuVar41 = (undefined4 **)((int)pbVar20 << 1);
        puVar12 = (undefined4 *)FUN_0c61893c(ppuVar40[0xd],*ppuVar32,pbVar20,ppuVar41);
        pbVar25 = (byte *)ppuVar32[1];
        ppuVar32[2] = ppuVar41;
        pbVar14 = pbVar25 + 1;
        *ppuVar32 = puVar12;
        fVar35 = extraout_s0_02;
        uVar17 = extraout_s2_03;
        uVar45 = extraout_s3_03;
        puVar44 = extraout_s15_03;
      }
      else {
        puVar12 = *ppuVar32;
      }
      ppuVar32[1] = (undefined4 *)pbVar14;
      *(byte *)((int)puVar12 + (int)pbVar25) = 0x5c;
      iVar5 = *ppuVar40[0xe];
      *ppuVar40[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar49 = FUN_0c623a6c(ppuVar40[0xe]);
        ppuVar13 = (undefined4 **)uVar49;
        fVar35 = extraout_s0_04;
        uVar17 = extraout_s2_05;
        uVar45 = extraout_s3_05;
        puVar44 = extraout_s15_05;
      }
      else {
        pbVar14 = (byte *)ppuVar40[0xe][1];
        pbVar25 = pbVar14 + 1;
        uVar49 = CONCAT44(pbVar25,puVar12);
        ppuVar40[0xe][1] = pbVar25;
        ppuVar13 = (undefined4 **)(uint)*pbVar14;
      }
      ppuVar42 = (undefined4 **)uVar49;
      puVar18 = (undefined4 *)((int)ppuVar13 + 1);
      *ppuVar40 = ppuVar13;
      bVar47 = puVar18 == (undefined4 *)0x7b;
      puVar12 = (undefined4 *)&UNK_0c617bc4;
      switch(puVar18) {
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
        ppuStack_b8 = (undefined4 **)ppuVar13[0xc];
        ppfStack_b4 = (float **)((int)ppuVar13 + 0x221);
        ppuVar41 = (undefined4 **)
                   FUN_0c6d1ba4(*(undefined4 *)((int)ppuVar13 + 0x231),
                                *(undefined4 *)((int)ppuVar13 + 0x235),ppuVar13[10],ppuVar13[0xb]);
        return ppuVar41;
      case (undefined4 *)0xb:
      case (undefined4 *)0xe:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar45,uVar17));
        *(byte *)((int)ppuVar42 + 1) = (byte)&ppuStack_b8;
        goto code_r0x0c6d7e7e;
      case (undefined4 *)0x62:
        ppuVar42 = (undefined4 **)((int)&ppuStack_b8 * 0x2000);
      case (undefined4 *)0x23:
      case (undefined4 *)0x28:
      case (undefined4 *)0x5d:
        ppuStack_b8 = ppuVar40;
        uVar17 = FUN_0c6cd940(ppuVar42);
        start_btmsg_client(ppuVar13[0xd7],uVar17,0x200);
        ppuVar40 = (undefined4 **)ppuVar13[0xd6];
        pfVar43 = (float *)ppuVar13[0xb];
        pfVar6 = pfVar43 + 199;
        ppuVar41 = ppuVar40;
        do {
          pfVar9 = pfVar43 + 1;
          fVar35 = *pfVar43;
          pfVar43 = pfVar43 + 1;
          *ppuVar41 = (undefined4 *)(*pfVar9 - fVar35);
          ppuVar41 = ppuVar41 + 1;
        } while (pfVar6 != pfVar43);
        fVar35 = (float)FUN_0c695c7c(ppuVar40,199);
        ppuVar42 = ppuVar40 + 199;
code_r0x0c6d7e7e:
        do {
          puVar44 = *ppuVar40;
FUN_0c6d7e82:
          puVar44 = (undefined4 *)((float)puVar44 - fVar35);
FUN_0c6d7e86:
          *ppuVar40 = puVar44;
          ppuVar40 = ppuVar40 + 1;
        } while (ppuVar42 != ppuVar40);
        ppuStack_b8 = (undefined4 **)0x100;
        uVar17 = FUN_0c6cd940(ppuVar13[0xde],ppuVar13[0xd6],199);
        start_btmsg_client(ppuVar13[0xd8],uVar17,0x200);
        ppuVar40 = (undefined4 **)(ppuVar13[0xdb] + 0x1e);
        start_btmsg_client(&puStack_80,ppuVar40,800);
        iVar5 = FUN_0c6d7800(&puStack_80,ppuVar13[0xb]);
        ppuStack_b8 = (undefined4 **)0x100;
        ppuVar41 = ppuVar40;
        if (iVar5 != 0) {
          ppuVar41 = &puStack_80;
        }
        ppuVar42 = (undefined4 **)FUN_0c6cd940(ppuVar13[0xde],ppuVar41,200,ppuVar13[0xd6]);
        ppuVar41 = (undefined4 **)ppuVar36[2];
        ppuVar19 = (undefined4 **)ppuVar36[3];
FUN_0c6d7ef0:
        uStack_90._0_4_ = ppuVar13[0xd7];
        uStack_90._4_4_ = ppuVar13[0xd8];
        ppuStack_9c = (undefined4 **)ppuVar13[0xb];
        auStack_98._0_4_ = ppuVar13[0xc];
        ppuStack_a0 = (undefined4 **)ppuVar13[10];
        uStack_a8._0_4_ = ppuVar41;
        uStack_a8._4_4_ = ppuVar19;
        auStack_98._4_4_ = ppuVar42;
        ppuStack_88 = ppuVar40;
        ppuStack_84 = ppuVar40;
        ppuVar41 = (undefined4 **)
                   FUN_0c6d2760(ppuVar13[0xdc],&uStack_a8,*(undefined1 *)((int)ppuVar13 + 5),
                                *(undefined1 *)(ppuVar36 + 0x11));
        pbVar25 = (byte *)ppuVar13[0xdc];
        if (pbVar25[0xae] == 0) {
          return ppuVar41;
        }
        *(undefined1 *)(ppuVar13 + 6) = 1;
        bVar21 = *pbVar25;
        ppfStack_b4 = (float **)(uint)bVar21;
        *(ushort *)((int)ppuVar13 + 0x19) = CONCAT11(bVar21,bVar21);
        if (*(char *)((int)ppuVar13 + 5) == '\x02') {
          *(byte *)(ppuVar13 + 0xe4) = *pbVar25;
          puVar44 = ppuVar36[3];
          ppuVar13[0xe6] = ppuVar36[2];
          ppuVar13[0xe7] = puVar44;
        }
        uStack_b0._4_4_ = (undefined4 **)(uint)pbVar25[8];
        uStack_b0._0_4_ = (undefined4 **)(uint)bRam201356e8;
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)ppuVar13 + 0x19),ppuVar13[7]);
        ppuVar42 = (undefined4 **)ppuVar13[0x188];
        fVar35 = (float)*(byte *)((int)ppuVar13 + 0x19);
        goto FUN_0c6d7f86;
      case (undefined4 *)0x63:
        puVar12 = (undefined4 *)0x18ceff3e;
      case (undefined4 *)0x67:
        *ppuVar13 = puVar12;
        ppuVar13[1] = puVar18;
        ppuVar13[2] = ppuVar13;
        ppuVar13[3] = &ppuStack_b8;
        *ppuVar13 = puVar12;
        ppuVar13[1] = puVar18;
        ppuVar13[2] = ppuVar13;
        ppuVar13[3] = (undefined4 *)(auStack_98 + 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x6f:
        goto FUN_0c6d7e82;
      case (undefined4 *)0x73:
        goto FUN_0c6d8084;
      case (undefined4 *)0x75:
        goto FUN_0c6d8080;
      case (undefined4 *)0x76:
        return ppuVar42;
      case (undefined4 *)0x77:
        goto FUN_0c6d7f86;
      case (undefined4 *)0x79:
        goto FUN_0c6d7ef0;
      case (undefined4 *)0x7b:
        goto FUN_0c6d7e86;
      default:
        pbVar25 = (byte *)(*(byte *)((int)ppuVar13 + 0x2cd47449) & 2);
        puVar12 = (undefined4 *)((uint)*(byte *)((int)ppuVar13 + 0x2cd47449) << 0x1e);
        ppuVar32 = ppuVar13;
        if ((int)puVar12 < 0) {
          iVar5 = 0;
          ppuVar41 = (undefined4 **)0x0;
          uStack_b0._4_4_ = ppuVar36;
          while (pbVar25 != (byte *)0x0) {
            ppuVar32 = (undefined4 **)ppuVar40[0xf];
            pbVar25 = (byte *)ppuVar32[1];
            pbVar20 = (byte *)ppuVar32[2];
            pbVar14 = pbVar25 + 1;
            ppuVar41 = (undefined4 **)((int)ppuVar13 + (int)ppuVar41 * 10 + -0x30);
            if (pbVar20 < pbVar14) {
              ppuVar42 = ppuVar40;
              if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
              ppuVar36 = (undefined4 **)((int)pbVar20 << 1);
              puVar12 = (undefined4 *)FUN_0c61893c(ppuVar40[0xd],*ppuVar32,pbVar20,ppuVar36);
              pbVar25 = (byte *)ppuVar32[1];
              ppuVar32[2] = ppuVar36;
              pbVar14 = pbVar25 + 1;
              *ppuVar32 = puVar12;
              fVar35 = extraout_s0_06;
              uVar17 = extraout_s2_07;
              uVar45 = extraout_s3_07;
              puVar44 = extraout_s15_07;
            }
            else {
              puVar12 = *ppuVar32;
            }
            ppuVar32[1] = (undefined4 *)pbVar14;
            pbVar25[(int)puVar12] = (byte)ppuVar13;
            puVar12 = ppuVar40[0xe];
            pbVar25 = (byte *)*puVar12;
            *puVar12 = pbVar25 + -1;
            if (pbVar25 == (byte *)0x0) {
              ppuVar13 = (undefined4 **)FUN_0c623a6c(ppuVar40[0xe]);
              *ppuVar40 = ppuVar13;
              fVar35 = extraout_s0_07;
              uVar17 = extraout_s2_08;
              uVar45 = extraout_s3_08;
              puVar44 = extraout_s15_08;
            }
            else {
              puVar12 = ppuVar40[0xe];
              pbVar25 = (byte *)puVar12[1];
              puVar12[1] = pbVar25 + 1;
              ppuVar13 = (undefined4 **)(uint)*pbVar25;
              *ppuVar40 = ppuVar13;
            }
            if (iVar5 == 2) {
              iVar5 = 3;
              ppuVar32 = ppuVar41;
              goto LAB_0c618138;
            }
            iVar5 = iVar5 + 1;
            pbVar25 = (byte *)(*(byte *)((int)ppuVar13 + 0x2cd47449) & 2);
          }
          pbVar25 = (byte *)0x0;
          ppuVar32 = ppuVar41;
LAB_0c618138:
          ppuVar36 = uStack_b0._4_4_;
          if ((int)ppuVar32 < 0x100) {
            ppuVar40[0xf][1] = ppuVar40[0xf][1] - iVar5;
            ppuVar40[0xf][1] = ppuVar40[0xf][1] + -1;
            ppuVar41 = (undefined4 **)ppuVar40[0xf];
            pbVar25 = (byte *)ppuVar41[1];
            pbVar20 = (byte *)ppuVar41[2];
            pbVar14 = pbVar25 + 1;
            if (pbVar20 < pbVar14) {
              ppuVar42 = ppuVar40;
              if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
              ppuVar42 = (undefined4 **)((int)pbVar20 << 1);
              puVar12 = (undefined4 *)FUN_0c61893c(ppuVar40[0xd],*ppuVar41,pbVar20,ppuVar42);
              pbVar25 = (byte *)ppuVar41[1];
              ppuVar41[2] = ppuVar42;
              pbVar14 = pbVar25 + 1;
              *ppuVar41 = puVar12;
              fVar35 = extraout_s0_03;
              uVar17 = extraout_s2_04;
              uVar45 = extraout_s3_04;
              puVar44 = extraout_s15_04;
            }
            else {
              puVar12 = *ppuVar41;
              ppuVar42 = ppuVar40;
            }
            ppuVar41[1] = (undefined4 *)pbVar14;
            pbVar25[(int)puVar12] = (byte)ppuVar32;
            ppuVar32 = (undefined4 **)*ppuVar40;
            goto LAB_0c617b7a;
          }
          goto LAB_0c61861c;
        }
        goto LAB_0c618614;
      }
    }
    if ((int)ppuVar32 < 0x5d) {
      if ((ppuVar32 != (undefined4 **)0xa) && (ppuVar32 != (undefined4 **)0xd)) {
        if (ppuVar32 != (undefined4 **)0xffffffff) goto LAB_0c617b24;
        FUN_0c616d70(ppuVar40,0x2cc0500c,0x121);
      }
      FUN_0c616d70(ppuVar40,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    ppuVar41 = (undefined4 **)ppuVar40[0xf];
    pbVar25 = (byte *)ppuVar41[1];
    pbVar20 = (byte *)ppuVar41[2];
    pbVar14 = pbVar25 + 1;
    if (pbVar20 < pbVar14) {
      ppuVar42 = ppuVar40;
      if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
      ppuVar42 = (undefined4 **)((int)pbVar20 << 1);
      puVar44 = (undefined4 *)FUN_0c61893c(ppuVar40[0xd],*ppuVar41,pbVar20,ppuVar42);
      pbVar25 = (byte *)ppuVar41[1];
      ppuVar41[2] = ppuVar42;
      *ppuVar41 = puVar44;
      pbVar14 = pbVar25 + 1;
      fVar35 = extraout_s0_01;
      uVar17 = extraout_s2_02;
      uVar45 = extraout_s3_02;
      puVar44 = extraout_s15_02;
    }
    ppuVar41[1] = (undefined4 *)pbVar14;
    pbVar25[(int)*ppuVar41] = (byte)ppuVar32;
    pbVar25 = (byte *)*ppuVar40[0xe];
    *ppuVar40[0xe] = pbVar25 + -1;
    if (pbVar25 == (byte *)0x0) {
      ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar40[0xe]);
      fVar35 = extraout_s0_05;
      uVar17 = extraout_s2_06;
      uVar45 = extraout_s3_06;
      puVar44 = extraout_s15_06;
    }
    else {
      pbVar25 = (byte *)ppuVar40[0xe][1];
      ppuVar40[0xe][1] = pbVar25 + 1;
      ppuVar32 = (undefined4 **)(uint)*pbVar25;
    }
    *ppuVar40 = ppuVar32;
LAB_0c617b7a:
    ppuVar13 = (undefined4 **)uStack_b0;
    ppfVar33 = ppfStack_b4;
  } while (ppuVar36 != ppuVar32);
LAB_0c618150:
  ppuVar32 = (undefined4 **)ppuVar40[0xf];
  puVar18 = ppuVar32[1];
  puVar12 = ppuVar32[2];
  puVar44 = (undefined4 *)((int)puVar18 + 1);
  if (puVar12 < puVar44) {
    pbVar25 = (byte *)0x7fffffff;
    ppuVar42 = ppuVar40;
    if ((undefined4 *)0x7ffffffe < puVar12) {
LAB_0c618602:
      puVar12 = (undefined4 *)0x0;
      FUN_0c616d70(ppuVar42,0x2cc04f60);
      FUN_0c616f68(ppuVar42,0x2cc05048);
      ppuVar40 = ppuVar42;
LAB_0c618614:
      FUN_0c616f68(ppuVar40,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(ppuVar40,0x2cc05084);
      FUN_0c616f68(ppuVar40,0x2cc05060);
      FUN_0c616f68(ppuVar40,0x2cc0503c);
      uVar17 = 0xc61863d;
      uVar49 = FUN_0c616f68(ppuVar40,0x2cc05020);
      iVar10 = (int)((ulonglong)uVar49 >> 0x20);
      iVar5 = (int)uVar49;
      *(undefined4 ***)(iVar10 + iVar5) = ppuVar40;
      *(int *)(iVar10 * 2) = iVar5;
      *(undefined4 ***)((int)ppuVar32 + iVar10) = ppuVar40;
      *(undefined4 ***)(iVar5 + (int)puVar12) = ppuVar40;
      *(int *)((int)ppuVar40 + iVar10) = iVar5;
      *(undefined4 ***)(iVar5 + 0x46bd6000) = ppuVar40;
      *(int *)((int)ppuVar40 + iVar5) = iVar5;
      puVar44 = &uStack_c0;
      uStack_c0 = 0x46bd6000;
      uVar45 = 0xc618667;
      uStack_bc = uVar17;
      iVar5 = FUN_0c616d70(iVar5,iVar10,*(undefined4 *)(iVar5 + 0x10));
      iVar10 = *(int *)(iVar5 + 0x34);
      ppuVar41 = (undefined4 **)FUN_0c61d670(iVar10);
      piVar31 = *(int **)(iVar10 + 0xc);
      *(int **)(iVar10 + 0xc) = piVar31 + 4;
      *piVar31 = (int)ppuVar41;
      *(byte *)(piVar31 + 2) = *(byte *)(ppuVar41 + 1) | 0x40;
      iVar5 = FUN_0c61e48c(iVar10,*(undefined4 *)(iVar5 + 0x40),*(int *)(iVar10 + 0xc) + -0x10,
                           piVar31,pbVar25,ppuVar40,ppuVar32,ppuVar36,puVar44,uVar45);
      if ((*(byte *)(iVar5 + 8) & 0xf) != 0) {
        ppuVar41 = *(undefined4 ***)(iVar5 + 0x10);
        *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -0x10;
        return ppuVar41;
      }
      *(undefined1 *)(iVar5 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar10 + 0x10) + 0xc)) {
        FUN_0c6165e4(iVar10);
        *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -0x10;
        return ppuVar41;
      }
      *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -0x10;
      return ppuVar41;
    }
    puVar28 = (undefined4 *)
              FUN_0c61893c(ppuVar40[0xd],*ppuVar32,puVar12,(undefined4 *)((int)puVar12 << 1));
    puVar18 = ppuVar32[1];
    ppuVar32[2] = (undefined4 *)((int)puVar12 << 1);
    puVar44 = (undefined4 *)((int)puVar18 + 1);
    *ppuVar32 = puVar28;
  }
  else {
    puVar28 = *ppuVar32;
  }
  ppuVar32[1] = puVar44;
  *(char *)((int)puVar28 + (int)puVar18) = (char)ppuVar13;
  iVar5 = *ppuVar40[0xe];
  *ppuVar40[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    puVar44 = (undefined4 *)FUN_0c623a6c(ppuVar40[0xe]);
  }
  else {
    pbVar25 = (byte *)ppuVar40[0xe][1];
    ppuVar40[0xe][1] = pbVar25 + 1;
    puVar44 = (undefined4 *)(uint)*pbVar25;
  }
  puVar12 = ppuVar40[0xd];
  *ppuVar40 = puVar44;
  puVar44 = (undefined4 *)FUN_0c61d670(puVar12,*ppuVar40[0xf] + 1,ppuVar40[0xf][1] + -2);
  puVar29 = (uint *)puVar12[3];
  puVar12[3] = puVar29 + 4;
  *puVar29 = (uint)puVar44;
  *(byte *)(puVar29 + 2) = *(byte *)(puVar44 + 1) | 0x40;
  iVar5 = FUN_0c61e48c(puVar12,ppuVar40[0x10],puVar12[3] + -0x10);
  if ((*(byte *)(iVar5 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar5 + 8) = 0x11;
    if (0 < *(int *)(puVar12[4] + 0xc)) {
      FUN_0c6165e4(puVar12);
    }
  }
  else {
    puVar44 = *(undefined4 **)(iVar5 + 0x10);
  }
  puVar12[3] = puVar12[3] + -0x10;
  *ppfVar33 = (float *)puVar44;
  return (undefined4 **)0x125;
}


