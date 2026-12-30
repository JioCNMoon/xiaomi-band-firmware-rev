// FUN_0c616fe0 @ 0xc616fe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ** FUN_0c616fe0(uint *param_1,undefined4 **param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint uVar7;
  int extraout_r1;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  byte *pbVar10;
  int **ppiVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 **ppuVar15;
  byte *pbVar16;
  byte bVar17;
  char cVar18;
  char cVar19;
  ushort uVar20;
  int iVar21;
  byte *pbVar22;
  undefined4 *puVar23;
  uint *puVar24;
  float *pfVar25;
  undefined4 **ppuVar26;
  int **ppiVar27;
  float *pfVar28;
  int *piVar29;
  undefined4 **ppuVar30;
  uint uVar31;
  undefined4 **ppuVar32;
  char cVar33;
  undefined2 *puVar34;
  undefined4 *puVar35;
  undefined4 **ppuVar36;
  undefined4 **unaff_r9;
  undefined4 **ppuVar37;
  int *unaff_r11;
  int *piVar38;
  undefined4 *puVar39;
  float *pfVar40;
  float fVar41;
  undefined4 uVar42;
  float *pfVar43;
  bool bVar44;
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
  float fVar45;
  float fVar46;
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
  float fVar47;
  undefined8 unaff_d8;
  ulonglong uVar48;
  undefined8 uVar49;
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
  
  fStack_30 = (float)param_1[1];
  piVar29 = (int *)param_1[0xf];
  iVar21 = piVar29[1];
  uVar12 = piVar29[2];
  uVar7 = iVar21 + 1;
  uVar31 = *param_1;
  if (uVar12 < uVar7) {
    if (uVar12 < 0x7fffffff) {
      unaff_r9 = (undefined4 **)(uVar12 << 1);
      iVar4 = FUN_0c61893c(param_1[0xd],*piVar29,uVar12,unaff_r9);
      iVar21 = piVar29[1];
      piVar29[2] = (int)unaff_r9;
      uVar7 = iVar21 + 1;
      *piVar29 = iVar4;
      goto LAB_0c617004;
    }
  }
  else {
    iVar4 = *piVar29;
LAB_0c617004:
    piVar29[1] = uVar7;
    *(char *)(iVar4 + iVar21) = (char)uVar31;
    iVar21 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar21 + -1;
    if (iVar21 == 0) {
      piVar38 = (int *)FUN_0c623a6c(param_1[0xe]);
    }
    else {
      pbVar22 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
      piVar38 = (int *)(uint)*pbVar22;
    }
    *param_1 = (uint)piVar38;
    if ((piVar38 == (int *)0xa) || (piVar38 == (int *)0xd)) {
      FUN_0c616e0c(param_1);
      piVar38 = (int *)*param_1;
    }
    unaff_r11 = piVar38;
    if (param_2 != (undefined4 **)0x0) {
      uVar31 = 0x7fffffff;
      unaff_r9 = (undefined4 **)0xa;
      piVar29 = piVar38;
      goto joined_r0x0c617062;
    }
    uVar31 = 10;
    piVar29 = (int *)0x7fffffff;
joined_r0x0c617290:
    if (piVar38 == (int *)0xd) {
LAB_0c6172aa:
      unaff_r9 = (undefined4 **)param_1[0xf];
      puVar39 = unaff_r9[1];
      puVar8 = unaff_r9[2];
      puVar14 = (undefined4 *)((int)puVar39 + 1);
      if (puVar8 < puVar14) {
        if ((undefined4 *)0x7ffffffe < puVar8) goto LAB_0c6173ae;
        unaff_r11 = (int *)((int)puVar8 << 1);
        puVar8 = (undefined4 *)FUN_0c61893c(param_1[0xd],*unaff_r9,puVar8,unaff_r11);
        puVar39 = unaff_r9[1];
        unaff_r9[2] = unaff_r11;
        puVar14 = (undefined4 *)((int)puVar39 + 1);
        *unaff_r9 = puVar8;
      }
      else {
        puVar8 = *unaff_r9;
      }
      unaff_r9[1] = puVar14;
      *(undefined1 *)((int)puVar8 + (int)puVar39) = 10;
      unaff_r9 = (undefined4 **)*param_1;
      iVar21 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar21 + -1;
      if (iVar21 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(param_1[0xe]);
      }
      else {
        pbVar22 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar22;
      }
      *param_1 = (uint)ppuVar26;
      if (((ppuVar26 == (undefined4 **)0xa) || (ppuVar26 == (undefined4 **)0xd)) &&
         (unaff_r9 != ppuVar26)) {
        iVar21 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar21 + -1;
        if (iVar21 == 0) {
          uVar7 = FUN_0c623a6c(param_1[0xe]);
        }
        else {
          pbVar22 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
          uVar7 = (uint)*pbVar22;
        }
        *param_1 = uVar7;
      }
      uVar7 = param_1[1] + 1;
      param_1[1] = uVar7;
      if (uVar7 == 0x7fffffff) {
LAB_0c61716e:
        FUN_0c616d70(param_1,0x2cc04f88,0);
        iVar21 = extraout_r1;
LAB_0c617178:
        iVar4 = *piVar29;
        do {
          piVar29[1] = uVar7;
          *(char *)(iVar4 + iVar21) = (char)unaff_r9;
          unaff_r11 = (int *)*param_1;
          iVar21 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar21 + -1;
          if (iVar21 == 0) {
            piVar29 = (int *)FUN_0c623a6c(param_1[0xe]);
          }
          else {
            pbVar22 = *(byte **)(param_1[0xe] + 4);
            *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
            piVar29 = (int *)(uint)*pbVar22;
          }
          *param_1 = (uint)piVar29;
          if ((piVar29 != (int *)0xa) && (piVar29 != (int *)0xd)) {
            uVar7 = param_1[1] + 1;
            param_1[1] = uVar7;
            if (uVar7 != uVar31) {
              if (0xd < (int)piVar29) goto LAB_0c61704e;
              if (piVar29 == (int *)0xffffffff) goto LAB_0c61706a;
              goto LAB_0c617082;
            }
            goto LAB_0c61716e;
          }
          if (unaff_r11 != piVar29) {
            iVar21 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar21 + -1;
            if (iVar21 == 0) {
              piVar29 = (int *)FUN_0c623a6c(param_1[0xe]);
            }
            else {
              pbVar22 = *(byte **)(param_1[0xe] + 4);
              *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
              piVar29 = (int *)(uint)*pbVar22;
            }
            *param_1 = (uint)piVar29;
          }
          uVar7 = param_1[1] + 1;
          param_1[1] = uVar7;
          if (uVar7 == uVar31) goto LAB_0c61716e;
joined_r0x0c617062:
          if (piVar29 != (int *)0xd) {
            if (0xd < (int)piVar29) goto LAB_0c61704e;
            if (piVar29 != (int *)0xffffffff) goto LAB_0c6170dc;
LAB_0c61706a:
            uVar13 = 0x2cb5e0a4;
LAB_0c61706c:
            uVar13 = FUN_0c619a44(param_1[0xd],0x2cc04fac,uVar13,fStack_30);
            FUN_0c616d70(param_1,uVar13,0x121);
LAB_0c617082:
            do {
              while( true ) {
                unaff_r11 = (int *)param_1[0xf];
                iVar21 = unaff_r11[1];
                uVar7 = unaff_r11[2];
                uVar12 = iVar21 + 1;
                if (uVar7 < uVar12) {
                  if (uVar31 <= uVar7) goto LAB_0c6173ae;
                  fStack_2c = (float)(uVar7 << 1);
                  iVar4 = FUN_0c61893c(param_1[0xd],*unaff_r11);
                  iVar21 = unaff_r11[1];
                  unaff_r11[2] = (int)fStack_2c;
                  *unaff_r11 = iVar4;
                  uVar12 = iVar21 + 1;
                }
                unaff_r11[1] = uVar12;
                *(char *)(*unaff_r11 + iVar21) = (char)piVar29;
                iVar21 = *(int *)param_1[0xe];
                *(int *)param_1[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  piVar29 = (int *)FUN_0c623a6c(param_1[0xe]);
                  *param_1 = (uint)piVar29;
                  goto joined_r0x0c617062;
                }
                pbVar22 = *(byte **)(param_1[0xe] + 4);
                *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
                piVar29 = (int *)(uint)*pbVar22;
                *param_1 = (uint)piVar29;
                if (piVar29 == (int *)0xd) goto LAB_0c6170e0;
                if ((int *)0xd < piVar29) break;
LAB_0c6170dc:
                if (piVar29 == (int *)0xa) goto LAB_0c6170e0;
              }
LAB_0c61704e:
            } while (piVar29 != (int *)0x5d);
            iVar21 = FUN_0c616e7c(param_1);
            if (param_3 == iVar21) goto LAB_0c61719c;
            piVar29 = (int *)*param_1;
            goto joined_r0x0c617062;
          }
LAB_0c6170e0:
          piVar29 = (int *)param_1[0xf];
          iVar21 = piVar29[1];
          uVar12 = piVar29[2];
          uVar7 = iVar21 + 1;
          if (uVar7 <= uVar12) goto LAB_0c617178;
          if (uVar31 <= uVar12) goto LAB_0c6173ae;
          iVar4 = FUN_0c61893c(param_1[0xd],*piVar29,uVar12,uVar12 << 1);
          iVar21 = piVar29[1];
          piVar29[2] = uVar12 << 1;
          uVar7 = iVar21 + 1;
          *piVar29 = iVar4;
        } while( true );
      }
      *(undefined4 *)(param_1[0xf] + 4) = 0;
      piVar38 = (int *)*param_1;
      goto joined_r0x0c617290;
    }
    if ((int)piVar38 < 0xe) {
      if (piVar38 != (int *)0xffffffff) goto LAB_0c61733a;
      uVar13 = 0x2cc04fa4;
      goto LAB_0c61706c;
    }
    while (piVar38 != (int *)0x5d) {
      while( true ) {
        iVar21 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar21 + -1;
        if (iVar21 == 0) {
          piVar38 = (int *)FUN_0c623a6c(param_1[0xe]);
          *param_1 = (uint)piVar38;
          goto joined_r0x0c617290;
        }
        pbVar22 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
        piVar38 = (int *)(uint)*pbVar22;
        *param_1 = (uint)piVar38;
        if (piVar38 == (int *)0xd) goto LAB_0c6172aa;
        if ((int *)0xd < piVar38) break;
LAB_0c61733a:
        if (piVar38 == (int *)0xa) goto LAB_0c6172aa;
      }
    }
    iVar21 = FUN_0c616e7c(param_1);
    if (iVar21 != param_3) {
      piVar38 = (int *)*param_1;
      goto joined_r0x0c617290;
    }
LAB_0c61719c:
    piVar29 = (int *)param_1[0xf];
    uVar31 = *param_1;
    iVar21 = piVar29[1];
    uVar12 = piVar29[2];
    uVar7 = iVar21 + 1;
    if (uVar7 <= uVar12) {
      iVar4 = *piVar29;
LAB_0c6171ac:
      piVar29[1] = uVar7;
      *(char *)(iVar4 + iVar21) = (char)uVar31;
      iVar21 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar21 + -1;
      if (iVar21 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(param_1[0xe]);
      }
      else {
        pbVar22 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar22 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar22;
      }
      *param_1 = (uint)ppuVar26;
      if (param_2 != (undefined4 **)0x0) {
        uVar31 = param_1[0xd];
        puVar39 = (undefined4 *)
                  FUN_0c61d670(uVar31,*(int *)param_1[0xf] + param_3,
                               ((int *)param_1[0xf])[1] + param_3 * -2);
        puVar24 = *(uint **)(uVar31 + 0xc);
        *(uint **)(uVar31 + 0xc) = puVar24 + 4;
        *puVar24 = (uint)puVar39;
        *(byte *)(puVar24 + 2) = *(byte *)(puVar39 + 1) | 0x40;
        ppuVar26 = (undefined4 **)FUN_0c61e48c(uVar31,param_1[0x10],*(int *)(uVar31 + 0xc) + -0x10);
        if (((uint)ppuVar26[2] & 0xf) == 0) {
          *(undefined1 *)(ppuVar26 + 2) = 0x11;
          if (0 < *(int *)(*(int *)(uVar31 + 0x10) + 0xc)) {
            ppuVar26 = (undefined4 **)FUN_0c6165e4(uVar31);
          }
        }
        else {
          puVar39 = ppuVar26[4];
        }
        *(int *)(uVar31 + 0xc) = *(int *)(uVar31 + 0xc) + -0x10;
        *param_2 = puVar39;
      }
      return ppuVar26;
    }
    if (uVar12 < 0x7fffffff) {
      iVar4 = FUN_0c61893c(param_1[0xd],*piVar29,uVar12,uVar12 << 1);
      iVar21 = piVar29[1];
      piVar29[2] = uVar12 << 1;
      uVar7 = iVar21 + 1;
      *piVar29 = iVar4;
      goto LAB_0c6171ac;
    }
  }
LAB_0c6173ae:
  fVar41 = 1.7368194e-31;
  uVar49 = FUN_0c616d70(param_1,0x2cc04f60,0);
  puVar39 = (undefined4 *)((ulonglong)uVar49 >> 0x20);
  ppuVar30 = (undefined4 **)uVar49;
  uStack_48 = 0x68180108;
  ppuVar26 = (undefined4 **)ppuVar30[0xf];
  puVar23 = ppuVar26[1];
  puVar14 = ppuVar26[2];
  puVar8 = (undefined4 *)((int)puVar23 + 1);
  puVar35 = *ppuVar30;
  puStack_54 = param_1;
  piStack_50 = piVar29;
  piStack_4c = (int *)uVar31;
  puStack_44 = (undefined4 *)param_3;
  ppuStack_40 = unaff_r9;
  ppuStack_3c = param_2;
  piStack_38 = unaff_r11;
  fStack_34 = fVar41;
  if (puVar14 < puVar8) {
    if ((undefined4 *)0x7ffffffe < puVar14) goto LAB_0c61768c;
    puVar5 = (undefined4 *)
             FUN_0c61893c(ppuVar30[0xd],*ppuVar26,puVar14,(undefined4 *)((int)puVar14 << 1));
    puVar23 = ppuVar26[1];
    ppuVar26[2] = (undefined4 *)((int)puVar14 << 1);
    puVar8 = (undefined4 *)((int)puVar23 + 1);
    *ppuVar26 = puVar5;
  }
  else {
    puVar5 = *ppuVar26;
  }
  ppuVar26[1] = puVar8;
  *(char *)((int)puVar5 + (int)puVar23) = (char)puVar35;
  iVar21 = *ppuVar30[0xe];
  *ppuVar30[0xe] = iVar21 + -1;
  if (iVar21 == 0) {
    ppuVar26 = (undefined4 **)FUN_0c623a6c(ppuVar30[0xe]);
    piVar29 = ppuVar30[0xf];
    *ppuVar30 = ppuVar26;
  }
  else {
    pbVar22 = (byte *)ppuVar30[0xe][1];
    ppuVar30[0xe][1] = pbVar22 + 1;
    ppuVar26 = (undefined4 **)(uint)*pbVar22;
    piVar29 = ppuVar30[0xf];
    *ppuVar30 = ppuVar26;
  }
  if (puVar35 == (undefined4 *)0x30) {
    iVar21 = piVar29[1];
    uVar31 = piVar29[2];
    if (((uint)ppuVar26 & 0xffffffdf) == 0x58) {
      uVar7 = iVar21 + 1;
      if (uVar31 < uVar7) {
        if (0x7ffffffe < uVar31) {
LAB_0c61768c:
          FUN_0c616d70(ppuVar30,0x2cc04f60,0);
          puVar8 = puVar39;
LAB_0c617696:
          piVar38 = (int *)0xc6176a3;
          uVar49 = FUN_0c616d70(ppuVar30,0x2cc04fd8,0x122);
          ppiVar27 = (int **)((ulonglong)uVar49 >> 0x20);
          ppuVar36 = (undefined4 **)uVar49;
          *(byte *)((int)ppiVar27 + 0x11) = (byte)uVar49;
          uStack_88._0_4_ = (undefined4 *)0x78186051;
          ppuVar36[0xf][1] = 0;
          ppuVar32 = (undefined4 **)*ppuVar36;
          fVar41 = extraout_s0;
          uVar13 = extraout_s2;
          uVar42 = extraout_s3;
          puVar39 = extraout_s15;
          ppuStack_94 = ppuVar26;
          auStack_90._0_4_ = piVar29;
          auStack_90._4_4_ = ppuVar30;
          uStack_88._4_4_ = puVar35;
          ppuStack_80 = unaff_r9;
          ppuStack_7c = param_2;
          puStack_78 = puVar8;
          piStack_74 = piVar38;
LAB_0c6176c4:
          ppuVar26 = ppuVar36;
          if ((int)ppuVar32 < 0x7f) {
            if ((int)ppuVar32 < 0x2d) {
              if (ppuVar32 == (undefined4 **)0xffffffff) {
                return (undefined4 **)0x121;
              }
              do {
                if (0x1e < (int)ppuVar32 - 9U) goto LAB_0c6177ae;
                uVar31 = 1 << ((int)ppuVar32 - 9U & 0xff);
                if ((uVar31 & 0x80000d) == 0) {
                  if ((uVar31 & 0x42000000) == 0) {
                    if ((uVar31 & 0x12) == 0) goto LAB_0c6177ae;
                    fVar41 = (float)FUN_0c616e0c(ppuVar36);
                    ppuVar32 = (undefined4 **)*ppuVar36;
                    uVar13 = extraout_s2_00;
                    uVar42 = extraout_s3_00;
                    puVar39 = extraout_s15_00;
                    goto LAB_0c6176c4;
                  }
                  ppuVar30 = (undefined4 **)ppuVar36[0xf];
                  puVar23 = ppuVar30[1];
                  puVar14 = ppuVar30[2];
                  puVar8 = (undefined4 *)((int)puVar23 + 1);
                  if (puVar14 < puVar8) {
                    pbVar22 = (byte *)0x7fffffff;
                    if ((undefined4 *)0x7ffffffe < puVar14) goto LAB_0c618602;
                    puVar39 = (undefined4 *)
                              FUN_0c61893c(ppuVar36[0xd],*ppuVar30,puVar14,
                                           (undefined4 *)((int)puVar14 << 1));
                    puVar23 = ppuVar30[1];
                    ppuVar30[2] = (undefined4 *)((int)puVar14 << 1);
                    *ppuVar30 = puVar39;
                    puVar8 = (undefined4 *)((int)puVar23 + 1);
                    fVar41 = extraout_s0_08;
                    uVar13 = extraout_s2_09;
                    uVar42 = extraout_s3_09;
                    puVar39 = extraout_s15_09;
                  }
                  ppuVar9 = (undefined4 **)((uint)ppuVar32 & 0xff);
                  ppuVar30[1] = puVar8;
                  *(char *)((int)*ppuVar30 + (int)puVar23) = (char)ppuVar32;
                  pbVar22 = (byte *)*ppuVar36[0xe];
                  *ppuVar36[0xe] = pbVar22 + -1;
                  if (pbVar22 == (byte *)0x0) {
                    ppuVar30 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
                    fVar41 = extraout_s0_10;
                    uVar13 = extraout_s2_12;
                    uVar42 = extraout_s3_12;
                    puVar39 = extraout_s15_12;
                  }
                  else {
                    pbVar22 = (byte *)ppuVar36[0xe][1];
                    ppuVar36[0xe][1] = pbVar22 + 1;
                    ppuVar30 = (undefined4 **)(uint)*pbVar22;
                  }
                  *ppuVar36 = ppuVar30;
                  ppuVar15 = ppuVar9;
                  if (ppuVar30 == ppuVar32) goto LAB_0c618150;
                  ppuVar37 = (undefined4 **)0x7fffffff;
                  ppuVar26 = ppiVar27;
                  ppiStack_ac = ppiVar27;
                  uStack_a8._0_4_ = ppuVar9;
                  goto LAB_0c617b80;
                }
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
                  *ppuVar36 = ppuVar32;
                  fVar41 = extraout_s0_12;
                  uVar13 = extraout_s2_14;
                  uVar42 = extraout_s3_14;
                  puVar39 = extraout_s15_14;
                  goto LAB_0c6176c4;
                }
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                ppuVar32 = (undefined4 **)(uint)*pbVar22;
                *ppuVar36 = ppuVar32;
                if ((undefined4 **)0x7e < ppuVar32) goto LAB_0c6177ae;
              } while (ppuVar32 < (undefined4 **)0x2d);
            }
            switch(ppuVar32) {
            case (undefined4 **)0x2d:
              goto code_r0x0c617896;
            case (undefined4 **)0x2e:
              ppuVar30 = (undefined4 **)ppuVar36[0xf];
              puVar14 = ppuVar30[1];
              puVar8 = ppuVar30[2];
              puVar39 = (undefined4 *)((int)puVar14 + 1);
              if (puVar8 < puVar39) {
                pbVar22 = (byte *)0x7fffffff;
                if ((undefined4 *)0x7ffffffe < puVar8) goto LAB_0c618602;
                puVar23 = (undefined4 *)
                          FUN_0c61893c(ppuVar36[0xd],*ppuVar30,puVar8,
                                       (undefined4 *)((int)puVar8 << 1));
                puVar14 = ppuVar30[1];
                ppuVar30[2] = (undefined4 *)((int)puVar8 << 1);
                puVar39 = (undefined4 *)((int)puVar14 + 1);
                *ppuVar30 = puVar23;
              }
              else {
                puVar23 = *ppuVar30;
              }
              ppuVar30[1] = puVar39;
              *(undefined1 *)((int)puVar23 + (int)puVar14) = 0x2e;
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
                puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                puVar39 = (undefined4 *)(uint)*pbVar22;
              }
              *ppuVar36 = puVar39;
              if (puVar39 == (undefined4 *)0x2e) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                if (puVar39 == (undefined4 *)0x2e) {
                  iVar21 = *ppuVar36[0xe];
                  *ppuVar36[0xe] = iVar21 + -1;
                  if (iVar21 == 0) {
                    puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                  }
                  else {
                    pbVar22 = (byte *)ppuVar36[0xe][1];
                    ppuVar36[0xe][1] = pbVar22 + 1;
                    puVar39 = (undefined4 *)(uint)*pbVar22;
                  }
                  *ppuVar36 = puVar39;
                  return (undefined4 **)0x119;
                }
                return (undefined4 **)0x118;
              }
              if (-1 < (int)((uint)*(byte *)((int)puVar39 + 0x2cd47449) << 0x1e)) {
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
              ppuVar26 = (undefined4 **)FUN_0c6173c0(ppuVar36,ppiVar27);
              return ppuVar26;
            case (undefined4 **)0x2f:
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
                puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                puVar39 = (undefined4 *)(uint)*pbVar22;
              }
              *ppuVar36 = puVar39;
              if (puVar39 == (undefined4 *)0x2f) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                return (undefined4 **)0x117;
              }
              return ppuVar32;
            case (undefined4 **)0x3a:
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
                puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                puVar39 = (undefined4 *)(uint)*pbVar22;
              }
              *ppuVar36 = puVar39;
              if (puVar39 == (undefined4 *)0x3a) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                return (undefined4 **)0x120;
              }
              return ppuVar32;
            default:
              break;
            case (undefined4 **)0x3c:
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
                puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                puVar39 = (undefined4 *)(uint)*pbVar22;
              }
              *ppuVar36 = puVar39;
              if (puVar39 == (undefined4 *)0x3d) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                return (undefined4 **)0x11c;
              }
              if (puVar39 == (undefined4 *)0x3c) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                return (undefined4 **)0x11e;
              }
              return ppuVar32;
            case (undefined4 **)0x3d:
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
                puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                puVar39 = (undefined4 *)(uint)*pbVar22;
              }
              *ppuVar36 = puVar39;
              if (puVar39 == (undefined4 *)0x3d) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                return (undefined4 **)0x11a;
              }
              return ppuVar32;
            case (undefined4 **)0x3e:
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
                puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                puVar39 = (undefined4 *)(uint)*pbVar22;
              }
              *ppuVar36 = puVar39;
              if (puVar39 == (undefined4 *)0x3d) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                return (undefined4 **)0x11b;
              }
              if (puVar39 == (undefined4 *)0x3e) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
                return (undefined4 **)0x11f;
              }
              return ppuVar32;
            case (undefined4 **)0x5b:
              uVar31 = FUN_0c616e7c(ppuVar36);
              if (1 < uVar31) {
                FUN_0c616fe0(ppuVar36,ppiVar27,uVar31);
                return (undefined4 **)0x125;
              }
              if (uVar31 == 0) {
                FUN_0c616d70(ppuVar36,0x2cc04fec,0x125);
                goto LAB_0c617abc;
              }
              return ppuVar32;
            case (undefined4 **)0x7e:
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
                puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                puVar39 = (undefined4 *)(uint)*pbVar22;
              }
              *ppuVar36 = puVar39;
              if (puVar39 == (undefined4 *)0x3d) {
                iVar21 = *ppuVar36[0xe];
                *ppuVar36[0xe] = iVar21 + -1;
                if (iVar21 == 0) {
                  puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
                }
                else {
                  pbVar22 = (byte *)ppuVar36[0xe][1];
                  ppuVar36[0xe][1] = pbVar22 + 1;
                  puVar39 = (undefined4 *)(uint)*pbVar22;
                }
                *ppuVar36 = puVar39;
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
              ppuVar30 = (undefined4 **)ppuVar36[0xf];
              pbVar22 = (byte *)ppuVar30[1];
              ppuVar15 = (undefined4 **)ppuVar30[2];
              ppuVar9 = (undefined4 **)(pbVar22 + 1);
              if (ppuVar15 < ppuVar9) {
                if (unaff_r9 <= ppuVar15) goto LAB_0c618602;
                puVar39 = (undefined4 *)
                          FUN_0c61893c(ppuVar36[0xd],*ppuVar30,ppuVar15,
                                       (undefined4 *)((int)ppuVar15 << 1));
                pbVar22 = (byte *)ppuVar30[1];
                ppuVar30[2] = (undefined4 *)((int)ppuVar15 << 1);
                ppuVar9 = (undefined4 **)(pbVar22 + 1);
                *ppuVar30 = puVar39;
              }
              else {
                puVar39 = *ppuVar30;
              }
              ppuVar30[1] = ppuVar9;
              pbVar22[(int)puVar39] = (byte)ppuVar32;
              iVar21 = *ppuVar36[0xe];
              *ppuVar36[0xe] = iVar21 + -1;
              if (iVar21 == 0) {
LAB_0c617abc:
                ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
              }
              else {
                pbVar22 = (byte *)ppuVar36[0xe][1];
                ppuVar36[0xe][1] = pbVar22 + 1;
                ppuVar32 = (undefined4 **)(uint)*pbVar22;
              }
              bVar17 = *(byte *)((int)ppuVar32 + (int)puVar35 + 1U);
              *ppuVar36 = ppuVar32;
            } while ((bVar17 & 3) != 0);
            puVar8 = ppuVar36[0xd];
            puVar39 = (undefined4 *)FUN_0c61d670(puVar8,*ppuVar36[0xf],ppuVar36[0xf][1]);
            puVar24 = (uint *)puVar8[3];
            puVar8[3] = puVar24 + 4;
            *puVar24 = (uint)puVar39;
            *(byte *)(puVar24 + 2) = *(byte *)(puVar39 + 1) | 0x40;
            iVar21 = FUN_0c61e48c(puVar8,ppuVar36[0x10],puVar8[3] + -0x10);
            if ((*(byte *)(iVar21 + 8) & 0xf) == 0) {
              *(undefined1 *)(iVar21 + 8) = 0x11;
              if (0 < *(int *)(puVar8[4] + 0xc)) {
                FUN_0c6165e4(puVar8);
              }
            }
            else {
              puVar39 = *(undefined4 **)(iVar21 + 0x10);
            }
            puVar8[3] = puVar8[3] + -0x10;
            *ppiVar27 = puVar39;
            if ((*(char *)(puVar39 + 1) == '\x04') && (*(byte *)((int)puVar39 + 6) != 0)) {
              ppuVar32 = (undefined4 **)(*(byte *)((int)puVar39 + 6) + 0x100);
            }
            else {
              ppuVar32 = (undefined4 **)0x124;
            }
          }
          else {
            iVar21 = *ppuVar36[0xe];
            *ppuVar36[0xe] = iVar21 + -1;
            if (iVar21 == 0) {
              puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
            }
            else {
              pbVar22 = (byte *)ppuVar36[0xe][1];
              ppuVar36[0xe][1] = pbVar22 + 1;
              puVar39 = (undefined4 *)(uint)*pbVar22;
            }
            *ppuVar36 = puVar39;
          }
          return ppuVar32;
        }
        iVar4 = FUN_0c61893c(ppuVar30[0xd],*piVar29,uVar31,uVar31 << 1);
        iVar21 = piVar29[1];
        piVar29[2] = uVar31 << 1;
        uVar7 = iVar21 + 1;
        *piVar29 = iVar4;
      }
      else {
        iVar4 = *piVar29;
      }
      piVar29[1] = uVar7;
      *(char *)(iVar4 + iVar21) = (char)ppuVar26;
      iVar21 = *ppuVar30[0xe];
      *ppuVar30[0xe] = iVar21 + -1;
      if (iVar21 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(ppuVar30[0xe]);
      }
      else {
        pbVar22 = (byte *)ppuVar30[0xe][1];
        ppuVar30[0xe][1] = pbVar22 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar22;
      }
      unaff_r9 = (undefined4 **)0x70;
      param_2 = (undefined4 **)0x50;
      piVar29 = ppuVar30[0xf];
      *ppuVar30 = ppuVar26;
      goto LAB_0c617414;
    }
  }
  unaff_r9 = (undefined4 **)0x65;
  param_2 = (undefined4 **)0x45;
LAB_0c617414:
  puVar35 = (undefined4 *)0x2cd47448;
  puStack_6c = puVar39;
  do {
    puVar8 = puStack_6c;
    uVar2 = SUB41(ppuVar26,0);
    if ((param_2 == ppuVar26) || (unaff_r9 == ppuVar26)) {
      iVar21 = piVar29[1];
      uVar31 = piVar29[2];
      uVar7 = iVar21 + 1;
      if (uVar31 < uVar7) {
        if (0x7ffffffe < uVar31) goto LAB_0c61768c;
        puVar39 = (undefined4 *)(uVar31 << 1);
        iVar4 = FUN_0c61893c(ppuVar30[0xd],*piVar29,uVar31,puVar39);
        iVar21 = piVar29[1];
        *piVar29 = iVar4;
        piVar29[2] = (int)puVar39;
        uVar7 = iVar21 + 1;
      }
      piVar29[1] = uVar7;
      *(undefined1 *)(*piVar29 + iVar21) = uVar2;
      iVar21 = *ppuVar30[0xe];
      *ppuVar30[0xe] = iVar21 + -1;
      if (iVar21 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(ppuVar30[0xe]);
      }
      else {
        pbVar22 = (byte *)ppuVar30[0xe][1];
        ppuVar30[0xe][1] = pbVar22 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar22;
      }
      *ppuVar30 = ppuVar26;
      if ((ppuVar26 == (undefined4 **)0x2d) || (ppuVar26 == (undefined4 **)0x2b)) {
        piVar29 = ppuVar30[0xf];
        iVar21 = piVar29[1];
        uVar7 = piVar29[2];
        uVar31 = iVar21 + 1;
        if (uVar7 < uVar31) {
          if (0x7ffffffe < uVar7) goto LAB_0c61768c;
          puVar39 = (undefined4 *)(uVar7 << 1);
          iVar4 = FUN_0c61893c(ppuVar30[0xd],*piVar29,uVar7,puVar39);
          iVar21 = piVar29[1];
          piVar29[2] = (int)puVar39;
          uVar31 = iVar21 + 1;
          *piVar29 = iVar4;
        }
        else {
          iVar4 = *piVar29;
        }
        piVar29[1] = uVar31;
        *(char *)(iVar4 + iVar21) = (char)ppuVar26;
        goto LAB_0c617424;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)ppuVar26 + 0x2cd47449) << 0x1b)) &&
         (ppuVar26 != (undefined4 **)0x2e)) {
        iVar21 = piVar29[1];
        uVar31 = piVar29[2];
        puVar39 = puVar8;
        if ((int)((uint)*(byte *)((int)ppuVar26 + 0x2cd47449) << 0x1f) < 0) {
          uVar7 = iVar21 + 1;
          if (uVar31 < uVar7) {
            if (0x7ffffffe < uVar31) goto LAB_0c61768c;
            puVar35 = (undefined4 *)(uVar31 << 1);
            iVar4 = FUN_0c61893c(ppuVar30[0xd],*piVar29,uVar31,puVar35);
            iVar21 = piVar29[1];
            piVar29[2] = (int)puVar35;
            *piVar29 = iVar4;
            uVar7 = iVar21 + 1;
          }
          piVar29[1] = uVar7;
          *(undefined1 *)(*piVar29 + iVar21) = uVar2;
          iVar21 = *ppuVar30[0xe];
          *ppuVar30[0xe] = iVar21 + -1;
          if (iVar21 == 0) {
            puVar14 = (undefined4 *)FUN_0c623a6c(ppuVar30[0xe]);
          }
          else {
            pbVar22 = (byte *)ppuVar30[0xe][1];
            ppuVar30[0xe][1] = pbVar22 + 1;
            puVar14 = (undefined4 *)(uint)*pbVar22;
          }
          piVar29 = ppuVar30[0xf];
          *ppuVar30 = puVar14;
        }
        ppuVar26 = (undefined4 **)piVar29[1];
        pbVar22 = (byte *)piVar29[2];
        pbVar10 = (byte *)((int)ppuVar26 + 1);
        if (pbVar22 < pbVar10) {
          if ((byte *)0x7ffffffe < pbVar22) goto LAB_0c61768c;
          puVar35 = (undefined4 *)((int)pbVar22 << 1);
          iVar21 = FUN_0c61893c(ppuVar30[0xd],*piVar29,pbVar22,puVar35);
          ppuVar26 = (undefined4 **)piVar29[1];
          piVar29[2] = (int)puVar35;
          pbVar10 = (byte *)((int)ppuVar26 + 1);
          *piVar29 = iVar21;
        }
        else {
          iVar21 = *piVar29;
        }
        piVar29[1] = (int)pbVar10;
        *(byte *)(iVar21 + (int)ppuVar26) = 0;
        iVar21 = FUN_0c618ea8(*ppuVar30[0xf],&uStack_68);
        if (iVar21 != 0) {
          if (cStack_60 == '\x03') {
            *puVar8 = uStack_68;
            puVar8[1] = fStack_64;
            return (undefined4 **)0x123;
          }
          *puVar8 = uStack_68;
          puVar8[1] = fStack_64;
          return (undefined4 **)0x122;
        }
        goto LAB_0c617696;
      }
      iVar21 = piVar29[1];
      uVar31 = piVar29[2];
      uVar7 = iVar21 + 1;
      if (uVar31 < uVar7) {
        if (0x7ffffffe < uVar31) goto LAB_0c61768c;
        puVar39 = (undefined4 *)(uVar31 << 1);
        iVar4 = FUN_0c61893c(ppuVar30[0xd],*piVar29,uVar31,puVar39);
        iVar21 = piVar29[1];
        piVar29[2] = (int)puVar39;
        uVar7 = iVar21 + 1;
        *piVar29 = iVar4;
      }
      else {
        iVar4 = *piVar29;
      }
      piVar29[1] = uVar7;
      *(undefined1 *)(iVar4 + iVar21) = uVar2;
LAB_0c617424:
      iVar21 = *ppuVar30[0xe];
      *ppuVar30[0xe] = iVar21 + -1;
      if (iVar21 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(ppuVar30[0xe]);
      }
      else {
        pbVar22 = (byte *)ppuVar30[0xe][1];
        ppuVar30[0xe][1] = pbVar22 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar22;
      }
      *ppuVar30 = ppuVar26;
    }
    piVar29 = ppuVar30[0xf];
  } while( true );
FUN_0c6d8080:
  *(short *)((int)ppuVar15 + 0x25) = (short)uVar49;
  bVar44 = (int)((ulonglong)uVar49 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar44) {
    uStack_a0._4_4_ = (undefined4 **)uStack_a0;
    ppuStack_98 = uStack_a0._4_4_;
    ppuStack_94 = uStack_a0._4_4_;
    if (*(byte *)(ppuVar15 + 1) != 0) {
      fVar41 = 0.0;
      uVar31 = 0;
      ppuVar26 = ppuVar15 + 0x178;
      do {
        ppuVar30 = ppuVar26 + 1;
        uVar31 = uVar31 + 1;
        ppuVar26 = ppuVar26 + 1;
        fVar41 = fVar41 + (float)(longlong)(int)*ppuVar30;
      } while (*(byte *)(ppuVar15 + 1) != uVar31);
      goto code_r0x0c6d808e;
    }
  }
  uVar31 = 0;
  fVar41 = _FUN_0c6d8378;
code_r0x0c6d808e:
  puStack_54 = (uint *)(fVar41 / (float)(longlong)(int)uVar31);
  piStack_50 = puStack_78;
  piStack_4c = piStack_74;
  puStack_44 = ppuVar15[10] + 0x19;
  ppuStack_40 = (undefined4 **)(ppuVar15[0xb] + 0x19);
  ppuStack_3c = (undefined4 **)(ppuVar15[0xc] + 0x19);
  uStack_48 = uStack_70;
  FUN_0c6ce284(ppuVar15[0xdb],&puStack_54);
  uVar13 = uStack_48;
  piVar38 = piStack_4c;
  piVar29 = piStack_50;
  uVar31 = (uint)*(ushort *)(ppuVar15 + 9);
  if (199 < uVar31) {
    *(short *)(ppuVar15 + 9) = (short)(uVar31 - 0x19);
    bthci_receive(ppuVar15 + 0xd,ppuVar15 + 0x26,(uVar31 - 0x19 & 0xffff) << 2);
    uVar31 = (uint)*(ushort *)(ppuVar15 + 9);
  }
  iVar21 = iRam2cd643d8;
  iVar4 = iRam2cd643d8 + 4;
  ppuVar15[uVar31 + 0xd] = puStack_54;
  bthci_receive(iVar21,iVar4,0x3fc);
  *(int **)(iVar21 + 0x3fc) = piVar29;
  iVar21 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(int **)(iVar21 + 0x3fc) = piVar38;
  iVar21 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar21 + 0x3fc) = uVar13;
  uVar20 = *(short *)(ppuVar15 + 9) + 1;
  *(ushort *)(ppuVar15 + 9) = uVar20;
  if (((0x7c < uVar20) && (*(char *)(ppuVar15 + 6) == '\0')) && ((ushort)(uVar20 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(ppuVar15,&ppuStack_b0,ppuVar32);
  }
  puVar39 = ppuVar15[5];
  uStack_70 = 0;
  puStack_6c = (undefined4 *)0x0;
  uStack_68 = 0;
  ppuStack_b0 = (undefined4 **)(int)*(char *)(ppuVar15 + 1);
  piStack_74 = (int *)0x0;
  ppiStack_ac = &piStack_74;
  ppuVar15[5] = (undefined4 *)((int)puVar39 + 1);
  ppuVar26 = (undefined4 **)
             FUN_0c6d1018((undefined4 *)((int)puVar39 + 1),*(undefined1 *)((int)ppuVar15 + 5),
                          &ppuStack_b0,&uStack_70);
  if (ppuVar9 == (undefined4 **)0x0) {
    return ppuVar26;
  }
  if (uStack_70._1_1_ == '\0') {
    return ppuVar26;
  }
  uVar13 = FUN_0c695cb8(ppuVar15[0xb] + 100,100);
  fVar41 = (float)FUN_0c6d3ebc((float)(uStack_70 >> 0x10 & 0xff),piStack_74,uVar13,ppuVar15[0x189]);
  uVar49 = CONCAT44(uStack_a8._4_4_,(undefined4 **)uStack_a8);
  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
    bVar17 = uStack_70._2_1_;
  }
  else {
    ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar41) * (int)fVar41);
    uStack_70._0_3_ = CONCAT12((byte)ppuStack_80,(undefined2)uStack_70);
    bVar17 = (byte)ppuStack_80;
  }
  ppiVar27 = (int **)(uint)bVar17;
  uVar31 = (uint)*(byte *)(ppuVar15 + 0xe4);
  fVar41 = (float)uVar31 - (float)ppiVar27;
  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
    fVar41 = -fVar41;
  }
  uVar1 = CONCAT44(uStack_a8._4_4_,(undefined4 **)uStack_a8);
  if (((char)puStack_6c != '\0') && (uVar1 = uVar49, uVar31 != 0)) {
    fVar45 = (float)ppuVar15[0xdc][0x83];
    if ((fVar45 != 0.85 && fVar45 < 0.85 == NAN(fVar45)) &&
       (fVar41 != 10.0 && fVar41 < 10.0 == NAN(fVar41))) {
      fVar45 = (float)(longlong)(int)ppiVar27 / (float)uVar31 + 0.05;
      unaff_d8 = CONCAT44(fVar45,(int)unaff_d8);
      fVar41 = (float)FUN_0c695cb8(ppuVar15[0xb],200);
      if (fVar45 != 1.0 && fVar45 < 1.0 == NAN(fVar45)) {
        ppiVar27 = (int **)(uStack_70 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar41 < 1.0) << 0x1f)) &&
           (uVar1 = uStack_a8, 0x32 < *(byte *)(ppuVar15 + 0xe4))) goto code_r0x0c6d82e6;
        iVar21 = (int)cRam2cd5489a;
        uStack_a8 = FUN_0c67ddfc(fVar41);
        ppuStack_b0 = (undefined4 **)0x2cc1fd30;
        ppiStack_ac = ppiVar27;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar21);
        fVar45 = (float)(uStack_70 >> 0x10 & 0xff) / fVar45;
        ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar45) * (int)fVar45);
        ppiStack_ac = (int **)((uint)ppuStack_80 & 0xff);
        ppuStack_b0 = (undefined4 **)0x2cc1fd30;
        uStack_70._0_3_ = CONCAT12((byte)ppuStack_80,(undefined2)uStack_70);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar21);
      }
      ppiVar27 = (int **)(uStack_70 >> 0x10 & 0xff);
      uVar1 = uStack_a8;
      if ((char)puStack_6c == '\0') goto code_r0x0c6d82e6;
      uVar31 = (uint)*(byte *)(ppuVar15 + 0xe4);
    }
    uStack_a8._4_4_ = (undefined4 **)((ulonglong)uVar1 >> 0x20);
    if ((uVar31 - 1 < 0x32) && ((int **)0x63 < ppiVar27)) {
      ppuStack_b0 = (undefined4 **)0x2cc1fd30;
      ppiStack_ac = ppiVar27;
      uStack_a8._0_4_ = (undefined4 **)uVar31;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar1 = CONCAT44(uStack_a8._4_4_,(undefined4 **)uStack_a8);
      ppiVar27 = (int **)(uint)*(byte *)(ppuVar15 + 0xe4);
      uStack_70._0_3_ = CONCAT12(*(byte *)(ppuVar15 + 0xe4),(undefined2)uStack_70);
    }
  }
code_r0x0c6d82e6:
  bVar17 = *(byte *)((int)ppuVar15 + 0x1b);
  uVar13 = (undefined4)unaff_d8;
  if (bVar17 < 7) {
    uVar31 = (uint)*(byte *)((int)ppuVar15 + 0x19);
    fVar41 = (float)bVar17 * 0.1 + 0.2;
    fVar41 = (float)(longlong)(int)uVar31 * (1.0 - fVar41) + (float)(longlong)(int)ppiVar27 * fVar41
    ;
    ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar41) * (int)fVar41);
    *(byte *)((int)ppuVar15 + 0x1b) = bVar17 + 1;
    uVar48 = (ulonglong)CONCAT14((byte)ppuStack_80,uVar13);
    if (*(char *)((int)ppuVar15 + 5) == '\x01') {
      iVar21 = ((uint)ppuStack_80 & 0xff) - uVar31;
      if (iVar21 < 5) {
        if (iVar21 + 4 < 0 != SCARRY4(iVar21,4)) {
          uVar48 = CONCAT44(uVar31 - 5,uVar13) & 0xffffffffff;
        }
      }
      else {
        uVar48 = CONCAT44(uVar31 + 5,uVar13) & 0xffffffffff;
      }
    }
  }
  else {
    uVar48 = CONCAT44(ppiVar27,uVar13);
  }
  if ((float)ppuVar15[0x183] == 0.0) {
    ppuVar15[0x183] = (undefined4 *)(float)ppiVar27;
  }
  if ((float)ppuVar15[0x184] == 0.0) {
    ppuVar15[0x184] = (undefined4 *)(float)*(byte *)ppuVar15[0xdc];
  }
  bVar17 = *(char *)(ppuVar15 + 0x182) + 1;
  *(byte *)(ppuVar15 + 0x182) = bVar17;
  uVar31 = (uint)(uVar48 >> 0x20);
  if (bVar17 < 0x65) {
    if (0x3b < bVar17) goto code_r0x0c6d87a8;
    uStack_a8 = uVar1;
    FUN_0c6d7c9c(ppuVar15);
    puVar39 = (undefined4 *)FUN_0c6d7214(ppuVar15[0xdc][0x6e],ppuVar15[0xdc] + 0x2e,0);
    piVar29 = (int *)FUN_0c6d727c(ppuVar15[0xdc][0x6e]);
    FUN_0c6950e8((float)*(byte *)((int)ppuVar15 + 0x19),ppuVar15[7]);
    ppuStack_80 = (undefined4 **)((uint)(0.0 < (float)puVar39 + 0.5) * (int)((float)puVar39 + 0.5));
    puVar23 = (undefined4 *)(float)(uStack_70 >> 0x10 & 0xff);
    puVar14 = ppuVar15[0x181];
    piStack_38 = piStack_74;
    fStack_2c = (float)piStack_74 - (float)piVar29;
    fStack_34 = (float)puVar23 / 10.0;
    fStack_28 = (float)((uint)ppuStack_80 & 0xff) / 10.0;
    fStack_30 = ((float)puVar23 - (float)((uint)ppuStack_80 & 0xff)) / 10.0;
    puVar8 = puVar23;
    if ((float)puVar14 != 0.0) {
      puVar8 = (undefined4 *)((float)puVar14 * 0.9 + (float)puVar23 * 0.1);
    }
    ppuVar15[0x181] = puVar8;
    if (*(byte *)((int)ppuVar15 + 0x19) != 0) {
      fVar41 = (float)*(byte *)((int)ppuVar15 + 0x19);
      if ((fVar41 != (float)puVar39 &&
           fVar41 < (float)puVar39 == (NAN(fVar41) || NAN((float)puVar39))) &&
         (fVar45 = ABS((float)ppuVar15[0x185] - (float)puVar39),
         (int)((uint)(fVar45 / (ABS((float)ppuVar15[0x185] - (float)puVar23) + fVar45) < 0.6) <<
              0x1f) < 0)) {
        fVar41 = (fVar41 + (float)puVar39) * 0.5;
      }
      if (*(byte *)(ppuVar15 + 0x182) < 0xf) {
        fStack_28 = (float)puVar39 / 10.0;
      }
      else {
        fStack_28 = fVar41 / 10.0;
      }
    }
    ppiVar27 = &piStack_38;
    puVar34 = (undefined2 *)((int)&uStack_68 + 2);
    do {
      piVar38 = *ppiVar27;
      ppiVar27 = ppiVar27 + 1;
      uVar3 = FUN_0c6cf0b4(piVar38);
      puVar34 = puVar34 + 1;
      *puVar34 = uVar3;
    } while (ppiVar27 != (int **)&stack0xffffffe8);
    iVar21 = FUN_0c6cf00c(&fStack_64,0x20);
    fVar41 = (float)FixedToFP(iVar21 * 10,0x20,0x20,10,0,0);
    uVar1 = uStack_a8;
    if ((((float)uStack_70._2_1_ < fVar41 == (NAN((float)uStack_70._2_1_) || NAN(fVar41))) &&
        (uStack_70._2_1_ < 0xaa)) && (5 < *(byte *)(ppuVar15 + 0x182))) {
      puVar8 = ppuVar15[0x185];
      if ((float)puVar8 == 0.0 || (float)puVar8 < 0.0 != NAN((float)puVar8)) {
code_r0x0c6d856c:
        ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar41) * (int)fVar41);
        uVar48 = (ulonglong)CONCAT14((byte)ppuStack_80,(int)uVar48);
        fStack_64 = (float)((uint)ppuStack_80 & 0xff);
      }
      else {
        bVar17 = *(byte *)((int)ppuVar15 + 0x19);
        uVar13 = (undefined4)uVar48;
        uVar48 = (ulonglong)CONCAT14(bVar17,uVar13);
        fStack_64 = (float)bVar17;
        fVar45 = fStack_64 - fVar41;
        if ((int)((uint)(fVar45 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_70._2_1_ - (float)ppuVar15[0x186] < 0.0) << 0x1f))
              || (-1 < (int)((uint)(fVar45 < 0.0) << 0x1f))) || (bVar17 == 0))
          goto code_r0x0c6d856c;
        }
        else {
          fVar45 = (float)puVar8 - fVar45 / 5.0;
          ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar45) * (int)fVar45);
          uVar48 = (ulonglong)CONCAT14((byte)ppuStack_80,uVar13);
          fStack_64 = (float)((uint)ppuStack_80 & 0xff);
        }
      }
    }
    else {
      fStack_64 = (float)uVar31;
    }
  }
  else {
    *(undefined1 *)(ppuVar15 + 0x182) = 100;
code_r0x0c6d87a8:
    puVar39 = (undefined4 *)(float)ppiVar27;
    fVar41 = -1.0;
    fStack_64 = (float)uVar31;
    piVar29 = piStack_74;
  }
  uStack_a8 = uVar1;
  uVar2 = FUN_0c6d395c(ppuVar15[0xdd],&fStack_64);
  cVar33 = '\x01';
  *(undefined1 *)((int)ppuVar15 + 0x19) = uVar2;
  *(undefined1 *)((int)ppuVar32 + 1) = 1;
  cVar19 = *(char *)((int)ppuVar15 + 0x19);
  *(char *)((int)ppuVar32 + 2) = cVar19;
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
  ppuStack_80 = (undefined4 **)ppuVar15[0xd6];
  pfVar28 = (float *)ppuVar15[10];
  puVar8 = ppuVar15[0xdb];
  ppuStack_7c = (undefined4 **)ppuVar15[0xde];
  pfVar43 = pfVar28 + 200;
  pfVar6 = (float *)ppuVar15[0xb];
  pfVar25 = (float *)ppuVar15[0xc];
  pfVar40 = (float *)ppuStack_80;
  do {
    fVar47 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar45 = *pfVar28;
    pfVar28 = pfVar28 + 1;
    fVar46 = *pfVar25;
    pfVar25 = pfVar25 + 1;
    *pfVar40 = SQRT(fVar47 * fVar47 + fVar45 * fVar45 + fVar46 * fVar46);
    pfVar40 = pfVar40 + 1;
  } while (pfVar28 != pfVar43);
  fVar45 = (float)FUN_0c6d7744(ppuStack_80,ppuStack_80,ppuStack_7c,cVar19);
  fVar46 = (float)FUN_0c6d7744(puVar8 + 0x1e,ppuStack_80,ppuStack_7c);
  if (fVar46 == 0.279 || fVar46 < 0.279 != NAN(fVar46)) {
    cVar18 = cVar33;
    if (fVar46 != 0.129 && fVar46 < 0.129 == NAN(fVar46)) {
      iVar21 = (uint)(fVar45 < 0.1) << 0x1f;
      if (iVar21 < 0) {
        cVar19 = '\x01';
      }
      cVar18 = cVar19;
      if (-1 < iVar21) {
        cVar18 = cVar33;
      }
    }
  }
  else {
    iVar21 = (uint)(fVar45 < 0.1) << 0x1f;
    if (iVar21 < 0) {
      cVar19 = '\x02';
    }
    cVar18 = cVar19;
    if (-1 < iVar21) {
      cVar18 = cVar33;
    }
  }
  if (cVar33 == '\0') {
    cVar33 = cVar18;
  }
  *(char *)((int)ppuVar32 + 3) = cVar33;
  if (*(char *)((int)ppuVar15[0x189] + 1) != '\0') {
    ppuVar32[1] = ppuVar15[0x189] + 0xe;
    *(undefined2 *)(ppuVar32 + 2) = 0x33;
  }
  uVar31 = uStack_70 >> 0x10 & 0xff;
  ppuVar15[0x185] = (undefined4 *)(float)*(byte *)((int)ppuVar15 + 0x19);
  ppuVar15[0x187] = puVar39;
  ppuVar15[0x186] = (undefined4 *)(float)uVar31;
  if (*(byte *)(ppuVar15 + 0x182) < 0x3c) {
    iVar21 = (int)cRam2cd5489a;
    uStack_88 = FUN_0c67ddfc(piVar29);
    auStack_90 = (undefined1  [8])FUN_0c67ddfc(fVar41);
    ppuStack_80 = (undefined4 **)((uint)(0.0 < (float)puVar39 + 0.5) * (int)((float)puVar39 + 0.5));
    ppuStack_98 = (undefined4 **)((uint)ppuStack_80 & 0xff);
    uStack_a0 = FUN_0c67ddfc(piStack_74);
    uStack_a8._0_4_ = (undefined4 **)(uVar48 >> 0x20);
    ppiStack_ac = (int **)(uint)*(byte *)((int)ppuVar32 + 2);
    ppuStack_b0 = (undefined4 **)0x2cc1fd30;
    uStack_a8._4_4_ = (undefined4 **)uVar31;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar21);
  }
  bVar17 = *(byte *)((int)ppuVar32 + 2);
  if (bVar17 < 0xd8) {
    if (bVar17 < 0x1e) {
      fVar41 = 30.0;
      *(undefined1 *)((int)ppuVar32 + 2) = 0x1e;
    }
    else {
      fVar41 = (float)bVar17;
    }
  }
  else {
    fVar41 = 215.0;
    *(undefined1 *)((int)ppuVar32 + 2) = 0xd7;
  }
  ppuVar26 = (undefined4 **)FUN_0c6950e8(fVar41,ppuVar15[0x188]);
  puVar39 = ppuVar15[0x188];
  if (puVar39[1] != puVar39[2]) {
    return ppuVar26;
  }
  func_0x0c4c8980(&piStack_38,0,0x50);
  ppiVar27 = &piStack_38;
  if ((int)puVar39[1] < 1) goto code_r0x0c6d8918;
  fVar41 = (float)FUN_0c6952cc(puVar39,0);
  ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar41) * (int)fVar41);
  iVar21 = 0;
  ppiVar11 = &piStack_38;
  do {
    uVar31 = (uint)(byte)ppuStack_80;
    bVar17 = (byte)ppuStack_80 % 10;
    if (uVar31 < 100) {
      if (uVar31 < 10) {
        ppiVar27 = ppiVar11;
        if (bVar17 == 0) goto code_r0x0c6d8bf2;
        cVar19 = bVar17 + 0x30;
        iVar4 = 1;
      }
      else {
        iVar4 = 2;
        ppiVar27 = (int **)((int)ppiVar11 + 1);
        *(byte *)ppiVar11 = (byte)ppuStack_80 / 10 + 0x30;
        if (bVar17 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar19 = '0';
      }
code_r0x0c6d8bec:
      *(char *)ppiVar27 = cVar19;
      ppiVar27 = (int **)((int)ppiVar11 + iVar4);
    }
    else {
      ppiVar27 = (int **)((int)ppiVar11 + 2);
      *(byte *)ppiVar11 = (byte)ppuStack_80 / 100 + 0x30;
      *(char *)((int)ppiVar11 + 1) = (char)((uVar31 % 100) / 10) + '0';
      if (bVar17 != 0) {
        iVar4 = 3;
code_r0x0c6d8be6:
        cVar19 = bVar17 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar31 % 100) {
        iVar4 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar21 = iVar21 + 1;
    if ((int)puVar39[1] <= iVar21) {
code_r0x0c6d8918:
      iVar21 = (int)cRam2cd5489a;
      *(char *)ppiVar27 = '\0';
      ppuStack_b0 = (undefined4 **)0x2cc1fd30;
      ppiStack_ac = &piStack_38;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar21);
      FUN_0c6951d4(ppuVar15[0x188]);
      uVar49 = FUN_0c67ddfc((int)uVar48);
      uStack_a0 = uVar49;
      uVar49 = FUN_0c67ddfc(piStack_74);
      ppuStack_b0 = (undefined4 **)0x2cc1fd30;
      uStack_a8 = uVar49;
      ppuVar26 = (undefined4 **)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar21);
      return ppuVar26;
    }
    fVar41 = (float)FUN_0c6952cc(puVar39,iVar21);
    ppuStack_80 = (undefined4 **)((uint)(0.0 < fVar41) * (int)fVar41);
    ppiVar11 = (int **)((int)ppiVar27 + 1);
    *(char *)ppiVar27 = ',';
  } while( true );
code_r0x0c617896:
  iVar21 = *ppuVar36[0xe];
  *ppuVar36[0xe] = iVar21 + -1;
  if (iVar21 == 0) {
    puVar8 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
    fVar41 = extraout_s0_11;
    uVar13 = extraout_s2_13;
    uVar42 = extraout_s3_13;
    puVar39 = extraout_s15_13;
  }
  else {
    pbVar22 = (byte *)ppuVar36[0xe][1];
    ppuVar36[0xe][1] = pbVar22 + 1;
    puVar8 = (undefined4 *)(uint)*pbVar22;
  }
  *ppuVar36 = puVar8;
  if (puVar8 != (undefined4 *)0x2d) {
    return ppuVar32;
  }
  iVar21 = *ppuVar36[0xe];
  *ppuVar36[0xe] = iVar21 + -1;
  if (iVar21 == 0) {
    ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
    fVar41 = extraout_s0_13;
    uVar13 = extraout_s2_15;
    uVar42 = extraout_s3_15;
    puVar39 = extraout_s15_15;
  }
  else {
    pbVar22 = (byte *)ppuVar36[0xe][1];
    ppuVar36[0xe][1] = pbVar22 + 1;
    ppuVar32 = (undefined4 **)(uint)*pbVar22;
  }
  *ppuVar36 = ppuVar32;
  if (ppuVar32 == (undefined4 **)0x5b) {
    uVar31 = FUN_0c616e7c(ppuVar36);
    ppuVar36[0xf][1] = 0;
    if (1 < uVar31) {
      fVar41 = (float)FUN_0c616fe0(ppuVar36,0,uVar31);
      ppuVar36[0xf][1] = 0;
      ppuVar32 = (undefined4 **)*ppuVar36;
      uVar13 = extraout_s2_11;
      uVar42 = extraout_s3_11;
      puVar39 = extraout_s15_11;
      goto LAB_0c6176c4;
    }
    ppuVar32 = (undefined4 **)*ppuVar36;
    fVar41 = extraout_s0_09;
    uVar13 = extraout_s2_10;
    uVar42 = extraout_s3_10;
    puVar39 = extraout_s15_10;
  }
  while ((0xe < (int)ppuVar32 + 1U || (-1 < (int)((0x4801U >> ((int)ppuVar32 + 1U & 0xff)) << 0x1f))
         )) {
    iVar21 = *ppuVar36[0xe];
    *ppuVar36[0xe] = iVar21 + -1;
    if (iVar21 == 0) {
      ppuVar32 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
      fVar41 = extraout_s0_00;
      uVar13 = extraout_s2_01;
      uVar42 = extraout_s3_01;
      puVar39 = extraout_s15_01;
    }
    else {
      pbVar22 = (byte *)ppuVar36[0xe][1];
      ppuVar36[0xe][1] = pbVar22 + 1;
      ppuVar32 = (undefined4 **)(uint)*pbVar22;
    }
    *ppuVar36 = ppuVar32;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  ppuVar26 = (undefined4 **)FUN_0c6950e8(fVar41,ppuVar26);
  return ppuVar26;
LAB_0c617b80:
  do {
    if (ppuVar30 == (undefined4 **)0x5c) {
      ppuVar30 = (undefined4 **)ppuVar36[0xf];
      pbVar22 = (byte *)ppuVar30[1];
      pbVar16 = (byte *)ppuVar30[2];
      pbVar10 = pbVar22 + 1;
      if (pbVar16 < pbVar10) {
        ppuVar26 = ppuVar36;
        if ((byte *)0x7ffffffe < pbVar16) goto LAB_0c618602;
        ppuVar9 = (undefined4 **)((int)pbVar16 << 1);
        puVar8 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar30,pbVar16,ppuVar9);
        pbVar22 = (byte *)ppuVar30[1];
        ppuVar30[2] = ppuVar9;
        pbVar10 = pbVar22 + 1;
        *ppuVar30 = puVar8;
        fVar41 = extraout_s0_02;
        uVar13 = extraout_s2_03;
        uVar42 = extraout_s3_03;
        puVar39 = extraout_s15_03;
      }
      else {
        puVar8 = *ppuVar30;
      }
      ppuVar30[1] = (undefined4 *)pbVar10;
      *(byte *)((int)puVar8 + (int)pbVar22) = 0x5c;
      iVar21 = *ppuVar36[0xe];
      *ppuVar36[0xe] = iVar21 + -1;
      if (iVar21 == 0) {
        uVar49 = FUN_0c623a6c(ppuVar36[0xe]);
        ppuVar15 = (undefined4 **)uVar49;
        fVar41 = extraout_s0_04;
        uVar13 = extraout_s2_05;
        uVar42 = extraout_s3_05;
        puVar39 = extraout_s15_05;
      }
      else {
        pbVar10 = (byte *)ppuVar36[0xe][1];
        pbVar22 = pbVar10 + 1;
        uVar49 = CONCAT44(pbVar22,puVar8);
        ppuVar36[0xe][1] = pbVar22;
        ppuVar15 = (undefined4 **)(uint)*pbVar10;
      }
      ppuVar26 = (undefined4 **)uVar49;
      puVar14 = (undefined4 *)((int)ppuVar15 + 1);
      *ppuVar36 = ppuVar15;
      bVar44 = puVar14 == (undefined4 *)0x7b;
      puVar8 = (undefined4 *)&UNK_0c617bc4;
      switch(puVar14) {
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
        ppuStack_b0 = (undefined4 **)ppuVar15[0xc];
        ppiStack_ac = (int **)((int)ppuVar15 + 0x221);
        ppuVar26 = (undefined4 **)
                   FUN_0c6d1ba4(*(undefined4 *)((int)ppuVar15 + 0x231),
                                *(undefined4 *)((int)ppuVar15 + 0x235),ppuVar15[10],ppuVar15[0xb]);
        return ppuVar26;
      case (undefined4 *)0xb:
      case (undefined4 *)0xe:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar42,uVar13));
        *(byte *)((int)ppuVar26 + 1) = (byte)&ppuStack_b0;
        goto code_r0x0c6d7e7e;
      case (undefined4 *)0x62:
        ppuVar26 = (undefined4 **)((int)&ppuStack_b0 * 0x2000);
      case (undefined4 *)0x23:
      case (undefined4 *)0x28:
      case (undefined4 *)0x5d:
        ppuStack_b0 = ppuVar36;
        uVar13 = FUN_0c6cd940(ppuVar26);
        start_btmsg_client(ppuVar15[0xd7],uVar13,0x200);
        ppuVar36 = (undefined4 **)ppuVar15[0xd6];
        pfVar6 = (float *)ppuVar15[0xb];
        pfVar40 = pfVar6 + 199;
        ppuVar26 = ppuVar36;
        do {
          pfVar25 = pfVar6 + 1;
          fVar41 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          *ppuVar26 = (undefined4 *)(*pfVar25 - fVar41);
          ppuVar26 = ppuVar26 + 1;
        } while (pfVar40 != pfVar6);
        fVar41 = (float)FUN_0c695c7c(ppuVar36,199);
        ppuVar26 = ppuVar36 + 199;
code_r0x0c6d7e7e:
        do {
          puVar39 = *ppuVar36;
FUN_0c6d7e82:
          puVar39 = (undefined4 *)((float)puVar39 - fVar41);
FUN_0c6d7e86:
          *ppuVar36 = puVar39;
          ppuVar36 = ppuVar36 + 1;
        } while (ppuVar26 != ppuVar36);
        ppuStack_b0 = (undefined4 **)0x100;
        uVar13 = FUN_0c6cd940(ppuVar15[0xde],ppuVar15[0xd6],199);
        start_btmsg_client(ppuVar15[0xd8],uVar13,0x200);
        ppuVar36 = (undefined4 **)(ppuVar15[0xdb] + 0x1e);
        start_btmsg_client(&puStack_78,ppuVar36,800);
        iVar21 = FUN_0c6d7800(&puStack_78,ppuVar15[0xb]);
        ppuStack_b0 = (undefined4 **)0x100;
        ppuVar26 = ppuVar36;
        if (iVar21 != 0) {
          ppuVar26 = &puStack_78;
        }
        ppuVar26 = (undefined4 **)FUN_0c6cd940(ppuVar15[0xde],ppuVar26,200,ppuVar15[0xd6]);
        ppuVar9 = (undefined4 **)ppuVar32[2];
        ppuVar37 = (undefined4 **)ppuVar32[3];
FUN_0c6d7ef0:
        uStack_88._0_4_ = ppuVar15[0xd7];
        uStack_88._4_4_ = ppuVar15[0xd8];
        ppuStack_94 = (undefined4 **)ppuVar15[0xb];
        auStack_90._0_4_ = ppuVar15[0xc];
        ppuStack_98 = (undefined4 **)ppuVar15[10];
        uStack_a0._0_4_ = ppuVar9;
        uStack_a0._4_4_ = ppuVar37;
        auStack_90._4_4_ = ppuVar26;
        ppuStack_80 = ppuVar36;
        ppuStack_7c = ppuVar36;
        ppuVar26 = (undefined4 **)
                   FUN_0c6d2760(ppuVar15[0xdc],&uStack_a0,*(undefined1 *)((int)ppuVar15 + 5),
                                *(undefined1 *)(ppuVar32 + 0x11));
        pbVar22 = (byte *)ppuVar15[0xdc];
        if (pbVar22[0xae] == 0) {
          return ppuVar26;
        }
        *(undefined1 *)(ppuVar15 + 6) = 1;
        bVar17 = *pbVar22;
        ppiStack_ac = (int **)(uint)bVar17;
        *(ushort *)((int)ppuVar15 + 0x19) = CONCAT11(bVar17,bVar17);
        if (*(char *)((int)ppuVar15 + 5) == '\x02') {
          *(byte *)(ppuVar15 + 0xe4) = *pbVar22;
          puVar39 = ppuVar32[3];
          ppuVar15[0xe6] = ppuVar32[2];
          ppuVar15[0xe7] = puVar39;
        }
        uStack_a8._4_4_ = (undefined4 **)(uint)pbVar22[8];
        uStack_a8._0_4_ = (undefined4 **)(uint)bRam201356e8;
        ppuStack_b0 = (undefined4 **)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)ppuVar15 + 0x19),ppuVar15[7]);
        ppuVar26 = (undefined4 **)ppuVar15[0x188];
        fVar41 = (float)*(byte *)((int)ppuVar15 + 0x19);
        goto FUN_0c6d7f86;
      case (undefined4 *)0x63:
        puVar8 = (undefined4 *)0x18ceff3e;
      case (undefined4 *)0x67:
        *ppuVar15 = puVar8;
        ppuVar15[1] = puVar14;
        ppuVar15[2] = ppuVar15;
        ppuVar15[3] = &ppuStack_b0;
        *ppuVar15 = puVar8;
        ppuVar15[1] = puVar14;
        ppuVar15[2] = ppuVar15;
        ppuVar15[3] = (undefined4 *)(auStack_90 + 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x6f:
        goto FUN_0c6d7e82;
      case (undefined4 *)0x73:
        goto FUN_0c6d8084;
      case (undefined4 *)0x75:
        goto FUN_0c6d8080;
      case (undefined4 *)0x76:
        return ppuVar26;
      case (undefined4 *)0x77:
        goto FUN_0c6d7f86;
      case (undefined4 *)0x79:
        goto FUN_0c6d7ef0;
      case (undefined4 *)0x7b:
        goto FUN_0c6d7e86;
      default:
        pbVar22 = (byte *)(*(byte *)((int)ppuVar15 + 0x2cd47449) & 2);
        puVar8 = (undefined4 *)((uint)*(byte *)((int)ppuVar15 + 0x2cd47449) << 0x1e);
        ppuVar30 = ppuVar15;
        if ((int)puVar8 < 0) {
          iVar21 = 0;
          ppuVar9 = (undefined4 **)0x0;
          uStack_a8._4_4_ = ppuVar32;
          while (pbVar22 != (byte *)0x0) {
            ppuVar30 = (undefined4 **)ppuVar36[0xf];
            pbVar22 = (byte *)ppuVar30[1];
            pbVar16 = (byte *)ppuVar30[2];
            pbVar10 = pbVar22 + 1;
            ppuVar9 = (undefined4 **)((int)ppuVar15 + (int)ppuVar9 * 10 + -0x30);
            if (pbVar16 < pbVar10) {
              ppuVar26 = ppuVar36;
              if ((byte *)0x7ffffffe < pbVar16) goto LAB_0c618602;
              ppuVar32 = (undefined4 **)((int)pbVar16 << 1);
              puVar8 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar30,pbVar16,ppuVar32);
              pbVar22 = (byte *)ppuVar30[1];
              ppuVar30[2] = ppuVar32;
              pbVar10 = pbVar22 + 1;
              *ppuVar30 = puVar8;
              fVar41 = extraout_s0_06;
              uVar13 = extraout_s2_07;
              uVar42 = extraout_s3_07;
              puVar39 = extraout_s15_07;
            }
            else {
              puVar8 = *ppuVar30;
            }
            ppuVar30[1] = (undefined4 *)pbVar10;
            pbVar22[(int)puVar8] = (byte)ppuVar15;
            puVar8 = ppuVar36[0xe];
            pbVar22 = (byte *)*puVar8;
            *puVar8 = pbVar22 + -1;
            if (pbVar22 == (byte *)0x0) {
              ppuVar15 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
              *ppuVar36 = ppuVar15;
              fVar41 = extraout_s0_07;
              uVar13 = extraout_s2_08;
              uVar42 = extraout_s3_08;
              puVar39 = extraout_s15_08;
            }
            else {
              puVar8 = ppuVar36[0xe];
              pbVar22 = (byte *)puVar8[1];
              puVar8[1] = pbVar22 + 1;
              ppuVar15 = (undefined4 **)(uint)*pbVar22;
              *ppuVar36 = ppuVar15;
            }
            if (iVar21 == 2) {
              iVar21 = 3;
              ppuVar30 = ppuVar9;
              goto LAB_0c618138;
            }
            iVar21 = iVar21 + 1;
            pbVar22 = (byte *)(*(byte *)((int)ppuVar15 + 0x2cd47449) & 2);
          }
          pbVar22 = (byte *)0x0;
          ppuVar30 = ppuVar9;
LAB_0c618138:
          ppuVar32 = uStack_a8._4_4_;
          if ((int)ppuVar30 < 0x100) {
            ppuVar36[0xf][1] = ppuVar36[0xf][1] - iVar21;
            ppuVar36[0xf][1] = ppuVar36[0xf][1] + -1;
            ppuVar9 = (undefined4 **)ppuVar36[0xf];
            pbVar22 = (byte *)ppuVar9[1];
            pbVar16 = (byte *)ppuVar9[2];
            pbVar10 = pbVar22 + 1;
            if (pbVar16 < pbVar10) {
              ppuVar26 = ppuVar36;
              if ((byte *)0x7ffffffe < pbVar16) goto LAB_0c618602;
              ppuVar26 = (undefined4 **)((int)pbVar16 << 1);
              puVar8 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar9,pbVar16,ppuVar26);
              pbVar22 = (byte *)ppuVar9[1];
              ppuVar9[2] = ppuVar26;
              pbVar10 = pbVar22 + 1;
              *ppuVar9 = puVar8;
              fVar41 = extraout_s0_03;
              uVar13 = extraout_s2_04;
              uVar42 = extraout_s3_04;
              puVar39 = extraout_s15_04;
            }
            else {
              puVar8 = *ppuVar9;
              ppuVar26 = ppuVar36;
            }
            ppuVar9[1] = (undefined4 *)pbVar10;
            pbVar22[(int)puVar8] = (byte)ppuVar30;
            ppuVar30 = (undefined4 **)*ppuVar36;
            goto LAB_0c617b7a;
          }
          goto LAB_0c61861c;
        }
        goto LAB_0c618614;
      }
    }
    if ((int)ppuVar30 < 0x5d) {
      if ((ppuVar30 != (undefined4 **)0xa) && (ppuVar30 != (undefined4 **)0xd)) {
        if (ppuVar30 != (undefined4 **)0xffffffff) goto LAB_0c617b24;
        FUN_0c616d70(ppuVar36,0x2cc0500c,0x121);
      }
      FUN_0c616d70(ppuVar36,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    ppuVar9 = (undefined4 **)ppuVar36[0xf];
    pbVar22 = (byte *)ppuVar9[1];
    pbVar16 = (byte *)ppuVar9[2];
    pbVar10 = pbVar22 + 1;
    if (pbVar16 < pbVar10) {
      ppuVar26 = ppuVar36;
      if ((byte *)0x7ffffffe < pbVar16) goto LAB_0c618602;
      ppuVar26 = (undefined4 **)((int)pbVar16 << 1);
      puVar39 = (undefined4 *)FUN_0c61893c(ppuVar36[0xd],*ppuVar9,pbVar16,ppuVar26);
      pbVar22 = (byte *)ppuVar9[1];
      ppuVar9[2] = ppuVar26;
      *ppuVar9 = puVar39;
      pbVar10 = pbVar22 + 1;
      fVar41 = extraout_s0_01;
      uVar13 = extraout_s2_02;
      uVar42 = extraout_s3_02;
      puVar39 = extraout_s15_02;
    }
    ppuVar9[1] = (undefined4 *)pbVar10;
    pbVar22[(int)*ppuVar9] = (byte)ppuVar30;
    pbVar22 = (byte *)*ppuVar36[0xe];
    *ppuVar36[0xe] = pbVar22 + -1;
    if (pbVar22 == (byte *)0x0) {
      ppuVar30 = (undefined4 **)FUN_0c623a6c(ppuVar36[0xe]);
      fVar41 = extraout_s0_05;
      uVar13 = extraout_s2_06;
      uVar42 = extraout_s3_06;
      puVar39 = extraout_s15_06;
    }
    else {
      pbVar22 = (byte *)ppuVar36[0xe][1];
      ppuVar36[0xe][1] = pbVar22 + 1;
      ppuVar30 = (undefined4 **)(uint)*pbVar22;
    }
    *ppuVar36 = ppuVar30;
LAB_0c617b7a:
    ppuVar15 = (undefined4 **)uStack_a8;
    ppiVar27 = ppiStack_ac;
  } while (ppuVar32 != ppuVar30);
LAB_0c618150:
  ppuVar30 = (undefined4 **)ppuVar36[0xf];
  puVar14 = ppuVar30[1];
  puVar8 = ppuVar30[2];
  puVar39 = (undefined4 *)((int)puVar14 + 1);
  if (puVar8 < puVar39) {
    pbVar22 = (byte *)0x7fffffff;
    ppuVar26 = ppuVar36;
    if ((undefined4 *)0x7ffffffe < puVar8) {
LAB_0c618602:
      puVar8 = (undefined4 *)0x0;
      FUN_0c616d70(ppuVar26,0x2cc04f60);
      FUN_0c616f68(ppuVar26,0x2cc05048);
      ppuVar36 = ppuVar26;
LAB_0c618614:
      FUN_0c616f68(ppuVar36,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(ppuVar36,0x2cc05084);
      FUN_0c616f68(ppuVar36,0x2cc05060);
      FUN_0c616f68(ppuVar36,0x2cc0503c);
      uVar13 = 0xc61863d;
      uVar49 = FUN_0c616f68(ppuVar36,0x2cc05020);
      iVar4 = (int)((ulonglong)uVar49 >> 0x20);
      iVar21 = (int)uVar49;
      *(undefined4 ***)(iVar4 + iVar21) = ppuVar36;
      *(int *)(iVar4 * 2) = iVar21;
      *(undefined4 ***)((int)ppuVar30 + iVar4) = ppuVar36;
      *(undefined4 ***)(iVar21 + (int)puVar8) = ppuVar36;
      *(int *)((int)ppuVar36 + iVar4) = iVar21;
      *(undefined4 ***)(iVar21 + 0x46bd6000) = ppuVar36;
      *(int *)((int)ppuVar36 + iVar21) = iVar21;
      puVar39 = &uStack_b8;
      uStack_b8 = 0x46bd6000;
      uVar42 = 0xc618667;
      uStack_b4 = uVar13;
      iVar21 = FUN_0c616d70(iVar21,iVar4,*(undefined4 *)(iVar21 + 0x10));
      iVar4 = *(int *)(iVar21 + 0x34);
      ppuVar26 = (undefined4 **)FUN_0c61d670(iVar4);
      piVar29 = *(int **)(iVar4 + 0xc);
      *(int **)(iVar4 + 0xc) = piVar29 + 4;
      *piVar29 = (int)ppuVar26;
      *(byte *)(piVar29 + 2) = *(byte *)(ppuVar26 + 1) | 0x40;
      iVar21 = FUN_0c61e48c(iVar4,*(undefined4 *)(iVar21 + 0x40),*(int *)(iVar4 + 0xc) + -0x10,
                            piVar29,pbVar22,ppuVar36,ppuVar30,ppuVar32,puVar39,uVar42);
      if ((*(byte *)(iVar21 + 8) & 0xf) != 0) {
        ppuVar26 = *(undefined4 ***)(iVar21 + 0x10);
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
        return ppuVar26;
      }
      *(undefined1 *)(iVar21 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar4 + 0x10) + 0xc)) {
        FUN_0c6165e4(iVar4);
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
        return ppuVar26;
      }
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
      return ppuVar26;
    }
    puVar23 = (undefined4 *)
              FUN_0c61893c(ppuVar36[0xd],*ppuVar30,puVar8,(undefined4 *)((int)puVar8 << 1));
    puVar14 = ppuVar30[1];
    ppuVar30[2] = (undefined4 *)((int)puVar8 << 1);
    puVar39 = (undefined4 *)((int)puVar14 + 1);
    *ppuVar30 = puVar23;
  }
  else {
    puVar23 = *ppuVar30;
  }
  ppuVar30[1] = puVar39;
  *(char *)((int)puVar23 + (int)puVar14) = (char)ppuVar15;
  iVar21 = *ppuVar36[0xe];
  *ppuVar36[0xe] = iVar21 + -1;
  if (iVar21 == 0) {
    puVar39 = (undefined4 *)FUN_0c623a6c(ppuVar36[0xe]);
  }
  else {
    pbVar22 = (byte *)ppuVar36[0xe][1];
    ppuVar36[0xe][1] = pbVar22 + 1;
    puVar39 = (undefined4 *)(uint)*pbVar22;
  }
  puVar8 = ppuVar36[0xd];
  *ppuVar36 = puVar39;
  puVar39 = (undefined4 *)FUN_0c61d670(puVar8,*ppuVar36[0xf] + 1,ppuVar36[0xf][1] + -2);
  puVar24 = (uint *)puVar8[3];
  puVar8[3] = puVar24 + 4;
  *puVar24 = (uint)puVar39;
  *(byte *)(puVar24 + 2) = *(byte *)(puVar39 + 1) | 0x40;
  iVar21 = FUN_0c61e48c(puVar8,ppuVar36[0x10],puVar8[3] + -0x10);
  if ((*(byte *)(iVar21 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar21 + 8) = 0x11;
    if (0 < *(int *)(puVar8[4] + 0xc)) {
      FUN_0c6165e4(puVar8);
    }
  }
  else {
    puVar39 = *(undefined4 **)(iVar21 + 0x10);
  }
  puVar8[3] = puVar8[3] + -0x10;
  *ppiVar27 = puVar39;
  return (undefined4 **)0x125;
}


