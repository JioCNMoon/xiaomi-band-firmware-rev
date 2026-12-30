// FUN_0c616e7c @ 0xc616e7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ** FUN_0c616e7c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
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
  uint uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 **ppuVar20;
  byte *pbVar21;
  byte bVar22;
  char cVar23;
  char cVar24;
  ushort uVar25;
  uint uVar26;
  byte *pbVar27;
  float fVar28;
  undefined4 *puVar29;
  uint *puVar30;
  float *pfVar31;
  int *piVar32;
  undefined4 **ppuVar33;
  float **ppfVar34;
  float *pfVar35;
  float fVar36;
  undefined4 **ppuVar37;
  char cVar38;
  undefined2 *puVar39;
  undefined4 *puVar40;
  undefined4 **ppuVar41;
  undefined4 **unaff_r9;
  undefined4 **ppuVar42;
  uint uVar43;
  float *unaff_r11;
  float *pfVar44;
  undefined4 *puVar45;
  undefined4 uVar46;
  float *pfVar47;
  bool bVar48;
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
  ulonglong uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 **ppuStack_e0;
  float **ppfStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 **ppuStack_c8;
  undefined4 **ppuStack_c4;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined4 **ppuStack_b0;
  undefined4 **ppuStack_ac;
  undefined4 *puStack_a8;
  float *pfStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  char cStack_90;
  float *pfStack_84;
  float *pfStack_80;
  float *pfStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 **ppuStack_70;
  undefined4 **ppuStack_6c;
  float *pfStack_68;
  int *piStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float *pfStack_54;
  int *piStack_50;
  float fStack_4c;
  float *pfStack_48;
  undefined4 uStack_44;
  undefined4 **ppuStack_40;
  uint uStack_3c;
  float *pfStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  piVar32 = (int *)param_1[0xf];
  iVar10 = piVar32[1];
  uVar16 = piVar32[2];
  uVar26 = iVar10 + 1;
  uVar43 = *param_1;
  uStack_28 = param_4;
  if (uVar16 < uVar26) {
    if (0x7ffffffe < uVar16) {
LAB_0c616f58:
      uVar46 = 0xc616f63;
      uVar50 = FUN_0c616d70(param_1,0x2cc04f60,0);
      uVar18 = (undefined4)((ulonglong)uVar50 >> 0x20);
      pfVar44 = (float *)uVar50;
      uStack_30 = 0xd9454293;
      fVar36 = *pfVar44;
      pfVar6 = pfVar44;
      uStack_2c = uVar46;
      if (fVar36 != -NAN) goto LAB_0c616f82;
      do {
        pfVar6 = (float *)FUN_0c616d70(pfVar44,uVar18,0x125);
LAB_0c616f82:
        piVar32 = (int *)pfVar6[0xf];
        iVar10 = piVar32[1];
        uVar16 = piVar32[2];
        if (uVar16 < iVar10 + 1U) {
          if (0x7ffffffe < uVar16) goto LAB_0c616fd4;
          unaff_r9 = (undefined4 **)(uVar16 << 1);
          iVar3 = FUN_0c61893c(pfVar6[0xd],*piVar32,uVar16,unaff_r9);
          iVar10 = piVar32[1];
          piVar32[2] = (int)unaff_r9;
          *piVar32 = iVar3;
        }
        piVar32[1] = iVar10 + 1;
        *(char *)(*piVar32 + iVar10) = SUB41(fVar36,0);
        iVar10 = *(int *)pfVar44[0xe];
        *(int *)pfVar44[0xe] = iVar10 + -1;
        if (iVar10 == 0) {
          fVar7 = (float)FUN_0c623a6c(pfVar44[0xe]);
        }
        else {
          pbVar27 = *(byte **)((int)pfVar44[0xe] + 4);
          *(byte **)((int)pfVar44[0xe] + 4) = pbVar27 + 1;
          fVar7 = (float)(uint)*pbVar27;
        }
        *pfVar44 = fVar7;
      } while( true );
    }
    iVar3 = FUN_0c61893c(param_1[0xd],*piVar32,uVar16,uVar16 << 1);
    iVar10 = piVar32[1];
    piVar32[2] = uVar16 << 1;
    uVar26 = iVar10 + 1;
    *piVar32 = iVar3;
  }
  else {
    iVar3 = *piVar32;
  }
  piVar32[1] = uVar26;
  *(char *)(iVar3 + iVar10) = (char)uVar43;
  iVar10 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    uVar16 = FUN_0c623a6c(param_1[0xe]);
  }
  else {
    pbVar27 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar27 + 1;
    uVar16 = (uint)*pbVar27;
  }
  iVar10 = 0;
  *param_1 = uVar16;
  if (uVar16 == 0x3d) {
    unaff_r9 = (undefined4 **)0x7fffffff;
    do {
      while( true ) {
        piVar32 = (int *)param_1[0xf];
        iVar3 = piVar32[1];
        uVar16 = piVar32[2];
        uVar26 = iVar3 + 1;
        if (uVar16 < uVar26) {
          if (0x7ffffffe < uVar16) goto LAB_0c616f58;
          unaff_r11 = (float *)(uVar16 << 1);
          iVar4 = FUN_0c61893c(param_1[0xd],*piVar32,uVar16,unaff_r11);
          iVar3 = piVar32[1];
          piVar32[2] = (int)unaff_r11;
          uVar26 = iVar3 + 1;
          *piVar32 = iVar4;
        }
        else {
          iVar4 = *piVar32;
        }
        piVar32[1] = uVar26;
        *(undefined1 *)(iVar4 + iVar3) = 0x3d;
        iVar3 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar3 + -1;
        if (iVar3 == 0) break;
        iVar10 = iVar10 + 1;
        pbVar27 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar27 + 1;
        uVar16 = (uint)*pbVar27;
        *param_1 = uVar16;
        if (uVar16 != 0x3d) goto LAB_0c616ef2;
      }
      uVar16 = FUN_0c623a6c(param_1[0xe]);
      iVar10 = iVar10 + 1;
      *param_1 = uVar16;
    } while (uVar16 == 0x3d);
  }
LAB_0c616ef2:
  if (uVar43 == uVar16) {
    ppuVar5 = (undefined4 **)(iVar10 + 2);
  }
  else {
    ppuVar5 = (undefined4 **)(uint)(iVar10 == 0);
  }
  return ppuVar5;
LAB_0c616fd4:
  iVar10 = 0;
  uVar46 = 0xc616fdd;
  uVar51 = FUN_0c616d70(pfVar6,0x2cc04f60);
  ppuVar5 = (undefined4 **)((ulonglong)uVar51 >> 0x20);
  pfVar9 = (float *)uVar51;
  pfStack_48 = (float *)0x68636025;
  fStack_60 = pfVar9[1];
  pfVar6 = (float *)pfVar9[0xf];
  fVar28 = pfVar6[1];
  fVar17 = pfVar6[2];
  fVar11 = (float)((int)fVar28 + 1);
  fVar7 = *pfVar9;
  piStack_50 = piVar32;
  fStack_4c = fVar36;
  ppuStack_40 = unaff_r9;
  uStack_3c = uVar43;
  pfStack_38 = unaff_r11;
  uStack_34 = uVar46;
  if ((uint)fVar17 < (uint)fVar11) {
    if ((uint)fVar17 < 0x7fffffff) {
      ppuVar33 = (undefined4 **)((int)fVar17 << 1);
      pfStack_54 = pfVar44;
      uStack_44 = uVar18;
      fVar36 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar17,ppuVar33);
      uVar50 = CONCAT44(uStack_44,pfStack_54);
      fVar28 = pfVar6[1];
      pfVar6[2] = (float)ppuVar33;
      fVar11 = (float)((int)fVar28 + 1);
      *pfVar6 = fVar36;
      goto LAB_0c617004;
    }
  }
  else {
    fVar36 = *pfVar6;
    ppuVar33 = unaff_r9;
LAB_0c617004:
    uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
    pfStack_54 = (float *)uVar50;
    pfVar6[1] = fVar11;
    *(char *)((int)fVar36 + (int)fVar28) = SUB41(fVar7,0);
    iVar3 = *(int *)pfVar9[0xe];
    *(int *)pfVar9[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      pfVar44 = (float *)FUN_0c623a6c(pfVar9[0xe]);
      uVar50 = CONCAT44(uStack_44,pfStack_54);
    }
    else {
      pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
      *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
      pfVar44 = (float *)(uint)*pbVar27;
    }
    uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
    pfStack_54 = (float *)uVar50;
    *pfVar9 = (float)pfVar44;
    if ((pfVar44 == (float *)0xa) || (pfVar44 == (float *)0xd)) {
      FUN_0c616e0c(pfVar9);
      uVar50 = CONCAT44(uStack_44,pfStack_54);
      pfVar44 = (float *)*pfVar9;
    }
    unaff_r11 = pfVar44;
    if (ppuVar5 != (undefined4 **)0x0) {
      fVar7 = NAN;
      unaff_r9 = (undefined4 **)0xa;
      pfVar6 = pfVar44;
      goto joined_r0x0c617062;
    }
    fVar7 = 1.4013e-44;
    pfVar6 = (float *)0x7fffffff;
    unaff_r9 = ppuVar33;
joined_r0x0c617290:
    uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
    pfStack_54 = (float *)uVar50;
    if (pfVar44 == (float *)0xd) {
LAB_0c6172aa:
      unaff_r9 = (undefined4 **)pfVar9[0xf];
      puVar45 = unaff_r9[1];
      puVar12 = unaff_r9[2];
      puVar19 = (undefined4 *)((int)puVar45 + 1);
      if (puVar12 < puVar19) {
        if ((undefined4 *)0x7ffffffe < puVar12) goto LAB_0c6173ae;
        unaff_r11 = (float *)((int)puVar12 << 1);
        puVar12 = (undefined4 *)FUN_0c61893c(pfVar9[0xd],*unaff_r9,puVar12,unaff_r11);
        uVar50 = CONCAT44(uStack_44,pfStack_54);
        puVar45 = unaff_r9[1];
        unaff_r9[2] = unaff_r11;
        puVar19 = (undefined4 *)((int)puVar45 + 1);
        *unaff_r9 = puVar12;
      }
      else {
        puVar12 = *unaff_r9;
      }
      uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
      pfStack_54 = (float *)uVar50;
      unaff_r9[1] = puVar19;
      *(undefined1 *)((int)puVar12 + (int)puVar45) = 10;
      unaff_r9 = (undefined4 **)*pfVar9;
      iVar3 = *(int *)pfVar9[0xe];
      *(int *)pfVar9[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar33 = (undefined4 **)FUN_0c623a6c(pfVar9[0xe]);
        uVar50 = CONCAT44(uStack_44,pfStack_54);
      }
      else {
        pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
        ppuVar33 = (undefined4 **)(uint)*pbVar27;
      }
      uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
      pfStack_54 = (float *)uVar50;
      *pfVar9 = (float)ppuVar33;
      if (((ppuVar33 == (undefined4 **)0xa) || (ppuVar33 == (undefined4 **)0xd)) &&
         (unaff_r9 != ppuVar33)) {
        iVar3 = *(int *)pfVar9[0xe];
        *(int *)pfVar9[0xe] = iVar3 + -1;
        if (iVar3 == 0) {
          fVar36 = (float)FUN_0c623a6c(pfVar9[0xe]);
          uVar50 = CONCAT44(uStack_44,pfStack_54);
        }
        else {
          pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
          *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
          fVar36 = (float)(uint)*pbVar27;
        }
        *pfVar9 = fVar36;
      }
      fVar36 = (float)((int)pfVar9[1] + 1);
      pfVar9[1] = fVar36;
      if (fVar36 == NAN) {
LAB_0c61716e:
        uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
        pfStack_54 = (float *)uVar50;
        FUN_0c616d70(pfVar9,0x2cc04f88,0);
        uVar50 = CONCAT44(uStack_44,pfStack_54);
        fVar11 = extraout_r1;
LAB_0c617178:
        fVar17 = *pfVar6;
        do {
          uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
          pfStack_54 = (float *)uVar50;
          pfVar6[1] = fVar36;
          *(char *)((int)fVar17 + (int)fVar11) = (char)unaff_r9;
          unaff_r11 = (float *)*pfVar9;
          iVar3 = *(int *)pfVar9[0xe];
          *(int *)pfVar9[0xe] = iVar3 + -1;
          if (iVar3 == 0) {
            pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
            uVar50 = CONCAT44(uStack_44,pfStack_54);
          }
          else {
            pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
            *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
            pfVar6 = (float *)(uint)*pbVar27;
          }
          uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
          pfStack_54 = (float *)uVar50;
          *pfVar9 = (float)pfVar6;
          if ((pfVar6 != (float *)0xa) && (pfVar6 != (float *)0xd)) {
            fVar36 = (float)((int)pfVar9[1] + 1);
            pfVar9[1] = fVar36;
            if (fVar36 != fVar7) {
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
              uVar50 = CONCAT44(uStack_44,pfStack_54);
            }
            else {
              pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
              *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
              pfVar6 = (float *)(uint)*pbVar27;
            }
            *pfVar9 = (float)pfVar6;
          }
          fVar36 = (float)((int)pfVar9[1] + 1);
          pfVar9[1] = fVar36;
          if (fVar36 == fVar7) goto LAB_0c61716e;
joined_r0x0c617062:
          if (pfVar6 != (float *)0xd) {
            if (0xd < (int)pfVar6) goto LAB_0c61704e;
            if (pfVar6 != (float *)0xffffffff) goto LAB_0c6170dc;
LAB_0c61706a:
            uVar18 = 0x2cb5e0a4;
LAB_0c61706c:
            uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
            pfStack_54 = (float *)uVar50;
            uVar18 = FUN_0c619a44(pfVar9[0xd],0x2cc04fac,uVar18,fStack_60);
            FUN_0c616d70(pfVar9,uVar18,0x121);
            uVar50 = CONCAT44(uStack_44,pfStack_54);
LAB_0c617082:
            do {
              while( true ) {
                uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
                pfStack_54 = (float *)uVar50;
                unaff_r11 = (float *)pfVar9[0xf];
                fVar36 = unaff_r11[1];
                fVar11 = unaff_r11[2];
                fVar17 = (float)((int)fVar36 + 1);
                if ((uint)fVar11 < (uint)fVar17) {
                  if ((uint)fVar7 <= (uint)fVar11) goto LAB_0c6173ae;
                  fStack_5c = (float)((int)fVar11 << 1);
                  fVar11 = (float)FUN_0c61893c(pfVar9[0xd],*unaff_r11);
                  uVar50 = CONCAT44(uStack_44,pfStack_54);
                  fVar36 = unaff_r11[1];
                  unaff_r11[2] = fStack_5c;
                  *unaff_r11 = fVar11;
                  fVar17 = (float)((int)fVar36 + 1);
                }
                uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
                pfStack_54 = (float *)uVar50;
                unaff_r11[1] = fVar17;
                *(char *)((int)*unaff_r11 + (int)fVar36) = (char)pfVar6;
                iVar3 = *(int *)pfVar9[0xe];
                *(int *)pfVar9[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  pfVar6 = (float *)FUN_0c623a6c(pfVar9[0xe]);
                  uVar50 = CONCAT44(uStack_44,pfStack_54);
                  *pfVar9 = (float)pfVar6;
                  goto joined_r0x0c617062;
                }
                pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
                *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
                pfVar6 = (float *)(uint)*pbVar27;
                *pfVar9 = (float)pfVar6;
                if (pfVar6 == (float *)0xd) goto LAB_0c6170e0;
                if ((float *)0xd < pfVar6) break;
LAB_0c6170dc:
                if (pfVar6 == (float *)0xa) goto LAB_0c6170e0;
              }
LAB_0c61704e:
              uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
              pfStack_54 = (float *)uVar50;
            } while (pfVar6 != (float *)0x5d);
            iVar3 = FUN_0c616e7c(pfVar9);
            uVar50 = CONCAT44(uStack_44,pfStack_54);
            if (iVar10 == iVar3) goto LAB_0c61719c;
            pfVar6 = (float *)*pfVar9;
            goto joined_r0x0c617062;
          }
LAB_0c6170e0:
          uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
          pfStack_54 = (float *)uVar50;
          pfVar6 = (float *)pfVar9[0xf];
          fVar11 = pfVar6[1];
          fVar28 = pfVar6[2];
          fVar36 = (float)((int)fVar11 + 1);
          if ((uint)fVar36 <= (uint)fVar28) goto LAB_0c617178;
          if ((uint)fVar7 <= (uint)fVar28) goto LAB_0c6173ae;
          fVar17 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar28,(int)fVar28 << 1);
          uVar50 = CONCAT44(uStack_44,pfStack_54);
          fVar11 = pfVar6[1];
          pfVar6[2] = (float)((int)fVar28 << 1);
          fVar36 = (float)((int)fVar11 + 1);
          *pfVar6 = fVar17;
        } while( true );
      }
      *(undefined4 *)((int)pfVar9[0xf] + 4) = 0;
      pfVar44 = (float *)*pfVar9;
      goto joined_r0x0c617290;
    }
    if ((int)pfVar44 < 0xe) {
      if (pfVar44 != (float *)0xffffffff) goto LAB_0c61733a;
      uVar18 = 0x2cc04fa4;
      goto LAB_0c61706c;
    }
    while (pfVar44 != (float *)0x5d) {
      while( true ) {
        iVar3 = *(int *)pfVar9[0xe];
        *(int *)pfVar9[0xe] = iVar3 + -1;
        if (iVar3 == 0) {
          pfVar44 = (float *)FUN_0c623a6c(pfVar9[0xe]);
          uVar50 = CONCAT44(uStack_44,pfStack_54);
          *pfVar9 = (float)pfVar44;
          goto joined_r0x0c617290;
        }
        pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
        pfVar44 = (float *)(uint)*pbVar27;
        *pfVar9 = (float)pfVar44;
        if (pfVar44 == (float *)0xd) goto LAB_0c6172aa;
        if ((float *)0xd < pfVar44) break;
LAB_0c61733a:
        if (pfVar44 == (float *)0xa) goto LAB_0c6172aa;
      }
    }
    iVar3 = FUN_0c616e7c(pfVar9);
    uVar50 = CONCAT44(uStack_44,pfStack_54);
    if (iVar3 != iVar10) {
      pfVar44 = (float *)*pfVar9;
      goto joined_r0x0c617290;
    }
LAB_0c61719c:
    uVar50 = CONCAT44(uStack_44,pfStack_54);
    pfVar6 = (float *)pfVar9[0xf];
    fVar7 = *pfVar9;
    fVar17 = pfVar6[1];
    fVar11 = pfVar6[2];
    fVar36 = (float)((int)fVar17 + 1);
    if ((uint)fVar36 <= (uint)fVar11) {
      fVar28 = *pfVar6;
LAB_0c6171ac:
      pfVar6[1] = fVar36;
      *(char *)((int)fVar28 + (int)fVar17) = SUB41(fVar7,0);
      iVar3 = *(int *)pfVar9[0xe];
      *(int *)pfVar9[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar33 = (undefined4 **)FUN_0c623a6c(pfVar9[0xe]);
      }
      else {
        pbVar27 = *(byte **)((int)pfVar9[0xe] + 4);
        *(byte **)((int)pfVar9[0xe] + 4) = pbVar27 + 1;
        ppuVar33 = (undefined4 **)(uint)*pbVar27;
      }
      *pfVar9 = (float)ppuVar33;
      if (ppuVar5 != (undefined4 **)0x0) {
        fVar36 = pfVar9[0xd];
        puVar45 = (undefined4 *)
                  FUN_0c61d670(fVar36,*(int *)pfVar9[0xf] + iVar10,
                               ((int *)pfVar9[0xf])[1] + iVar10 * -2);
        puVar30 = *(uint **)((int)fVar36 + 0xc);
        *(uint **)((int)fVar36 + 0xc) = puVar30 + 4;
        *puVar30 = (uint)puVar45;
        *(byte *)(puVar30 + 2) = *(byte *)(puVar45 + 1) | 0x40;
        ppuVar33 = (undefined4 **)
                   FUN_0c61e48c(fVar36,pfVar9[0x10],*(int *)((int)fVar36 + 0xc) + -0x10);
        if (((uint)ppuVar33[2] & 0xf) == 0) {
          *(undefined1 *)(ppuVar33 + 2) = 0x11;
          if (0 < *(int *)(*(int *)((int)fVar36 + 0x10) + 0xc)) {
            ppuVar33 = (undefined4 **)FUN_0c6165e4(fVar36);
          }
        }
        else {
          puVar45 = ppuVar33[4];
        }
        *(int *)((int)fVar36 + 0xc) = *(int *)((int)fVar36 + 0xc) + -0x10;
        *ppuVar5 = puVar45;
      }
      return ppuVar33;
    }
    if ((uint)fVar11 < 0x7fffffff) {
      fVar28 = (float)FUN_0c61893c(pfVar9[0xd],*pfVar6,fVar11,(int)fVar11 << 1);
      fVar17 = pfVar6[1];
      pfVar6[2] = (float)((int)fVar11 << 1);
      fVar36 = (float)((int)fVar17 + 1);
      *pfVar6 = fVar28;
      goto LAB_0c6171ac;
    }
  }
LAB_0c6173ae:
  uStack_44 = (undefined4)((ulonglong)uVar50 >> 0x20);
  pfStack_54 = (float *)uVar50;
  piVar32 = (int *)0xc6173b9;
  uVar50 = FUN_0c616d70(pfVar9,0x2cc04f60,0);
  puVar45 = (undefined4 *)((ulonglong)uVar50 >> 0x20);
  ppuVar13 = (undefined4 **)uVar50;
  uStack_78 = 0x68180108;
  ppuVar33 = (undefined4 **)ppuVar13[0xf];
  puVar29 = ppuVar33[1];
  puVar19 = ppuVar33[2];
  puVar12 = (undefined4 *)((int)puVar29 + 1);
  puVar40 = *ppuVar13;
  pfStack_80 = pfVar6;
  pfStack_7c = (float *)fVar7;
  puStack_74 = (undefined4 *)iVar10;
  ppuStack_70 = unaff_r9;
  pfStack_68 = unaff_r11;
  piStack_64 = piVar32;
  if (puVar19 < puVar12) {
    if ((undefined4 *)0x7ffffffe < puVar19) goto LAB_0c61768c;
    pfStack_84 = pfVar9;
    ppuStack_6c = ppuVar5;
    puVar8 = (undefined4 *)
             FUN_0c61893c(ppuVar13[0xd],*ppuVar33,puVar19,(undefined4 *)((int)puVar19 << 1));
    uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
    puVar29 = ppuVar33[1];
    ppuVar33[2] = (undefined4 *)((int)puVar19 << 1);
    puVar12 = (undefined4 *)((int)puVar29 + 1);
    *ppuVar33 = puVar8;
  }
  else {
    puVar8 = *ppuVar33;
  }
  ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
  pfStack_84 = (float *)uVar51;
  ppuVar33[1] = puVar12;
  *(char *)((int)puVar8 + (int)puVar29) = (char)puVar40;
  iVar10 = *ppuVar13[0xe];
  *ppuVar13[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
    uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
    pfVar6 = (float *)ppuVar13[0xf];
    *ppuVar13 = ppuVar33;
  }
  else {
    pbVar27 = (byte *)ppuVar13[0xe][1];
    ppuVar13[0xe][1] = pbVar27 + 1;
    ppuVar33 = (undefined4 **)(uint)*pbVar27;
    pfVar6 = (float *)ppuVar13[0xf];
    *ppuVar13 = ppuVar33;
  }
  ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
  pfStack_84 = (float *)uVar51;
  if (puVar40 == (undefined4 *)0x30) {
    fVar7 = pfVar6[1];
    fVar36 = pfVar6[2];
    if (((uint)ppuVar33 & 0xffffffdf) == 0x58) {
      fVar11 = (float)((int)fVar7 + 1);
      if ((uint)fVar36 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar36) {
LAB_0c61768c:
          ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
          pfStack_84 = (float *)uVar51;
          FUN_0c616d70(ppuVar13,0x2cc04f60,0);
          puVar12 = puVar45;
LAB_0c617696:
          pfVar44 = (float *)0xc6176a3;
          uVar50 = FUN_0c616d70(ppuVar13,0x2cc04fd8,0x122);
          ppfVar34 = (float **)((ulonglong)uVar50 >> 0x20);
          ppuVar41 = (undefined4 **)uVar50;
          *(byte *)((int)ppfVar34 + 0x11) = (byte)uVar50;
          uStack_b8._0_4_ = (undefined4 *)0x78186051;
          ppuVar41[0xf][1] = 0;
          ppuVar37 = (undefined4 **)*ppuVar41;
          fVar36 = extraout_s0;
          uVar18 = extraout_s2;
          uVar46 = extraout_s3;
          puVar45 = extraout_s15;
          ppuStack_c4 = ppuVar33;
          auStack_c0._0_4_ = pfVar6;
          auStack_c0._4_4_ = ppuVar13;
          uStack_b8._4_4_ = puVar40;
          ppuStack_b0 = unaff_r9;
          ppuStack_ac = ppuVar5;
          puStack_a8 = puVar12;
          pfStack_a4 = pfVar44;
LAB_0c6176c4:
          ppuVar5 = ppuVar41;
          if ((int)ppuVar37 < 0x7f) {
            if ((int)ppuVar37 < 0x2d) {
              if (ppuVar37 == (undefined4 **)0xffffffff) {
                return (undefined4 **)0x121;
              }
              do {
                if (0x1e < (int)ppuVar37 - 9U) goto LAB_0c6177ae;
                uVar16 = 1 << ((int)ppuVar37 - 9U & 0xff);
                if ((uVar16 & 0x80000d) == 0) {
                  if ((uVar16 & 0x42000000) == 0) {
                    if ((uVar16 & 0x12) == 0) goto LAB_0c6177ae;
                    fVar36 = (float)FUN_0c616e0c(ppuVar41);
                    ppuVar37 = (undefined4 **)*ppuVar41;
                    uVar18 = extraout_s2_00;
                    uVar46 = extraout_s3_00;
                    puVar45 = extraout_s15_00;
                    goto LAB_0c6176c4;
                  }
                  ppuVar33 = (undefined4 **)ppuVar41[0xf];
                  puVar29 = ppuVar33[1];
                  puVar19 = ppuVar33[2];
                  puVar12 = (undefined4 *)((int)puVar29 + 1);
                  if (puVar19 < puVar12) {
                    pbVar27 = (byte *)0x7fffffff;
                    if ((undefined4 *)0x7ffffffe < puVar19) goto LAB_0c618602;
                    puVar45 = (undefined4 *)
                              FUN_0c61893c(ppuVar41[0xd],*ppuVar33,puVar19,
                                           (undefined4 *)((int)puVar19 << 1));
                    puVar29 = ppuVar33[1];
                    ppuVar33[2] = (undefined4 *)((int)puVar19 << 1);
                    *ppuVar33 = puVar45;
                    puVar12 = (undefined4 *)((int)puVar29 + 1);
                    fVar36 = extraout_s0_08;
                    uVar18 = extraout_s2_09;
                    uVar46 = extraout_s3_09;
                    puVar45 = extraout_s15_09;
                  }
                  ppuVar13 = (undefined4 **)((uint)ppuVar37 & 0xff);
                  ppuVar33[1] = puVar12;
                  *(char *)((int)*ppuVar33 + (int)puVar29) = (char)ppuVar37;
                  pbVar27 = (byte *)*ppuVar41[0xe];
                  *ppuVar41[0xe] = pbVar27 + -1;
                  if (pbVar27 == (byte *)0x0) {
                    ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar41[0xe]);
                    fVar36 = extraout_s0_10;
                    uVar18 = extraout_s2_12;
                    uVar46 = extraout_s3_12;
                    puVar45 = extraout_s15_12;
                  }
                  else {
                    pbVar27 = (byte *)ppuVar41[0xe][1];
                    ppuVar41[0xe][1] = pbVar27 + 1;
                    ppuVar33 = (undefined4 **)(uint)*pbVar27;
                  }
                  *ppuVar41 = ppuVar33;
                  ppuVar20 = ppuVar13;
                  if (ppuVar33 == ppuVar37) goto LAB_0c618150;
                  ppuVar42 = (undefined4 **)0x7fffffff;
                  ppuVar5 = ppfVar34;
                  ppfStack_dc = ppfVar34;
                  uStack_d8._0_4_ = ppuVar13;
                  goto LAB_0c617b80;
                }
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  ppuVar37 = (undefined4 **)FUN_0c623a6c(ppuVar41[0xe]);
                  *ppuVar41 = ppuVar37;
                  fVar36 = extraout_s0_12;
                  uVar18 = extraout_s2_14;
                  uVar46 = extraout_s3_14;
                  puVar45 = extraout_s15_14;
                  goto LAB_0c6176c4;
                }
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                ppuVar37 = (undefined4 **)(uint)*pbVar27;
                *ppuVar41 = ppuVar37;
                if ((undefined4 **)0x7e < ppuVar37) goto LAB_0c6177ae;
              } while (ppuVar37 < (undefined4 **)0x2d);
            }
            switch(ppuVar37) {
            case (undefined4 **)0x2d:
              goto code_r0x0c617896;
            case (undefined4 **)0x2e:
              ppuVar33 = (undefined4 **)ppuVar41[0xf];
              puVar19 = ppuVar33[1];
              puVar12 = ppuVar33[2];
              puVar45 = (undefined4 *)((int)puVar19 + 1);
              if (puVar12 < puVar45) {
                pbVar27 = (byte *)0x7fffffff;
                if ((undefined4 *)0x7ffffffe < puVar12) goto LAB_0c618602;
                puVar29 = (undefined4 *)
                          FUN_0c61893c(ppuVar41[0xd],*ppuVar33,puVar12,
                                       (undefined4 *)((int)puVar12 << 1));
                puVar19 = ppuVar33[1];
                ppuVar33[2] = (undefined4 *)((int)puVar12 << 1);
                puVar45 = (undefined4 *)((int)puVar19 + 1);
                *ppuVar33 = puVar29;
              }
              else {
                puVar29 = *ppuVar33;
              }
              ppuVar33[1] = puVar45;
              *(undefined1 *)((int)puVar29 + (int)puVar19) = 0x2e;
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                puVar45 = (undefined4 *)(uint)*pbVar27;
              }
              *ppuVar41 = puVar45;
              if (puVar45 == (undefined4 *)0x2e) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                if (puVar45 == (undefined4 *)0x2e) {
                  iVar10 = *ppuVar41[0xe];
                  *ppuVar41[0xe] = iVar10 + -1;
                  if (iVar10 == 0) {
                    puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                  }
                  else {
                    pbVar27 = (byte *)ppuVar41[0xe][1];
                    ppuVar41[0xe][1] = pbVar27 + 1;
                    puVar45 = (undefined4 *)(uint)*pbVar27;
                  }
                  *ppuVar41 = puVar45;
                  return (undefined4 **)0x119;
                }
                return (undefined4 **)0x118;
              }
              if (-1 < (int)((uint)*(byte *)((int)puVar45 + 0x2cd47449) << 0x1e)) {
                return ppuVar37;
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
              ppuVar5 = (undefined4 **)FUN_0c6173c0(ppuVar41,ppfVar34);
              return ppuVar5;
            case (undefined4 **)0x2f:
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                puVar45 = (undefined4 *)(uint)*pbVar27;
              }
              *ppuVar41 = puVar45;
              if (puVar45 == (undefined4 *)0x2f) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x117;
              }
              return ppuVar37;
            case (undefined4 **)0x3a:
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                puVar45 = (undefined4 *)(uint)*pbVar27;
              }
              *ppuVar41 = puVar45;
              if (puVar45 == (undefined4 *)0x3a) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x120;
              }
              return ppuVar37;
            default:
              break;
            case (undefined4 **)0x3c:
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                puVar45 = (undefined4 *)(uint)*pbVar27;
              }
              *ppuVar41 = puVar45;
              if (puVar45 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x11c;
              }
              if (puVar45 == (undefined4 *)0x3c) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x11e;
              }
              return ppuVar37;
            case (undefined4 **)0x3d:
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                puVar45 = (undefined4 *)(uint)*pbVar27;
              }
              *ppuVar41 = puVar45;
              if (puVar45 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x11a;
              }
              return ppuVar37;
            case (undefined4 **)0x3e:
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                puVar45 = (undefined4 *)(uint)*pbVar27;
              }
              *ppuVar41 = puVar45;
              if (puVar45 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x11b;
              }
              if (puVar45 == (undefined4 *)0x3e) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x11f;
              }
              return ppuVar37;
            case (undefined4 **)0x5b:
              uVar16 = FUN_0c616e7c(ppuVar41);
              if (1 < uVar16) {
                FUN_0c616fe0(ppuVar41,ppfVar34,uVar16);
                return (undefined4 **)0x125;
              }
              if (uVar16 == 0) {
                FUN_0c616d70(ppuVar41,0x2cc04fec,0x125);
                goto LAB_0c617abc;
              }
              return ppuVar37;
            case (undefined4 **)0x7e:
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
                puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                puVar45 = (undefined4 *)(uint)*pbVar27;
              }
              *ppuVar41 = puVar45;
              if (puVar45 == (undefined4 *)0x3d) {
                iVar10 = *ppuVar41[0xe];
                *ppuVar41[0xe] = iVar10 + -1;
                if (iVar10 == 0) {
                  puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
                }
                else {
                  pbVar27 = (byte *)ppuVar41[0xe][1];
                  ppuVar41[0xe][1] = pbVar27 + 1;
                  puVar45 = (undefined4 *)(uint)*pbVar27;
                }
                *ppuVar41 = puVar45;
                return (undefined4 **)0x11d;
              }
              return ppuVar37;
            }
          }
LAB_0c6177ae:
          puVar40 = (undefined4 *)0x2cd47448;
          if ((int)((uint)*(byte *)((int)ppuVar37 + 0x2cd47449) << 0x1f) < 0) {
            unaff_r9 = (undefined4 **)0x7fffffff;
            do {
              ppuVar33 = (undefined4 **)ppuVar41[0xf];
              pbVar27 = (byte *)ppuVar33[1];
              ppuVar20 = (undefined4 **)ppuVar33[2];
              ppuVar13 = (undefined4 **)(pbVar27 + 1);
              if (ppuVar20 < ppuVar13) {
                if (unaff_r9 <= ppuVar20) goto LAB_0c618602;
                puVar45 = (undefined4 *)
                          FUN_0c61893c(ppuVar41[0xd],*ppuVar33,ppuVar20,
                                       (undefined4 *)((int)ppuVar20 << 1));
                pbVar27 = (byte *)ppuVar33[1];
                ppuVar33[2] = (undefined4 *)((int)ppuVar20 << 1);
                ppuVar13 = (undefined4 **)(pbVar27 + 1);
                *ppuVar33 = puVar45;
              }
              else {
                puVar45 = *ppuVar33;
              }
              ppuVar33[1] = ppuVar13;
              pbVar27[(int)puVar45] = (byte)ppuVar37;
              iVar10 = *ppuVar41[0xe];
              *ppuVar41[0xe] = iVar10 + -1;
              if (iVar10 == 0) {
LAB_0c617abc:
                ppuVar37 = (undefined4 **)FUN_0c623a6c(ppuVar41[0xe]);
              }
              else {
                pbVar27 = (byte *)ppuVar41[0xe][1];
                ppuVar41[0xe][1] = pbVar27 + 1;
                ppuVar37 = (undefined4 **)(uint)*pbVar27;
              }
              bVar22 = *(byte *)((int)ppuVar37 + (int)puVar40 + 1U);
              *ppuVar41 = ppuVar37;
            } while ((bVar22 & 3) != 0);
            puVar12 = ppuVar41[0xd];
            puVar45 = (undefined4 *)FUN_0c61d670(puVar12,*ppuVar41[0xf],ppuVar41[0xf][1]);
            puVar30 = (uint *)puVar12[3];
            puVar12[3] = puVar30 + 4;
            *puVar30 = (uint)puVar45;
            *(byte *)(puVar30 + 2) = *(byte *)(puVar45 + 1) | 0x40;
            iVar10 = FUN_0c61e48c(puVar12,ppuVar41[0x10],puVar12[3] + -0x10);
            if ((*(byte *)(iVar10 + 8) & 0xf) == 0) {
              *(undefined1 *)(iVar10 + 8) = 0x11;
              if (0 < *(int *)(puVar12[4] + 0xc)) {
                FUN_0c6165e4(puVar12);
              }
            }
            else {
              puVar45 = *(undefined4 **)(iVar10 + 0x10);
            }
            puVar12[3] = puVar12[3] + -0x10;
            *ppfVar34 = (float *)puVar45;
            if ((*(char *)(puVar45 + 1) == '\x04') && (*(byte *)((int)puVar45 + 6) != 0)) {
              ppuVar37 = (undefined4 **)(*(byte *)((int)puVar45 + 6) + 0x100);
            }
            else {
              ppuVar37 = (undefined4 **)0x124;
            }
          }
          else {
            iVar10 = *ppuVar41[0xe];
            *ppuVar41[0xe] = iVar10 + -1;
            if (iVar10 == 0) {
              puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
            }
            else {
              pbVar27 = (byte *)ppuVar41[0xe][1];
              ppuVar41[0xe][1] = pbVar27 + 1;
              puVar45 = (undefined4 *)(uint)*pbVar27;
            }
            *ppuVar41 = puVar45;
          }
          return ppuVar37;
        }
        fVar17 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar36,(int)fVar36 << 1);
        uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
        fVar7 = pfVar6[1];
        pfVar6[2] = (float)((int)fVar36 << 1);
        fVar11 = (float)((int)fVar7 + 1);
        *pfVar6 = fVar17;
      }
      else {
        fVar17 = *pfVar6;
      }
      ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
      pfStack_84 = (float *)uVar51;
      pfVar6[1] = fVar11;
      *(char *)((int)fVar17 + (int)fVar7) = (char)ppuVar33;
      iVar10 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
      }
      else {
        pbVar27 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar27 + 1;
        ppuVar33 = (undefined4 **)(uint)*pbVar27;
      }
      unaff_r9 = (undefined4 **)0x70;
      ppuVar5 = (undefined4 **)0x50;
      pfVar6 = (float *)ppuVar13[0xf];
      *ppuVar13 = ppuVar33;
      goto LAB_0c617414;
    }
  }
  unaff_r9 = (undefined4 **)0x65;
  ppuVar5 = (undefined4 **)0x45;
LAB_0c617414:
  puVar40 = (undefined4 *)0x2cd47448;
  puStack_9c = puVar45;
  do {
    puVar12 = puStack_9c;
    ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
    pfStack_84 = (float *)uVar51;
    uVar1 = SUB41(ppuVar33,0);
    if ((ppuVar5 == ppuVar33) || (unaff_r9 == ppuVar33)) {
      fVar36 = pfVar6[1];
      fVar7 = pfVar6[2];
      fVar11 = (float)((int)fVar36 + 1);
      if ((uint)fVar7 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
        puVar45 = (undefined4 *)((int)fVar7 << 1);
        fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar45);
        uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
        fVar36 = pfVar6[1];
        *pfVar6 = fVar7;
        pfVar6[2] = (float)puVar45;
        fVar11 = (float)((int)fVar36 + 1);
      }
      ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
      pfStack_84 = (float *)uVar51;
      pfVar6[1] = fVar11;
      *(undefined1 *)((int)*pfVar6 + (int)fVar36) = uVar1;
      iVar10 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
      }
      else {
        pbVar27 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar27 + 1;
        ppuVar33 = (undefined4 **)(uint)*pbVar27;
      }
      ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
      pfStack_84 = (float *)uVar51;
      *ppuVar13 = ppuVar33;
      if ((ppuVar33 == (undefined4 **)0x2d) || (ppuVar33 == (undefined4 **)0x2b)) {
        pfVar6 = (float *)ppuVar13[0xf];
        fVar11 = pfVar6[1];
        fVar7 = pfVar6[2];
        fVar36 = (float)((int)fVar11 + 1);
        if ((uint)fVar7 < (uint)fVar36) {
          if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
          puVar45 = (undefined4 *)((int)fVar7 << 1);
          fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar45);
          uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
          fVar11 = pfVar6[1];
          pfVar6[2] = (float)puVar45;
          fVar36 = (float)((int)fVar11 + 1);
          *pfVar6 = fVar7;
        }
        else {
          fVar7 = *pfVar6;
        }
        pfVar6[1] = fVar36;
        *(char *)((int)fVar7 + (int)fVar11) = (char)ppuVar33;
        goto LAB_0c617424;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)ppuVar33 + 0x2cd47449) << 0x1b)) &&
         (ppuVar33 != (undefined4 **)0x2e)) {
        fVar7 = pfVar6[1];
        fVar36 = pfVar6[2];
        puVar45 = puVar12;
        if ((int)((uint)*(byte *)((int)ppuVar33 + 0x2cd47449) << 0x1f) < 0) {
          fVar11 = (float)((int)fVar7 + 1);
          if ((uint)fVar36 < (uint)fVar11) {
            if (0x7ffffffe < (uint)fVar36) goto LAB_0c61768c;
            puVar40 = (undefined4 *)((int)fVar36 << 1);
            fVar36 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar36,puVar40);
            uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
            fVar7 = pfVar6[1];
            pfVar6[2] = (float)puVar40;
            *pfVar6 = fVar36;
            fVar11 = (float)((int)fVar7 + 1);
          }
          ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
          pfStack_84 = (float *)uVar51;
          pfVar6[1] = fVar11;
          *(undefined1 *)((int)*pfVar6 + (int)fVar7) = uVar1;
          iVar10 = *ppuVar13[0xe];
          *ppuVar13[0xe] = iVar10 + -1;
          if (iVar10 == 0) {
            puVar19 = (undefined4 *)FUN_0c623a6c(ppuVar13[0xe]);
            uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
          }
          else {
            pbVar27 = (byte *)ppuVar13[0xe][1];
            ppuVar13[0xe][1] = pbVar27 + 1;
            puVar19 = (undefined4 *)(uint)*pbVar27;
          }
          pfVar6 = (float *)ppuVar13[0xf];
          *ppuVar13 = puVar19;
        }
        ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
        pfStack_84 = (float *)uVar51;
        ppuVar33 = (undefined4 **)pfVar6[1];
        pbVar27 = (byte *)pfVar6[2];
        pbVar14 = (byte *)((int)ppuVar33 + 1);
        if (pbVar27 < pbVar14) {
          if ((byte *)0x7ffffffe < pbVar27) goto LAB_0c61768c;
          puVar40 = (undefined4 *)((int)pbVar27 << 1);
          fVar36 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,pbVar27,puVar40);
          uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
          ppuVar33 = (undefined4 **)pfVar6[1];
          pfVar6[2] = (float)puVar40;
          pbVar14 = (byte *)((int)ppuVar33 + 1);
          *pfVar6 = fVar36;
        }
        else {
          fVar36 = *pfVar6;
        }
        ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
        pfStack_84 = (float *)uVar51;
        pfVar6[1] = (float)pbVar14;
        *(byte *)((int)fVar36 + (int)ppuVar33) = 0;
        iVar10 = FUN_0c618ea8(*ppuVar13[0xf],&uStack_98);
        if (iVar10 != 0) {
          if (cStack_90 == '\x03') {
            *puVar12 = uStack_98;
            puVar12[1] = fStack_94;
            return (undefined4 **)0x123;
          }
          *puVar12 = uStack_98;
          puVar12[1] = fStack_94;
          return (undefined4 **)0x122;
        }
        goto LAB_0c617696;
      }
      fVar36 = pfVar6[1];
      fVar7 = pfVar6[2];
      fVar11 = (float)((int)fVar36 + 1);
      if ((uint)fVar7 < (uint)fVar11) {
        if (0x7ffffffe < (uint)fVar7) goto LAB_0c61768c;
        puVar45 = (undefined4 *)((int)fVar7 << 1);
        fVar7 = (float)FUN_0c61893c(ppuVar13[0xd],*pfVar6,fVar7,puVar45);
        uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
        fVar36 = pfVar6[1];
        pfVar6[2] = (float)puVar45;
        fVar11 = (float)((int)fVar36 + 1);
        *pfVar6 = fVar7;
      }
      else {
        fVar7 = *pfVar6;
      }
      pfVar6[1] = fVar11;
      *(undefined1 *)((int)fVar7 + (int)fVar36) = uVar1;
LAB_0c617424:
      ppuStack_6c = (undefined4 **)((ulonglong)uVar51 >> 0x20);
      pfStack_84 = (float *)uVar51;
      iVar10 = *ppuVar13[0xe];
      *ppuVar13[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar13[0xe]);
        uVar51 = CONCAT44(ppuStack_6c,pfStack_84);
      }
      else {
        pbVar27 = (byte *)ppuVar13[0xe][1];
        ppuVar13[0xe][1] = pbVar27 + 1;
        ppuVar33 = (undefined4 **)(uint)*pbVar27;
      }
      *ppuVar13 = ppuVar33;
    }
    pfVar6 = (float *)ppuVar13[0xf];
  } while( true );
FUN_0c6d8080:
  *(short *)((int)ppuVar20 + 0x25) = (short)uVar50;
  bVar48 = (int)((ulonglong)uVar50 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar48) {
    uStack_d0._4_4_ = (undefined4 **)uStack_d0;
    ppuStack_c8 = uStack_d0._4_4_;
    ppuStack_c4 = uStack_d0._4_4_;
    if (*(byte *)(ppuVar20 + 1) != 0) {
      fVar36 = 0.0;
      uVar16 = 0;
      ppuVar5 = ppuVar20 + 0x178;
      do {
        ppuVar33 = ppuVar5 + 1;
        uVar16 = uVar16 + 1;
        ppuVar5 = ppuVar5 + 1;
        fVar36 = fVar36 + (float)(longlong)(int)*ppuVar33;
      } while (*(byte *)(ppuVar20 + 1) != uVar16);
      goto code_r0x0c6d808e;
    }
  }
  uVar16 = 0;
  fVar36 = _FUN_0c6d8378;
code_r0x0c6d808e:
  pfStack_84 = (float *)(fVar36 / (float)(longlong)(int)uVar16);
  pfStack_80 = (float *)puStack_a8;
  pfStack_7c = pfStack_a4;
  puStack_74 = ppuVar20[10] + 0x19;
  ppuStack_70 = (undefined4 **)(ppuVar20[0xb] + 0x19);
  ppuStack_6c = (undefined4 **)(ppuVar20[0xc] + 0x19);
  uStack_78 = uStack_a0;
  FUN_0c6ce284(ppuVar20[0xdb],&pfStack_84);
  uVar18 = uStack_78;
  pfVar44 = pfStack_7c;
  pfVar6 = pfStack_80;
  uVar16 = (uint)*(ushort *)(ppuVar20 + 9);
  if (199 < uVar16) {
    *(short *)(ppuVar20 + 9) = (short)(uVar16 - 0x19);
    bthci_receive(ppuVar20 + 0xd,ppuVar20 + 0x26,(uVar16 - 0x19 & 0xffff) << 2);
    uVar16 = (uint)*(ushort *)(ppuVar20 + 9);
  }
  iVar10 = iRam2cd643d8;
  iVar3 = iRam2cd643d8 + 4;
  ppuVar20[uVar16 + 0xd] = pfStack_84;
  bthci_receive(iVar10,iVar3,0x3fc);
  *(float **)(iVar10 + 0x3fc) = pfVar6;
  iVar10 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(float **)(iVar10 + 0x3fc) = pfVar44;
  iVar10 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar10 + 0x3fc) = uVar18;
  uVar25 = *(short *)(ppuVar20 + 9) + 1;
  *(ushort *)(ppuVar20 + 9) = uVar25;
  if (((0x7c < uVar25) && (*(char *)(ppuVar20 + 6) == '\0')) && ((ushort)(uVar25 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(ppuVar20,&ppuStack_e0,ppuVar37);
  }
  puVar45 = ppuVar20[5];
  uStack_a0 = 0;
  puStack_9c = (undefined4 *)0x0;
  uStack_98 = 0;
  ppuStack_e0 = (undefined4 **)(int)*(char *)(ppuVar20 + 1);
  pfStack_a4 = (float *)0x0;
  ppfStack_dc = &pfStack_a4;
  ppuVar20[5] = (undefined4 *)((int)puVar45 + 1);
  ppuVar5 = (undefined4 **)
            FUN_0c6d1018((undefined4 *)((int)puVar45 + 1),*(undefined1 *)((int)ppuVar20 + 5),
                         &ppuStack_e0,&uStack_a0);
  if (ppuVar13 == (undefined4 **)0x0) {
    return ppuVar5;
  }
  if (uStack_a0._1_1_ == '\0') {
    return ppuVar5;
  }
  uVar18 = FUN_0c695cb8(ppuVar20[0xb] + 100,100);
  fVar36 = (float)FUN_0c6d3ebc((float)(uStack_a0 >> 0x10 & 0xff),pfStack_a4,uVar18,ppuVar20[0x189]);
  uVar50 = CONCAT44(uStack_d8._4_4_,(undefined4 **)uStack_d8);
  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
    bVar22 = uStack_a0._2_1_;
  }
  else {
    ppuStack_b0 = (undefined4 **)((uint)(0.0 < fVar36) * (int)fVar36);
    uStack_a0._0_3_ = CONCAT12((byte)ppuStack_b0,(undefined2)uStack_a0);
    bVar22 = (byte)ppuStack_b0;
  }
  ppfVar34 = (float **)(uint)bVar22;
  uVar16 = (uint)*(byte *)(ppuVar20 + 0xe4);
  fVar36 = (float)uVar16 - (float)ppfVar34;
  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
    fVar36 = -fVar36;
  }
  uVar51 = CONCAT44(uStack_d8._4_4_,(undefined4 **)uStack_d8);
  if (((char)puStack_9c != '\0') && (uVar51 = uVar50, uVar16 != 0)) {
    fVar7 = (float)ppuVar20[0xdc][0x83];
    if ((fVar7 != 0.85 && fVar7 < 0.85 == NAN(fVar7)) &&
       (fVar36 != 10.0 && fVar36 < 10.0 == NAN(fVar36))) {
      fVar7 = (float)(longlong)(int)ppfVar34 / (float)uVar16 + 0.05;
      unaff_d8 = CONCAT44(fVar7,(int)unaff_d8);
      fVar36 = (float)FUN_0c695cb8(ppuVar20[0xb],200);
      if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
        ppfVar34 = (float **)(uStack_a0 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar36 < 1.0) << 0x1f)) &&
           (uVar51 = uStack_d8, 0x32 < *(byte *)(ppuVar20 + 0xe4))) goto code_r0x0c6d82e6;
        iVar10 = (int)cRam2cd5489a;
        uStack_d8 = FUN_0c67ddfc(fVar36);
        ppuStack_e0 = (undefined4 **)0x2cc1fd30;
        ppfStack_dc = ppfVar34;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar10);
        fVar7 = (float)(uStack_a0 >> 0x10 & 0xff) / fVar7;
        ppuStack_b0 = (undefined4 **)((uint)(0.0 < fVar7) * (int)fVar7);
        ppfStack_dc = (float **)((uint)ppuStack_b0 & 0xff);
        ppuStack_e0 = (undefined4 **)0x2cc1fd30;
        uStack_a0._0_3_ = CONCAT12((byte)ppuStack_b0,(undefined2)uStack_a0);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar10);
      }
      ppfVar34 = (float **)(uStack_a0 >> 0x10 & 0xff);
      uVar51 = uStack_d8;
      if ((char)puStack_9c == '\0') goto code_r0x0c6d82e6;
      uVar16 = (uint)*(byte *)(ppuVar20 + 0xe4);
    }
    uStack_d8._4_4_ = (undefined4 **)((ulonglong)uVar51 >> 0x20);
    if ((uVar16 - 1 < 0x32) && ((float **)0x63 < ppfVar34)) {
      ppuStack_e0 = (undefined4 **)0x2cc1fd30;
      ppfStack_dc = ppfVar34;
      uStack_d8._0_4_ = (undefined4 **)uVar16;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar51 = CONCAT44(uStack_d8._4_4_,(undefined4 **)uStack_d8);
      ppfVar34 = (float **)(uint)*(byte *)(ppuVar20 + 0xe4);
      uStack_a0._0_3_ = CONCAT12(*(byte *)(ppuVar20 + 0xe4),(undefined2)uStack_a0);
    }
  }
code_r0x0c6d82e6:
  bVar22 = *(byte *)((int)ppuVar20 + 0x1b);
  uVar18 = (undefined4)unaff_d8;
  if (bVar22 < 7) {
    uVar16 = (uint)*(byte *)((int)ppuVar20 + 0x19);
    fVar36 = (float)bVar22 * 0.1 + 0.2;
    fVar36 = (float)(longlong)(int)uVar16 * (1.0 - fVar36) + (float)(longlong)(int)ppfVar34 * fVar36
    ;
    ppuStack_b0 = (undefined4 **)((uint)(0.0 < fVar36) * (int)fVar36);
    *(byte *)((int)ppuVar20 + 0x1b) = bVar22 + 1;
    uVar49 = (ulonglong)CONCAT14((byte)ppuStack_b0,uVar18);
    if (*(char *)((int)ppuVar20 + 5) == '\x01') {
      iVar10 = ((uint)ppuStack_b0 & 0xff) - uVar16;
      if (iVar10 < 5) {
        if (iVar10 + 4 < 0 != SCARRY4(iVar10,4)) {
          uVar49 = CONCAT44(uVar16 - 5,uVar18) & 0xffffffffff;
        }
      }
      else {
        uVar49 = CONCAT44(uVar16 + 5,uVar18) & 0xffffffffff;
      }
    }
  }
  else {
    uVar49 = CONCAT44(ppfVar34,uVar18);
  }
  if ((float)ppuVar20[0x183] == 0.0) {
    ppuVar20[0x183] = (undefined4 *)(float)ppfVar34;
  }
  if ((float)ppuVar20[0x184] == 0.0) {
    ppuVar20[0x184] = (undefined4 *)(float)*(byte *)ppuVar20[0xdc];
  }
  bVar22 = *(char *)(ppuVar20 + 0x182) + 1;
  *(byte *)(ppuVar20 + 0x182) = bVar22;
  uVar16 = (uint)(uVar49 >> 0x20);
  if (bVar22 < 0x65) {
    if (0x3b < bVar22) goto code_r0x0c6d87a8;
    uStack_d8 = uVar51;
    FUN_0c6d7c9c(ppuVar20);
    puVar45 = (undefined4 *)FUN_0c6d7214(ppuVar20[0xdc][0x6e],ppuVar20[0xdc] + 0x2e,0);
    pfVar6 = (float *)FUN_0c6d727c(ppuVar20[0xdc][0x6e]);
    FUN_0c6950e8((float)*(byte *)((int)ppuVar20 + 0x19),ppuVar20[7]);
    ppuStack_b0 = (undefined4 **)((uint)(0.0 < (float)puVar45 + 0.5) * (int)((float)puVar45 + 0.5));
    fStack_4c = (float)*(byte *)(ppuVar20 + 0x182) / 10.0;
    puVar29 = (undefined4 *)(float)(uStack_a0 >> 0x10 & 0xff);
    puVar19 = ppuVar20[0x181];
    pfStack_68 = pfStack_a4;
    fStack_5c = (float)pfStack_a4 - (float)pfVar6;
    piStack_50 = (int *)((float)puVar29 / 10.0);
    pfStack_54 = pfVar6;
    piStack_64 = piStack_50;
    fStack_58 = (float)((uint)ppuStack_b0 & 0xff) / 10.0;
    fStack_60 = ((float)puVar29 - (float)((uint)ppuStack_b0 & 0xff)) / 10.0;
    puVar12 = puVar29;
    if ((float)puVar19 != 0.0) {
      puVar12 = (undefined4 *)((float)puVar19 * 0.9 + (float)puVar29 * 0.1);
      piStack_50 = (int *)((float)puVar12 / 10.0);
    }
    ppuVar20[0x181] = puVar12;
    if (*(byte *)((int)ppuVar20 + 0x19) != 0) {
      fVar36 = (float)*(byte *)((int)ppuVar20 + 0x19);
      if ((fVar36 != (float)puVar45 &&
           fVar36 < (float)puVar45 == (NAN(fVar36) || NAN((float)puVar45))) &&
         (fVar7 = ABS((float)ppuVar20[0x185] - (float)puVar45),
         (int)((uint)(fVar7 / (ABS((float)ppuVar20[0x185] - (float)puVar29) + fVar7) < 0.6) << 0x1f)
         < 0)) {
        fVar36 = (fVar36 + (float)puVar45) * 0.5;
      }
      if (*(byte *)(ppuVar20 + 0x182) < 0xf) {
        fStack_58 = (float)puVar45 / 10.0;
      }
      else {
        fStack_58 = fVar36 / 10.0;
      }
    }
    ppfVar34 = &pfStack_68;
    puVar39 = (undefined2 *)((int)&uStack_98 + 2);
    do {
      pfVar44 = *ppfVar34;
      ppfVar34 = ppfVar34 + 1;
      uVar2 = FUN_0c6cf0b4(pfVar44);
      puVar39 = puVar39 + 1;
      *puVar39 = uVar2;
    } while (ppfVar34 != &pfStack_48);
    iVar10 = FUN_0c6cf00c(&fStack_94,0x20);
    fVar36 = (float)FixedToFP(iVar10 * 10,0x20,0x20,10,0,0);
    uVar51 = uStack_d8;
    if ((((float)uStack_a0._2_1_ < fVar36 == (NAN((float)uStack_a0._2_1_) || NAN(fVar36))) &&
        (uStack_a0._2_1_ < 0xaa)) && (5 < *(byte *)(ppuVar20 + 0x182))) {
      puVar12 = ppuVar20[0x185];
      if ((float)puVar12 == 0.0 || (float)puVar12 < 0.0 != NAN((float)puVar12)) {
code_r0x0c6d856c:
        ppuStack_b0 = (undefined4 **)((uint)(0.0 < fVar36) * (int)fVar36);
        uVar49 = (ulonglong)CONCAT14((byte)ppuStack_b0,(int)uVar49);
        fStack_94 = (float)((uint)ppuStack_b0 & 0xff);
      }
      else {
        bVar22 = *(byte *)((int)ppuVar20 + 0x19);
        uVar18 = (undefined4)uVar49;
        uVar49 = (ulonglong)CONCAT14(bVar22,uVar18);
        fStack_94 = (float)bVar22;
        fVar7 = fStack_94 - fVar36;
        if ((int)((uint)(fVar7 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_a0._2_1_ - (float)ppuVar20[0x186] < 0.0) << 0x1f))
              || (-1 < (int)((uint)(fVar7 < 0.0) << 0x1f))) || (bVar22 == 0)) goto code_r0x0c6d856c;
        }
        else {
          fVar7 = (float)puVar12 - fVar7 / 5.0;
          ppuStack_b0 = (undefined4 **)((uint)(0.0 < fVar7) * (int)fVar7);
          uVar49 = (ulonglong)CONCAT14((byte)ppuStack_b0,uVar18);
          fStack_94 = (float)((uint)ppuStack_b0 & 0xff);
        }
      }
    }
    else {
      fStack_94 = (float)uVar16;
    }
  }
  else {
    *(undefined1 *)(ppuVar20 + 0x182) = 100;
code_r0x0c6d87a8:
    puVar45 = (undefined4 *)(float)ppfVar34;
    fVar36 = -1.0;
    fStack_94 = (float)uVar16;
    pfVar6 = pfStack_a4;
  }
  uStack_d8 = uVar51;
  uVar1 = FUN_0c6d395c(ppuVar20[0xdd],&fStack_94);
  cVar38 = '\x01';
  *(undefined1 *)((int)ppuVar20 + 0x19) = uVar1;
  *(undefined1 *)((int)ppuVar37 + 1) = 1;
  cVar24 = *(char *)((int)ppuVar20 + 0x19);
  *(char *)((int)ppuVar37 + 2) = cVar24;
  if ((float)pfStack_a4 == 2.39746 || (float)pfStack_a4 < 2.39746 != NAN((float)pfStack_a4)) {
    if ((float)pfStack_a4 == 1.95515 || (float)pfStack_a4 < 1.95515 != NAN((float)pfStack_a4)) {
      if ((float)pfStack_a4 == 0.86234 || (float)pfStack_a4 < 0.86234 != NAN((float)pfStack_a4)) {
        cVar38 = '\x03';
      }
      else {
        cVar38 = '\x02';
      }
    }
  }
  else {
    cVar38 = '\0';
  }
  ppuStack_b0 = (undefined4 **)ppuVar20[0xd6];
  pfVar35 = (float *)ppuVar20[10];
  puVar12 = ppuVar20[0xdb];
  ppuStack_ac = (undefined4 **)ppuVar20[0xde];
  pfVar47 = pfVar35 + 200;
  pfVar9 = (float *)ppuVar20[0xb];
  pfVar31 = (float *)ppuVar20[0xc];
  pfVar44 = (float *)ppuStack_b0;
  do {
    fVar17 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar7 = *pfVar35;
    pfVar35 = pfVar35 + 1;
    fVar11 = *pfVar31;
    pfVar31 = pfVar31 + 1;
    *pfVar44 = SQRT(fVar17 * fVar17 + fVar7 * fVar7 + fVar11 * fVar11);
    pfVar44 = pfVar44 + 1;
  } while (pfVar35 != pfVar47);
  fVar7 = (float)FUN_0c6d7744(ppuStack_b0,ppuStack_b0,ppuStack_ac,cVar24);
  fVar11 = (float)FUN_0c6d7744(puVar12 + 0x1e,ppuStack_b0,ppuStack_ac);
  if (fVar11 == 0.279 || fVar11 < 0.279 != NAN(fVar11)) {
    cVar23 = cVar38;
    if (fVar11 != 0.129 && fVar11 < 0.129 == NAN(fVar11)) {
      iVar10 = (uint)(fVar7 < 0.1) << 0x1f;
      if (iVar10 < 0) {
        cVar24 = '\x01';
      }
      cVar23 = cVar24;
      if (-1 < iVar10) {
        cVar23 = cVar38;
      }
    }
  }
  else {
    iVar10 = (uint)(fVar7 < 0.1) << 0x1f;
    if (iVar10 < 0) {
      cVar24 = '\x02';
    }
    cVar23 = cVar24;
    if (-1 < iVar10) {
      cVar23 = cVar38;
    }
  }
  if (cVar38 == '\0') {
    cVar38 = cVar23;
  }
  *(char *)((int)ppuVar37 + 3) = cVar38;
  if (*(char *)((int)ppuVar20[0x189] + 1) != '\0') {
    ppuVar37[1] = ppuVar20[0x189] + 0xe;
    *(undefined2 *)(ppuVar37 + 2) = 0x33;
  }
  uVar16 = uStack_a0 >> 0x10 & 0xff;
  ppuVar20[0x185] = (undefined4 *)(float)*(byte *)((int)ppuVar20 + 0x19);
  ppuVar20[0x187] = puVar45;
  ppuVar20[0x186] = (undefined4 *)(float)uVar16;
  if (*(byte *)(ppuVar20 + 0x182) < 0x3c) {
    iVar10 = (int)cRam2cd5489a;
    uStack_b8 = FUN_0c67ddfc(pfVar6);
    auStack_c0 = (undefined1  [8])FUN_0c67ddfc(fVar36);
    ppuStack_b0 = (undefined4 **)((uint)(0.0 < (float)puVar45 + 0.5) * (int)((float)puVar45 + 0.5));
    ppuStack_c8 = (undefined4 **)((uint)ppuStack_b0 & 0xff);
    uStack_d0 = FUN_0c67ddfc(pfStack_a4);
    uStack_d8._0_4_ = (undefined4 **)(uVar49 >> 0x20);
    ppfStack_dc = (float **)(uint)*(byte *)((int)ppuVar37 + 2);
    ppuStack_e0 = (undefined4 **)0x2cc1fd30;
    uStack_d8._4_4_ = (undefined4 **)uVar16;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar10);
  }
  bVar22 = *(byte *)((int)ppuVar37 + 2);
  if (bVar22 < 0xd8) {
    if (bVar22 < 0x1e) {
      fVar36 = 30.0;
      *(undefined1 *)((int)ppuVar37 + 2) = 0x1e;
    }
    else {
      fVar36 = (float)bVar22;
    }
  }
  else {
    fVar36 = 215.0;
    *(undefined1 *)((int)ppuVar37 + 2) = 0xd7;
  }
  ppuVar5 = (undefined4 **)FUN_0c6950e8(fVar36,ppuVar20[0x188]);
  puVar45 = ppuVar20[0x188];
  if (puVar45[1] != puVar45[2]) {
    return ppuVar5;
  }
  func_0x0c4c8980(&pfStack_68,0,0x50);
  ppfVar34 = &pfStack_68;
  if ((int)puVar45[1] < 1) goto code_r0x0c6d8918;
  fVar36 = (float)FUN_0c6952cc(puVar45,0);
  ppuStack_b0 = (undefined4 **)((uint)(0.0 < fVar36) * (int)fVar36);
  iVar10 = 0;
  ppfVar15 = &pfStack_68;
  do {
    uVar16 = (uint)(byte)ppuStack_b0;
    bVar22 = (byte)ppuStack_b0 % 10;
    if (uVar16 < 100) {
      if (uVar16 < 10) {
        ppfVar34 = ppfVar15;
        if (bVar22 == 0) goto code_r0x0c6d8bf2;
        cVar24 = bVar22 + 0x30;
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
        ppfVar34 = (float **)((int)ppfVar15 + 1);
        *(byte *)ppfVar15 = (byte)ppuStack_b0 / 10 + 0x30;
        if (bVar22 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar24 = '0';
      }
code_r0x0c6d8bec:
      *(char *)ppfVar34 = cVar24;
      ppfVar34 = (float **)((int)ppfVar15 + iVar3);
    }
    else {
      ppfVar34 = (float **)((int)ppfVar15 + 2);
      *(byte *)ppfVar15 = (byte)ppuStack_b0 / 100 + 0x30;
      *(char *)((int)ppfVar15 + 1) = (char)((uVar16 % 100) / 10) + '0';
      if (bVar22 != 0) {
        iVar3 = 3;
code_r0x0c6d8be6:
        cVar24 = bVar22 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar16 % 100) {
        iVar3 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar10 = iVar10 + 1;
    if ((int)puVar45[1] <= iVar10) {
code_r0x0c6d8918:
      iVar10 = (int)cRam2cd5489a;
      *(char *)ppfVar34 = '\0';
      ppuStack_e0 = (undefined4 **)0x2cc1fd30;
      ppfStack_dc = &pfStack_68;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar10);
      FUN_0c6951d4(ppuVar20[0x188]);
      uVar50 = FUN_0c67ddfc((int)uVar49);
      uStack_d0 = uVar50;
      uVar50 = FUN_0c67ddfc(pfStack_a4);
      ppuStack_e0 = (undefined4 **)0x2cc1fd30;
      uStack_d8 = uVar50;
      ppuVar5 = (undefined4 **)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar10);
      return ppuVar5;
    }
    fVar36 = (float)FUN_0c6952cc(puVar45,iVar10);
    ppuStack_b0 = (undefined4 **)((uint)(0.0 < fVar36) * (int)fVar36);
    ppfVar15 = (float **)((int)ppfVar34 + 1);
    *(char *)ppfVar34 = ',';
  } while( true );
code_r0x0c617896:
  iVar10 = *ppuVar41[0xe];
  *ppuVar41[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    puVar12 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
    fVar36 = extraout_s0_11;
    uVar18 = extraout_s2_13;
    uVar46 = extraout_s3_13;
    puVar45 = extraout_s15_13;
  }
  else {
    pbVar27 = (byte *)ppuVar41[0xe][1];
    ppuVar41[0xe][1] = pbVar27 + 1;
    puVar12 = (undefined4 *)(uint)*pbVar27;
  }
  *ppuVar41 = puVar12;
  if (puVar12 != (undefined4 *)0x2d) {
    return ppuVar37;
  }
  iVar10 = *ppuVar41[0xe];
  *ppuVar41[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    ppuVar37 = (undefined4 **)FUN_0c623a6c(ppuVar41[0xe]);
    fVar36 = extraout_s0_13;
    uVar18 = extraout_s2_15;
    uVar46 = extraout_s3_15;
    puVar45 = extraout_s15_15;
  }
  else {
    pbVar27 = (byte *)ppuVar41[0xe][1];
    ppuVar41[0xe][1] = pbVar27 + 1;
    ppuVar37 = (undefined4 **)(uint)*pbVar27;
  }
  *ppuVar41 = ppuVar37;
  if (ppuVar37 == (undefined4 **)0x5b) {
    uVar16 = FUN_0c616e7c(ppuVar41);
    ppuVar41[0xf][1] = 0;
    if (1 < uVar16) {
      fVar36 = (float)FUN_0c616fe0(ppuVar41,0,uVar16);
      ppuVar41[0xf][1] = 0;
      ppuVar37 = (undefined4 **)*ppuVar41;
      uVar18 = extraout_s2_11;
      uVar46 = extraout_s3_11;
      puVar45 = extraout_s15_11;
      goto LAB_0c6176c4;
    }
    ppuVar37 = (undefined4 **)*ppuVar41;
    fVar36 = extraout_s0_09;
    uVar18 = extraout_s2_10;
    uVar46 = extraout_s3_10;
    puVar45 = extraout_s15_10;
  }
  while ((0xe < (int)ppuVar37 + 1U || (-1 < (int)((0x4801U >> ((int)ppuVar37 + 1U & 0xff)) << 0x1f))
         )) {
    iVar10 = *ppuVar41[0xe];
    *ppuVar41[0xe] = iVar10 + -1;
    if (iVar10 == 0) {
      ppuVar37 = (undefined4 **)FUN_0c623a6c(ppuVar41[0xe]);
      fVar36 = extraout_s0_00;
      uVar18 = extraout_s2_01;
      uVar46 = extraout_s3_01;
      puVar45 = extraout_s15_01;
    }
    else {
      pbVar27 = (byte *)ppuVar41[0xe][1];
      ppuVar41[0xe][1] = pbVar27 + 1;
      ppuVar37 = (undefined4 **)(uint)*pbVar27;
    }
    *ppuVar41 = ppuVar37;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  ppuVar5 = (undefined4 **)FUN_0c6950e8(fVar36,ppuVar5);
  return ppuVar5;
LAB_0c617b80:
  do {
    if (ppuVar33 == (undefined4 **)0x5c) {
      ppuVar33 = (undefined4 **)ppuVar41[0xf];
      pbVar27 = (byte *)ppuVar33[1];
      pbVar21 = (byte *)ppuVar33[2];
      pbVar14 = pbVar27 + 1;
      if (pbVar21 < pbVar14) {
        ppuVar5 = ppuVar41;
        if ((byte *)0x7ffffffe < pbVar21) goto LAB_0c618602;
        ppuVar13 = (undefined4 **)((int)pbVar21 << 1);
        puVar12 = (undefined4 *)FUN_0c61893c(ppuVar41[0xd],*ppuVar33,pbVar21,ppuVar13);
        pbVar27 = (byte *)ppuVar33[1];
        ppuVar33[2] = ppuVar13;
        pbVar14 = pbVar27 + 1;
        *ppuVar33 = puVar12;
        fVar36 = extraout_s0_02;
        uVar18 = extraout_s2_03;
        uVar46 = extraout_s3_03;
        puVar45 = extraout_s15_03;
      }
      else {
        puVar12 = *ppuVar33;
      }
      ppuVar33[1] = (undefined4 *)pbVar14;
      *(byte *)((int)puVar12 + (int)pbVar27) = 0x5c;
      iVar10 = *ppuVar41[0xe];
      *ppuVar41[0xe] = iVar10 + -1;
      if (iVar10 == 0) {
        uVar50 = FUN_0c623a6c(ppuVar41[0xe]);
        ppuVar20 = (undefined4 **)uVar50;
        fVar36 = extraout_s0_04;
        uVar18 = extraout_s2_05;
        uVar46 = extraout_s3_05;
        puVar45 = extraout_s15_05;
      }
      else {
        pbVar14 = (byte *)ppuVar41[0xe][1];
        pbVar27 = pbVar14 + 1;
        uVar50 = CONCAT44(pbVar27,puVar12);
        ppuVar41[0xe][1] = pbVar27;
        ppuVar20 = (undefined4 **)(uint)*pbVar14;
      }
      ppuVar5 = (undefined4 **)uVar50;
      puVar19 = (undefined4 *)((int)ppuVar20 + 1);
      *ppuVar41 = ppuVar20;
      bVar48 = puVar19 == (undefined4 *)0x7b;
      puVar12 = (undefined4 *)&UNK_0c617bc4;
      switch(puVar19) {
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
        uStack_d8._0_4_ = (undefined4 **)&UNK_0c617bc4;
        ppuStack_e0 = (undefined4 **)ppuVar20[0xc];
        ppfStack_dc = (float **)((int)ppuVar20 + 0x221);
        ppuVar5 = (undefined4 **)
                  FUN_0c6d1ba4(*(undefined4 *)((int)ppuVar20 + 0x231),
                               *(undefined4 *)((int)ppuVar20 + 0x235),ppuVar20[10],ppuVar20[0xb]);
        return ppuVar5;
      case (undefined4 *)0xb:
      case (undefined4 *)0xe:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar46,uVar18));
        *(byte *)((int)ppuVar5 + 1) = (byte)&ppuStack_e0;
        goto code_r0x0c6d7e7e;
      case (undefined4 *)0x62:
        ppuVar5 = (undefined4 **)((int)&ppuStack_e0 * 0x2000);
      case (undefined4 *)0x23:
      case (undefined4 *)0x28:
      case (undefined4 *)0x5d:
        ppuStack_e0 = ppuVar41;
        uVar18 = FUN_0c6cd940(ppuVar5);
        start_btmsg_client(ppuVar20[0xd7],uVar18,0x200);
        ppuVar41 = (undefined4 **)ppuVar20[0xd6];
        pfVar44 = (float *)ppuVar20[0xb];
        pfVar6 = pfVar44 + 199;
        ppuVar5 = ppuVar41;
        do {
          pfVar9 = pfVar44 + 1;
          fVar36 = *pfVar44;
          pfVar44 = pfVar44 + 1;
          *ppuVar5 = (undefined4 *)(*pfVar9 - fVar36);
          ppuVar5 = ppuVar5 + 1;
        } while (pfVar6 != pfVar44);
        fVar36 = (float)FUN_0c695c7c(ppuVar41,199);
        ppuVar5 = ppuVar41 + 199;
code_r0x0c6d7e7e:
        do {
          puVar45 = *ppuVar41;
FUN_0c6d7e82:
          puVar45 = (undefined4 *)((float)puVar45 - fVar36);
FUN_0c6d7e86:
          *ppuVar41 = puVar45;
          ppuVar41 = ppuVar41 + 1;
        } while (ppuVar5 != ppuVar41);
        ppuStack_e0 = (undefined4 **)0x100;
        uVar18 = FUN_0c6cd940(ppuVar20[0xde],ppuVar20[0xd6],199);
        start_btmsg_client(ppuVar20[0xd8],uVar18,0x200);
        ppuVar41 = (undefined4 **)(ppuVar20[0xdb] + 0x1e);
        start_btmsg_client(&puStack_a8,ppuVar41,800);
        iVar10 = FUN_0c6d7800(&puStack_a8,ppuVar20[0xb]);
        ppuStack_e0 = (undefined4 **)0x100;
        ppuVar5 = ppuVar41;
        if (iVar10 != 0) {
          ppuVar5 = &puStack_a8;
        }
        ppuVar5 = (undefined4 **)FUN_0c6cd940(ppuVar20[0xde],ppuVar5,200,ppuVar20[0xd6]);
        ppuVar13 = (undefined4 **)ppuVar37[2];
        ppuVar42 = (undefined4 **)ppuVar37[3];
FUN_0c6d7ef0:
        uStack_b8._0_4_ = ppuVar20[0xd7];
        uStack_b8._4_4_ = ppuVar20[0xd8];
        ppuStack_c4 = (undefined4 **)ppuVar20[0xb];
        auStack_c0._0_4_ = ppuVar20[0xc];
        ppuStack_c8 = (undefined4 **)ppuVar20[10];
        uStack_d0._0_4_ = ppuVar13;
        uStack_d0._4_4_ = ppuVar42;
        auStack_c0._4_4_ = ppuVar5;
        ppuStack_b0 = ppuVar41;
        ppuStack_ac = ppuVar41;
        ppuVar5 = (undefined4 **)
                  FUN_0c6d2760(ppuVar20[0xdc],&uStack_d0,*(undefined1 *)((int)ppuVar20 + 5),
                               *(undefined1 *)(ppuVar37 + 0x11));
        pbVar27 = (byte *)ppuVar20[0xdc];
        if (pbVar27[0xae] == 0) {
          return ppuVar5;
        }
        *(undefined1 *)(ppuVar20 + 6) = 1;
        bVar22 = *pbVar27;
        ppfStack_dc = (float **)(uint)bVar22;
        *(ushort *)((int)ppuVar20 + 0x19) = CONCAT11(bVar22,bVar22);
        if (*(char *)((int)ppuVar20 + 5) == '\x02') {
          *(byte *)(ppuVar20 + 0xe4) = *pbVar27;
          puVar45 = ppuVar37[3];
          ppuVar20[0xe6] = ppuVar37[2];
          ppuVar20[0xe7] = puVar45;
        }
        uStack_d8._4_4_ = (undefined4 **)(uint)pbVar27[8];
        uStack_d8._0_4_ = (undefined4 **)(uint)bRam201356e8;
        ppuStack_e0 = (undefined4 **)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)ppuVar20 + 0x19),ppuVar20[7]);
        ppuVar5 = (undefined4 **)ppuVar20[0x188];
        fVar36 = (float)*(byte *)((int)ppuVar20 + 0x19);
        goto FUN_0c6d7f86;
      case (undefined4 *)0x63:
        puVar12 = (undefined4 *)0x18ceff3e;
      case (undefined4 *)0x67:
        *ppuVar20 = puVar12;
        ppuVar20[1] = puVar19;
        ppuVar20[2] = ppuVar20;
        ppuVar20[3] = &ppuStack_e0;
        *ppuVar20 = puVar12;
        ppuVar20[1] = puVar19;
        ppuVar20[2] = ppuVar20;
        ppuVar20[3] = (undefined4 *)(auStack_c0 + 7);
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
        pbVar27 = (byte *)(*(byte *)((int)ppuVar20 + 0x2cd47449) & 2);
        puVar12 = (undefined4 *)((uint)*(byte *)((int)ppuVar20 + 0x2cd47449) << 0x1e);
        ppuVar33 = ppuVar20;
        if ((int)puVar12 < 0) {
          iVar10 = 0;
          ppuVar13 = (undefined4 **)0x0;
          uStack_d8._4_4_ = ppuVar37;
          while (pbVar27 != (byte *)0x0) {
            ppuVar33 = (undefined4 **)ppuVar41[0xf];
            pbVar27 = (byte *)ppuVar33[1];
            pbVar21 = (byte *)ppuVar33[2];
            pbVar14 = pbVar27 + 1;
            ppuVar13 = (undefined4 **)((int)ppuVar20 + (int)ppuVar13 * 10 + -0x30);
            if (pbVar21 < pbVar14) {
              ppuVar5 = ppuVar41;
              if ((byte *)0x7ffffffe < pbVar21) goto LAB_0c618602;
              ppuVar37 = (undefined4 **)((int)pbVar21 << 1);
              puVar12 = (undefined4 *)FUN_0c61893c(ppuVar41[0xd],*ppuVar33,pbVar21,ppuVar37);
              pbVar27 = (byte *)ppuVar33[1];
              ppuVar33[2] = ppuVar37;
              pbVar14 = pbVar27 + 1;
              *ppuVar33 = puVar12;
              fVar36 = extraout_s0_06;
              uVar18 = extraout_s2_07;
              uVar46 = extraout_s3_07;
              puVar45 = extraout_s15_07;
            }
            else {
              puVar12 = *ppuVar33;
            }
            ppuVar33[1] = (undefined4 *)pbVar14;
            pbVar27[(int)puVar12] = (byte)ppuVar20;
            puVar12 = ppuVar41[0xe];
            pbVar27 = (byte *)*puVar12;
            *puVar12 = pbVar27 + -1;
            if (pbVar27 == (byte *)0x0) {
              ppuVar20 = (undefined4 **)FUN_0c623a6c(ppuVar41[0xe]);
              *ppuVar41 = ppuVar20;
              fVar36 = extraout_s0_07;
              uVar18 = extraout_s2_08;
              uVar46 = extraout_s3_08;
              puVar45 = extraout_s15_08;
            }
            else {
              puVar12 = ppuVar41[0xe];
              pbVar27 = (byte *)puVar12[1];
              puVar12[1] = pbVar27 + 1;
              ppuVar20 = (undefined4 **)(uint)*pbVar27;
              *ppuVar41 = ppuVar20;
            }
            if (iVar10 == 2) {
              iVar10 = 3;
              ppuVar33 = ppuVar13;
              goto LAB_0c618138;
            }
            iVar10 = iVar10 + 1;
            pbVar27 = (byte *)(*(byte *)((int)ppuVar20 + 0x2cd47449) & 2);
          }
          pbVar27 = (byte *)0x0;
          ppuVar33 = ppuVar13;
LAB_0c618138:
          ppuVar37 = uStack_d8._4_4_;
          if ((int)ppuVar33 < 0x100) {
            ppuVar41[0xf][1] = ppuVar41[0xf][1] - iVar10;
            ppuVar41[0xf][1] = ppuVar41[0xf][1] + -1;
            ppuVar13 = (undefined4 **)ppuVar41[0xf];
            pbVar27 = (byte *)ppuVar13[1];
            pbVar21 = (byte *)ppuVar13[2];
            pbVar14 = pbVar27 + 1;
            if (pbVar21 < pbVar14) {
              ppuVar5 = ppuVar41;
              if ((byte *)0x7ffffffe < pbVar21) goto LAB_0c618602;
              ppuVar5 = (undefined4 **)((int)pbVar21 << 1);
              puVar12 = (undefined4 *)FUN_0c61893c(ppuVar41[0xd],*ppuVar13,pbVar21,ppuVar5);
              pbVar27 = (byte *)ppuVar13[1];
              ppuVar13[2] = ppuVar5;
              pbVar14 = pbVar27 + 1;
              *ppuVar13 = puVar12;
              fVar36 = extraout_s0_03;
              uVar18 = extraout_s2_04;
              uVar46 = extraout_s3_04;
              puVar45 = extraout_s15_04;
            }
            else {
              puVar12 = *ppuVar13;
              ppuVar5 = ppuVar41;
            }
            ppuVar13[1] = (undefined4 *)pbVar14;
            pbVar27[(int)puVar12] = (byte)ppuVar33;
            ppuVar33 = (undefined4 **)*ppuVar41;
            goto LAB_0c617b7a;
          }
          goto LAB_0c61861c;
        }
        goto LAB_0c618614;
      }
    }
    if ((int)ppuVar33 < 0x5d) {
      if ((ppuVar33 != (undefined4 **)0xa) && (ppuVar33 != (undefined4 **)0xd)) {
        if (ppuVar33 != (undefined4 **)0xffffffff) goto LAB_0c617b24;
        FUN_0c616d70(ppuVar41,0x2cc0500c,0x121);
      }
      FUN_0c616d70(ppuVar41,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    ppuVar13 = (undefined4 **)ppuVar41[0xf];
    pbVar27 = (byte *)ppuVar13[1];
    pbVar21 = (byte *)ppuVar13[2];
    pbVar14 = pbVar27 + 1;
    if (pbVar21 < pbVar14) {
      ppuVar5 = ppuVar41;
      if ((byte *)0x7ffffffe < pbVar21) goto LAB_0c618602;
      ppuVar5 = (undefined4 **)((int)pbVar21 << 1);
      puVar45 = (undefined4 *)FUN_0c61893c(ppuVar41[0xd],*ppuVar13,pbVar21,ppuVar5);
      pbVar27 = (byte *)ppuVar13[1];
      ppuVar13[2] = ppuVar5;
      *ppuVar13 = puVar45;
      pbVar14 = pbVar27 + 1;
      fVar36 = extraout_s0_01;
      uVar18 = extraout_s2_02;
      uVar46 = extraout_s3_02;
      puVar45 = extraout_s15_02;
    }
    ppuVar13[1] = (undefined4 *)pbVar14;
    pbVar27[(int)*ppuVar13] = (byte)ppuVar33;
    pbVar27 = (byte *)*ppuVar41[0xe];
    *ppuVar41[0xe] = pbVar27 + -1;
    if (pbVar27 == (byte *)0x0) {
      ppuVar33 = (undefined4 **)FUN_0c623a6c(ppuVar41[0xe]);
      fVar36 = extraout_s0_05;
      uVar18 = extraout_s2_06;
      uVar46 = extraout_s3_06;
      puVar45 = extraout_s15_06;
    }
    else {
      pbVar27 = (byte *)ppuVar41[0xe][1];
      ppuVar41[0xe][1] = pbVar27 + 1;
      ppuVar33 = (undefined4 **)(uint)*pbVar27;
    }
    *ppuVar41 = ppuVar33;
LAB_0c617b7a:
    ppuVar20 = (undefined4 **)uStack_d8;
    ppfVar34 = ppfStack_dc;
  } while (ppuVar37 != ppuVar33);
LAB_0c618150:
  ppuVar33 = (undefined4 **)ppuVar41[0xf];
  puVar19 = ppuVar33[1];
  puVar12 = ppuVar33[2];
  puVar45 = (undefined4 *)((int)puVar19 + 1);
  if (puVar12 < puVar45) {
    pbVar27 = (byte *)0x7fffffff;
    ppuVar5 = ppuVar41;
    if ((undefined4 *)0x7ffffffe < puVar12) {
LAB_0c618602:
      puVar12 = (undefined4 *)0x0;
      FUN_0c616d70(ppuVar5,0x2cc04f60);
      FUN_0c616f68(ppuVar5,0x2cc05048);
      ppuVar41 = ppuVar5;
LAB_0c618614:
      FUN_0c616f68(ppuVar41,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(ppuVar41,0x2cc05084);
      FUN_0c616f68(ppuVar41,0x2cc05060);
      FUN_0c616f68(ppuVar41,0x2cc0503c);
      uVar18 = 0xc61863d;
      uVar50 = FUN_0c616f68(ppuVar41,0x2cc05020);
      iVar3 = (int)((ulonglong)uVar50 >> 0x20);
      iVar10 = (int)uVar50;
      *(undefined4 ***)(iVar3 + iVar10) = ppuVar41;
      *(int *)(iVar3 * 2) = iVar10;
      *(undefined4 ***)((int)ppuVar33 + iVar3) = ppuVar41;
      *(undefined4 ***)(iVar10 + (int)puVar12) = ppuVar41;
      *(int *)((int)ppuVar41 + iVar3) = iVar10;
      *(undefined4 ***)(iVar10 + 0x46bd6000) = ppuVar41;
      *(int *)((int)ppuVar41 + iVar10) = iVar10;
      puVar45 = &uStack_e8;
      uStack_e8 = 0x46bd6000;
      uVar46 = 0xc618667;
      uStack_e4 = uVar18;
      iVar10 = FUN_0c616d70(iVar10,iVar3,*(undefined4 *)(iVar10 + 0x10));
      iVar3 = *(int *)(iVar10 + 0x34);
      ppuVar5 = (undefined4 **)FUN_0c61d670(iVar3);
      piVar32 = *(int **)(iVar3 + 0xc);
      *(int **)(iVar3 + 0xc) = piVar32 + 4;
      *piVar32 = (int)ppuVar5;
      *(byte *)(piVar32 + 2) = *(byte *)(ppuVar5 + 1) | 0x40;
      iVar10 = FUN_0c61e48c(iVar3,*(undefined4 *)(iVar10 + 0x40),*(int *)(iVar3 + 0xc) + -0x10,
                            piVar32,pbVar27,ppuVar41,ppuVar33,ppuVar37,puVar45,uVar46);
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
    puVar29 = (undefined4 *)
              FUN_0c61893c(ppuVar41[0xd],*ppuVar33,puVar12,(undefined4 *)((int)puVar12 << 1));
    puVar19 = ppuVar33[1];
    ppuVar33[2] = (undefined4 *)((int)puVar12 << 1);
    puVar45 = (undefined4 *)((int)puVar19 + 1);
    *ppuVar33 = puVar29;
  }
  else {
    puVar29 = *ppuVar33;
  }
  ppuVar33[1] = puVar45;
  *(char *)((int)puVar29 + (int)puVar19) = (char)ppuVar20;
  iVar10 = *ppuVar41[0xe];
  *ppuVar41[0xe] = iVar10 + -1;
  if (iVar10 == 0) {
    puVar45 = (undefined4 *)FUN_0c623a6c(ppuVar41[0xe]);
  }
  else {
    pbVar27 = (byte *)ppuVar41[0xe][1];
    ppuVar41[0xe][1] = pbVar27 + 1;
    puVar45 = (undefined4 *)(uint)*pbVar27;
  }
  puVar12 = ppuVar41[0xd];
  *ppuVar41 = puVar45;
  puVar45 = (undefined4 *)FUN_0c61d670(puVar12,*ppuVar41[0xf] + 1,ppuVar41[0xf][1] + -2);
  puVar30 = (uint *)puVar12[3];
  puVar12[3] = puVar30 + 4;
  *puVar30 = (uint)puVar45;
  *(byte *)(puVar30 + 2) = *(byte *)(puVar45 + 1) | 0x40;
  iVar10 = FUN_0c61e48c(puVar12,ppuVar41[0x10],puVar12[3] + -0x10);
  if ((*(byte *)(iVar10 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar10 + 8) = 0x11;
    if (0 < *(int *)(puVar12[4] + 0xc)) {
      FUN_0c6165e4(puVar12);
    }
  }
  else {
    puVar45 = *(undefined4 **)(iVar10 + 0x10);
  }
  puVar12[3] = puVar12[3] + -0x10;
  *ppfVar34 = (float *)puVar45;
  return (undefined4 **)0x125;
}


