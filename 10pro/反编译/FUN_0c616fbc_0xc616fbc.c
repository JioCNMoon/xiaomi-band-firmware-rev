// FUN_0c616fbc @ 0xc616fbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ** FUN_0c616fbc(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  int extraout_r1;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  byte *pbVar11;
  int **ppiVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 **ppuVar16;
  byte *pbVar17;
  byte bVar18;
  char cVar19;
  char cVar20;
  ushort uVar21;
  int iVar22;
  int in_r3;
  byte *pbVar23;
  uint *puVar24;
  undefined4 *puVar25;
  uint *puVar26;
  float *pfVar27;
  uint *unaff_r4;
  undefined4 **ppuVar28;
  int **ppiVar29;
  float *pfVar30;
  int *piVar31;
  undefined1 unaff_r6;
  undefined4 **ppuVar32;
  char cVar33;
  undefined2 *puVar34;
  undefined4 *puVar35;
  undefined4 **ppuVar36;
  undefined4 **unaff_r9;
  undefined4 **ppuVar37;
  undefined4 **ppuVar38;
  int *unaff_r11;
  int *piVar39;
  undefined4 *puVar40;
  float *pfVar41;
  float fVar42;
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
  float fVar46;
  float fVar47;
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
  float fVar48;
  undefined8 unaff_d8;
  ulonglong uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 **ppuStack_b0;
  int **ppiStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 **ppuStack_98;
  undefined4 **ppuStack_94;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined4 **ppuStack_80;
  undefined4 **ppuStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  char cStack_60;
  uint *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 **ppuStack_40;
  undefined4 **ppuStack_3c;
  int *piStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  int *piStack_18;
  
  do {
    if (in_r3 == 0) {
      uVar4 = FUN_0c623a6c(unaff_r4[0xe]);
    }
    else {
      pbVar23 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar23 + 1;
      uVar4 = (uint)*pbVar23;
    }
    *unaff_r4 = uVar4;
    iVar3 = FUN_0c616d70();
    piVar31 = *(int **)(iVar3 + 0x3c);
    iVar22 = piVar31[1];
    uVar4 = piVar31[2];
    if (uVar4 < iVar22 + 1U) {
      if (0x7ffffffe < uVar4) break;
      unaff_r9 = (undefined4 **)(uVar4 << 1);
      iVar3 = FUN_0c61893c(*(undefined4 *)(iVar3 + 0x34),*piVar31,uVar4,unaff_r9);
      iVar22 = piVar31[1];
      piVar31[2] = (int)unaff_r9;
      *piVar31 = iVar3;
    }
    piVar31[1] = iVar22 + 1;
    *(undefined1 *)(*piVar31 + iVar22) = unaff_r6;
    in_r3 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = in_r3 + -1;
  } while( true );
  iVar22 = 0;
  uVar50 = FUN_0c616d70(iVar3,0x2cc04f60);
  ppuVar38 = (undefined4 **)((ulonglong)uVar50 >> 0x20);
  puVar26 = (uint *)uVar50;
  piStack_18 = (int *)0x68636025;
  fStack_30 = (float)puVar26[1];
  piVar31 = (int *)puVar26[0xf];
  iVar3 = piVar31[1];
  uVar13 = piVar31[2];
  uVar8 = iVar3 + 1;
  uVar4 = *puVar26;
  if (uVar13 < uVar8) {
    if (uVar13 < 0x7fffffff) {
      unaff_r9 = (undefined4 **)(uVar13 << 1);
      iVar5 = FUN_0c61893c(puVar26[0xd],*piVar31,uVar13,unaff_r9);
      iVar3 = piVar31[1];
      piVar31[2] = (int)unaff_r9;
      uVar8 = iVar3 + 1;
      *piVar31 = iVar5;
      goto LAB_0c617004;
    }
  }
  else {
    iVar5 = *piVar31;
LAB_0c617004:
    piVar31[1] = uVar8;
    *(char *)(iVar5 + iVar3) = (char)uVar4;
    iVar3 = *(int *)puVar26[0xe];
    *(int *)puVar26[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      piVar39 = (int *)FUN_0c623a6c(puVar26[0xe]);
    }
    else {
      pbVar23 = *(byte **)(puVar26[0xe] + 4);
      *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
      piVar39 = (int *)(uint)*pbVar23;
    }
    *puVar26 = (uint)piVar39;
    if ((piVar39 == (int *)0xa) || (piVar39 == (int *)0xd)) {
      FUN_0c616e0c(puVar26);
      piVar39 = (int *)*puVar26;
    }
    unaff_r11 = piVar39;
    if (ppuVar38 != (undefined4 **)0x0) {
      uVar4 = 0x7fffffff;
      unaff_r9 = (undefined4 **)0xa;
      piVar31 = piVar39;
      goto joined_r0x0c617062;
    }
    uVar4 = 10;
    piVar31 = (int *)0x7fffffff;
joined_r0x0c617290:
    if (piVar39 == (int *)0xd) {
LAB_0c6172aa:
      unaff_r9 = (undefined4 **)puVar26[0xf];
      puVar40 = unaff_r9[1];
      puVar9 = unaff_r9[2];
      puVar15 = (undefined4 *)((int)puVar40 + 1);
      if (puVar9 < puVar15) {
        if ((undefined4 *)0x7ffffffe < puVar9) goto LAB_0c6173ae;
        unaff_r11 = (int *)((int)puVar9 << 1);
        puVar9 = (undefined4 *)FUN_0c61893c(puVar26[0xd],*unaff_r9,puVar9,unaff_r11);
        puVar40 = unaff_r9[1];
        unaff_r9[2] = unaff_r11;
        puVar15 = (undefined4 *)((int)puVar40 + 1);
        *unaff_r9 = puVar9;
      }
      else {
        puVar9 = *unaff_r9;
      }
      unaff_r9[1] = puVar15;
      *(undefined1 *)((int)puVar9 + (int)puVar40) = 10;
      unaff_r9 = (undefined4 **)*puVar26;
      iVar3 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(puVar26[0xe]);
      }
      else {
        pbVar23 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      *puVar26 = (uint)ppuVar28;
      if (((ppuVar28 == (undefined4 **)0xa) || (ppuVar28 == (undefined4 **)0xd)) &&
         (unaff_r9 != ppuVar28)) {
        iVar3 = *(int *)puVar26[0xe];
        *(int *)puVar26[0xe] = iVar3 + -1;
        if (iVar3 == 0) {
          uVar8 = FUN_0c623a6c(puVar26[0xe]);
        }
        else {
          pbVar23 = *(byte **)(puVar26[0xe] + 4);
          *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
          uVar8 = (uint)*pbVar23;
        }
        *puVar26 = uVar8;
      }
      uVar8 = puVar26[1] + 1;
      puVar26[1] = uVar8;
      if (uVar8 == 0x7fffffff) {
LAB_0c61716e:
        FUN_0c616d70(puVar26,0x2cc04f88,0);
        iVar3 = extraout_r1;
LAB_0c617178:
        iVar5 = *piVar31;
        do {
          piVar31[1] = uVar8;
          *(char *)(iVar5 + iVar3) = (char)unaff_r9;
          unaff_r11 = (int *)*puVar26;
          iVar3 = *(int *)puVar26[0xe];
          *(int *)puVar26[0xe] = iVar3 + -1;
          if (iVar3 == 0) {
            piVar31 = (int *)FUN_0c623a6c(puVar26[0xe]);
          }
          else {
            pbVar23 = *(byte **)(puVar26[0xe] + 4);
            *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
            piVar31 = (int *)(uint)*pbVar23;
          }
          *puVar26 = (uint)piVar31;
          if ((piVar31 != (int *)0xa) && (piVar31 != (int *)0xd)) {
            uVar8 = puVar26[1] + 1;
            puVar26[1] = uVar8;
            if (uVar8 != uVar4) {
              if (0xd < (int)piVar31) goto LAB_0c61704e;
              if (piVar31 == (int *)0xffffffff) goto LAB_0c61706a;
              goto LAB_0c617082;
            }
            goto LAB_0c61716e;
          }
          if (unaff_r11 != piVar31) {
            iVar3 = *(int *)puVar26[0xe];
            *(int *)puVar26[0xe] = iVar3 + -1;
            if (iVar3 == 0) {
              piVar31 = (int *)FUN_0c623a6c(puVar26[0xe]);
            }
            else {
              pbVar23 = *(byte **)(puVar26[0xe] + 4);
              *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
              piVar31 = (int *)(uint)*pbVar23;
            }
            *puVar26 = (uint)piVar31;
          }
          uVar8 = puVar26[1] + 1;
          puVar26[1] = uVar8;
          if (uVar8 == uVar4) goto LAB_0c61716e;
joined_r0x0c617062:
          if (piVar31 != (int *)0xd) {
            if (0xd < (int)piVar31) goto LAB_0c61704e;
            if (piVar31 != (int *)0xffffffff) goto LAB_0c6170dc;
LAB_0c61706a:
            uVar14 = 0x2cb5e0a4;
LAB_0c61706c:
            uVar14 = FUN_0c619a44(puVar26[0xd],0x2cc04fac,uVar14,fStack_30);
            FUN_0c616d70(puVar26,uVar14,0x121);
LAB_0c617082:
            do {
              while( true ) {
                unaff_r11 = (int *)puVar26[0xf];
                iVar3 = unaff_r11[1];
                uVar8 = unaff_r11[2];
                uVar13 = iVar3 + 1;
                if (uVar8 < uVar13) {
                  if (uVar4 <= uVar8) goto LAB_0c6173ae;
                  fStack_2c = (float)(uVar8 << 1);
                  iVar5 = FUN_0c61893c(puVar26[0xd],*unaff_r11);
                  iVar3 = unaff_r11[1];
                  unaff_r11[2] = (int)fStack_2c;
                  *unaff_r11 = iVar5;
                  uVar13 = iVar3 + 1;
                }
                unaff_r11[1] = uVar13;
                *(char *)(*unaff_r11 + iVar3) = (char)piVar31;
                iVar3 = *(int *)puVar26[0xe];
                *(int *)puVar26[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  piVar31 = (int *)FUN_0c623a6c(puVar26[0xe]);
                  *puVar26 = (uint)piVar31;
                  goto joined_r0x0c617062;
                }
                pbVar23 = *(byte **)(puVar26[0xe] + 4);
                *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
                piVar31 = (int *)(uint)*pbVar23;
                *puVar26 = (uint)piVar31;
                if (piVar31 == (int *)0xd) goto LAB_0c6170e0;
                if ((int *)0xd < piVar31) break;
LAB_0c6170dc:
                if (piVar31 == (int *)0xa) goto LAB_0c6170e0;
              }
LAB_0c61704e:
            } while (piVar31 != (int *)0x5d);
            iVar3 = FUN_0c616e7c(puVar26);
            if (iVar22 == iVar3) goto LAB_0c61719c;
            piVar31 = (int *)*puVar26;
            goto joined_r0x0c617062;
          }
LAB_0c6170e0:
          piVar31 = (int *)puVar26[0xf];
          iVar3 = piVar31[1];
          uVar13 = piVar31[2];
          uVar8 = iVar3 + 1;
          if (uVar8 <= uVar13) goto LAB_0c617178;
          if (uVar4 <= uVar13) goto LAB_0c6173ae;
          iVar5 = FUN_0c61893c(puVar26[0xd],*piVar31,uVar13,uVar13 << 1);
          iVar3 = piVar31[1];
          piVar31[2] = uVar13 << 1;
          uVar8 = iVar3 + 1;
          *piVar31 = iVar5;
        } while( true );
      }
      *(undefined4 *)(puVar26[0xf] + 4) = 0;
      piVar39 = (int *)*puVar26;
      goto joined_r0x0c617290;
    }
    if ((int)piVar39 < 0xe) {
      if (piVar39 != (int *)0xffffffff) goto LAB_0c61733a;
      uVar14 = 0x2cc04fa4;
      goto LAB_0c61706c;
    }
    while (piVar39 != (int *)0x5d) {
      while( true ) {
        iVar3 = *(int *)puVar26[0xe];
        *(int *)puVar26[0xe] = iVar3 + -1;
        if (iVar3 == 0) {
          piVar39 = (int *)FUN_0c623a6c(puVar26[0xe]);
          *puVar26 = (uint)piVar39;
          goto joined_r0x0c617290;
        }
        pbVar23 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
        piVar39 = (int *)(uint)*pbVar23;
        *puVar26 = (uint)piVar39;
        if (piVar39 == (int *)0xd) goto LAB_0c6172aa;
        if ((int *)0xd < piVar39) break;
LAB_0c61733a:
        if (piVar39 == (int *)0xa) goto LAB_0c6172aa;
      }
    }
    iVar3 = FUN_0c616e7c(puVar26);
    if (iVar3 != iVar22) {
      piVar39 = (int *)*puVar26;
      goto joined_r0x0c617290;
    }
LAB_0c61719c:
    piVar31 = (int *)puVar26[0xf];
    uVar4 = *puVar26;
    iVar3 = piVar31[1];
    uVar13 = piVar31[2];
    uVar8 = iVar3 + 1;
    if (uVar8 <= uVar13) {
      iVar5 = *piVar31;
LAB_0c6171ac:
      piVar31[1] = uVar8;
      *(char *)(iVar5 + iVar3) = (char)uVar4;
      iVar3 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(puVar26[0xe]);
      }
      else {
        pbVar23 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      *puVar26 = (uint)ppuVar28;
      if (ppuVar38 != (undefined4 **)0x0) {
        uVar4 = puVar26[0xd];
        puVar40 = (undefined4 *)
                  FUN_0c61d670(uVar4,*(int *)puVar26[0xf] + iVar22,
                               ((int *)puVar26[0xf])[1] + iVar22 * -2);
        puVar24 = *(uint **)(uVar4 + 0xc);
        *(uint **)(uVar4 + 0xc) = puVar24 + 4;
        *puVar24 = (uint)puVar40;
        *(byte *)(puVar24 + 2) = *(byte *)(puVar40 + 1) | 0x40;
        ppuVar28 = (undefined4 **)FUN_0c61e48c(uVar4,puVar26[0x10],*(int *)(uVar4 + 0xc) + -0x10);
        if (((uint)ppuVar28[2] & 0xf) == 0) {
          *(undefined1 *)(ppuVar28 + 2) = 0x11;
          if (0 < *(int *)(*(int *)(uVar4 + 0x10) + 0xc)) {
            ppuVar28 = (undefined4 **)FUN_0c6165e4(uVar4);
          }
        }
        else {
          puVar40 = ppuVar28[4];
        }
        *(int *)(uVar4 + 0xc) = *(int *)(uVar4 + 0xc) + -0x10;
        *ppuVar38 = puVar40;
      }
      return ppuVar28;
    }
    if (uVar13 < 0x7fffffff) {
      iVar5 = FUN_0c61893c(puVar26[0xd],*piVar31,uVar13,uVar13 << 1);
      iVar3 = piVar31[1];
      piVar31[2] = uVar13 << 1;
      uVar8 = iVar3 + 1;
      *piVar31 = iVar5;
      goto LAB_0c6171ac;
    }
  }
LAB_0c6173ae:
  fVar42 = 1.7368194e-31;
  uVar51 = FUN_0c616d70(puVar26,0x2cc04f60,0);
  puVar40 = (undefined4 *)((ulonglong)uVar51 >> 0x20);
  ppuVar10 = (undefined4 **)uVar51;
  uStack_48 = 0x68180108;
  ppuVar28 = (undefined4 **)ppuVar10[0xf];
  puVar25 = ppuVar28[1];
  puVar15 = ppuVar28[2];
  puVar9 = (undefined4 *)((int)puVar25 + 1);
  puVar35 = *ppuVar10;
  piStack_50 = piVar31;
  piStack_4c = (int *)uVar4;
  puStack_44 = (undefined4 *)iVar22;
  ppuStack_40 = unaff_r9;
  piStack_38 = unaff_r11;
  fStack_34 = fVar42;
  if (puVar15 < puVar9) {
    if ((undefined4 *)0x7ffffffe < puVar15) goto LAB_0c61768c;
    puStack_54 = puVar26;
    ppuStack_3c = ppuVar38;
    puVar6 = (undefined4 *)
             FUN_0c61893c(ppuVar10[0xd],*ppuVar28,puVar15,(undefined4 *)((int)puVar15 << 1));
    uVar50 = CONCAT44(ppuStack_3c,puStack_54);
    puVar25 = ppuVar28[1];
    ppuVar28[2] = (undefined4 *)((int)puVar15 << 1);
    puVar9 = (undefined4 *)((int)puVar25 + 1);
    *ppuVar28 = puVar6;
  }
  else {
    puVar6 = *ppuVar28;
  }
  ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
  puStack_54 = (uint *)uVar50;
  ppuVar28[1] = puVar9;
  *(char *)((int)puVar6 + (int)puVar25) = (char)puVar35;
  iVar3 = *ppuVar10[0xe];
  *ppuVar10[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar10[0xe]);
    uVar50 = CONCAT44(ppuStack_3c,puStack_54);
    piVar31 = ppuVar10[0xf];
    *ppuVar10 = ppuVar28;
  }
  else {
    pbVar23 = (byte *)ppuVar10[0xe][1];
    ppuVar10[0xe][1] = pbVar23 + 1;
    ppuVar28 = (undefined4 **)(uint)*pbVar23;
    piVar31 = ppuVar10[0xf];
    *ppuVar10 = ppuVar28;
  }
  ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
  puStack_54 = (uint *)uVar50;
  if (puVar35 == (undefined4 *)0x30) {
    iVar3 = piVar31[1];
    uVar4 = piVar31[2];
    if (((uint)ppuVar28 & 0xffffffdf) == 0x58) {
      uVar8 = iVar3 + 1;
      if (uVar4 < uVar8) {
        if (0x7ffffffe < uVar4) {
LAB_0c61768c:
          ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
          puStack_54 = (uint *)uVar50;
          FUN_0c616d70(ppuVar10,0x2cc04f60,0);
          puVar9 = puVar40;
LAB_0c617696:
          piVar39 = (int *)0xc6176a3;
          uVar50 = FUN_0c616d70(ppuVar10,0x2cc04fd8,0x122);
          ppiVar29 = (int **)((ulonglong)uVar50 >> 0x20);
          ppuVar36 = (undefined4 **)uVar50;
          *(byte *)((int)ppiVar29 + 0x11) = (byte)uVar50;
          uStack_88._0_4_ = (undefined4 *)0x78186051;
          ppuVar36[0xf][1] = 0;
          ppuVar32 = (undefined4 **)*ppuVar36;
          fVar42 = extraout_s0;
          uVar14 = extraout_s2;
          uVar43 = extraout_s3;
          puVar40 = extraout_s15;
          ppuStack_94 = ppuVar28;
          auStack_90._0_4_ = piVar31;
          auStack_90._4_4_ = ppuVar10;
          uStack_88._4_4_ = puVar35;
          ppuStack_80 = unaff_r9;
          ppuStack_7c = ppuVar38;
          puStack_78 = puVar9;
          piStack_74 = piVar39;
LAB_0c6176c4:
          ppuVar38 = ppuVar36;
          if ((int)ppuVar32 < 0x7f) {
            if ((int)ppuVar32 < 0x2d) {
              if (ppuVar32 == (undefined4 **)0xffffffff) {
                return (undefined4 **)0x121;
              }
              do {
                if (0x1e < (int)ppuVar32 - 9U) goto LAB_0c6177ae;
                uVar4 = 1 << ((int)ppuVar32 - 9U & 0xff);
                if ((uVar4 & 0x80000d) == 0) {
                  if ((uVar4 & 0x42000000) == 0) {
                    if ((uVar4 & 0x12) == 0) goto LAB_0c6177ae;
                    fVar42 = (float)FUN_0c616e0c(ppuVar36);
                    ppuVar32 = (undefined4 **)*ppuVar36;
                    uVar14 = extraout_s2_00;
                    uVar43 = extraout_s3_00;
                    puVar40 = extraout_s15_00;
                    goto LAB_0c6176c4;
                  }
                  ppuVar28 = (undefined4 **)ppuVar36[0xf];
                  puVar25 = ppuVar28[1];
                  puVar15 = ppuVar28[2];
                  puVar9 = (undefined4 *)((int)puVar25 + 1);
                  if (puVar15 < puVar9) {
                    pbVar23 = (byte *)0x7fffffff;
                    if ((undefined4 *)0x7ffffffe < puVar15) goto LAB_0c618602;
                    puVar40 = (undefined4 *)
                              FUN_0c61893c(ppuVar36[0xd],*ppuVar28,puVar15,
                                           (undefined4 *)((int)puVar15 << 1));
                    puVar25 = ppuVar28[1];
                    ppuVar28[2] = (undefined4 *)((int)puVar15 << 1);
                    *ppuVar28 = puVar40;
                    puVar9 = (undefined4 *)((int)puVar25 + 1);
                    fVar42 = extraout_s0_08;
                    uVar14 = extraout_s2_09;
                    uVar43 = extraout_s3_09;
                    puVar40 = extraout_s15_09;
                  }
                  ppuVar10 = (undefined4 **)((uint)ppuVar32 & 0xff);
                  ppuVar28[1] = puVar9;
                  *(char *)((int)*ppuVar28 + (int)puVar25) = (char)ppuVar32;
                  pbVar23 = (byte *)*ppuVar36[0xe];
                  *ppuVar36[0xe] = pbVar23 + -1;
                  if (pbVar23 == (byte *)0x0) {
                    ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
                    fVar42 = extraout_s0_10;
                    uVar14 = extraout_s2_12;
                    uVar43 = extraout_s3_12;
                    puVar40 = extraout_s15_12;
                  }
                  else {
                    pbVar23 = (byte *)ppuVar36[0xe][1];
                    ppuVar36[0xe][1] = pbVar23 + 1;
                    ppuVar28 = (undefined4 **)(uint)*pbVar23;
                  }
                  *ppuVar36 = ppuVar28;
                  ppuVar16 = ppuVar10;
                  if (ppuVar28 == ppuVar32) goto LAB_0c618150;
                  ppuVar37 = (undefined4 **)0x7fffffff;
                  ppuVar38 = ppiVar29;
                  ppiStack_ac = ppiVar29;
                  uStack_a8._0_4_ = ppuVar10;
                  goto LAB_0c617b80;
                }
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
                  *ppuVar36 = ppuVar32;
                  fVar42 = extraout_s0_12;
                  uVar14 = extraout_s2_14;
                  uVar43 = extraout_s3_14;
                  puVar40 = extraout_s15_14;
                  goto LAB_0c6176c4;
                }
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                ppuVar32 = (undefined4 **)(uint)*pbVar23;
                *ppuVar36 = ppuVar32;
                if ((undefined4 **)0x7e < ppuVar32) goto LAB_0c6177ae;
              } while (ppuVar32 < (undefined4 **)0x2d);
            }
            switch(ppuVar32) {
            case (undefined4 **)0x2d:
              goto code_r0x0c617896;
            case (undefined4 **)0x2e:
              ppuVar28 = (undefined4 **)ppuVar36[0xf];
              puVar15 = ppuVar28[1];
              puVar9 = ppuVar28[2];
              puVar40 = (undefined4 *)((int)puVar15 + 1);
              if (puVar9 < puVar40) {
                pbVar23 = (byte *)0x7fffffff;
                if ((undefined4 *)0x7ffffffe < puVar9) goto LAB_0c618602;
                puVar25 = (undefined4 *)
                          FUN_0c61893c(ppuVar36[0xd],*ppuVar28,puVar9,
                                       (undefined4 *)((int)puVar9 << 1));
                puVar15 = ppuVar28[1];
                ppuVar28[2] = (undefined4 *)((int)puVar9 << 1);
                puVar40 = (undefined4 *)((int)puVar15 + 1);
                *ppuVar28 = puVar25;
              }
              else {
                puVar25 = *ppuVar28;
              }
              ppuVar28[1] = puVar40;
              *(undefined1 *)((int)puVar25 + (int)puVar15) = 0x2e;
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
                puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                puVar40 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar36 = puVar40;
              if (puVar40 == (undefined4 *)0x2e) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                if (puVar40 == (undefined4 *)0x2e) {
                  iVar3 = *ppuVar36[0xe];
                  *ppuVar36[0xe] = iVar3 + -1;
                  if (iVar3 == 0) {
                    puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                  }
                  else {
                    pbVar23 = (byte *)ppuVar36[0xe][1];
                    ppuVar36[0xe][1] = pbVar23 + 1;
                    puVar40 = (undefined4 *)(uint)*pbVar23;
                  }
                  *ppuVar36 = puVar40;
                  return (undefined4 **)0x119;
                }
                return (undefined4 **)0x118;
              }
              if (-1 < (int)((uint)*(byte *)((int)puVar40 + 0x2cd47449) << 0x1e)) {
                return ppuVar32;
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
              ppuVar38 = (undefined4 **)FUN_0c6173c0(ppuVar36,ppiVar29);
              return ppuVar38;
            case (undefined4 **)0x2f:
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
                puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                puVar40 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar36 = puVar40;
              if (puVar40 == (undefined4 *)0x2f) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x117;
              }
              return ppuVar32;
            case (undefined4 **)0x3a:
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
                puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                puVar40 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar36 = puVar40;
              if (puVar40 == (undefined4 *)0x3a) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x120;
              }
              return ppuVar32;
            default:
              break;
            case (undefined4 **)0x3c:
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
                puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                puVar40 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar36 = puVar40;
              if (puVar40 == (undefined4 *)0x3d) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x11c;
              }
              if (puVar40 == (undefined4 *)0x3c) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x11e;
              }
              return ppuVar32;
            case (undefined4 **)0x3d:
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
                puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                puVar40 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar36 = puVar40;
              if (puVar40 == (undefined4 *)0x3d) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x11a;
              }
              return ppuVar32;
            case (undefined4 **)0x3e:
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
                puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                puVar40 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar36 = puVar40;
              if (puVar40 == (undefined4 *)0x3d) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x11b;
              }
              if (puVar40 == (undefined4 *)0x3e) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x11f;
              }
              return ppuVar32;
            case (undefined4 **)0x5b:
              uVar4 = FUN_0c616e7c(ppuVar36);
              if (1 < uVar4) {
                FUN_0c616fe0(ppuVar36,ppiVar29,uVar4);
                return (undefined4 **)0x125;
              }
              if (uVar4 == 0) {
                FUN_0c616d70(ppuVar36,0x2cc04fec,0x125);
                goto LAB_0c617abc;
              }
              return ppuVar32;
            case (undefined4 **)0x7e:
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
                puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                puVar40 = (undefined4 *)(uint)*pbVar23;
              }
              *ppuVar36 = puVar40;
              if (puVar40 == (undefined4 *)0x3d) {
                iVar3 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar23 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar23 + 1;
                  puVar40 = (undefined4 *)(uint)*pbVar23;
                }
                *ppuVar36 = puVar40;
                return (undefined4 **)0x11d;
              }
              return ppuVar32;
            }
          }
LAB_0c6177ae:
          puVar35 = (undefined4 *)0x2cd47448;
          if ((int)((uint)*(byte *)((int)ppuVar32 + 0x2cd47449) << 0x1f) < 0) {
            unaff_r9 = (undefined4 **)0x7fffffff;
            do {
              ppuVar28 = (undefined4 **)ppuVar36[0xf];
              pbVar23 = (byte *)ppuVar28[1];
              ppuVar16 = (undefined4 **)ppuVar28[2];
              ppuVar10 = (undefined4 **)(pbVar23 + 1);
              if (ppuVar16 < ppuVar10) {
                if (unaff_r9 <= ppuVar16) goto LAB_0c618602;
                puVar40 = (undefined4 *)
                          FUN_0c61893c(ppuVar36[0xd],*ppuVar28,ppuVar16,
                                       (undefined4 *)((int)ppuVar16 << 1));
                pbVar23 = (byte *)ppuVar28[1];
                ppuVar28[2] = (undefined4 *)((int)ppuVar16 << 1);
                ppuVar10 = (undefined4 **)(pbVar23 + 1);
                *ppuVar28 = puVar40;
              }
              else {
                puVar40 = *ppuVar28;
              }
              ppuVar28[1] = ppuVar10;
              pbVar23[(int)puVar40] = (byte)ppuVar32;
              iVar3 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar3 + -1;
              if (iVar3 == 0) {
LAB_0c617abc:
                ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar23 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar23 + 1;
                ppuVar32 = (undefined4 **)(uint)*pbVar23;
              }
              bVar18 = *(byte *)((int)ppuVar32 + (int)puVar35 + 1U);
              *ppuVar36 = ppuVar32;
            } while ((bVar18 & 3) != 0);
            puVar9 = ppuVar36[0xd];
            puVar40 = (undefined4 *)FUN_0c61d670(puVar9,*ppuVar36[0xf],ppuVar36[0xf][1]);
            puVar26 = (uint *)puVar9[3];
            puVar9[3] = puVar26 + 4;
            *puVar26 = (uint)puVar40;
            *(byte *)(puVar26 + 2) = *(byte *)(puVar40 + 1) | 0x40;
            iVar3 = FUN_0c61e48c(puVar9,ppuVar36[0x10],puVar9[3] + -0x10);
            if ((*(byte *)(iVar3 + 8) & 0xf) == 0) {
              *(undefined1 *)(iVar3 + 8) = 0x11;
              if (0 < *(int *)(puVar9[4] + 0xc)) {
                FUN_0c6165e4(puVar9);
              }
            }
            else {
              puVar40 = *(undefined4 **)(iVar3 + 0x10);
            }
            puVar9[3] = puVar9[3] + -0x10;
            *ppiVar29 = puVar40;
            if ((*(char *)(puVar40 + 1) == '\x04') && (*(byte *)((int)puVar40 + 6) != 0)) {
              ppuVar32 = (undefined4 **)(*(byte *)((int)puVar40 + 6) + 0x100);
            }
            else {
              ppuVar32 = (undefined4 **)0x124;
            }
          }
          else {
            iVar3 = *ppuVar36[0xe];
            *ppuVar36[0xe] = iVar3 + -1;
            if (iVar3 == 0) {
              puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
            }
            else {
              pbVar23 = (byte *)ppuVar36[0xe][1];
              ppuVar36[0xe][1] = pbVar23 + 1;
              puVar40 = (undefined4 *)(uint)*pbVar23;
            }
            *ppuVar36 = puVar40;
          }
          return ppuVar32;
        }
        iVar22 = FUN_0c61893c(ppuVar10[0xd],*piVar31,uVar4,uVar4 << 1);
        uVar50 = CONCAT44(ppuStack_3c,puStack_54);
        iVar3 = piVar31[1];
        piVar31[2] = uVar4 << 1;
        uVar8 = iVar3 + 1;
        *piVar31 = iVar22;
      }
      else {
        iVar22 = *piVar31;
      }
      ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      puStack_54 = (uint *)uVar50;
      piVar31[1] = uVar8;
      *(char *)(iVar22 + iVar3) = (char)ppuVar28;
      iVar3 = *ppuVar10[0xe];
      *ppuVar10[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar10[0xe]);
        uVar50 = CONCAT44(ppuStack_3c,puStack_54);
      }
      else {
        pbVar23 = (byte *)ppuVar10[0xe][1];
        ppuVar10[0xe][1] = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      unaff_r9 = (undefined4 **)0x70;
      ppuVar38 = (undefined4 **)0x50;
      piVar31 = ppuVar10[0xf];
      *ppuVar10 = ppuVar28;
      goto LAB_0c617414;
    }
  }
  unaff_r9 = (undefined4 **)0x65;
  ppuVar38 = (undefined4 **)0x45;
LAB_0c617414:
  puVar35 = (undefined4 *)0x2cd47448;
  puStack_6c = puVar40;
  do {
    puVar9 = puStack_6c;
    ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
    puStack_54 = (uint *)uVar50;
    uVar1 = SUB41(ppuVar28,0);
    if ((ppuVar38 == ppuVar28) || (unaff_r9 == ppuVar28)) {
      iVar3 = piVar31[1];
      uVar4 = piVar31[2];
      uVar8 = iVar3 + 1;
      if (uVar4 < uVar8) {
        if (0x7ffffffe < uVar4) goto LAB_0c61768c;
        puVar40 = (undefined4 *)(uVar4 << 1);
        iVar22 = FUN_0c61893c(ppuVar10[0xd],*piVar31,uVar4,puVar40);
        uVar50 = CONCAT44(ppuStack_3c,puStack_54);
        iVar3 = piVar31[1];
        *piVar31 = iVar22;
        piVar31[2] = (int)puVar40;
        uVar8 = iVar3 + 1;
      }
      ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      puStack_54 = (uint *)uVar50;
      piVar31[1] = uVar8;
      *(undefined1 *)(*piVar31 + iVar3) = uVar1;
      iVar3 = *ppuVar10[0xe];
      *ppuVar10[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar10[0xe]);
        uVar50 = CONCAT44(ppuStack_3c,puStack_54);
      }
      else {
        pbVar23 = (byte *)ppuVar10[0xe][1];
        ppuVar10[0xe][1] = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      puStack_54 = (uint *)uVar50;
      *ppuVar10 = ppuVar28;
      if ((ppuVar28 == (undefined4 **)0x2d) || (ppuVar28 == (undefined4 **)0x2b)) {
        piVar31 = ppuVar10[0xf];
        iVar3 = piVar31[1];
        uVar8 = piVar31[2];
        uVar4 = iVar3 + 1;
        if (uVar8 < uVar4) {
          if (0x7ffffffe < uVar8) goto LAB_0c61768c;
          puVar40 = (undefined4 *)(uVar8 << 1);
          iVar22 = FUN_0c61893c(ppuVar10[0xd],*piVar31,uVar8,puVar40);
          uVar50 = CONCAT44(ppuStack_3c,puStack_54);
          iVar3 = piVar31[1];
          piVar31[2] = (int)puVar40;
          uVar4 = iVar3 + 1;
          *piVar31 = iVar22;
        }
        else {
          iVar22 = *piVar31;
        }
        piVar31[1] = uVar4;
        *(char *)(iVar22 + iVar3) = (char)ppuVar28;
        goto LAB_0c617424;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)ppuVar28 + 0x2cd47449) << 0x1b)) &&
         (ppuVar28 != (undefined4 **)0x2e)) {
        iVar3 = piVar31[1];
        uVar4 = piVar31[2];
        puVar40 = puVar9;
        if ((int)((uint)*(byte *)((int)ppuVar28 + 0x2cd47449) << 0x1f) < 0) {
          uVar8 = iVar3 + 1;
          if (uVar4 < uVar8) {
            if (0x7ffffffe < uVar4) goto LAB_0c61768c;
            puVar35 = (undefined4 *)(uVar4 << 1);
            iVar22 = FUN_0c61893c(ppuVar10[0xd],*piVar31,uVar4,puVar35);
            uVar50 = CONCAT44(ppuStack_3c,puStack_54);
            iVar3 = piVar31[1];
            piVar31[2] = (int)puVar35;
            *piVar31 = iVar22;
            uVar8 = iVar3 + 1;
          }
          ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
          puStack_54 = (uint *)uVar50;
          piVar31[1] = uVar8;
          *(undefined1 *)(*piVar31 + iVar3) = uVar1;
          iVar3 = *ppuVar10[0xe];
          *ppuVar10[0xe] = iVar3 + -1;
          if (iVar3 == 0) {
            puVar15 = (undefined4 *)FUN_0c623a6c(ppuVar10[0xe]);
            uVar50 = CONCAT44(ppuStack_3c,puStack_54);
          }
          else {
            pbVar23 = (byte *)ppuVar10[0xe][1];
            ppuVar10[0xe][1] = pbVar23 + 1;
            puVar15 = (undefined4 *)(uint)*pbVar23;
          }
          piVar31 = ppuVar10[0xf];
          *ppuVar10 = puVar15;
        }
        ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
        puStack_54 = (uint *)uVar50;
        ppuVar28 = (undefined4 **)piVar31[1];
        pbVar23 = (byte *)piVar31[2];
        pbVar11 = (byte *)((int)ppuVar28 + 1);
        if (pbVar23 < pbVar11) {
          if ((byte *)0x7ffffffe < pbVar23) goto LAB_0c61768c;
          puVar35 = (undefined4 *)((int)pbVar23 << 1);
          iVar3 = FUN_0c61893c(ppuVar10[0xd],*piVar31,pbVar23,puVar35);
          uVar50 = CONCAT44(ppuStack_3c,puStack_54);
          ppuVar28 = (undefined4 **)piVar31[1];
          piVar31[2] = (int)puVar35;
          pbVar11 = (byte *)((int)ppuVar28 + 1);
          *piVar31 = iVar3;
        }
        else {
          iVar3 = *piVar31;
        }
        ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
        puStack_54 = (uint *)uVar50;
        piVar31[1] = (int)pbVar11;
        *(byte *)(iVar3 + (int)ppuVar28) = 0;
        iVar3 = FUN_0c618ea8(*ppuVar10[0xf],&uStack_68);
        if (iVar3 != 0) {
          if (cStack_60 == '\x03') {
            *puVar9 = uStack_68;
            puVar9[1] = fStack_64;
            return (undefined4 **)0x123;
          }
          *puVar9 = uStack_68;
          puVar9[1] = fStack_64;
          return (undefined4 **)0x122;
        }
        goto LAB_0c617696;
      }
      iVar3 = piVar31[1];
      uVar4 = piVar31[2];
      uVar8 = iVar3 + 1;
      if (uVar4 < uVar8) {
        if (0x7ffffffe < uVar4) goto LAB_0c61768c;
        puVar40 = (undefined4 *)(uVar4 << 1);
        iVar22 = FUN_0c61893c(ppuVar10[0xd],*piVar31,uVar4,puVar40);
        uVar50 = CONCAT44(ppuStack_3c,puStack_54);
        iVar3 = piVar31[1];
        piVar31[2] = (int)puVar40;
        uVar8 = iVar3 + 1;
        *piVar31 = iVar22;
      }
      else {
        iVar22 = *piVar31;
      }
      piVar31[1] = uVar8;
      *(undefined1 *)(iVar22 + iVar3) = uVar1;
LAB_0c617424:
      ppuStack_3c = (undefined4 **)((ulonglong)uVar50 >> 0x20);
      puStack_54 = (uint *)uVar50;
      iVar3 = *ppuVar10[0xe];
      *ppuVar10[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar10[0xe]);
        uVar50 = CONCAT44(ppuStack_3c,puStack_54);
      }
      else {
        pbVar23 = (byte *)ppuVar10[0xe][1];
        ppuVar10[0xe][1] = pbVar23 + 1;
        ppuVar28 = (undefined4 **)(uint)*pbVar23;
      }
      *ppuVar10 = ppuVar28;
    }
    piVar31 = ppuVar10[0xf];
  } while( true );
FUN_0c6d8080:
  *(short *)((int)ppuVar16 + 0x25) = (short)uVar50;
  bVar45 = (int)((ulonglong)uVar50 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar45) {
    uStack_a0._4_4_ = (undefined4 **)uStack_a0;
    ppuStack_98 = uStack_a0._4_4_;
    ppuStack_94 = uStack_a0._4_4_;
    if (*(byte *)(ppuVar16 + 1) != 0) {
      fVar42 = 0.0;
      uVar4 = 0;
      ppuVar38 = ppuVar16 + 0x178;
      do {
        ppuVar28 = ppuVar38 + 1;
        uVar4 = uVar4 + 1;
        ppuVar38 = ppuVar38 + 1;
        fVar42 = fVar42 + (float)(longlong)(int)*ppuVar28;
      } while (*(byte *)(ppuVar16 + 1) != uVar4);
      goto code_r0x0c6d808e;
    }
  }
  uVar4 = 0;
  fVar42 = _FUN_0c6d8378;
code_r0x0c6d808e:
  puStack_54 = (uint *)(fVar42 / (float)(longlong)(int)uVar4);
  piStack_50 = puStack_78;
  piStack_4c = piStack_74;
  puStack_44 = ppuVar16[10] + 0x19;
  ppuStack_40 = (undefined4 **)(ppuVar16[0xb] + 0x19);
  ppuStack_3c = (undefined4 **)(ppuVar16[0xc] + 0x19);
  uStack_48 = uStack_70;
  FUN_0c6ce284(ppuVar16[0xdb],&puStack_54);
  uVar14 = uStack_48;
  piVar39 = piStack_4c;
  piVar31 = piStack_50;
  uVar4 = (uint)*(ushort *)(ppuVar16 + 9);
  if (199 < uVar4) {
    *(short *)(ppuVar16 + 9) = (short)(uVar4 - 0x19);
    bthci_receive(ppuVar16 + 0xd,ppuVar16 + 0x26,(uVar4 - 0x19 & 0xffff) << 2);
    uVar4 = (uint)*(ushort *)(ppuVar16 + 9);
  }
  iVar3 = iRam2cd643d8;
  iVar22 = iRam2cd643d8 + 4;
  ppuVar16[uVar4 + 0xd] = puStack_54;
  bthci_receive(iVar3,iVar22,0x3fc);
  *(int **)(iVar3 + 0x3fc) = piVar31;
  iVar3 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(int **)(iVar3 + 0x3fc) = piVar39;
  iVar3 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar3 + 0x3fc) = uVar14;
  uVar21 = *(short *)(ppuVar16 + 9) + 1;
  *(ushort *)(ppuVar16 + 9) = uVar21;
  if (((0x7c < uVar21) && (*(char *)(ppuVar16 + 6) == '\0')) && ((ushort)(uVar21 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(ppuVar16,&ppuStack_b0,ppuVar32);
  }
  puVar40 = ppuVar16[5];
  uStack_70 = 0;
  puStack_6c = (undefined4 *)0x0;
  uStack_68 = 0;
  ppuStack_b0 = (undefined4 **)(int)*(char *)(ppuVar16 + 1);
  piStack_74 = (int *)0x0;
  ppiStack_ac = &piStack_74;
  ppuVar16[5] = (undefined4 *)((int)puVar40 + 1);
  ppuVar38 = (undefined4 **)
             FUN_0c6d1018((undefined4 *)((int)puVar40 + 1),*(undefined1 *)((int)ppuVar16 + 5),
                          &ppuStack_b0,&uStack_70);
  if (ppuVar10 == (undefined4 **)0x0) {
    return ppuVar38;
  }
  if (uStack_70._1_1_ == '\0') {
    return ppuVar38;
  }
  uVar14 = FUN_0c695cb8(ppuVar16[0xb] + 100,100);
  fVar42 = (float)FUN_0c6d3ebc((float)(uStack_70 >> 0x10 & 0xff),piStack_74,uVar14,ppuVar16[0x189]);
  uVar50 = CONCAT44(uStack_a8._4_4_,(undefined4 **)uStack_a8);
  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
    bVar18 = uStack_70._2_1_;
  }
  else {
    ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar42) * (int)fVar42);
    uStack_70._0_3_ = CONCAT12((byte)ppuStack_80,(undefined2)uStack_70);
    bVar18 = (byte)ppuStack_80;
  }
  ppiVar29 = (int **)(uint)bVar18;
  uVar4 = (uint)*(byte *)(ppuVar16 + 0xe4);
  fVar42 = (float)uVar4 - (float)ppiVar29;
  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
    fVar42 = -fVar42;
  }
  uVar51 = CONCAT44(uStack_a8._4_4_,(undefined4 **)uStack_a8);
  if (((char)puStack_6c != '\0') && (uVar51 = uVar50, uVar4 != 0)) {
    fVar46 = (float)ppuVar16[0xdc][0x83];
    if ((fVar46 != 0.85 && fVar46 < 0.85 == NAN(fVar46)) &&
       (fVar42 != 10.0 && fVar42 < 10.0 == NAN(fVar42))) {
      fVar46 = (float)(longlong)(int)ppiVar29 / (float)uVar4 + 0.05;
      unaff_d8 = CONCAT44(fVar46,(int)unaff_d8);
      fVar42 = (float)FUN_0c695cb8(ppuVar16[0xb],200);
      if (fVar46 != 1.0 && fVar46 < 1.0 == NAN(fVar46)) {
        ppiVar29 = (int **)(uStack_70 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar42 < 1.0) << 0x1f)) &&
           (uVar51 = uStack_a8, 0x32 < *(byte *)(ppuVar16 + 0xe4))) goto code_r0x0c6d82e6;
        iVar3 = (int)cRam2cd5489a;
        uStack_a8 = FUN_0c67ddfc(fVar42);
        ppuStack_b0 = (undefined4 **)0x2cc1fd30;
        ppiStack_ac = ppiVar29;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar3);
        fVar46 = (float)(uStack_70 >> 0x10 & 0xff) / fVar46;
        ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar46) * (int)fVar46);
        ppiStack_ac = (int **)((uint)ppuStack_80 & 0xff);
        ppuStack_b0 = (undefined4 **)0x2cc1fd30;
        uStack_70._0_3_ = CONCAT12((byte)ppuStack_80,(undefined2)uStack_70);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar3);
      }
      ppiVar29 = (int **)(uStack_70 >> 0x10 & 0xff);
      uVar51 = uStack_a8;
      if ((char)puStack_6c == '\0') goto code_r0x0c6d82e6;
      uVar4 = (uint)*(byte *)(ppuVar16 + 0xe4);
    }
    uStack_a8._4_4_ = (undefined4 **)((ulonglong)uVar51 >> 0x20);
    if ((uVar4 - 1 < 0x32) && ((int **)0x63 < ppiVar29)) {
      ppuStack_b0 = (undefined4 **)0x2cc1fd30;
      ppiStack_ac = ppiVar29;
      uStack_a8._0_4_ = (undefined4 **)uVar4;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar51 = CONCAT44(uStack_a8._4_4_,(undefined4 **)uStack_a8);
      ppiVar29 = (int **)(uint)*(byte *)(ppuVar16 + 0xe4);
      uStack_70._0_3_ = CONCAT12(*(byte *)(ppuVar16 + 0xe4),(undefined2)uStack_70);
    }
  }
code_r0x0c6d82e6:
  bVar18 = *(byte *)((int)ppuVar16 + 0x1b);
  uVar14 = (undefined4)unaff_d8;
  if (bVar18 < 7) {
    uVar4 = (uint)*(byte *)((int)ppuVar16 + 0x19);
    fVar42 = (float)bVar18 * 0.1 + 0.2;
    fVar42 = (float)(longlong)(int)uVar4 * (1.0 - fVar42) + (float)(longlong)(int)ppiVar29 * fVar42;
    ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar42) * (int)fVar42);
    *(byte *)((int)ppuVar16 + 0x1b) = bVar18 + 1;
    uVar49 = (ulonglong)CONCAT14((byte)ppuStack_80,uVar14);
    if (*(char *)((int)ppuVar16 + 5) == '\x01') {
      iVar3 = ((uint)ppuStack_80 & 0xff) - uVar4;
      if (iVar3 < 5) {
        if (iVar3 + 4 < 0 != SCARRY4(iVar3,4)) {
          uVar49 = CONCAT44(uVar4 - 5,uVar14) & 0xffffffffff;
        }
      }
      else {
        uVar49 = CONCAT44(uVar4 + 5,uVar14) & 0xffffffffff;
      }
    }
  }
  else {
    uVar49 = CONCAT44(ppiVar29,uVar14);
  }
  if ((float)ppuVar16[0x183] == 0.0) {
    ppuVar16[0x183] = (undefined4 *)(float)ppiVar29;
  }
  if ((float)ppuVar16[0x184] == 0.0) {
    ppuVar16[0x184] = (undefined4 *)(float)*(byte *)ppuVar16[0xdc];
  }
  bVar18 = *(char *)(ppuVar16 + 0x182) + 1;
  *(byte *)(ppuVar16 + 0x182) = bVar18;
  uVar4 = (uint)(uVar49 >> 0x20);
  if (bVar18 < 0x65) {
    if (0x3b < bVar18) goto code_r0x0c6d87a8;
    uStack_a8 = uVar51;
    FUN_0c6d7c9c(ppuVar16);
    puVar40 = (undefined4 *)FUN_0c6d7214(ppuVar16[0xdc][0x6e],ppuVar16[0xdc] + 0x2e,0);
    piVar31 = (int *)FUN_0c6d727c(ppuVar16[0xdc][0x6e]);
    FUN_0c6950e8((float)*(byte *)((int)ppuVar16 + 0x19),ppuVar16[7]);
    ppuStack_80 = (undefined4 **)((uint)(0.0 < (float)puVar40 + 0.5) * (int)((float)puVar40 + 0.5));
    puVar25 = (undefined4 *)(float)(uStack_70 >> 0x10 & 0xff);
    puVar15 = ppuVar16[0x181];
    piStack_38 = piStack_74;
    fStack_2c = (float)piStack_74 - (float)piVar31;
    fStack_34 = (float)puVar25 / 10.0;
    fStack_28 = (float)((uint)ppuStack_80 & 0xff) / 10.0;
    fStack_30 = ((float)puVar25 - (float)((uint)ppuStack_80 & 0xff)) / 10.0;
    puVar9 = puVar25;
    if ((float)puVar15 != 0.0) {
      puVar9 = (undefined4 *)((float)puVar15 * 0.9 + (float)puVar25 * 0.1);
    }
    ppuVar16[0x181] = puVar9;
    if (*(byte *)((int)ppuVar16 + 0x19) != 0) {
      fVar42 = (float)*(byte *)((int)ppuVar16 + 0x19);
      if ((fVar42 != (float)puVar40 &&
           fVar42 < (float)puVar40 == (NAN(fVar42) || NAN((float)puVar40))) &&
         (fVar46 = ABS((float)ppuVar16[0x185] - (float)puVar40),
         (int)((uint)(fVar46 / (ABS((float)ppuVar16[0x185] - (float)puVar25) + fVar46) < 0.6) <<
              0x1f) < 0)) {
        fVar42 = (fVar42 + (float)puVar40) * 0.5;
      }
      if (*(byte *)(ppuVar16 + 0x182) < 0xf) {
        fStack_28 = (float)puVar40 / 10.0;
      }
      else {
        fStack_28 = fVar42 / 10.0;
      }
    }
    ppiVar29 = &piStack_38;
    puVar34 = (undefined2 *)((int)&uStack_68 + 2);
    do {
      piVar39 = *ppiVar29;
      ppiVar29 = ppiVar29 + 1;
      uVar2 = FUN_0c6cf0b4(piVar39);
      puVar34 = puVar34 + 1;
      *puVar34 = uVar2;
    } while (ppiVar29 != &piStack_18);
    iVar3 = FUN_0c6cf00c(&fStack_64,0x20);
    fVar42 = (float)FixedToFP(iVar3 * 10,0x20,0x20,10,0,0);
    uVar51 = uStack_a8;
    if ((((float)uStack_70._2_1_ < fVar42 == (NAN((float)uStack_70._2_1_) || NAN(fVar42))) &&
        (uStack_70._2_1_ < 0xaa)) && (5 < *(byte *)(ppuVar16 + 0x182))) {
      puVar9 = ppuVar16[0x185];
      if ((float)puVar9 == 0.0 || (float)puVar9 < 0.0 != NAN((float)puVar9)) {
code_r0x0c6d856c:
        ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar42) * (int)fVar42);
        uVar49 = (ulonglong)CONCAT14((byte)ppuStack_80,(int)uVar49);
        fStack_64 = (float)((uint)ppuStack_80 & 0xff);
      }
      else {
        bVar18 = *(byte *)((int)ppuVar16 + 0x19);
        uVar14 = (undefined4)uVar49;
        uVar49 = (ulonglong)CONCAT14(bVar18,uVar14);
        fStack_64 = (float)bVar18;
        fVar46 = fStack_64 - fVar42;
        if ((int)((uint)(fVar46 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_70._2_1_ - (float)ppuVar16[0x186] < 0.0) << 0x1f))
              || (-1 < (int)((uint)(fVar46 < 0.0) << 0x1f))) || (bVar18 == 0))
          goto code_r0x0c6d856c;
        }
        else {
          fVar46 = (float)puVar9 - fVar46 / 5.0;
          ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar46) * (int)fVar46);
          uVar49 = (ulonglong)CONCAT14((byte)ppuStack_80,uVar14);
          fStack_64 = (float)((uint)ppuStack_80 & 0xff);
        }
      }
    }
    else {
      fStack_64 = (float)uVar4;
    }
  }
  else {
    *(undefined1 *)(ppuVar16 + 0x182) = 100;
code_r0x0c6d87a8:
    puVar40 = (undefined4 *)(float)ppiVar29;
    fVar42 = -1.0;
    fStack_64 = (float)uVar4;
    piVar31 = piStack_74;
  }
  uStack_a8 = uVar51;
  uVar1 = FUN_0c6d395c(ppuVar16[0xdd],&fStack_64);
  cVar33 = '\x01';
  *(undefined1 *)((int)ppuVar16 + 0x19) = uVar1;
  *(undefined1 *)((int)ppuVar32 + 1) = 1;
  cVar20 = *(char *)((int)ppuVar16 + 0x19);
  *(char *)((int)ppuVar32 + 2) = cVar20;
  if ((float)piStack_74 == 2.39746 || (float)piStack_74 < 2.39746 != NAN((float)piStack_74)) {
    if ((float)piStack_74 == 1.95515 || (float)piStack_74 < 1.95515 != NAN((float)piStack_74)) {
      if ((float)piStack_74 == 0.86234 || (float)piStack_74 < 0.86234 != NAN((float)piStack_74)) {
        cVar33 = '\x03';
      }
      else {
        cVar33 = '\x02';
      }
    }
  }
  else {
    cVar33 = '\0';
  }
  ppuStack_80 = (undefined4 **)ppuVar16[0xd6];
  pfVar30 = (float *)ppuVar16[10];
  puVar9 = ppuVar16[0xdb];
  ppuStack_7c = (undefined4 **)ppuVar16[0xde];
  pfVar44 = pfVar30 + 200;
  pfVar7 = (float *)ppuVar16[0xb];
  pfVar27 = (float *)ppuVar16[0xc];
  pfVar41 = (float *)ppuStack_80;
  do {
    fVar48 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    fVar46 = *pfVar30;
    pfVar30 = pfVar30 + 1;
    fVar47 = *pfVar27;
    pfVar27 = pfVar27 + 1;
    *pfVar41 = SQRT(fVar48 * fVar48 + fVar46 * fVar46 + fVar47 * fVar47);
    pfVar41 = pfVar41 + 1;
  } while (pfVar30 != pfVar44);
  fVar46 = (float)FUN_0c6d7744(ppuStack_80,ppuStack_80,ppuStack_7c,cVar20);
  fVar47 = (float)FUN_0c6d7744(puVar9 + 0x1e,ppuStack_80,ppuStack_7c);
  if (fVar47 == 0.279 || fVar47 < 0.279 != NAN(fVar47)) {
    cVar19 = cVar33;
    if (fVar47 != 0.129 && fVar47 < 0.129 == NAN(fVar47)) {
      iVar3 = (uint)(fVar46 < 0.1) << 0x1f;
      if (iVar3 < 0) {
        cVar20 = '\x01';
      }
      cVar19 = cVar20;
      if (-1 < iVar3) {
        cVar19 = cVar33;
      }
    }
  }
  else {
    iVar3 = (uint)(fVar46 < 0.1) << 0x1f;
    if (iVar3 < 0) {
      cVar20 = '\x02';
    }
    cVar19 = cVar20;
    if (-1 < iVar3) {
      cVar19 = cVar33;
    }
  }
  if (cVar33 == '\0') {
    cVar33 = cVar19;
  }
  *(char *)((int)ppuVar32 + 3) = cVar33;
  if (*(char *)((int)ppuVar16[0x189] + 1) != '\0') {
    ppuVar32[1] = ppuVar16[0x189] + 0xe;
    *(undefined2 *)(ppuVar32 + 2) = 0x33;
  }
  uVar4 = uStack_70 >> 0x10 & 0xff;
  ppuVar16[0x185] = (undefined4 *)(float)*(byte *)((int)ppuVar16 + 0x19);
  ppuVar16[0x187] = puVar40;
  ppuVar16[0x186] = (undefined4 *)(float)uVar4;
  if (*(byte *)(ppuVar16 + 0x182) < 0x3c) {
    iVar3 = (int)cRam2cd5489a;
    uStack_88 = FUN_0c67ddfc(piVar31);
    auStack_90 = (undefined1  [8])FUN_0c67ddfc(fVar42);
    ppuStack_80 = (undefined4 **)((uint)(0.0 < (float)puVar40 + 0.5) * (int)((float)puVar40 + 0.5));
    ppuStack_98 = (undefined4 **)((uint)ppuStack_80 & 0xff);
    uStack_a0 = FUN_0c67ddfc(piStack_74);
    uStack_a8._0_4_ = (undefined4 **)(uVar49 >> 0x20);
    ppiStack_ac = (int **)(uint)*(byte *)((int)ppuVar32 + 2);
    ppuStack_b0 = (undefined4 **)0x2cc1fd30;
    uStack_a8._4_4_ = (undefined4 **)uVar4;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar3);
  }
  bVar18 = *(byte *)((int)ppuVar32 + 2);
  if (bVar18 < 0xd8) {
    if (bVar18 < 0x1e) {
      fVar42 = 30.0;
      *(undefined1 *)((int)ppuVar32 + 2) = 0x1e;
    }
    else {
      fVar42 = (float)bVar18;
    }
  }
  else {
    fVar42 = 215.0;
    *(undefined1 *)((int)ppuVar32 + 2) = 0xd7;
  }
  ppuVar38 = (undefined4 **)FUN_0c6950e8(fVar42,ppuVar16[0x188]);
  puVar40 = ppuVar16[0x188];
  if (puVar40[1] != puVar40[2]) {
    return ppuVar38;
  }
  func_0x0c4c8980(&piStack_38,0,0x50);
  ppiVar29 = &piStack_38;
  if ((int)puVar40[1] < 1) goto code_r0x0c6d8918;
  fVar42 = (float)FUN_0c6952cc(puVar40,0);
  ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar42) * (int)fVar42);
  iVar3 = 0;
  ppiVar12 = &piStack_38;
  do {
    uVar4 = (uint)(byte)ppuStack_80;
    bVar18 = (byte)ppuStack_80 % 10;
    if (uVar4 < 100) {
      if (uVar4 < 10) {
        ppiVar29 = ppiVar12;
        if (bVar18 == 0) goto code_r0x0c6d8bf2;
        cVar20 = bVar18 + 0x30;
        iVar22 = 1;
      }
      else {
        iVar22 = 2;
        ppiVar29 = (int **)((int)ppiVar12 + 1);
        *(byte *)ppiVar12 = (byte)ppuStack_80 / 10 + 0x30;
        if (bVar18 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar20 = '0';
      }
code_r0x0c6d8bec:
      *(char *)ppiVar29 = cVar20;
      ppiVar29 = (int **)((int)ppiVar12 + iVar22);
    }
    else {
      ppiVar29 = (int **)((int)ppiVar12 + 2);
      *(byte *)ppiVar12 = (byte)ppuStack_80 / 100 + 0x30;
      *(char *)((int)ppiVar12 + 1) = (char)((uVar4 % 100) / 10) + '0';
      if (bVar18 != 0) {
        iVar22 = 3;
code_r0x0c6d8be6:
        cVar20 = bVar18 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar4 % 100) {
        iVar22 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar3 = iVar3 + 1;
    if ((int)puVar40[1] <= iVar3) {
code_r0x0c6d8918:
      iVar3 = (int)cRam2cd5489a;
      *(char *)ppiVar29 = '\0';
      ppuStack_b0 = (undefined4 **)0x2cc1fd30;
      ppiStack_ac = &piStack_38;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar3);
      FUN_0c6951d4(ppuVar16[0x188]);
      uVar50 = FUN_0c67ddfc((int)uVar49);
      uStack_a0 = uVar50;
      uVar50 = FUN_0c67ddfc(piStack_74);
      ppuStack_b0 = (undefined4 **)0x2cc1fd30;
      uStack_a8 = uVar50;
      ppuVar38 = (undefined4 **)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar3);
      return ppuVar38;
    }
    fVar42 = (float)FUN_0c6952cc(puVar40,iVar3);
    ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar42) * (int)fVar42);
    ppiVar12 = (int **)((int)ppiVar29 + 1);
    *(char *)ppiVar29 = ',';
  } while( true );
code_r0x0c617896:
  iVar3 = *ppuVar36[0xe];
  *ppuVar36[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    puVar9 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
    fVar42 = extraout_s0_11;
    uVar14 = extraout_s2_13;
    uVar43 = extraout_s3_13;
    puVar40 = extraout_s15_13;
  }
  else {
    pbVar23 = (byte *)ppuVar36[0xe][1];
    ppuVar36[0xe][1] = pbVar23 + 1;
    puVar9 = (undefined4 *)(uint)*pbVar23;
  }
  *ppuVar36 = puVar9;
  if (puVar9 != (undefined4 *)0x2d) {
    return ppuVar32;
  }
  iVar3 = *ppuVar36[0xe];
  *ppuVar36[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
    fVar42 = extraout_s0_13;
    uVar14 = extraout_s2_15;
    uVar43 = extraout_s3_15;
    puVar40 = extraout_s15_15;
  }
  else {
    pbVar23 = (byte *)ppuVar36[0xe][1];
    ppuVar36[0xe][1] = pbVar23 + 1;
    ppuVar32 = (undefined4 **)(uint)*pbVar23;
  }
  *ppuVar36 = ppuVar32;
  if (ppuVar32 == (undefined4 **)0x5b) {
    uVar4 = FUN_0c616e7c(ppuVar36);
    ppuVar36[0xf][1] = 0;
    if (1 < uVar4) {
      fVar42 = (float)FUN_0c616fe0(ppuVar36,0,uVar4);
      ppuVar36[0xf][1] = 0;
      ppuVar32 = (undefined4 **)*ppuVar36;
      uVar14 = extraout_s2_11;
      uVar43 = extraout_s3_11;
      puVar40 = extraout_s15_11;
      goto LAB_0c6176c4;
    }
    ppuVar32 = (undefined4 **)*ppuVar36;
    fVar42 = extraout_s0_09;
    uVar14 = extraout_s2_10;
    uVar43 = extraout_s3_10;
    puVar40 = extraout_s15_10;
  }
  while ((0xe < (int)ppuVar32 + 1U || (-1 < (int)((0x4801U >> ((int)ppuVar32 + 1U & 0xff)) << 0x1f))
         )) {
    iVar3 = *ppuVar36[0xe];
    *ppuVar36[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
      fVar42 = extraout_s0_00;
      uVar14 = extraout_s2_01;
      uVar43 = extraout_s3_01;
      puVar40 = extraout_s15_01;
    }
    else {
      pbVar23 = (byte *)ppuVar36[0xe][1];
      ppuVar36[0xe][1] = pbVar23 + 1;
      ppuVar32 = (undefined4 **)(uint)*pbVar23;
    }
    *ppuVar36 = ppuVar32;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  ppuVar38 = (undefined4 **)FUN_0c6950e8(fVar42,ppuVar38);
  return ppuVar38;
LAB_0c617b80:
  do {
    if (ppuVar28 == (undefined4 **)0x5c) {
      ppuVar28 = (undefined4 **)ppuVar36[0xf];
      pbVar23 = (byte *)ppuVar28[1];
      pbVar17 = (byte *)ppuVar28[2];
      pbVar11 = pbVar23 + 1;
      if (pbVar17 < pbVar11) {
        ppuVar38 = ppuVar36;
        if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
        ppuVar10 = (undefined4 **)((int)pbVar17 << 1);
        puVar9 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar28,pbVar17,ppuVar10);
        pbVar23 = (byte *)ppuVar28[1];
        ppuVar28[2] = ppuVar10;
        pbVar11 = pbVar23 + 1;
        *ppuVar28 = puVar9;
        fVar42 = extraout_s0_02;
        uVar14 = extraout_s2_03;
        uVar43 = extraout_s3_03;
        puVar40 = extraout_s15_03;
      }
      else {
        puVar9 = *ppuVar28;
      }
      ppuVar28[1] = (undefined4 *)pbVar11;
      *(byte *)((int)puVar9 + (int)pbVar23) = 0x5c;
      iVar3 = *ppuVar36[0xe];
      *ppuVar36[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        uVar50 = FUN_0c623a6c(ppuVar36[0xe]);
        ppuVar16 = (undefined4 **)uVar50;
        fVar42 = extraout_s0_04;
        uVar14 = extraout_s2_05;
        uVar43 = extraout_s3_05;
        puVar40 = extraout_s15_05;
      }
      else {
        pbVar11 = (byte *)ppuVar36[0xe][1];
        pbVar23 = pbVar11 + 1;
        uVar50 = CONCAT44(pbVar23,puVar9);
        ppuVar36[0xe][1] = pbVar23;
        ppuVar16 = (undefined4 **)(uint)*pbVar11;
      }
      ppuVar38 = (undefined4 **)uVar50;
      puVar15 = (undefined4 *)((int)ppuVar16 + 1);
      *ppuVar36 = ppuVar16;
      bVar45 = puVar15 == (undefined4 *)0x7b;
      puVar9 = (undefined4 *)&UNK_0c617bc4;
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
        uStack_a8._0_4_ = (undefined4 **)&UNK_0c617bc4;
        ppuStack_b0 = (undefined4 **)ppuVar16[0xc];
        ppiStack_ac = (int **)((int)ppuVar16 + 0x221);
        ppuVar38 = (undefined4 **)
                   FUN_0c6d1ba4(*(undefined4 *)((int)ppuVar16 + 0x231),
                                *(undefined4 *)((int)ppuVar16 + 0x235),ppuVar16[10],ppuVar16[0xb]);
        return ppuVar38;
      case (undefined4 *)0xb:
      case (undefined4 *)0xe:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar43,uVar14));
        *(byte *)((int)ppuVar38 + 1) = (byte)&ppuStack_b0;
        goto code_r0x0c6d7e7e;
      case (undefined4 *)0x62:
        ppuVar38 = (undefined4 **)((int)&ppuStack_b0 * 0x2000);
      case (undefined4 *)0x23:
      case (undefined4 *)0x28:
      case (undefined4 *)0x5d:
        ppuStack_b0 = ppuVar36;
        uVar14 = FUN_0c6cd940(ppuVar38);
        start_btmsg_client(ppuVar16[0xd7],uVar14,0x200);
        ppuVar36 = (undefined4 **)ppuVar16[0xd6];
        pfVar7 = (float *)ppuVar16[0xb];
        pfVar41 = pfVar7 + 199;
        ppuVar38 = ppuVar36;
        do {
          pfVar27 = pfVar7 + 1;
          fVar42 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *ppuVar38 = (undefined4 *)(*pfVar27 - fVar42);
          ppuVar38 = ppuVar38 + 1;
        } while (pfVar41 != pfVar7);
        fVar42 = (float)FUN_0c695c7c(ppuVar36,199);
        ppuVar38 = ppuVar36 + 199;
code_r0x0c6d7e7e:
        do {
          puVar40 = *ppuVar36;
FUN_0c6d7e82:
          puVar40 = (undefined4 *)((float)puVar40 - fVar42);
FUN_0c6d7e86:
          *ppuVar36 = puVar40;
          ppuVar36 = ppuVar36 + 1;
        } while (ppuVar38 != ppuVar36);
        ppuStack_b0 = (undefined4 **)0x100;
        uVar14 = FUN_0c6cd940(ppuVar16[0xde],ppuVar16[0xd6],199);
        start_btmsg_client(ppuVar16[0xd8],uVar14,0x200);
        ppuVar36 = (undefined4 **)(ppuVar16[0xdb] + 0x1e);
        start_btmsg_client(&puStack_78,ppuVar36,800);
        iVar3 = FUN_0c6d7800(&puStack_78,ppuVar16[0xb]);
        ppuStack_b0 = (undefined4 **)0x100;
        ppuVar38 = ppuVar36;
        if (iVar3 != 0) {
          ppuVar38 = &puStack_78;
        }
        ppuVar38 = (undefined4 **)FUN_0c6cd940(ppuVar16[0xde],ppuVar38,200,ppuVar16[0xd6]);
        ppuVar10 = (undefined4 **)ppuVar32[2];
        ppuVar37 = (undefined4 **)ppuVar32[3];
FUN_0c6d7ef0:
        uStack_88._0_4_ = ppuVar16[0xd7];
        uStack_88._4_4_ = ppuVar16[0xd8];
        ppuStack_94 = (undefined4 **)ppuVar16[0xb];
        auStack_90._0_4_ = ppuVar16[0xc];
        ppuStack_98 = (undefined4 **)ppuVar16[10];
        uStack_a0._0_4_ = ppuVar10;
        uStack_a0._4_4_ = ppuVar37;
        auStack_90._4_4_ = ppuVar38;
        ppuStack_80 = ppuVar36;
        ppuStack_7c = ppuVar36;
        ppuVar38 = (undefined4 **)
                   FUN_0c6d2760(ppuVar16[0xdc],&uStack_a0,*(undefined1 *)((int)ppuVar16 + 5),
                                *(undefined1 *)(ppuVar32 + 0x11));
        pbVar23 = (byte *)ppuVar16[0xdc];
        if (pbVar23[0xae] == 0) {
          return ppuVar38;
        }
        *(undefined1 *)(ppuVar16 + 6) = 1;
        bVar18 = *pbVar23;
        ppiStack_ac = (int **)(uint)bVar18;
        *(ushort *)((int)ppuVar16 + 0x19) = CONCAT11(bVar18,bVar18);
        if (*(char *)((int)ppuVar16 + 5) == '\x02') {
          *(byte *)(ppuVar16 + 0xe4) = *pbVar23;
          puVar40 = ppuVar32[3];
          ppuVar16[0xe6] = ppuVar32[2];
          ppuVar16[0xe7] = puVar40;
        }
        uStack_a8._4_4_ = (undefined4 **)(uint)pbVar23[8];
        uStack_a8._0_4_ = (undefined4 **)(uint)bRam201356e8;
        ppuStack_b0 = (undefined4 **)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)ppuVar16 + 0x19),ppuVar16[7]);
        ppuVar38 = (undefined4 **)ppuVar16[0x188];
        fVar42 = (float)*(byte *)((int)ppuVar16 + 0x19);
        goto FUN_0c6d7f86;
      case (undefined4 *)0x63:
        puVar9 = (undefined4 *)0x18ceff3e;
      case (undefined4 *)0x67:
        *ppuVar16 = puVar9;
        ppuVar16[1] = puVar15;
        ppuVar16[2] = ppuVar16;
        ppuVar16[3] = &ppuStack_b0;
        *ppuVar16 = puVar9;
        ppuVar16[1] = puVar15;
        ppuVar16[2] = ppuVar16;
        ppuVar16[3] = (undefined4 *)(auStack_90 + 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x6f:
        goto FUN_0c6d7e82;
      case (undefined4 *)0x73:
        goto FUN_0c6d8084;
      case (undefined4 *)0x75:
        goto FUN_0c6d8080;
      case (undefined4 *)0x76:
        return ppuVar38;
      case (undefined4 *)0x77:
        goto FUN_0c6d7f86;
      case (undefined4 *)0x79:
        goto FUN_0c6d7ef0;
      case (undefined4 *)0x7b:
        goto FUN_0c6d7e86;
      default:
        pbVar23 = (byte *)(*(byte *)((int)ppuVar16 + 0x2cd47449) & 2);
        puVar9 = (undefined4 *)((uint)*(byte *)((int)ppuVar16 + 0x2cd47449) << 0x1e);
        ppuVar28 = ppuVar16;
        if ((int)puVar9 < 0) {
          iVar3 = 0;
          ppuVar10 = (undefined4 **)0x0;
          uStack_a8._4_4_ = ppuVar32;
          while (pbVar23 != (byte *)0x0) {
            ppuVar28 = (undefined4 **)ppuVar36[0xf];
            pbVar23 = (byte *)ppuVar28[1];
            pbVar17 = (byte *)ppuVar28[2];
            pbVar11 = pbVar23 + 1;
            ppuVar10 = (undefined4 **)((int)ppuVar16 + (int)ppuVar10 * 10 + -0x30);
            if (pbVar17 < pbVar11) {
              ppuVar38 = ppuVar36;
              if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
              ppuVar32 = (undefined4 **)((int)pbVar17 << 1);
              puVar9 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar28,pbVar17,ppuVar32);
              pbVar23 = (byte *)ppuVar28[1];
              ppuVar28[2] = ppuVar32;
              pbVar11 = pbVar23 + 1;
              *ppuVar28 = puVar9;
              fVar42 = extraout_s0_06;
              uVar14 = extraout_s2_07;
              uVar43 = extraout_s3_07;
              puVar40 = extraout_s15_07;
            }
            else {
              puVar9 = *ppuVar28;
            }
            ppuVar28[1] = (undefined4 *)pbVar11;
            pbVar23[(int)puVar9] = (byte)ppuVar16;
            puVar9 = ppuVar36[0xe];
            pbVar23 = (byte *)*puVar9;
            *puVar9 = pbVar23 + -1;
            if (pbVar23 == (byte *)0x0) {
              ppuVar16 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
              *ppuVar36 = ppuVar16;
              fVar42 = extraout_s0_07;
              uVar14 = extraout_s2_08;
              uVar43 = extraout_s3_08;
              puVar40 = extraout_s15_08;
            }
            else {
              puVar9 = ppuVar36[0xe];
              pbVar23 = (byte *)puVar9[1];
              puVar9[1] = pbVar23 + 1;
              ppuVar16 = (undefined4 **)(uint)*pbVar23;
              *ppuVar36 = ppuVar16;
            }
            if (iVar3 == 2) {
              iVar3 = 3;
              ppuVar28 = ppuVar10;
              goto LAB_0c618138;
            }
            iVar3 = iVar3 + 1;
            pbVar23 = (byte *)(*(byte *)((int)ppuVar16 + 0x2cd47449) & 2);
          }
          pbVar23 = (byte *)0x0;
          ppuVar28 = ppuVar10;
LAB_0c618138:
          ppuVar32 = uStack_a8._4_4_;
          if ((int)ppuVar28 < 0x100) {
            ppuVar36[0xf][1] = ppuVar36[0xf][1] - iVar3;
            ppuVar36[0xf][1] = ppuVar36[0xf][1] + -1;
            ppuVar10 = (undefined4 **)ppuVar36[0xf];
            pbVar23 = (byte *)ppuVar10[1];
            pbVar17 = (byte *)ppuVar10[2];
            pbVar11 = pbVar23 + 1;
            if (pbVar17 < pbVar11) {
              ppuVar38 = ppuVar36;
              if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
              ppuVar38 = (undefined4 **)((int)pbVar17 << 1);
              puVar9 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar10,pbVar17,ppuVar38);
              pbVar23 = (byte *)ppuVar10[1];
              ppuVar10[2] = ppuVar38;
              pbVar11 = pbVar23 + 1;
              *ppuVar10 = puVar9;
              fVar42 = extraout_s0_03;
              uVar14 = extraout_s2_04;
              uVar43 = extraout_s3_04;
              puVar40 = extraout_s15_04;
            }
            else {
              puVar9 = *ppuVar10;
              ppuVar38 = ppuVar36;
            }
            ppuVar10[1] = (undefined4 *)pbVar11;
            pbVar23[(int)puVar9] = (byte)ppuVar28;
            ppuVar28 = (undefined4 **)*ppuVar36;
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
        FUN_0c616d70(ppuVar36,0x2cc0500c,0x121);
      }
      FUN_0c616d70(ppuVar36,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    ppuVar10 = (undefined4 **)ppuVar36[0xf];
    pbVar23 = (byte *)ppuVar10[1];
    pbVar17 = (byte *)ppuVar10[2];
    pbVar11 = pbVar23 + 1;
    if (pbVar17 < pbVar11) {
      ppuVar38 = ppuVar36;
      if ((byte *)0x7ffffffe < pbVar17) goto LAB_0c618602;
      ppuVar38 = (undefined4 **)((int)pbVar17 << 1);
      puVar40 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar10,pbVar17,ppuVar38);
      pbVar23 = (byte *)ppuVar10[1];
      ppuVar10[2] = ppuVar38;
      *ppuVar10 = puVar40;
      pbVar11 = pbVar23 + 1;
      fVar42 = extraout_s0_01;
      uVar14 = extraout_s2_02;
      uVar43 = extraout_s3_02;
      puVar40 = extraout_s15_02;
    }
    ppuVar10[1] = (undefined4 *)pbVar11;
    pbVar23[(int)*ppuVar10] = (byte)ppuVar28;
    pbVar23 = (byte *)*ppuVar36[0xe];
    *ppuVar36[0xe] = pbVar23 + -1;
    if (pbVar23 == (byte *)0x0) {
      ppuVar28 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
      fVar42 = extraout_s0_05;
      uVar14 = extraout_s2_06;
      uVar43 = extraout_s3_06;
      puVar40 = extraout_s15_06;
    }
    else {
      pbVar23 = (byte *)ppuVar36[0xe][1];
      ppuVar36[0xe][1] = pbVar23 + 1;
      ppuVar28 = (undefined4 **)(uint)*pbVar23;
    }
    *ppuVar36 = ppuVar28;
LAB_0c617b7a:
    ppuVar16 = (undefined4 **)uStack_a8;
    ppiVar29 = ppiStack_ac;
  } while (ppuVar32 != ppuVar28);
LAB_0c618150:
  ppuVar28 = (undefined4 **)ppuVar36[0xf];
  puVar15 = ppuVar28[1];
  puVar9 = ppuVar28[2];
  puVar40 = (undefined4 *)((int)puVar15 + 1);
  if (puVar9 < puVar40) {
    pbVar23 = (byte *)0x7fffffff;
    ppuVar38 = ppuVar36;
    if ((undefined4 *)0x7ffffffe < puVar9) {
LAB_0c618602:
      puVar9 = (undefined4 *)0x0;
      FUN_0c616d70(ppuVar38,0x2cc04f60);
      FUN_0c616f68(ppuVar38,0x2cc05048);
      ppuVar36 = ppuVar38;
LAB_0c618614:
      FUN_0c616f68(ppuVar36,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(ppuVar36,0x2cc05084);
      FUN_0c616f68(ppuVar36,0x2cc05060);
      FUN_0c616f68(ppuVar36,0x2cc0503c);
      uVar14 = 0xc61863d;
      uVar50 = FUN_0c616f68(ppuVar36,0x2cc05020);
      iVar22 = (int)((ulonglong)uVar50 >> 0x20);
      iVar3 = (int)uVar50;
      *(undefined4 ***)(iVar22 + iVar3) = ppuVar36;
      *(int *)(iVar22 * 2) = iVar3;
      *(undefined4 ***)((int)ppuVar28 + iVar22) = ppuVar36;
      *(undefined4 ***)(iVar3 + (int)puVar9) = ppuVar36;
      *(int *)((int)ppuVar36 + iVar22) = iVar3;
      *(undefined4 ***)(iVar3 + 0x46bd6000) = ppuVar36;
      *(int *)((int)ppuVar36 + iVar3) = iVar3;
      puVar40 = &uStack_b8;
      uStack_b8 = 0x46bd6000;
      uVar43 = 0xc618667;
      uStack_b4 = uVar14;
      iVar3 = FUN_0c616d70(iVar3,iVar22,*(undefined4 *)(iVar3 + 0x10));
      iVar22 = *(int *)(iVar3 + 0x34);
      ppuVar38 = (undefined4 **)FUN_0c61d670(iVar22);
      piVar31 = *(int **)(iVar22 + 0xc);
      *(int **)(iVar22 + 0xc) = piVar31 + 4;
      *piVar31 = (int)ppuVar38;
      *(byte *)(piVar31 + 2) = *(byte *)(ppuVar38 + 1) | 0x40;
      iVar3 = FUN_0c61e48c(iVar22,*(undefined4 *)(iVar3 + 0x40),*(int *)(iVar22 + 0xc) + -0x10,
                           piVar31,pbVar23,ppuVar36,ppuVar28,ppuVar32,puVar40,uVar43);
      if ((*(byte *)(iVar3 + 8) & 0xf) != 0) {
        ppuVar38 = *(undefined4 ***)(iVar3 + 0x10);
        *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + -0x10;
        return ppuVar38;
      }
      *(undefined1 *)(iVar3 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar22 + 0x10) + 0xc)) {
        FUN_0c6165e4(iVar22);
        *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + -0x10;
        return ppuVar38;
      }
      *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + -0x10;
      return ppuVar38;
    }
    puVar25 = (undefined4 *)
              FUN_0c61893c(ppuVar36[0xd],*ppuVar28,puVar9,(undefined4 *)((int)puVar9 << 1));
    puVar15 = ppuVar28[1];
    ppuVar28[2] = (undefined4 *)((int)puVar9 << 1);
    puVar40 = (undefined4 *)((int)puVar15 + 1);
    *ppuVar28 = puVar25;
  }
  else {
    puVar25 = *ppuVar28;
  }
  ppuVar28[1] = puVar40;
  *(char *)((int)puVar25 + (int)puVar15) = (char)ppuVar16;
  iVar3 = *ppuVar36[0xe];
  *ppuVar36[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    puVar40 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
  }
  else {
    pbVar23 = (byte *)ppuVar36[0xe][1];
    ppuVar36[0xe][1] = pbVar23 + 1;
    puVar40 = (undefined4 *)(uint)*pbVar23;
  }
  puVar9 = ppuVar36[0xd];
  *ppuVar36 = puVar40;
  puVar40 = (undefined4 *)FUN_0c61d670(puVar9,*ppuVar36[0xf] + 1,ppuVar36[0xf][1] + -2);
  puVar26 = (uint *)puVar9[3];
  puVar9[3] = puVar26 + 4;
  *puVar26 = (uint)puVar40;
  *(byte *)(puVar26 + 2) = *(byte *)(puVar40 + 1) | 0x40;
  iVar3 = FUN_0c61e48c(puVar9,ppuVar36[0x10],puVar9[3] + -0x10);
  if ((*(byte *)(iVar3 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar3 + 8) = 0x11;
    if (0 < *(int *)(puVar9[4] + 0xc)) {
      FUN_0c6165e4(puVar9);
    }
  }
  else {
    puVar40 = *(undefined4 **)(iVar3 + 0x10);
  }
  puVar9[3] = puVar9[3] + -0x10;
  *ppiVar29 = puVar40;
  return (undefined4 **)0x125;
}


