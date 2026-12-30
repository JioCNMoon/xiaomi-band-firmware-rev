// FUN_0c616ee0 @ 0xc616ee0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ** FUN_0c616ee0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 **ppuVar5;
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
  undefined4 **ppuVar25;
  byte *pbVar26;
  float fVar27;
  undefined4 *puVar28;
  uint *puVar29;
  float *pfVar30;
  int *piVar31;
  float **ppfVar32;
  float *pfVar33;
  uint *unaff_r5;
  int unaff_r6;
  float fVar34;
  undefined4 **ppuVar35;
  char cVar36;
  undefined2 *puVar37;
  undefined1 unaff_r8;
  undefined4 *puVar38;
  undefined4 **ppuVar39;
  undefined4 **unaff_r9;
  undefined4 **ppuVar40;
  uint unaff_r10;
  float *unaff_r11;
  float *pfVar41;
  undefined4 *puVar42;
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
  
  do {
    pbVar26 = *(byte **)(unaff_r5[0xe] + 4);
    *(byte **)(unaff_r5[0xe] + 4) = pbVar26 + 1;
    uVar4 = (uint)*pbVar26;
    *unaff_r5 = uVar4;
    iVar10 = unaff_r6;
    while( true ) {
      unaff_r6 = iVar10 + 1;
      if (uVar4 != 0x3d) {
        if (unaff_r10 == uVar4) {
          ppuVar5 = (undefined4 **)(iVar10 + 3);
        }
        else {
          ppuVar5 = (undefined4 **)(uint)(unaff_r6 == 0);
        }
        return ppuVar5;
      }
      piVar31 = (int *)unaff_r5[0xf];
      iVar10 = piVar31[1];
      ppuVar5 = (undefined4 **)piVar31[2];
      ppuVar25 = (undefined4 **)(iVar10 + 1);
      if (ppuVar5 < ppuVar25) {
        if (unaff_r9 <= ppuVar5) {
          uVar47 = FUN_0c616d70();
          uVar17 = (undefined4)((ulonglong)uVar47 >> 0x20);
          pfVar41 = (float *)uVar47;
          fVar34 = *pfVar41;
          pfVar6 = pfVar41;
          if (fVar34 != -NAN) goto LAB_0c616f82;
          goto LAB_0c616f76;
        }
        unaff_r11 = (float *)((int)ppuVar5 << 1);
        iVar3 = FUN_0c61893c(unaff_r5[0xd],*piVar31,ppuVar5,unaff_r11);
        iVar10 = piVar31[1];
        piVar31[2] = (int)unaff_r11;
        ppuVar25 = (undefined4 **)(iVar10 + 1);
        *piVar31 = iVar3;
      }
      else {
        iVar3 = *piVar31;
      }
      piVar31[1] = (int)ppuVar25;
      *(undefined1 *)(iVar3 + iVar10) = unaff_r8;
      iVar10 = *(int *)unaff_r5[0xe];
      *(int *)unaff_r5[0xe] = iVar10 + -1;
      if (iVar10 != 0) break;
      uVar4 = FUN_0c623a6c(unaff_r5[0xe]);
      *unaff_r5 = uVar4;
      iVar10 = unaff_r6;
    }
  } while( true );
LAB_0c616f76:
  pfVar6 = (float *)FUN_0c616d70(pfVar41,uVar17,0x125);
LAB_0c616f82:
  piVar31 = (int *)pfVar6[0xf];
  iVar10 = piVar31[1];
  uVar4 = piVar31[2];
  if (uVar4 < iVar10 + 1U) {
    if (0x7ffffffe < uVar4) goto LAB_0c616fd4;
    unaff_r9 = (undefined4 **)(uVar4 << 1);
    iVar3 = FUN_0c61893c(pfVar6[0xd],*piVar31,uVar4,unaff_r9);
    iVar10 = piVar31[1];
    piVar31[2] = (int)unaff_r9;
    *piVar31 = iVar3;
  }
  piVar31[1] = iVar10 + 1;
  *(char *)(*piVar31 + iVar10) = SUB41(fVar34,0);
  iVar10 = *(int *)pfVar41[0xe];
  *(int *)pfVar41[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    fVar7 = (float)FUN_0c623a6c(pfVar41[0xe]);
  }
  else {
    pbVar26 = *(byte **)((int)pfVar41[0xe] + 4);
    *(byte **)((int)pfVar41[0xe] + 4) = pbVar26 + 1;
    fVar7 = (float)(uint)*pbVar26;
  }
  *pfVar41 = fVar7;
  goto LAB_0c616f76;
LAB_0c616fd4:
  iVar10 = 0;
  uVar48 = FUN_0c616d70(pfVar6,0x2cc04f60);
  ppuVar5 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
  pfVar9 = (float *)uVar48;
  pfStack_20 = (float *)0x68636025;
  fStack_38 = pfVar9[1];
  pfVar6 = (float *)pfVar9[0xf];
  fVar27 = pfVar6[1];
  fVar16 = pfVar6[2];
  fVar11 = (float)((int)fVar27 + 1);
  fVar7 = *pfVar9;
  piStack_28 = piVar31;
  fStack_24 = fVar34;
  ppuStack_18 = unaff_r9;
  if ((uint)fVar16 < (uint)fVar11) {
    if ((uint)fVar16 < 0x7fffffff) {
      ppuVar25 = (undefined4 **)((int)fVar16 << 1);
      pfStack_2c = pfVar41;
      uStack_1c = uVar17;
      fVar34 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar16,ppuVar25);
      uVar47 = CONCAT44(uStack_1c,pfStack_2c);
      fVar27 = pfVar6[1];
      pfVar6[2] = (float)ppuVar25;
      fVar11 = (float)((int)fVar27 + 1);
      *pfVar6 = fVar34;
      goto LAB_0c617004;
    }
  }
  else {
    fVar34 = *pfVar6;
    ppuVar25 = unaff_r9;
LAB_0c617004:
    uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
    pfStack_2c = (float *)uVar47;
    pfVar6[1] = fVar11;
    *(char *)((int)fVar34 + (int)fVar27) = SUB41(fVar7,0);
    iVar3 = *(int *)pfVar9[0xe];
    *(int *)pfVar9[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      pfVar41 = (float *)FUN_0c623a6c(pfVar9[0xe]);
      uVar47 = CONCAT44(uStack_1c,pfStack_2c);
    }
    else {
      pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
      *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
      pfVar41 = (float *)(uint)*pbVar26;
    }
    uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
    pfStack_2c = (float *)uVar47;
    *pfVar9 = (float)pfVar41;
    if ((pfVar41 == (float *)0xa) || (pfVar41 == (float *)0xd)) {
      FUN_0c616e0c(pfVar9);
      uVar47 = CONCAT44(uStack_1c,pfStack_2c);
      pfVar41 = (float *)*pfVar9;
    }
    unaff_r11 = pfVar41;
    if (ppuVar5 != (undefined4 **)0x0) {
      fVar7 = NAN;
      unaff_r9 = (undefined4 **)0xa;
      pfVar6 = pfVar41;
      goto joined_r0x0c617062;
    }
    fVar7 = 1.4013e-44;
    pfVar6 = (float *)0x7fffffff;
    unaff_r9 = ppuVar25;
joined_r0x0c617290:
    uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
    pfStack_2c = (float *)uVar47;
    if (pfVar41 == (float *)0xd) {
LAB_0c6172aa:
      unaff_r9 = (undefined4 **)pfVar9[0xf];
      puVar42 = unaff_r9[1];
      puVar12 = unaff_r9[2];
      puVar18 = (undefined4 *)((int)puVar42 + 1);
      if (puVar12 < puVar18) {
        if ((undefined4 *)0x7ffffffe < puVar12) goto LAB_0c6173ae;
        unaff_r11 = (float *)((int)puVar12 << 1);
        puVar12 = (undefined4 *)FUN_0c61893c(pfVar9[0xd],*unaff_r9,puVar12,unaff_r11);
        uVar47 = CONCAT44(uStack_1c,pfStack_2c);
        puVar42 = unaff_r9[1];
        unaff_r9[2] = unaff_r11;
        puVar18 = (undefined4 *)((int)puVar42 + 1);
        *unaff_r9 = puVar12;
      }
      else {
        puVar12 = *unaff_r9;
      }
      uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
      pfStack_2c = (float *)uVar47;
      unaff_r9[1] = puVar18;
      *(undefined1 *)((int)puVar12 + (int)puVar42) = 10;
      unaff_r9 = (undefined4 **)*pfVar9;
      iVar3 = *(int *)pfVar9[0xe];
      *(int *)pfVar9[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar25 = (undefined4 **)FUN_0c623a6c(pfVar9[0xe]);
        uVar47 = CONCAT44(uStack_1c,pfStack_2c);
      }
      else {
        pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
        ppuVar25 = (undefined4 **)(uint)*pbVar26;
      }
      uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
      pfStack_2c = (float *)uVar47;
      *pfVar9 = (float)ppuVar25;
      if (((ppuVar25 == (undefined4 **)0xa) || (ppuVar25 == (undefined4 **)0xd)) &&
         (unaff_r9 != ppuVar25)) {
        iVar3 = *(int *)pfVar9[0xe];
        *(int *)pfVar9[0xe] = iVar3 + -1;
        if (iVar3 == 0) {
          fVar34 = (float)FUN_0c623a6c(pfVar9[0xe]);
          uVar47 = CONCAT44(uStack_1c,pfStack_2c);
        }
        else {
          pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
          *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
          fVar34 = (float)(uint)*pbVar26;
        }
        *pfVar9 = fVar34;
      }
      fVar34 = (float)((int)pfVar9[1] + 1);
      pfVar9[1] = fVar34;
      if (fVar34 == NAN) {
LAB_0c61716e:
        uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
        pfStack_2c = (float *)uVar47;
        FUN_0c616d70(pfVar9,0x2cc04f88,0);
        uVar47 = CONCAT44(uStack_1c,pfStack_2c);
        fVar11 = extraout_r1;
LAB_0c617178:
        fVar16 = *pfVar6;
        do {
          uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
          pfStack_2c = (float *)uVar47;
          pfVar6[1] = fVar34;
          *(char *)((int)fVar16 + (int)fVar11) = (char)unaff_r9;
          unaff_r11 = (float *)*pfVar9;
          iVar3 = *(int *)pfVar9[0xe];
          *(int *)pfVar9[0xe] = iVar3 + -1;
          if (iVar3 == 0) {
            pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
            uVar47 = CONCAT44(uStack_1c,pfStack_2c);
          }
          else {
            pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
            *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
            pfVar6 = (float *)(uint)*pbVar26;
          }
          uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
          pfStack_2c = (float *)uVar47;
          *pfVar9 = (float)pfVar6;
          if ((pfVar6 != (float *)0xa) && (pfVar6 != (float *)0xd)) {
            fVar34 = (float)((int)pfVar9[1] + 1);
            pfVar9[1] = fVar34;
            if (fVar34 != fVar7) {
              if (0xd < (int)pfVar6) goto LAB_0c61704e;
              if (pfVar6 == (float *)0xffffffff) goto LAB_0c61706a;
              goto LAB_0c617082;
            }
            goto LAB_0c61716e;
          }
          if (unaff_r11 != pfVar6) {
            iVar3 = *(int *)pfVar9[0xe];
            *(int *)pfVar9[0xe] = iVar3 + -1;
            if (iVar3 == 0) {
              pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
              uVar47 = CONCAT44(uStack_1c,pfStack_2c);
            }
            else {
              pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
              *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
              pfVar6 = (float *)(uint)*pbVar26;
            }
            *pfVar9 = (float)pfVar6;
          }
          fVar34 = (float)((int)pfVar9[1] + 1);
          pfVar9[1] = fVar34;
          if (fVar34 == fVar7) goto LAB_0c61716e;
joined_r0x0c617062:
          if (pfVar6 != (float *)0xd) {
            if (0xd < (int)pfVar6) goto LAB_0c61704e;
            if (pfVar6 != (float *)0xffffffff) goto LAB_0c6170dc;
LAB_0c61706a:
            uVar17 = 0x2cb5e0a4;
LAB_0c61706c:
            uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
            pfStack_2c = (float *)uVar47;
            uVar17 = FUN_0c619a44(pfVar9[0xd],0x2cc04fac,uVar17,fStack_38);
            FUN_0c616d70(pfVar9,uVar17,0x121);
            uVar47 = CONCAT44(uStack_1c,pfStack_2c);
LAB_0c617082:
            do {
              while( true ) {
                uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
                pfStack_2c = (float *)uVar47;
                unaff_r11 = (float *)pfVar9[0xf];
                fVar34 = unaff_r11[1];
                fVar11 = unaff_r11[2];
                fVar16 = (float)((int)fVar34 + 1);
                if ((uint)fVar11 < (uint)fVar16) {
                  if ((uint)fVar7 <= (uint)fVar11) goto LAB_0c6173ae;
                  fStack_34 = (float)((int)fVar11 << 1);
                  fVar11 = (float)FUN_0c61893c(pfVar9[0xd],*unaff_r11);
                  uVar47 = CONCAT44(uStack_1c,pfStack_2c);
                  fVar34 = unaff_r11[1];
                  unaff_r11[2] = fStack_34;
                  *unaff_r11 = fVar11;
                  fVar16 = (float)((int)fVar34 + 1);
                }
                uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
                pfStack_2c = (float *)uVar47;
                unaff_r11[1] = fVar16;
                *(char *)((int)*unaff_r11 + (int)fVar34) = (char)pfVar6;
                iVar3 = *(int *)pfVar9[0xe];
                *(int *)pfVar9[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
                  uVar47 = CONCAT44(uStack_1c,pfStack_2c);
                  *pfVar9 = (float)pfVar6;
                  goto joined_r0x0c617062;
                }
                pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
                *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
                pfVar6 = (float *)(uint)*pbVar26;
                *pfVar9 = (float)pfVar6;
                if (pfVar6 == (float *)0xd) goto LAB_0c6170e0;
                if ((float *)0xd < pfVar6) break;
LAB_0c6170dc:
                if (pfVar6 == (float *)0xa) goto LAB_0c6170e0;
              }
LAB_0c61704e:
              uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
              pfStack_2c = (float *)uVar47;
            } while (pfVar6 != (float *)0x5d);
            iVar3 = FUN_0c616e7c(pfVar9);
            uVar47 = CONCAT44(uStack_1c,pfStack_2c);
            if (iVar10 == iVar3) goto LAB_0c61719c;
            pfVar6 = (float *)*pfVar9;
            goto joined_r0x0c617062;
          }
LAB_0c6170e0:
          uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
          pfStack_2c = (float *)uVar47;
          pfVar6 = (float *)pfVar9[0xf];
          fVar11 = pfVar6[1];
          fVar27 = pfVar6[2];
          fVar34 = (float)((int)fVar11 + 1);
          if ((uint)fVar34 <= (uint)fVar27) goto LAB_0c617178;
          if ((uint)fVar7 <= (uint)fVar27) goto LAB_0c6173ae;
          fVar16 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar27,(int)fVar27 << 1);
          uVar47 = CONCAT44(uStack_1c,pfStack_2c);
          fVar11 = pfVar6[1];
          pfVar6[2] = (float)((int)fVar27 << 1);
          fVar34 = (float)((int)fVar11 + 1);
          *pfVar6 = fVar16;
        } while( true );
      }
      *(undefined4 *)((int)pfVar9[0xf] + 4) = 0;
      pfVar41 = (float *)*pfVar9;
      goto joined_r0x0c617290;
    }
    if ((int)pfVar41 < 0xe) {
      if (pfVar41 != (float *)0xffffffff) goto LAB_0c61733a;
      uVar17 = 0x2cc04fa4;
      goto LAB_0c61706c;
    }
    while (pfVar41 != (float *)0x5d) {
      while( true ) {
        iVar3 = *(int *)pfVar9[0xe];
        *(int *)pfVar9[0xe] = iVar3 + -1;
        if (iVar3 == 0) {
          pfVar41 = (float *)FUN_0c623a6c(pfVar9[0xe]);
          uVar47 = CONCAT44(uStack_1c,pfStack_2c);
          *pfVar9 = (float)pfVar41;
          goto joined_r0x0c617290;
        }
        pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
        pfVar41 = (float *)(uint)*pbVar26;
        *pfVar9 = (float)pfVar41;
        if (pfVar41 == (float *)0xd) goto LAB_0c6172aa;
        if ((float *)0xd < pfVar41) break;
LAB_0c61733a:
        if (pfVar41 == (float *)0xa) goto LAB_0c6172aa;
      }
    }
    iVar3 = FUN_0c616e7c(pfVar9);
    uVar47 = CONCAT44(uStack_1c,pfStack_2c);
    if (iVar3 != iVar10) {
      pfVar41 = (float *)*pfVar9;
      goto joined_r0x0c617290;
    }
LAB_0c61719c:
    uVar47 = CONCAT44(uStack_1c,pfStack_2c);
    pfVar6 = (float *)pfVar9[0xf];
    fVar7 = *pfVar9;
    fVar16 = pfVar6[1];
    fVar11 = pfVar6[2];
    fVar34 = (float)((int)fVar16 + 1);
    if ((uint)fVar34 <= (uint)fVar11) {
      fVar27 = *pfVar6;
LAB_0c6171ac:
      pfVar6[1] = fVar34;
      *(char *)((int)fVar27 + (int)fVar16) = SUB41(fVar7,0);
      iVar3 = *(int *)pfVar9[0xe];
      *(int *)pfVar9[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar25 = (undefined4 **)FUN_0c623a6c(pfVar9[0xe]);
      }
      else {
        pbVar26 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar26 + 1;
        ppuVar25 = (undefined4 **)(uint)*pbVar26;
      }
      *pfVar9 = (float)ppuVar25;
      if (ppuVar5 != (undefined4 **)0x0) {
        fVar34 = pfVar9[0xd];
        puVar42 = (undefined4 *)
                  FUN_0c61d670(fVar34,*(int *)pfVar9[0xf] + iVar10,
                               ((int *)pfVar9[0xf])[1] + iVar10 * -2);
        puVar29 = *(uint **)((int)fVar34 + 0xc);
        *(uint **)((int)fVar34 + 0xc) = puVar29 + 4;
        *puVar29 = (uint)puVar42;
        *(byte *)(puVar29 + 2) = *(byte *)(puVar42 + 1) | 0x40;
        ppuVar25 = (undefined4 **)
                   FUN_0c61e48c(fVar34,pfVar9[0x10],*(int *)((int)fVar34 + 0xc) + -0x10);
        if (((uint)ppuVar25[2] & 0xf) == 0) {
          *(undefined1 *)(ppuVar25 + 2) = 0x11;
          if (0 < *(int *)(*(int *)((int)fVar34 + 0x10) + 0xc)) {
            ppuVar25 = (undefined4 **)FUN_0c6165e4(fVar34);
          }
        }
        else {
          puVar42 = ppuVar25[4];
        }
        *(int *)((int)fVar34 + 0xc) = *(int *)((int)fVar34 + 0xc) + -0x10;
        *ppuVar5 = puVar42;
      }
      return ppuVar25;
    }
    if ((uint)fVar11 < 0x7fffffff) {
      fVar27 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar11,(int)fVar11 << 1);
      fVar16 = pfVar6[1];
      pfVar6[2] = (float)((int)fVar11 << 1);
      fVar34 = (float)((int)fVar16 + 1);
      *pfVar6 = fVar27;
      goto LAB_0c6171ac;
    }
  }
LAB_0c6173ae:
  uStack_1c = (undefined4)((ulonglong)uVar47 >> 0x20);
  pfStack_2c = (float *)uVar47;
  piVar31 = (int *)0xc6173b9;
  uVar47 = FUN_0c616d70(pfVar9,0x2cc04f60,0);
  puVar42 = (undefined4 *)((ulonglong)uVar47 >> 0x20);
  ppuVar13 = (undefined4 **)uVar47;
  uStack_50 = 0x68180108;
  ppuVar25 = (undefined4 **)ppuVar13[0xf];
  puVar28 = ppuVar25[1];
  puVar18 = ppuVar25[2];
  puVar12 = (undefined4 *)((int)puVar28 + 1);
  puVar38 = *ppuVar13;
  pfStack_58 = pfVar6;
  pfStack_54 = (float *)fVar7;
  puStack_4c = (undefined4 *)iVar10;
  ppuStack_48 = unaff_r9;
  pfStack_40 = unaff_r11;
  piStack_3c = piVar31;
  if (puVar18 < puVar12) {
    if ((undefined4 *)0x7ffffffe < puVar18) goto LAB_0c61768c;
    pfStack_5c = pfVar9;
    ppuStack_44 = ppuVar5;
    puVar8 = (undefined4 *)
             FUN_0c61893c(ppuVar13[0xd],*ppuVar25,puVar18,(undefined4 *)((int)puVar18 << 1));
    uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
    puVar28 = ppuVar25[1];
    ppuVar25[2] = (undefined4 *)((int)puVar18 << 1);
    puVar12 = (undefined4 *)((int)puVar28 + 1);
    *ppuVar25 = puVar8;
  }
  else {
    puVar8 = *ppuVar25;
  }
  ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
  pfStack_5c = (float *)uVar48;
  ppuVar25[1] = puVar12;
  *(char *)((int)puVar8 + (int)puVar28) = (char)puVar38;
  iVar10 = *ppuVar13[0xe];
  *ppuVar13[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    ppuVar25 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
    uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
    pfVar6 = (float *)ppuVar13[0xf];
    *ppuVar13 = ppuVar25;
  }
  else {
    pbVar26 = (byte *)ppuVar13[0xe][1];
    ppuVar13[0xe][1] = pbVar26 + 1;
    ppuVar25 = (undefined4 **)(uint)*pbVar26;
    pfVar6 = (float *)ppuVar13[0xf];
    *ppuVar13 = ppuVar25;
  }
  ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
  pfStack_5c = (float *)uVar48;
  if (puVar38 == (undefined4 *)0x30) {
    fVar7 = pfVar6[1];
    fVar34 = pfVar6[2];
    if (((uint)ppuVar25 & 0xffffffdf) == 0x58) {
      fVar11 = (float)((int)fVar7 + 1);
      if ((uint)fVar34 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar34) {
LAB_0c61768c:
          ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
          pfStack_5c = (float *)uVar48;
          FUN_0c616d70(ppuVar13,0x2cc04f60,0);
          puVar12 = puVar42;
LAB_0c617696:
          pfVar41 = (float *)0xc6176a3;
          uVar47 = FUN_0c616d70(ppuVar13,0x2cc04fd8,0x122);
          ppfVar32 = (float **)((ulonglong)uVar47 >> 0x20);
          ppuVar39 = (undefined4 **)uVar47;
          *(byte *)((int)ppfVar32 + 0x11) = (byte)uVar47;
          uStack_90._0_4_ = (undefined4 *)0x78186051;
          ppuVar39[0xf][1] = 0;
          ppuVar35 = (undefined4 **)*ppuVar39;
          fVar34 = extraout_s0;
          uVar17 = extraout_s2;
          uVar43 = extraout_s3;
          puVar42 = extraout_s15;
          ppuStack_9c = ppuVar25;
          auStack_98._0_4_ = pfVar6;
          auStack_98._4_4_ = ppuVar13;
          uStack_90._4_4_ = puVar38;
          ppuStack_88 = unaff_r9;
          ppuStack_84 = ppuVar5;
          puStack_80 = puVar12;
          pfStack_7c = pfVar41;
LAB_0c6176c4:
          ppuVar5 = ppuVar39;
          if ((int)ppuVar35 < 0x7f) {
            if ((int)ppuVar35 < 0x2d) {
              if (ppuVar35 == (undefined4 **)0xffffffff) {
                return (undefined4 **)0x121;
              }
              do {
                if (0x1e < (int)ppuVar35 - 9U) goto LAB_0c6177ae;
                uVar4 = 1 << ((int)ppuVar35 - 9U & 0xff);
                if ((uVar4 & 0x80000d) == 0) {
                  if ((uVar4 & 0x42000000) == 0) {
                    if ((uVar4 & 0x12) == 0) goto LAB_0c6177ae;
                    fVar34 = (float)FUN_0c616e0c(ppuVar39);
                    ppuVar35 = (undefined4 **)*ppuVar39;
                    uVar17 = extraout_s2_00;
                    uVar43 = extraout_s3_00;
                    puVar42 = extraout_s15_00;
                    goto LAB_0c6176c4;
                  }
                  ppuVar25 = (undefined4 **)ppuVar39[0xf];
                  puVar28 = ppuVar25[1];
                  puVar18 = ppuVar25[2];
                  puVar12 = (undefined4 *)((int)puVar28 + 1);
                  if (puVar18 < puVar12) {
                    pbVar26 = (byte *)0x7fffffff;
                    if ((undefined4 *)0x7ffffffe < puVar18) goto LAB_0c618602;
                    puVar42 = (undefined4 *)
                              FUN_0c61893c(ppuVar39[0xd],*ppuVar25,puVar18,
                                           (undefined4 *)((int)puVar18 << 1));
                    puVar28 = ppuVar25[1];
                    ppuVar25[2] = (undefined4 *)((int)puVar18 << 1);
                    *ppuVar25 = puVar42;
                    puVar12 = (undefined4 *)((int)puVar28 + 1);
                    fVar34 = extraout_s0_08;
                    uVar17 = extraout_s2_09;
                    uVar43 = extraout_s3_09;
                    puVar42 = extraout_s15_09;
                  }
                  ppuVar13 = (undefined4 **)((uint)ppuVar35 & 0xff);
                  ppuVar25[1] = puVar12;
                  *(char *)((int)*ppuVar25 + (int)puVar28) = (char)ppuVar35;
                  pbVar26 = (byte *)*ppuVar39[0xe];
                  *ppuVar39[0xe] = pbVar26 + -1;
                  if (pbVar26 == (byte *)0x0) {
                    ppuVar25 = (undefined4 **)FUN_0c623a6c(ppuVar39[0xe]);
                    fVar34 = extraout_s0_10;
                    uVar17 = extraout_s2_12;
                    uVar43 = extraout_s3_12;
                    puVar42 = extraout_s15_12;
                  }
                  else {
                    pbVar26 = (byte *)ppuVar39[0xe][1];
                    ppuVar39[0xe][1] = pbVar26 + 1;
                    ppuVar25 = (undefined4 **)(uint)*pbVar26;
                  }
                  *ppuVar39 = ppuVar25;
                  ppuVar19 = ppuVar13;
                  if (ppuVar25 == ppuVar35) goto LAB_0c618150;
                  ppuVar40 = (undefined4 **)0x7fffffff;
                  ppuVar5 = ppfVar32;
                  ppfStack_b4 = ppfVar32;
                  uStack_b0._0_4_ = ppuVar13;
                  goto LAB_0c617b80;
                }
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  ppuVar35 = (undefined4 **)FUN_0c623a6c(ppuVar39[0xe]);
                  *ppuVar39 = ppuVar35;
                  fVar34 = extraout_s0_12;
                  uVar17 = extraout_s2_14;
                  uVar43 = extraout_s3_14;
                  puVar42 = extraout_s15_14;
                  goto LAB_0c6176c4;
                }
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                ppuVar35 = (undefined4 **)(uint)*pbVar26;
                *ppuVar39 = ppuVar35;
                if ((undefined4 **)0x7e < ppuVar35) goto LAB_0c6177ae;
              } while (ppuVar35 < (undefined4 **)0x2d);
            }
            switch(ppuVar35) {
            case (undefined4 **)0x2d:
              goto code_r0x0c617896;
            case (undefined4 **)0x2e:
              ppuVar25 = (undefined4 **)ppuVar39[0xf];
              puVar18 = ppuVar25[1];
              puVar12 = ppuVar25[2];
              puVar42 = (undefined4 *)((int)puVar18 + 1);
              if (puVar12 < puVar42) {
                pbVar26 = (byte *)0x7fffffff;
                if ((undefined4 *)0x7ffffffe < puVar12) goto LAB_0c618602;
                puVar28 = (undefined4 *)
                          FUN_0c61893c(ppuVar39[0xd],*ppuVar25,puVar12,
                                       (undefined4 *)((int)puVar12 << 1));
                puVar18 = ppuVar25[1];
                ppuVar25[2] = (undefined4 *)((int)puVar12 << 1);
                puVar42 = (undefined4 *)((int)puVar18 + 1);
                *ppuVar25 = puVar28;
              }
              else {
                puVar28 = *ppuVar25;
              }
              ppuVar25[1] = puVar42;
              *(undefined1 *)((int)puVar28 + (int)puVar18) = 0x2e;
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                puVar42 = (undefined4 *)(uint)*pbVar26;
              }
              *ppuVar39 = puVar42;
              if (puVar42 == (undefined4 *)0x2e) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                if (puVar42 == (undefined4 *)0x2e) {
                  iVar10 = *ppuVar39[0xe];
                  *ppuVar39[0xe] = iVar10 + -1;
                  if (iVar10 == 0) {
                    puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                  }
                  else {
                    pbVar26 = (byte *)ppuVar39[0xe][1];
                    ppuVar39[0xe][1] = pbVar26 + 1;
                    puVar42 = (undefined4 *)(uint)*pbVar26;
                  }
                  *ppuVar39 = puVar42;
                  return (undefined4 **)0x119;
                }
                return (undefined4 **)0x118;
              }
              if (-1 < (int)((uint)*(byte *)((int)puVar42 + 0x2cd47449) << 0x1e)) {
                return ppuVar35;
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
              ppuVar5 = (undefined4 **)FUN_0c6173c0(ppuVar39,ppfVar32);
              return ppuVar5;
            case (undefined4 **)0x2f:
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                puVar42 = (undefined4 *)(uint)*pbVar26;
              }
              *ppuVar39 = puVar42;
              if (puVar42 == (undefined4 *)0x2f) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x117;
              }
              return ppuVar35;
            case (undefined4 **)0x3a:
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                puVar42 = (undefined4 *)(uint)*pbVar26;
              }
              *ppuVar39 = puVar42;
              if (puVar42 == (undefined4 *)0x3a) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x120;
              }
              return ppuVar35;
            default:
              break;
            case (undefined4 **)0x3c:
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                puVar42 = (undefined4 *)(uint)*pbVar26;
              }
              *ppuVar39 = puVar42;
              if (puVar42 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x11c;
              }
              if (puVar42 == (undefined4 *)0x3c) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x11e;
              }
              return ppuVar35;
            case (undefined4 **)0x3d:
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                puVar42 = (undefined4 *)(uint)*pbVar26;
              }
              *ppuVar39 = puVar42;
              if (puVar42 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x11a;
              }
              return ppuVar35;
            case (undefined4 **)0x3e:
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                puVar42 = (undefined4 *)(uint)*pbVar26;
              }
              *ppuVar39 = puVar42;
              if (puVar42 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x11b;
              }
              if (puVar42 == (undefined4 *)0x3e) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x11f;
              }
              return ppuVar35;
            case (undefined4 **)0x5b:
              uVar4 = FUN_0c616e7c(ppuVar39);
              if (1 < uVar4) {
                FUN_0c616fe0(ppuVar39,ppfVar32,uVar4);
                return (undefined4 **)0x125;
              }
              if (uVar4 == 0) {
                FUN_0c616d70(ppuVar39,0x2cc04fec,0x125);
                goto LAB_0c617abc;
              }
              return ppuVar35;
            case (undefined4 **)0x7e:
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                puVar42 = (undefined4 *)(uint)*pbVar26;
              }
              *ppuVar39 = puVar42;
              if (puVar42 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar39[0xe];
                *ppuVar39[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
                }
                else {
                  pbVar26 = (byte *)ppuVar39[0xe][1];
                  ppuVar39[0xe][1] = pbVar26 + 1;
                  puVar42 = (undefined4 *)(uint)*pbVar26;
                }
                *ppuVar39 = puVar42;
                return (undefined4 **)0x11d;
              }
              return ppuVar35;
            }
          }
LAB_0c6177ae:
          puVar38 = (undefined4 *)0x2cd47448;
          if ((int)((uint)*(byte *)((int)ppuVar35 + 0x2cd47449) << 0x1f) < 0) {
            unaff_r9 = (undefined4 **)0x7fffffff;
            do {
              ppuVar25 = (undefined4 **)ppuVar39[0xf];
              pbVar26 = (byte *)ppuVar25[1];
              ppuVar19 = (undefined4 **)ppuVar25[2];
              ppuVar13 = (undefined4 **)(pbVar26 + 1);
              if (ppuVar19 < ppuVar13) {
                if (unaff_r9 <= ppuVar19) goto LAB_0c618602;
                puVar42 = (undefined4 *)
                          FUN_0c61893c(ppuVar39[0xd],*ppuVar25,ppuVar19,
                                       (undefined4 *)((int)ppuVar19 << 1));
                pbVar26 = (byte *)ppuVar25[1];
                ppuVar25[2] = (undefined4 *)((int)ppuVar19 << 1);
                ppuVar13 = (undefined4 **)(pbVar26 + 1);
                *ppuVar25 = puVar42;
              }
              else {
                puVar42 = *ppuVar25;
              }
              ppuVar25[1] = ppuVar13;
              pbVar26[(int)puVar42] = (byte)ppuVar35;
              iVar10 = *ppuVar39[0xe];
              *ppuVar39[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
LAB_0c617abc:
                ppuVar35 = (undefined4 **)FUN_0c623a6c(ppuVar39[0xe]);
              }
              else {
                pbVar26 = (byte *)ppuVar39[0xe][1];
                ppuVar39[0xe][1] = pbVar26 + 1;
                ppuVar35 = (undefined4 **)(uint)*pbVar26;
              }
              bVar21 = *(byte *)((int)ppuVar35 + (int)puVar38 + 1U);
              *ppuVar39 = ppuVar35;
            } while ((bVar21 & 3) != 0);
            puVar12 = ppuVar39[0xd];
            puVar42 = (undefined4 *)FUN_0c61d670(puVar12,*ppuVar39[0xf],ppuVar39[0xf][1]);
            puVar29 = (uint *)puVar12[3];
            puVar12[3] = puVar29 + 4;
            *puVar29 = (uint)puVar42;
            *(byte *)(puVar29 + 2) = *(byte *)(puVar42 + 1) | 0x40;
            iVar10 = FUN_0c61e48c(puVar12,ppuVar39[0x10],puVar12[3] + -0x10);
            if ((*(byte *)(iVar10 + 8) & 0xf) == 0) {
              *(undefined1 *)(iVar10 + 8) = 0x11;
              if (0 < *(int *)(puVar12[4] + 0xc)) {
                FUN_0c6165e4(puVar12);
              }
            }
            else {
              puVar42 = *(undefined4 **)(iVar10 + 0x10);
            }
            puVar12[3] = puVar12[3] + -0x10;
            *ppfVar32 = (float *)puVar42;
            if ((*(char *)(puVar42 + 1) == '\x04') && (*(byte *)((int)puVar42 + 6) != 0)) {
              ppuVar35 = (undefined4 **)(*(byte *)((int)puVar42 + 6) + 0x100);
            }
            else {
              ppuVar35 = (undefined4 **)0x124;
            }
          }
          else {
            iVar10 = *ppuVar39[0xe];
            *ppuVar39[0xe] = iVar10 + -1;
            if (iVar10 == 0) {
              puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
            }
            else {
              pbVar26 = (byte *)ppuVar39[0xe][1];
              ppuVar39[0xe][1] = pbVar26 + 1;
              puVar42 = (undefined4 *)(uint)*pbVar26;
            }
            *ppuVar39 = puVar42;
          }
          return ppuVar35;
        }
        fVar16 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar34,(int)fVar34 << 1);
        uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar7 = pfVar6[1];
        pfVar6[2] = (float)((int)fVar34 << 1);
        fVar11 = (float)((int)fVar7 + 1);
        *pfVar6 = fVar16;
      }
      else {
        fVar16 = *pfVar6;
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
      pfStack_5c = (float *)uVar48;
      pfVar6[1] = fVar11;
      *(char *)((int)fVar16 + (int)fVar7) = (char)ppuVar25;
      iVar10 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar25 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar26 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar26 + 1;
        ppuVar25 = (undefined4 **)(uint)*pbVar26;
      }
      unaff_r9 = (undefined4 **)0x70;
      ppuVar5 = (undefined4 **)0x50;
      pfVar6 = (float *)ppuVar13[0xf];
      *ppuVar13 = ppuVar25;
      goto LAB_0c617414;
    }
  }
  unaff_r9 = (undefined4 **)0x65;
  ppuVar5 = (undefined4 **)0x45;
LAB_0c617414:
  puVar38 = (undefined4 *)0x2cd47448;
  puStack_74 = puVar42;
  do {
    puVar12 = puStack_74;
    ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
    pfStack_5c = (float *)uVar48;
    uVar1 = SUB41(ppuVar25,0);
    if ((ppuVar5 == ppuVar25) || (unaff_r9 == ppuVar25)) {
      fVar34 = pfVar6[1];
      fVar7 = pfVar6[2];
      fVar11 = (float)((int)fVar34 + 1);
      if ((uint)fVar7 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
        puVar42 = (undefined4 *)((int)fVar7 << 1);
        fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar42);
        uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar34 = pfVar6[1];
        *pfVar6 = fVar7;
        pfVar6[2] = (float)puVar42;
        fVar11 = (float)((int)fVar34 + 1);
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
      pfStack_5c = (float *)uVar48;
      pfVar6[1] = fVar11;
      *(undefined1 *)((int)*pfVar6 + (int)fVar34) = uVar1;
      iVar10 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar25 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar26 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar26 + 1;
        ppuVar25 = (undefined4 **)(uint)*pbVar26;
      }
      ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
      pfStack_5c = (float *)uVar48;
      *ppuVar13 = ppuVar25;
      if ((ppuVar25 == (undefined4 **)0x2d) || (ppuVar25 == (undefined4 **)0x2b)) {
        pfVar6 = (float *)ppuVar13[0xf];
        fVar11 = pfVar6[1];
        fVar7 = pfVar6[2];
        fVar34 = (float)((int)fVar11 + 1);
        if ((uint)fVar7 < (uint)fVar34) {
          if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
          puVar42 = (undefined4 *)((int)fVar7 << 1);
          fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar42);
          uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
          fVar11 = pfVar6[1];
          pfVar6[2] = (float)puVar42;
          fVar34 = (float)((int)fVar11 + 1);
          *pfVar6 = fVar7;
        }
        else {
          fVar7 = *pfVar6;
        }
        pfVar6[1] = fVar34;
        *(char *)((int)fVar7 + (int)fVar11) = (char)ppuVar25;
        goto LAB_0c617424;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)ppuVar25 + 0x2cd47449) << 0x1b)) &&
         (ppuVar25 != (undefined4 **)0x2e)) {
        fVar7 = pfVar6[1];
        fVar34 = pfVar6[2];
        puVar42 = puVar12;
        if ((int)((uint)*(byte *)((int)ppuVar25 + 0x2cd47449) << 0x1f) < 0) {
          fVar11 = (float)((int)fVar7 + 1);
          if ((uint)fVar34 < (uint)fVar11) {
            if (0x7ffffffe < (uint)fVar34) goto LAB_0c61768c;
            puVar38 = (undefined4 *)((int)fVar34 << 1);
            fVar34 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar34,puVar38);
            uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
            fVar7 = pfVar6[1];
            pfVar6[2] = (float)puVar38;
            *pfVar6 = fVar34;
            fVar11 = (float)((int)fVar7 + 1);
          }
          ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
          pfStack_5c = (float *)uVar48;
          pfVar6[1] = fVar11;
          *(undefined1 *)((int)*pfVar6 + (int)fVar7) = uVar1;
          iVar10 = *ppuVar13[0xe];
          *ppuVar13[0xe] = iVar10 + -1;
          if (iVar10 == 0) {
            puVar18 = (undefined4 *)FUN_0c623a6c(ppuVar13[0xe]);
            uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
          }
          else {
            pbVar26 = (byte *)ppuVar13[0xe][1];
            ppuVar13[0xe][1] = pbVar26 + 1;
            puVar18 = (undefined4 *)(uint)*pbVar26;
          }
          pfVar6 = (float *)ppuVar13[0xf];
          *ppuVar13 = puVar18;
        }
        ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
        pfStack_5c = (float *)uVar48;
        ppuVar25 = (undefined4 **)pfVar6[1];
        pbVar26 = (byte *)pfVar6[2];
        pbVar14 = (byte *)((int)ppuVar25 + 1);
        if (pbVar26 < pbVar14) {
          if ((byte *)0x7ffffffe < pbVar26) goto LAB_0c61768c;
          puVar38 = (undefined4 *)((int)pbVar26 << 1);
          fVar34 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,pbVar26,puVar38);
          uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
          ppuVar25 = (undefined4 **)pfVar6[1];
          pfVar6[2] = (float)puVar38;
          pbVar14 = (byte *)((int)ppuVar25 + 1);
          *pfVar6 = fVar34;
        }
        else {
          fVar34 = *pfVar6;
        }
        ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
        pfStack_5c = (float *)uVar48;
        pfVar6[1] = (float)pbVar14;
        *(byte *)((int)fVar34 + (int)ppuVar25) = 0;
        iVar10 = FUN_0c618ea8(*ppuVar13[0xf],&uStack_70);
        if (iVar10 != 0) {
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
      fVar34 = pfVar6[1];
      fVar7 = pfVar6[2];
      fVar11 = (float)((int)fVar34 + 1);
      if ((uint)fVar7 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
        puVar42 = (undefined4 *)((int)fVar7 << 1);
        fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar42);
        uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
        fVar34 = pfVar6[1];
        pfVar6[2] = (float)puVar42;
        fVar11 = (float)((int)fVar34 + 1);
        *pfVar6 = fVar7;
      }
      else {
        fVar7 = *pfVar6;
      }
      pfVar6[1] = fVar11;
      *(undefined1 *)((int)fVar7 + (int)fVar34) = uVar1;
LAB_0c617424:
      ppuStack_44 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
      pfStack_5c = (float *)uVar48;
      iVar10 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar25 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar48 = CONCAT44(ppuStack_44,pfStack_5c);
      }
      else {
        pbVar26 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar26 + 1;
        ppuVar25 = (undefined4 **)(uint)*pbVar26;
      }
      *ppuVar13 = ppuVar25;
    }
    pfVar6 = (float *)ppuVar13[0xf];
  } while( true );
FUN_0c6d8080:
  *(short *)((int)ppuVar19 + 0x25) = (short)uVar47;
  bVar45 = (int)((ulonglong)uVar47 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar45) {
    uStack_a8._4_4_ = (undefined4 **)uStack_a8;
    ppuStack_a0 = uStack_a8._4_4_;
    ppuStack_9c = uStack_a8._4_4_;
    if (*(byte *)(ppuVar19 + 1) != 0) {
      fVar34 = 0.0;
      uVar4 = 0;
      ppuVar5 = ppuVar19 + 0x178;
      do {
        ppuVar25 = ppuVar5 + 1;
        uVar4 = uVar4 + 1;
        ppuVar5 = ppuVar5 + 1;
        fVar34 = fVar34 + (float)(longlong)(int)*ppuVar25;
      } while (*(byte *)(ppuVar19 + 1) != uVar4);
      goto code_r0x0c6d808e;
    }
  }
  uVar4 = 0;
  fVar34 = _FUN_0c6d8378;
code_r0x0c6d808e:
  pfStack_5c = (float *)(fVar34 / (float)(longlong)(int)uVar4);
  pfStack_58 = (float *)puStack_80;
  pfStack_54 = pfStack_7c;
  puStack_4c = ppuVar19[10] + 0x19;
  ppuStack_48 = (undefined4 **)(ppuVar19[0xb] + 0x19);
  ppuStack_44 = (undefined4 **)(ppuVar19[0xc] + 0x19);
  uStack_50 = uStack_78;
  FUN_0c6ce284(ppuVar19[0xdb],&pfStack_5c);
  uVar17 = uStack_50;
  pfVar41 = pfStack_54;
  pfVar6 = pfStack_58;
  uVar4 = (uint)*(ushort *)(ppuVar19 + 9);
  if (199 < uVar4) {
    *(short *)(ppuVar19 + 9) = (short)(uVar4 - 0x19);
    bthci_receive(ppuVar19 + 0xd,ppuVar19 + 0x26,(uVar4 - 0x19 & 0xffff) << 2);
    uVar4 = (uint)*(ushort *)(ppuVar19 + 9);
  }
  iVar10 = iRam2cd643d8;
  iVar3 = iRam2cd643d8 + 4;
  ppuVar19[uVar4 + 0xd] = pfStack_5c;
  bthci_receive(iVar10,iVar3,0x3fc);
  *(float **)(iVar10 + 0x3fc) = pfVar6;
  iVar10 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(float **)(iVar10 + 0x3fc) = pfVar41;
  iVar10 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar10 + 0x3fc) = uVar17;
  uVar24 = *(short *)(ppuVar19 + 9) + 1;
  *(ushort *)(ppuVar19 + 9) = uVar24;
  if (((0x7c < uVar24) && (*(char *)(ppuVar19 + 6) == '\0')) && ((ushort)(uVar24 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(ppuVar19,&ppuStack_b8,ppuVar35);
  }
  puVar42 = ppuVar19[5];
  uStack_78 = 0;
  puStack_74 = (undefined4 *)0x0;
  uStack_70 = 0;
  ppuStack_b8 = (undefined4 **)(int)*(char *)(ppuVar19 + 1);
  pfStack_7c = (float *)0x0;
  ppfStack_b4 = &pfStack_7c;
  ppuVar19[5] = (undefined4 *)((int)puVar42 + 1);
  ppuVar5 = (undefined4 **)
            FUN_0c6d1018((undefined4 *)((int)puVar42 + 1),*(undefined1 *)((int)ppuVar19 + 5),
                         &ppuStack_b8,&uStack_78);
  if (ppuVar13 == (undefined4 **)0x0) {
    return ppuVar5;
  }
  if (uStack_78._1_1_ == '\0') {
    return ppuVar5;
  }
  uVar17 = FUN_0c695cb8(ppuVar19[0xb] + 100,100);
  fVar34 = (float)FUN_0c6d3ebc((float)(uStack_78 >> 0x10 & 0xff),pfStack_7c,uVar17,ppuVar19[0x189]);
  uVar47 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
  if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
    bVar21 = uStack_78._2_1_;
  }
  else {
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar34) * (int)fVar34);
    uStack_78._0_3_ = CONCAT12((byte)ppuStack_88,(undefined2)uStack_78);
    bVar21 = (byte)ppuStack_88;
  }
  ppfVar32 = (float **)(uint)bVar21;
  uVar4 = (uint)*(byte *)(ppuVar19 + 0xe4);
  fVar34 = (float)uVar4 - (float)ppfVar32;
  if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
    fVar34 = -fVar34;
  }
  uVar48 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
  if (((char)puStack_74 != '\0') && (uVar48 = uVar47, uVar4 != 0)) {
    fVar7 = (float)ppuVar19[0xdc][0x83];
    if ((fVar7 != 0.85 && fVar7 < 0.85 == NAN(fVar7)) &&
       (fVar34 != 10.0 && fVar34 < 10.0 == NAN(fVar34))) {
      fVar7 = (float)(longlong)(int)ppfVar32 / (float)uVar4 + 0.05;
      unaff_d8 = CONCAT44(fVar7,(int)unaff_d8);
      fVar34 = (float)FUN_0c695cb8(ppuVar19[0xb],200);
      if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
        ppfVar32 = (float **)(uStack_78 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar34 < 1.0) << 0x1f)) &&
           (uVar48 = uStack_b0, 0x32 < *(byte *)(ppuVar19 + 0xe4))) goto code_r0x0c6d82e6;
        iVar10 = (int)cRam2cd5489a;
        uStack_b0 = FUN_0c67ddfc(fVar34);
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        ppfStack_b4 = ppfVar32;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar10);
        fVar7 = (float)(uStack_78 >> 0x10 & 0xff) / fVar7;
        ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar7) * (int)fVar7);
        ppfStack_b4 = (float **)((uint)ppuStack_88 & 0xff);
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        uStack_78._0_3_ = CONCAT12((byte)ppuStack_88,(undefined2)uStack_78);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar10);
      }
      ppfVar32 = (float **)(uStack_78 >> 0x10 & 0xff);
      uVar48 = uStack_b0;
      if ((char)puStack_74 == '\0') goto code_r0x0c6d82e6;
      uVar4 = (uint)*(byte *)(ppuVar19 + 0xe4);
    }
    uStack_b0._4_4_ = (undefined4 **)((ulonglong)uVar48 >> 0x20);
    if ((uVar4 - 1 < 0x32) && ((float **)0x63 < ppfVar32)) {
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      ppfStack_b4 = ppfVar32;
      uStack_b0._0_4_ = (undefined4 **)uVar4;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar48 = CONCAT44(uStack_b0._4_4_,(undefined4 **)uStack_b0);
      ppfVar32 = (float **)(uint)*(byte *)(ppuVar19 + 0xe4);
      uStack_78._0_3_ = CONCAT12(*(byte *)(ppuVar19 + 0xe4),(undefined2)uStack_78);
    }
  }
code_r0x0c6d82e6:
  bVar21 = *(byte *)((int)ppuVar19 + 0x1b);
  uVar17 = (undefined4)unaff_d8;
  if (bVar21 < 7) {
    uVar4 = (uint)*(byte *)((int)ppuVar19 + 0x19);
    fVar34 = (float)bVar21 * 0.1 + 0.2;
    fVar34 = (float)(longlong)(int)uVar4 * (1.0 - fVar34) + (float)(longlong)(int)ppfVar32 * fVar34;
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar34) * (int)fVar34);
    *(byte *)((int)ppuVar19 + 0x1b) = bVar21 + 1;
    uVar46 = (ulonglong)CONCAT14((byte)ppuStack_88,uVar17);
    if (*(char *)((int)ppuVar19 + 5) == '\x01') {
      iVar10 = ((uint)ppuStack_88 & 0xff) - uVar4;
      if (iVar10 < 5) {
        if (iVar10 + 4 < 0 != SCARRY4(iVar10,4)) {
          uVar46 = CONCAT44(uVar4 - 5,uVar17) & 0xffffffffff;
        }
      }
      else {
        uVar46 = CONCAT44(uVar4 + 5,uVar17) & 0xffffffffff;
      }
    }
  }
  else {
    uVar46 = CONCAT44(ppfVar32,uVar17);
  }
  if ((float)ppuVar19[0x183] == 0.0) {
    ppuVar19[0x183] = (undefined4 *)(float)ppfVar32;
  }
  if ((float)ppuVar19[0x184] == 0.0) {
    ppuVar19[0x184] = (undefined4 *)(float)*(byte *)ppuVar19[0xdc];
  }
  bVar21 = *(char *)(ppuVar19 + 0x182) + 1;
  *(byte *)(ppuVar19 + 0x182) = bVar21;
  uVar4 = (uint)(uVar46 >> 0x20);
  if (bVar21 < 0x65) {
    if (0x3b < bVar21) goto code_r0x0c6d87a8;
    uStack_b0 = uVar48;
    FUN_0c6d7c9c(ppuVar19);
    puVar42 = (undefined4 *)FUN_0c6d7214(ppuVar19[0xdc][0x6e],ppuVar19[0xdc] + 0x2e,0);
    pfVar6 = (float *)FUN_0c6d727c(ppuVar19[0xdc][0x6e]);
    FUN_0c6950e8((float)*(byte *)((int)ppuVar19 + 0x19),ppuVar19[7]);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < (float)puVar42 + 0.5) * (int)((float)puVar42 + 0.5));
    fStack_24 = (float)*(byte *)(ppuVar19 + 0x182) / 10.0;
    puVar28 = (undefined4 *)(float)(uStack_78 >> 0x10 & 0xff);
    puVar18 = ppuVar19[0x181];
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
    ppuVar19[0x181] = puVar12;
    if (*(byte *)((int)ppuVar19 + 0x19) != 0) {
      fVar34 = (float)*(byte *)((int)ppuVar19 + 0x19);
      if ((fVar34 != (float)puVar42 &&
           fVar34 < (float)puVar42 == (NAN(fVar34) || NAN((float)puVar42))) &&
         (fVar7 = ABS((float)ppuVar19[0x185] - (float)puVar42),
         (int)((uint)(fVar7 / (ABS((float)ppuVar19[0x185] - (float)puVar28) + fVar7) < 0.6) << 0x1f)
         < 0)) {
        fVar34 = (fVar34 + (float)puVar42) * 0.5;
      }
      if (*(byte *)(ppuVar19 + 0x182) < 0xf) {
        fStack_30 = (float)puVar42 / 10.0;
      }
      else {
        fStack_30 = fVar34 / 10.0;
      }
    }
    ppfVar32 = &pfStack_40;
    puVar37 = (undefined2 *)((int)&uStack_70 + 2);
    do {
      pfVar41 = *ppfVar32;
      ppfVar32 = ppfVar32 + 1;
      uVar2 = FUN_0c6cf0b4(pfVar41);
      puVar37 = puVar37 + 1;
      *puVar37 = uVar2;
    } while (ppfVar32 != &pfStack_20);
    iVar10 = FUN_0c6cf00c(&fStack_6c,0x20);
    fVar34 = (float)FixedToFP(iVar10 * 10,0x20,0x20,10,0,0);
    uVar48 = uStack_b0;
    if ((((float)uStack_78._2_1_ < fVar34 == (NAN((float)uStack_78._2_1_) || NAN(fVar34))) &&
        (uStack_78._2_1_ < 0xaa)) && (5 < *(byte *)(ppuVar19 + 0x182))) {
      puVar12 = ppuVar19[0x185];
      if ((float)puVar12 == 0.0 || (float)puVar12 < 0.0 != NAN((float)puVar12)) {
code_r0x0c6d856c:
        ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar34) * (int)fVar34);
        uVar46 = (ulonglong)CONCAT14((byte)ppuStack_88,(int)uVar46);
        fStack_6c = (float)((uint)ppuStack_88 & 0xff);
      }
      else {
        bVar21 = *(byte *)((int)ppuVar19 + 0x19);
        uVar17 = (undefined4)uVar46;
        uVar46 = (ulonglong)CONCAT14(bVar21,uVar17);
        fStack_6c = (float)bVar21;
        fVar7 = fStack_6c - fVar34;
        if ((int)((uint)(fVar7 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_78._2_1_ - (float)ppuVar19[0x186] < 0.0) << 0x1f))
              || (-1 < (int)((uint)(fVar7 < 0.0) << 0x1f))) || (bVar21 == 0)) goto code_r0x0c6d856c;
        }
        else {
          fVar7 = (float)puVar12 - fVar7 / 5.0;
          ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar7) * (int)fVar7);
          uVar46 = (ulonglong)CONCAT14((byte)ppuStack_88,uVar17);
          fStack_6c = (float)((uint)ppuStack_88 & 0xff);
        }
      }
    }
    else {
      fStack_6c = (float)uVar4;
    }
  }
  else {
    *(undefined1 *)(ppuVar19 + 0x182) = 100;
code_r0x0c6d87a8:
    puVar42 = (undefined4 *)(float)ppfVar32;
    fVar34 = -1.0;
    fStack_6c = (float)uVar4;
    pfVar6 = pfStack_7c;
  }
  uStack_b0 = uVar48;
  uVar1 = FUN_0c6d395c(ppuVar19[0xdd],&fStack_6c);
  cVar36 = '\x01';
  *(undefined1 *)((int)ppuVar19 + 0x19) = uVar1;
  *(undefined1 *)((int)ppuVar35 + 1) = 1;
  cVar23 = *(char *)((int)ppuVar19 + 0x19);
  *(char *)((int)ppuVar35 + 2) = cVar23;
  if ((float)pfStack_7c == 2.39746 || (float)pfStack_7c < 2.39746 != NAN((float)pfStack_7c)) {
    if ((float)pfStack_7c == 1.95515 || (float)pfStack_7c < 1.95515 != NAN((float)pfStack_7c)) {
      if ((float)pfStack_7c == 0.86234 || (float)pfStack_7c < 0.86234 != NAN((float)pfStack_7c)) {
        cVar36 = '\x03';
      }
      else {
        cVar36 = '\x02';
      }
    }
  }
  else {
    cVar36 = '\0';
  }
  ppuStack_88 = (undefined4 **)ppuVar19[0xd6];
  pfVar33 = (float *)ppuVar19[10];
  puVar12 = ppuVar19[0xdb];
  ppuStack_84 = (undefined4 **)ppuVar19[0xde];
  pfVar44 = pfVar33 + 200;
  pfVar9 = (float *)ppuVar19[0xb];
  pfVar30 = (float *)ppuVar19[0xc];
  pfVar41 = (float *)ppuStack_88;
  do {
    fVar16 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar7 = *pfVar33;
    pfVar33 = pfVar33 + 1;
    fVar11 = *pfVar30;
    pfVar30 = pfVar30 + 1;
    *pfVar41 = SQRT(fVar16 * fVar16 + fVar7 * fVar7 + fVar11 * fVar11);
    pfVar41 = pfVar41 + 1;
  } while (pfVar33 != pfVar44);
  fVar7 = (float)FUN_0c6d7744(ppuStack_88,ppuStack_88,ppuStack_84,cVar23);
  fVar11 = (float)FUN_0c6d7744(puVar12 + 0x1e,ppuStack_88,ppuStack_84);
  if (fVar11 == 0.279 || fVar11 < 0.279 != NAN(fVar11)) {
    cVar22 = cVar36;
    if (fVar11 != 0.129 && fVar11 < 0.129 == NAN(fVar11)) {
      iVar10 = (uint)(fVar7 < 0.1) << 0x1f;
      if (iVar10 < 0) {
        cVar23 = '\x01';
      }
      cVar22 = cVar23;
      if (-1 < iVar10) {
        cVar22 = cVar36;
      }
    }
  }
  else {
    iVar10 = (uint)(fVar7 < 0.1) << 0x1f;
    if (iVar10 < 0) {
      cVar23 = '\x02';
    }
    cVar22 = cVar23;
    if (-1 < iVar10) {
      cVar22 = cVar36;
    }
  }
  if (cVar36 == '\0') {
    cVar36 = cVar22;
  }
  *(char *)((int)ppuVar35 + 3) = cVar36;
  if (*(char *)((int)ppuVar19[0x189] + 1) != '\0') {
    ppuVar35[1] = ppuVar19[0x189] + 0xe;
    *(undefined2 *)(ppuVar35 + 2) = 0x33;
  }
  uVar4 = uStack_78 >> 0x10 & 0xff;
  ppuVar19[0x185] = (undefined4 *)(float)*(byte *)((int)ppuVar19 + 0x19);
  ppuVar19[0x187] = puVar42;
  ppuVar19[0x186] = (undefined4 *)(float)uVar4;
  if (*(byte *)(ppuVar19 + 0x182) < 0x3c) {
    iVar10 = (int)cRam2cd5489a;
    uStack_90 = FUN_0c67ddfc(pfVar6);
    auStack_98 = (undefined1  [8])FUN_0c67ddfc(fVar34);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < (float)puVar42 + 0.5) * (int)((float)puVar42 + 0.5));
    ppuStack_a0 = (undefined4 **)((uint)ppuStack_88 & 0xff);
    uStack_a8 = FUN_0c67ddfc(pfStack_7c);
    uStack_b0._0_4_ = (undefined4 **)(uVar46 >> 0x20);
    ppfStack_b4 = (float **)(uint)*(byte *)((int)ppuVar35 + 2);
    ppuStack_b8 = (undefined4 **)0x2cc1fd30;
    uStack_b0._4_4_ = (undefined4 **)uVar4;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar10);
  }
  bVar21 = *(byte *)((int)ppuVar35 + 2);
  if (bVar21 < 0xd8) {
    if (bVar21 < 0x1e) {
      fVar34 = 30.0;
      *(undefined1 *)((int)ppuVar35 + 2) = 0x1e;
    }
    else {
      fVar34 = (float)bVar21;
    }
  }
  else {
    fVar34 = 215.0;
    *(undefined1 *)((int)ppuVar35 + 2) = 0xd7;
  }
  ppuVar5 = (undefined4 **)FUN_0c6950e8(fVar34,ppuVar19[0x188]);
  puVar42 = ppuVar19[0x188];
  if (puVar42[1] != puVar42[2]) {
    return ppuVar5;
  }
  func_0x0c4c8980(&pfStack_40,0,0x50);
  ppfVar32 = &pfStack_40;
  if ((int)puVar42[1] < 1) goto code_r0x0c6d8918;
  fVar34 = (float)FUN_0c6952cc(puVar42,0);
  ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar34) * (int)fVar34);
  iVar10 = 0;
  ppfVar15 = &pfStack_40;
  do {
    uVar4 = (uint)(byte)ppuStack_88;
    bVar21 = (byte)ppuStack_88 % 10;
    if (uVar4 < 100) {
      if (uVar4 < 10) {
        ppfVar32 = ppfVar15;
        if (bVar21 == 0) goto code_r0x0c6d8bf2;
        cVar23 = bVar21 + 0x30;
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
        ppfVar32 = (float **)((int)ppfVar15 + 1);
        *(byte *)ppfVar15 = (byte)ppuStack_88 / 10 + 0x30;
        if (bVar21 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar23 = '0';
      }
code_r0x0c6d8bec:
      *(char *)ppfVar32 = cVar23;
      ppfVar32 = (float **)((int)ppfVar15 + iVar3);
    }
    else {
      ppfVar32 = (float **)((int)ppfVar15 + 2);
      *(byte *)ppfVar15 = (byte)ppuStack_88 / 100 + 0x30;
      *(char *)((int)ppfVar15 + 1) = (char)((uVar4 % 100) / 10) + '0';
      if (bVar21 != 0) {
        iVar3 = 3;
code_r0x0c6d8be6:
        cVar23 = bVar21 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar4 % 100) {
        iVar3 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar10 = iVar10 + 1;
    if ((int)puVar42[1] <= iVar10) {
code_r0x0c6d8918:
      iVar10 = (int)cRam2cd5489a;
      *(char *)ppfVar32 = '\0';
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      ppfStack_b4 = &pfStack_40;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar10);
      FUN_0c6951d4(ppuVar19[0x188]);
      uVar47 = FUN_0c67ddfc((int)uVar46);
      uStack_a8 = uVar47;
      uVar47 = FUN_0c67ddfc(pfStack_7c);
      ppuStack_b8 = (undefined4 **)0x2cc1fd30;
      uStack_b0 = uVar47;
      ppuVar5 = (undefined4 **)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar10);
      return ppuVar5;
    }
    fVar34 = (float)FUN_0c6952cc(puVar42,iVar10);
    ppuStack_88 = (undefined4 **)((uint)(0.0 < fVar34) * (int)fVar34);
    ppfVar15 = (float **)((int)ppfVar32 + 1);
    *(char *)ppfVar32 = ',';
  } while( true );
code_r0x0c617896:
  iVar10 = *ppuVar39[0xe];
  *ppuVar39[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    puVar12 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
    fVar34 = extraout_s0_11;
    uVar17 = extraout_s2_13;
    uVar43 = extraout_s3_13;
    puVar42 = extraout_s15_13;
  }
  else {
    pbVar26 = (byte *)ppuVar39[0xe][1];
    ppuVar39[0xe][1] = pbVar26 + 1;
    puVar12 = (undefined4 *)(uint)*pbVar26;
  }
  *ppuVar39 = puVar12;
  if (puVar12 != (undefined4 *)0x2d) {
    return ppuVar35;
  }
  iVar10 = *ppuVar39[0xe];
  *ppuVar39[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    ppuVar35 = (undefined4 **)FUN_0c623a6c(ppuVar39[0xe]);
    fVar34 = extraout_s0_13;
    uVar17 = extraout_s2_15;
    uVar43 = extraout_s3_15;
    puVar42 = extraout_s15_15;
  }
  else {
    pbVar26 = (byte *)ppuVar39[0xe][1];
    ppuVar39[0xe][1] = pbVar26 + 1;
    ppuVar35 = (undefined4 **)(uint)*pbVar26;
  }
  *ppuVar39 = ppuVar35;
  if (ppuVar35 == (undefined4 **)0x5b) {
    uVar4 = FUN_0c616e7c(ppuVar39);
    ppuVar39[0xf][1] = 0;
    if (1 < uVar4) {
      fVar34 = (float)FUN_0c616fe0(ppuVar39,0,uVar4);
      ppuVar39[0xf][1] = 0;
      ppuVar35 = (undefined4 **)*ppuVar39;
      uVar17 = extraout_s2_11;
      uVar43 = extraout_s3_11;
      puVar42 = extraout_s15_11;
      goto LAB_0c6176c4;
    }
    ppuVar35 = (undefined4 **)*ppuVar39;
    fVar34 = extraout_s0_09;
    uVar17 = extraout_s2_10;
    uVar43 = extraout_s3_10;
    puVar42 = extraout_s15_10;
  }
  while ((0xe < (int)ppuVar35 + 1U || (-1 < (int)((0x4801U >> ((int)ppuVar35 + 1U & 0xff)) << 0x1f))
         )) {
    iVar10 = *ppuVar39[0xe];
    *ppuVar39[0xe] = iVar10 + -1;
    if (iVar10 == 0) {
      ppuVar35 = (undefined4 **)FUN_0c623a6c(ppuVar39[0xe]);
      fVar34 = extraout_s0_00;
      uVar17 = extraout_s2_01;
      uVar43 = extraout_s3_01;
      puVar42 = extraout_s15_01;
    }
    else {
      pbVar26 = (byte *)ppuVar39[0xe][1];
      ppuVar39[0xe][1] = pbVar26 + 1;
      ppuVar35 = (undefined4 **)(uint)*pbVar26;
    }
    *ppuVar39 = ppuVar35;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  ppuVar5 = (undefined4 **)FUN_0c6950e8(fVar34,ppuVar5);
  return ppuVar5;
LAB_0c617b80:
  do {
    if (ppuVar25 == (undefined4 **)0x5c) {
      ppuVar25 = (undefined4 **)ppuVar39[0xf];
      pbVar26 = (byte *)ppuVar25[1];
      pbVar20 = (byte *)ppuVar25[2];
      pbVar14 = pbVar26 + 1;
      if (pbVar20 < pbVar14) {
        ppuVar5 = ppuVar39;
        if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
        ppuVar13 = (undefined4 **)((int)pbVar20 << 1);
        puVar12 = (undefined4 *)FUN_0c61893c(ppuVar39[0xd],*ppuVar25,pbVar20,ppuVar13);
        pbVar26 = (byte *)ppuVar25[1];
        ppuVar25[2] = ppuVar13;
        pbVar14 = pbVar26 + 1;
        *ppuVar25 = puVar12;
        fVar34 = extraout_s0_02;
        uVar17 = extraout_s2_03;
        uVar43 = extraout_s3_03;
        puVar42 = extraout_s15_03;
      }
      else {
        puVar12 = *ppuVar25;
      }
      ppuVar25[1] = (undefined4 *)pbVar14;
      *(byte *)((int)puVar12 + (int)pbVar26) = 0x5c;
      iVar10 = *ppuVar39[0xe];
      *ppuVar39[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        uVar47 = FUN_0c623a6c(ppuVar39[0xe]);
        ppuVar19 = (undefined4 **)uVar47;
        fVar34 = extraout_s0_04;
        uVar17 = extraout_s2_05;
        uVar43 = extraout_s3_05;
        puVar42 = extraout_s15_05;
      }
      else {
        pbVar14 = (byte *)ppuVar39[0xe][1];
        pbVar26 = pbVar14 + 1;
        uVar47 = CONCAT44(pbVar26,puVar12);
        ppuVar39[0xe][1] = pbVar26;
        ppuVar19 = (undefined4 **)(uint)*pbVar14;
      }
      ppuVar5 = (undefined4 **)uVar47;
      puVar18 = (undefined4 *)((int)ppuVar19 + 1);
      *ppuVar39 = ppuVar19;
      bVar45 = puVar18 == (undefined4 *)0x7b;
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
        ppuStack_b8 = (undefined4 **)ppuVar19[0xc];
        ppfStack_b4 = (float **)((int)ppuVar19 + 0x221);
        ppuVar5 = (undefined4 **)
                  FUN_0c6d1ba4(*(undefined4 *)((int)ppuVar19 + 0x231),
                               *(undefined4 *)((int)ppuVar19 + 0x235),ppuVar19[10],ppuVar19[0xb]);
        return ppuVar5;
      case (undefined4 *)0xb:
      case (undefined4 *)0xe:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar43,uVar17));
        *(byte *)((int)ppuVar5 + 1) = (byte)&ppuStack_b8;
        goto code_r0x0c6d7e7e;
      case (undefined4 *)0x62:
        ppuVar5 = (undefined4 **)((int)&ppuStack_b8 * 0x2000);
      case (undefined4 *)0x23:
      case (undefined4 *)0x28:
      case (undefined4 *)0x5d:
        ppuStack_b8 = ppuVar39;
        uVar17 = FUN_0c6cd940(ppuVar5);
        start_btmsg_client(ppuVar19[0xd7],uVar17,0x200);
        ppuVar39 = (undefined4 **)ppuVar19[0xd6];
        pfVar41 = (float *)ppuVar19[0xb];
        pfVar6 = pfVar41 + 199;
        ppuVar5 = ppuVar39;
        do {
          pfVar9 = pfVar41 + 1;
          fVar34 = *pfVar41;
          pfVar41 = pfVar41 + 1;
          *ppuVar5 = (undefined4 *)(*pfVar9 - fVar34);
          ppuVar5 = ppuVar5 + 1;
        } while (pfVar6 != pfVar41);
        fVar34 = (float)FUN_0c695c7c(ppuVar39,199);
        ppuVar5 = ppuVar39 + 199;
code_r0x0c6d7e7e:
        do {
          puVar42 = *ppuVar39;
FUN_0c6d7e82:
          puVar42 = (undefined4 *)((float)puVar42 - fVar34);
FUN_0c6d7e86:
          *ppuVar39 = puVar42;
          ppuVar39 = ppuVar39 + 1;
        } while (ppuVar5 != ppuVar39);
        ppuStack_b8 = (undefined4 **)0x100;
        uVar17 = FUN_0c6cd940(ppuVar19[0xde],ppuVar19[0xd6],199);
        start_btmsg_client(ppuVar19[0xd8],uVar17,0x200);
        ppuVar39 = (undefined4 **)(ppuVar19[0xdb] + 0x1e);
        start_btmsg_client(&puStack_80,ppuVar39,800);
        iVar10 = FUN_0c6d7800(&puStack_80,ppuVar19[0xb]);
        ppuStack_b8 = (undefined4 **)0x100;
        ppuVar5 = ppuVar39;
        if (iVar10 != 0) {
          ppuVar5 = &puStack_80;
        }
        ppuVar5 = (undefined4 **)FUN_0c6cd940(ppuVar19[0xde],ppuVar5,200,ppuVar19[0xd6]);
        ppuVar13 = (undefined4 **)ppuVar35[2];
        ppuVar40 = (undefined4 **)ppuVar35[3];
FUN_0c6d7ef0:
        uStack_90._0_4_ = ppuVar19[0xd7];
        uStack_90._4_4_ = ppuVar19[0xd8];
        ppuStack_9c = (undefined4 **)ppuVar19[0xb];
        auStack_98._0_4_ = ppuVar19[0xc];
        ppuStack_a0 = (undefined4 **)ppuVar19[10];
        uStack_a8._0_4_ = ppuVar13;
        uStack_a8._4_4_ = ppuVar40;
        auStack_98._4_4_ = ppuVar5;
        ppuStack_88 = ppuVar39;
        ppuStack_84 = ppuVar39;
        ppuVar5 = (undefined4 **)
                  FUN_0c6d2760(ppuVar19[0xdc],&uStack_a8,*(undefined1 *)((int)ppuVar19 + 5),
                               *(undefined1 *)(ppuVar35 + 0x11));
        pbVar26 = (byte *)ppuVar19[0xdc];
        if (pbVar26[0xae] == 0) {
          return ppuVar5;
        }
        *(undefined1 *)(ppuVar19 + 6) = 1;
        bVar21 = *pbVar26;
        ppfStack_b4 = (float **)(uint)bVar21;
        *(ushort *)((int)ppuVar19 + 0x19) = CONCAT11(bVar21,bVar21);
        if (*(char *)((int)ppuVar19 + 5) == '\x02') {
          *(byte *)(ppuVar19 + 0xe4) = *pbVar26;
          puVar42 = ppuVar35[3];
          ppuVar19[0xe6] = ppuVar35[2];
          ppuVar19[0xe7] = puVar42;
        }
        uStack_b0._4_4_ = (undefined4 **)(uint)pbVar26[8];
        uStack_b0._0_4_ = (undefined4 **)(uint)bRam201356e8;
        ppuStack_b8 = (undefined4 **)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)ppuVar19 + 0x19),ppuVar19[7]);
        ppuVar5 = (undefined4 **)ppuVar19[0x188];
        fVar34 = (float)*(byte *)((int)ppuVar19 + 0x19);
        goto FUN_0c6d7f86;
      case (undefined4 *)0x63:
        puVar12 = (undefined4 *)0x18ceff3e;
      case (undefined4 *)0x67:
        *ppuVar19 = puVar12;
        ppuVar19[1] = puVar18;
        ppuVar19[2] = ppuVar19;
        ppuVar19[3] = &ppuStack_b8;
        *ppuVar19 = puVar12;
        ppuVar19[1] = puVar18;
        ppuVar19[2] = ppuVar19;
        ppuVar19[3] = (undefined4 *)(auStack_98 + 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x6f:
        goto FUN_0c6d7e82;
      case (undefined4 *)0x73:
        goto FUN_0c6d8084;
      case (undefined4 *)0x75:
        goto FUN_0c6d8080;
      case (undefined4 *)0x76:
        return ppuVar5;
      case (undefined4 *)0x77:
        goto FUN_0c6d7f86;
      case (undefined4 *)0x79:
        goto FUN_0c6d7ef0;
      case (undefined4 *)0x7b:
        goto FUN_0c6d7e86;
      default:
        pbVar26 = (byte *)(*(byte *)((int)ppuVar19 + 0x2cd47449) & 2);
        puVar12 = (undefined4 *)((uint)*(byte *)((int)ppuVar19 + 0x2cd47449) << 0x1e);
        ppuVar25 = ppuVar19;
        if ((int)puVar12 < 0) {
          iVar10 = 0;
          ppuVar13 = (undefined4 **)0x0;
          uStack_b0._4_4_ = ppuVar35;
          while (pbVar26 != (byte *)0x0) {
            ppuVar25 = (undefined4 **)ppuVar39[0xf];
            pbVar26 = (byte *)ppuVar25[1];
            pbVar20 = (byte *)ppuVar25[2];
            pbVar14 = pbVar26 + 1;
            ppuVar13 = (undefined4 **)((int)ppuVar19 + (int)ppuVar13 * 10 + -0x30);
            if (pbVar20 < pbVar14) {
              ppuVar5 = ppuVar39;
              if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
              ppuVar35 = (undefined4 **)((int)pbVar20 << 1);
              puVar12 = (undefined4 *)FUN_0c61893c(ppuVar39[0xd],*ppuVar25,pbVar20,ppuVar35);
              pbVar26 = (byte *)ppuVar25[1];
              ppuVar25[2] = ppuVar35;
              pbVar14 = pbVar26 + 1;
              *ppuVar25 = puVar12;
              fVar34 = extraout_s0_06;
              uVar17 = extraout_s2_07;
              uVar43 = extraout_s3_07;
              puVar42 = extraout_s15_07;
            }
            else {
              puVar12 = *ppuVar25;
            }
            ppuVar25[1] = (undefined4 *)pbVar14;
            pbVar26[(int)puVar12] = (byte)ppuVar19;
            puVar12 = ppuVar39[0xe];
            pbVar26 = (byte *)*puVar12;
            *puVar12 = pbVar26 + -1;
            if (pbVar26 == (byte *)0x0) {
              ppuVar19 = (undefined4 **)FUN_0c623a6c(ppuVar39[0xe]);
              *ppuVar39 = ppuVar19;
              fVar34 = extraout_s0_07;
              uVar17 = extraout_s2_08;
              uVar43 = extraout_s3_08;
              puVar42 = extraout_s15_08;
            }
            else {
              puVar12 = ppuVar39[0xe];
              pbVar26 = (byte *)puVar12[1];
              puVar12[1] = pbVar26 + 1;
              ppuVar19 = (undefined4 **)(uint)*pbVar26;
              *ppuVar39 = ppuVar19;
            }
            if (iVar10 == 2) {
              iVar10 = 3;
              ppuVar25 = ppuVar13;
              goto LAB_0c618138;
            }
            iVar10 = iVar10 + 1;
            pbVar26 = (byte *)(*(byte *)((int)ppuVar19 + 0x2cd47449) & 2);
          }
          pbVar26 = (byte *)0x0;
          ppuVar25 = ppuVar13;
LAB_0c618138:
          ppuVar35 = uStack_b0._4_4_;
          if ((int)ppuVar25 < 0x100) {
            ppuVar39[0xf][1] = ppuVar39[0xf][1] - iVar10;
            ppuVar39[0xf][1] = ppuVar39[0xf][1] + -1;
            ppuVar13 = (undefined4 **)ppuVar39[0xf];
            pbVar26 = (byte *)ppuVar13[1];
            pbVar20 = (byte *)ppuVar13[2];
            pbVar14 = pbVar26 + 1;
            if (pbVar20 < pbVar14) {
              ppuVar5 = ppuVar39;
              if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
              ppuVar5 = (undefined4 **)((int)pbVar20 << 1);
              puVar12 = (undefined4 *)FUN_0c61893c(ppuVar39[0xd],*ppuVar13,pbVar20,ppuVar5);
              pbVar26 = (byte *)ppuVar13[1];
              ppuVar13[2] = ppuVar5;
              pbVar14 = pbVar26 + 1;
              *ppuVar13 = puVar12;
              fVar34 = extraout_s0_03;
              uVar17 = extraout_s2_04;
              uVar43 = extraout_s3_04;
              puVar42 = extraout_s15_04;
            }
            else {
              puVar12 = *ppuVar13;
              ppuVar5 = ppuVar39;
            }
            ppuVar13[1] = (undefined4 *)pbVar14;
            pbVar26[(int)puVar12] = (byte)ppuVar25;
            ppuVar25 = (undefined4 **)*ppuVar39;
            goto LAB_0c617b7a;
          }
          goto LAB_0c61861c;
        }
        goto LAB_0c618614;
      }
    }
    if ((int)ppuVar25 < 0x5d) {
      if ((ppuVar25 != (undefined4 **)0xa) && (ppuVar25 != (undefined4 **)0xd)) {
        if (ppuVar25 != (undefined4 **)0xffffffff) goto LAB_0c617b24;
        FUN_0c616d70(ppuVar39,0x2cc0500c,0x121);
      }
      FUN_0c616d70(ppuVar39,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    ppuVar13 = (undefined4 **)ppuVar39[0xf];
    pbVar26 = (byte *)ppuVar13[1];
    pbVar20 = (byte *)ppuVar13[2];
    pbVar14 = pbVar26 + 1;
    if (pbVar20 < pbVar14) {
      ppuVar5 = ppuVar39;
      if ((byte *)0x7ffffffe < pbVar20) goto LAB_0c618602;
      ppuVar5 = (undefined4 **)((int)pbVar20 << 1);
      puVar42 = (undefined4 *)FUN_0c61893c(ppuVar39[0xd],*ppuVar13,pbVar20,ppuVar5);
      pbVar26 = (byte *)ppuVar13[1];
      ppuVar13[2] = ppuVar5;
      *ppuVar13 = puVar42;
      pbVar14 = pbVar26 + 1;
      fVar34 = extraout_s0_01;
      uVar17 = extraout_s2_02;
      uVar43 = extraout_s3_02;
      puVar42 = extraout_s15_02;
    }
    ppuVar13[1] = (undefined4 *)pbVar14;
    pbVar26[(int)*ppuVar13] = (byte)ppuVar25;
    pbVar26 = (byte *)*ppuVar39[0xe];
    *ppuVar39[0xe] = pbVar26 + -1;
    if (pbVar26 == (byte *)0x0) {
      ppuVar25 = (undefined4 **)FUN_0c623a6c(ppuVar39[0xe]);
      fVar34 = extraout_s0_05;
      uVar17 = extraout_s2_06;
      uVar43 = extraout_s3_06;
      puVar42 = extraout_s15_06;
    }
    else {
      pbVar26 = (byte *)ppuVar39[0xe][1];
      ppuVar39[0xe][1] = pbVar26 + 1;
      ppuVar25 = (undefined4 **)(uint)*pbVar26;
    }
    *ppuVar39 = ppuVar25;
LAB_0c617b7a:
    ppuVar19 = (undefined4 **)uStack_b0;
    ppfVar32 = ppfStack_b4;
  } while (ppuVar35 != ppuVar25);
LAB_0c618150:
  ppuVar25 = (undefined4 **)ppuVar39[0xf];
  puVar18 = ppuVar25[1];
  puVar12 = ppuVar25[2];
  puVar42 = (undefined4 *)((int)puVar18 + 1);
  if (puVar12 < puVar42) {
    pbVar26 = (byte *)0x7fffffff;
    ppuVar5 = ppuVar39;
    if ((undefined4 *)0x7ffffffe < puVar12) {
LAB_0c618602:
      puVar12 = (undefined4 *)0x0;
      FUN_0c616d70(ppuVar5,0x2cc04f60);
      FUN_0c616f68(ppuVar5,0x2cc05048);
      ppuVar39 = ppuVar5;
LAB_0c618614:
      FUN_0c616f68(ppuVar39,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(ppuVar39,0x2cc05084);
      FUN_0c616f68(ppuVar39,0x2cc05060);
      FUN_0c616f68(ppuVar39,0x2cc0503c);
      uVar17 = 0xc61863d;
      uVar47 = FUN_0c616f68(ppuVar39,0x2cc05020);
      iVar3 = (int)((ulonglong)uVar47 >> 0x20);
      iVar10 = (int)uVar47;
      *(undefined4 ***)(iVar3 + iVar10) = ppuVar39;
      *(int *)(iVar3 * 2) = iVar10;
      *(undefined4 ***)((int)ppuVar25 + iVar3) = ppuVar39;
      *(undefined4 ***)(iVar10 + (int)puVar12) = ppuVar39;
      *(int *)((int)ppuVar39 + iVar3) = iVar10;
      *(undefined4 ***)(iVar10 + 0x46bd6000) = ppuVar39;
      *(int *)((int)ppuVar39 + iVar10) = iVar10;
      puVar42 = &uStack_c0;
      uStack_c0 = 0x46bd6000;
      uVar43 = 0xc618667;
      uStack_bc = uVar17;
      iVar10 = FUN_0c616d70(iVar10,iVar3,*(undefined4 *)(iVar10 + 0x10));
      iVar3 = *(int *)(iVar10 + 0x34);
      ppuVar5 = (undefined4 **)FUN_0c61d670(iVar3);
      piVar31 = *(int **)(iVar3 + 0xc);
      *(int **)(iVar3 + 0xc) = piVar31 + 4;
      *piVar31 = (int)ppuVar5;
      *(byte *)(piVar31 + 2) = *(byte *)(ppuVar5 + 1) | 0x40;
      iVar10 = FUN_0c61e48c(iVar3,*(undefined4 *)(iVar10 + 0x40),*(int *)(iVar3 + 0xc) + -0x10,
                            piVar31,pbVar26,ppuVar39,ppuVar25,ppuVar35,puVar42,uVar43);
      if ((*(byte *)(iVar10 + 8) & 0xf) != 0) {
        ppuVar5 = *(undefined4 ***)(iVar10 + 0x10);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
        return ppuVar5;
      }
      *(undefined1 *)(iVar10 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar3 + 0x10) + 0xc)) {
        FUN_0c6165e4(iVar3);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
        return ppuVar5;
      }
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
      return ppuVar5;
    }
    puVar28 = (undefined4 *)
              FUN_0c61893c(ppuVar39[0xd],*ppuVar25,puVar12,(undefined4 *)((int)puVar12 << 1));
    puVar18 = ppuVar25[1];
    ppuVar25[2] = (undefined4 *)((int)puVar12 << 1);
    puVar42 = (undefined4 *)((int)puVar18 + 1);
    *ppuVar25 = puVar28;
  }
  else {
    puVar28 = *ppuVar25;
  }
  ppuVar25[1] = puVar42;
  *(char *)((int)puVar28 + (int)puVar18) = (char)ppuVar19;
  iVar10 = *ppuVar39[0xe];
  *ppuVar39[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    puVar42 = (undefined4 *)FUN_0c623a6c(ppuVar39[0xe]);
  }
  else {
    pbVar26 = (byte *)ppuVar39[0xe][1];
    ppuVar39[0xe][1] = pbVar26 + 1;
    puVar42 = (undefined4 *)(uint)*pbVar26;
  }
  puVar12 = ppuVar39[0xd];
  *ppuVar39 = puVar42;
  puVar42 = (undefined4 *)FUN_0c61d670(puVar12,*ppuVar39[0xf] + 1,ppuVar39[0xf][1] + -2);
  puVar29 = (uint *)puVar12[3];
  puVar12[3] = puVar29 + 4;
  *puVar29 = (uint)puVar42;
  *(byte *)(puVar29 + 2) = *(byte *)(puVar42 + 1) | 0x40;
  iVar10 = FUN_0c61e48c(puVar12,ppuVar39[0x10],puVar12[3] + -0x10);
  if ((*(byte *)(iVar10 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar10 + 8) = 0x11;
    if (0 < *(int *)(puVar12[4] + 0xc)) {
      FUN_0c6165e4(puVar12);
    }
  }
  else {
    puVar42 = *(undefined4 **)(iVar10 + 0x10);
  }
  puVar12[3] = puVar12[3] + -0x10;
  *ppfVar32 = (float *)puVar42;
  return (undefined4 **)0x125;
}


