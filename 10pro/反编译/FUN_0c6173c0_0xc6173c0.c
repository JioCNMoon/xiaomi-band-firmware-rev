// FUN_0c6173c0 @ 0xc6173c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6d7e78) overlaps instruction at (ram,0x0c6d7e76)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ** FUN_0c6173c0(undefined4 **param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 **ppuVar13;
  byte *pbVar14;
  byte bVar15;
  char cVar16;
  char cVar17;
  ushort uVar18;
  undefined4 *puVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  uint *puVar23;
  int *piVar24;
  float *pfVar25;
  undefined4 **ppuVar26;
  float *pfVar27;
  float *pfVar28;
  int *unaff_r5;
  undefined4 **ppuVar29;
  undefined4 **ppuVar30;
  undefined4 **ppuVar31;
  char cVar32;
  undefined2 *puVar33;
  undefined4 *puVar34;
  undefined4 **ppuVar35;
  undefined4 **unaff_r9;
  undefined4 **ppuVar36;
  undefined4 **unaff_r10;
  float fVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float *pfVar40;
  char *pcVar41;
  bool bVar42;
  float extraout_s0;
  float fVar43;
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
  float fVar44;
  float fVar45;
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
  float fVar46;
  undefined8 unaff_d8;
  ulonglong uVar47;
  undefined8 uVar48;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 **ppuStack_80;
  undefined4 **ppuStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 **ppuStack_68;
  undefined4 **ppuStack_64;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined4 **ppuStack_50;
  undefined4 **ppuStack_4c;
  undefined4 *puStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  char cStack_30;
  
  ppuVar26 = (undefined4 **)param_1[0xf];
  puVar19 = ppuVar26[1];
  puVar11 = ppuVar26[2];
  puVar7 = (undefined4 *)((int)puVar19 + 1);
  puVar34 = *param_1;
  if (puVar11 < puVar7) {
    if ((undefined4 *)0x7ffffffe < puVar11) goto LAB_0c61768c;
    puVar4 = (undefined4 *)
             FUN_0c61893c(param_1[0xd],*ppuVar26,puVar11,(undefined4 *)((int)puVar11 << 1));
    puVar19 = ppuVar26[1];
    ppuVar26[2] = (undefined4 *)((int)puVar11 << 1);
    puVar7 = (undefined4 *)((int)puVar19 + 1);
    *ppuVar26 = puVar4;
  }
  else {
    puVar4 = *ppuVar26;
  }
  ppuVar26[1] = puVar7;
  *(char *)((int)puVar4 + (int)puVar19) = (char)puVar34;
  iVar20 = *param_1[0xe];
  *param_1[0xe] = iVar20 + -1;
  if (iVar20 == 0) {
    ppuVar26 = (undefined4 **)FUN_0c623a6c(param_1[0xe]);
    unaff_r5 = param_1[0xf];
    *param_1 = ppuVar26;
  }
  else {
    pbVar21 = (byte *)param_1[0xe][1];
    param_1[0xe][1] = pbVar21 + 1;
    ppuVar26 = (undefined4 **)(uint)*pbVar21;
    unaff_r5 = param_1[0xf];
    *param_1 = ppuVar26;
  }
  if (puVar34 == (undefined4 *)0x30) {
    iVar20 = unaff_r5[1];
    uVar12 = unaff_r5[2];
    if (((uint)ppuVar26 & 0xffffffdf) == 0x58) {
      uVar22 = iVar20 + 1;
      if (uVar12 < uVar22) {
        if (0x7ffffffe < uVar12) {
LAB_0c61768c:
          FUN_0c616d70(param_1,0x2cc04f60,0);
          puVar7 = param_2;
LAB_0c617696:
          fVar37 = 1.736907e-31;
          uVar48 = FUN_0c616d70(param_1,0x2cc04fd8,0x122);
          ppuVar30 = (undefined4 **)((ulonglong)uVar48 >> 0x20);
          ppuVar35 = (undefined4 **)uVar48;
          *(byte *)((int)ppuVar30 + 0x11) = (byte)uVar48;
          uStack_58._0_4_ = (undefined4 *)0x78186051;
          ppuVar35[0xf][1] = 0;
          ppuVar31 = (undefined4 **)*ppuVar35;
          fVar43 = extraout_s0;
          uVar38 = extraout_s2;
          uVar39 = extraout_s3;
          puVar11 = extraout_s15;
          ppuStack_64 = ppuVar26;
          auStack_60._0_4_ = unaff_r5;
          auStack_60._4_4_ = param_1;
          uStack_58._4_4_ = puVar34;
          ppuStack_50 = unaff_r9;
          ppuStack_4c = unaff_r10;
          puStack_48 = puVar7;
          fStack_44 = fVar37;
LAB_0c6176c4:
          ppuVar26 = ppuVar35;
          if ((int)ppuVar31 < 0x7f) {
            if ((int)ppuVar31 < 0x2d) {
              if (ppuVar31 == (undefined4 **)0xffffffff) {
                return (undefined4 **)0x121;
              }
              do {
                if (0x1e < (int)ppuVar31 - 9U) goto LAB_0c6177ae;
                uVar12 = 1 << ((int)ppuVar31 - 9U & 0xff);
                if ((uVar12 & 0x80000d) == 0) {
                  if ((uVar12 & 0x42000000) == 0) {
                    if ((uVar12 & 0x12) == 0) goto LAB_0c6177ae;
                    fVar43 = (float)FUN_0c616e0c(ppuVar35);
                    ppuVar31 = (undefined4 **)*ppuVar35;
                    uVar38 = extraout_s2_00;
                    uVar39 = extraout_s3_00;
                    puVar11 = extraout_s15_00;
                    goto LAB_0c6176c4;
                  }
                  ppuVar29 = (undefined4 **)ppuVar35[0xf];
                  puVar34 = ppuVar29[1];
                  puVar19 = ppuVar29[2];
                  puVar7 = (undefined4 *)((int)puVar34 + 1);
                  if (puVar19 < puVar7) {
                    pbVar21 = (byte *)0x7fffffff;
                    if ((undefined4 *)0x7ffffffe < puVar19) goto LAB_0c618602;
                    puVar7 = (undefined4 *)
                             FUN_0c61893c(ppuVar35[0xd],*ppuVar29,puVar19,
                                          (undefined4 *)((int)puVar19 << 1));
                    puVar34 = ppuVar29[1];
                    ppuVar29[2] = (undefined4 *)((int)puVar19 << 1);
                    *ppuVar29 = puVar7;
                    puVar7 = (undefined4 *)((int)puVar34 + 1);
                    fVar43 = extraout_s0_08;
                    uVar38 = extraout_s2_09;
                    uVar39 = extraout_s3_09;
                    puVar11 = extraout_s15_09;
                  }
                  ppuVar8 = (undefined4 **)((uint)ppuVar31 & 0xff);
                  ppuVar29[1] = puVar7;
                  *(char *)((int)*ppuVar29 + (int)puVar34) = (char)ppuVar31;
                  pbVar21 = (byte *)*ppuVar35[0xe];
                  *ppuVar35[0xe] = pbVar21 + -1;
                  if (pbVar21 == (byte *)0x0) {
                    ppuVar29 = (undefined4 **)FUN_0c623a6c(ppuVar35[0xe]);
                    fVar43 = extraout_s0_10;
                    uVar38 = extraout_s2_12;
                    uVar39 = extraout_s3_12;
                    puVar11 = extraout_s15_12;
                  }
                  else {
                    pbVar21 = (byte *)ppuVar35[0xe][1];
                    ppuVar35[0xe][1] = pbVar21 + 1;
                    ppuVar29 = (undefined4 **)(uint)*pbVar21;
                  }
                  *ppuVar35 = ppuVar29;
                  ppuVar13 = ppuVar8;
                  if (ppuVar29 == ppuVar31) goto LAB_0c618150;
                  ppuVar36 = (undefined4 **)0x7fffffff;
                  ppuVar26 = ppuVar30;
                  ppuStack_7c = ppuVar30;
                  uStack_78._0_4_ = ppuVar8;
                  goto LAB_0c617b80;
                }
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  ppuVar31 = (undefined4 **)FUN_0c623a6c(ppuVar35[0xe]);
                  *ppuVar35 = ppuVar31;
                  fVar43 = extraout_s0_12;
                  uVar38 = extraout_s2_14;
                  uVar39 = extraout_s3_14;
                  puVar11 = extraout_s15_14;
                  goto LAB_0c6176c4;
                }
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                ppuVar31 = (undefined4 **)(uint)*pbVar21;
                *ppuVar35 = ppuVar31;
                if ((undefined4 **)0x7e < ppuVar31) goto LAB_0c6177ae;
              } while (ppuVar31 < (undefined4 **)0x2d);
            }
            switch(ppuVar31) {
            case (undefined4 **)0x2d:
              goto code_r0x0c617896;
            case (undefined4 **)0x2e:
              ppuVar29 = (undefined4 **)ppuVar35[0xf];
              puVar19 = ppuVar29[1];
              puVar11 = ppuVar29[2];
              puVar7 = (undefined4 *)((int)puVar19 + 1);
              if (puVar11 < puVar7) {
                pbVar21 = (byte *)0x7fffffff;
                if ((undefined4 *)0x7ffffffe < puVar11) goto LAB_0c618602;
                puVar34 = (undefined4 *)
                          FUN_0c61893c(ppuVar35[0xd],*ppuVar29,puVar11,
                                       (undefined4 *)((int)puVar11 << 1));
                puVar19 = ppuVar29[1];
                ppuVar29[2] = (undefined4 *)((int)puVar11 << 1);
                puVar7 = (undefined4 *)((int)puVar19 + 1);
                *ppuVar29 = puVar34;
              }
              else {
                puVar34 = *ppuVar29;
              }
              ppuVar29[1] = puVar7;
              *(undefined1 *)((int)puVar34 + (int)puVar19) = 0x2e;
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
                puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                puVar7 = (undefined4 *)(uint)*pbVar21;
              }
              *ppuVar35 = puVar7;
              if (puVar7 == (undefined4 *)0x2e) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                if (puVar7 == (undefined4 *)0x2e) {
                  iVar20 = *ppuVar35[0xe];
                  *ppuVar35[0xe] = iVar20 + -1;
                  if (iVar20 == 0) {
                    puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                  }
                  else {
                    pbVar21 = (byte *)ppuVar35[0xe][1];
                    ppuVar35[0xe][1] = pbVar21 + 1;
                    puVar7 = (undefined4 *)(uint)*pbVar21;
                  }
                  *ppuVar35 = puVar7;
                  return (undefined4 **)0x119;
                }
                return (undefined4 **)0x118;
              }
              if (-1 < (int)((uint)*(byte *)((int)puVar7 + 0x2cd47449) << 0x1e)) {
                return ppuVar31;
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
              ppuVar26 = (undefined4 **)FUN_0c6173c0(ppuVar35,ppuVar30);
              return ppuVar26;
            case (undefined4 **)0x2f:
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
                puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                puVar7 = (undefined4 *)(uint)*pbVar21;
              }
              *ppuVar35 = puVar7;
              if (puVar7 == (undefined4 *)0x2f) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x117;
              }
              return ppuVar31;
            case (undefined4 **)0x3a:
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
                puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                puVar7 = (undefined4 *)(uint)*pbVar21;
              }
              *ppuVar35 = puVar7;
              if (puVar7 == (undefined4 *)0x3a) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x120;
              }
              return ppuVar31;
            default:
              break;
            case (undefined4 **)0x3c:
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
                puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                puVar7 = (undefined4 *)(uint)*pbVar21;
              }
              *ppuVar35 = puVar7;
              if (puVar7 == (undefined4 *)0x3d) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x11c;
              }
              if (puVar7 == (undefined4 *)0x3c) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x11e;
              }
              return ppuVar31;
            case (undefined4 **)0x3d:
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
                puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                puVar7 = (undefined4 *)(uint)*pbVar21;
              }
              *ppuVar35 = puVar7;
              if (puVar7 == (undefined4 *)0x3d) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x11a;
              }
              return ppuVar31;
            case (undefined4 **)0x3e:
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
                puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                puVar7 = (undefined4 *)(uint)*pbVar21;
              }
              *ppuVar35 = puVar7;
              if (puVar7 == (undefined4 *)0x3d) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x11b;
              }
              if (puVar7 == (undefined4 *)0x3e) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x11f;
              }
              return ppuVar31;
            case (undefined4 **)0x5b:
              uVar12 = FUN_0c616e7c(ppuVar35);
              if (1 < uVar12) {
                FUN_0c616fe0(ppuVar35,ppuVar30,uVar12);
                return (undefined4 **)0x125;
              }
              if (uVar12 == 0) {
                FUN_0c616d70(ppuVar35,0x2cc04fec,0x125);
                goto LAB_0c617abc;
              }
              return ppuVar31;
            case (undefined4 **)0x7e:
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
                puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                puVar7 = (undefined4 *)(uint)*pbVar21;
              }
              *ppuVar35 = puVar7;
              if (puVar7 == (undefined4 *)0x3d) {
                iVar20 = *ppuVar35[0xe];
                *ppuVar35[0xe] = iVar20 + -1;
                if (iVar20 == 0) {
                  puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
                }
                else {
                  pbVar21 = (byte *)ppuVar35[0xe][1];
                  ppuVar35[0xe][1] = pbVar21 + 1;
                  puVar7 = (undefined4 *)(uint)*pbVar21;
                }
                *ppuVar35 = puVar7;
                return (undefined4 **)0x11d;
              }
              return ppuVar31;
            }
          }
LAB_0c6177ae:
          puVar34 = (undefined4 *)0x2cd47448;
          if ((int)((uint)*(byte *)((int)ppuVar31 + 0x2cd47449) << 0x1f) < 0) {
            unaff_r9 = (undefined4 **)0x7fffffff;
            do {
              ppuVar29 = (undefined4 **)ppuVar35[0xf];
              pbVar21 = (byte *)ppuVar29[1];
              ppuVar13 = (undefined4 **)ppuVar29[2];
              ppuVar8 = (undefined4 **)(pbVar21 + 1);
              if (ppuVar13 < ppuVar8) {
                if (unaff_r9 <= ppuVar13) goto LAB_0c618602;
                puVar7 = (undefined4 *)
                         FUN_0c61893c(ppuVar35[0xd],*ppuVar29,ppuVar13,
                                      (undefined4 *)((int)ppuVar13 << 1));
                pbVar21 = (byte *)ppuVar29[1];
                ppuVar29[2] = (undefined4 *)((int)ppuVar13 << 1);
                ppuVar8 = (undefined4 **)(pbVar21 + 1);
                *ppuVar29 = puVar7;
              }
              else {
                puVar7 = *ppuVar29;
              }
              ppuVar29[1] = ppuVar8;
              pbVar21[(int)puVar7] = (byte)ppuVar31;
              iVar20 = *ppuVar35[0xe];
              *ppuVar35[0xe] = iVar20 + -1;
              if (iVar20 == 0) {
LAB_0c617abc:
                ppuVar31 = (undefined4 **)FUN_0c623a6c(ppuVar35[0xe]);
              }
              else {
                pbVar21 = (byte *)ppuVar35[0xe][1];
                ppuVar35[0xe][1] = pbVar21 + 1;
                ppuVar31 = (undefined4 **)(uint)*pbVar21;
              }
              bVar15 = *(byte *)((int)ppuVar31 + (int)puVar34 + 1U);
              *ppuVar35 = ppuVar31;
            } while ((bVar15 & 3) != 0);
            puVar11 = ppuVar35[0xd];
            puVar7 = (undefined4 *)FUN_0c61d670(puVar11,*ppuVar35[0xf],ppuVar35[0xf][1]);
            puVar23 = (uint *)puVar11[3];
            puVar11[3] = puVar23 + 4;
            *puVar23 = (uint)puVar7;
            *(byte *)(puVar23 + 2) = *(byte *)(puVar7 + 1) | 0x40;
            iVar20 = FUN_0c61e48c(puVar11,ppuVar35[0x10],puVar11[3] + -0x10);
            if ((*(byte *)(iVar20 + 8) & 0xf) == 0) {
              *(undefined1 *)(iVar20 + 8) = 0x11;
              if (0 < *(int *)(puVar11[4] + 0xc)) {
                FUN_0c6165e4(puVar11);
              }
            }
            else {
              puVar7 = *(undefined4 **)(iVar20 + 0x10);
            }
            puVar11[3] = puVar11[3] + -0x10;
            *ppuVar30 = puVar7;
            if ((*(char *)(puVar7 + 1) == '\x04') && (*(byte *)((int)puVar7 + 6) != 0)) {
              ppuVar31 = (undefined4 **)(*(byte *)((int)puVar7 + 6) + 0x100);
            }
            else {
              ppuVar31 = (undefined4 **)0x124;
            }
          }
          else {
            iVar20 = *ppuVar35[0xe];
            *ppuVar35[0xe] = iVar20 + -1;
            if (iVar20 == 0) {
              puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
            }
            else {
              pbVar21 = (byte *)ppuVar35[0xe][1];
              ppuVar35[0xe][1] = pbVar21 + 1;
              puVar7 = (undefined4 *)(uint)*pbVar21;
            }
            *ppuVar35 = puVar7;
          }
          return ppuVar31;
        }
        iVar5 = FUN_0c61893c(param_1[0xd],*unaff_r5,uVar12,uVar12 << 1);
        iVar20 = unaff_r5[1];
        unaff_r5[2] = uVar12 << 1;
        uVar22 = iVar20 + 1;
        *unaff_r5 = iVar5;
      }
      else {
        iVar5 = *unaff_r5;
      }
      unaff_r5[1] = uVar22;
      *(char *)(iVar5 + iVar20) = (char)ppuVar26;
      iVar20 = *param_1[0xe];
      *param_1[0xe] = iVar20 + -1;
      if (iVar20 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(param_1[0xe]);
      }
      else {
        pbVar21 = (byte *)param_1[0xe][1];
        param_1[0xe][1] = pbVar21 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar21;
      }
      unaff_r9 = (undefined4 **)0x70;
      unaff_r10 = (undefined4 **)0x50;
      unaff_r5 = param_1[0xf];
      *param_1 = ppuVar26;
      goto LAB_0c617414;
    }
  }
  unaff_r9 = (undefined4 **)0x65;
  unaff_r10 = (undefined4 **)0x45;
LAB_0c617414:
  puVar34 = (undefined4 *)0x2cd47448;
  puStack_3c = param_2;
  do {
    puVar7 = puStack_3c;
    uVar2 = SUB41(ppuVar26,0);
    if ((unaff_r10 == ppuVar26) || (unaff_r9 == ppuVar26)) {
      iVar20 = unaff_r5[1];
      uVar12 = unaff_r5[2];
      uVar22 = iVar20 + 1;
      if (uVar12 < uVar22) {
        if (0x7ffffffe < uVar12) goto LAB_0c61768c;
        param_2 = (undefined4 *)(uVar12 << 1);
        iVar5 = FUN_0c61893c(param_1[0xd],*unaff_r5,uVar12,param_2);
        iVar20 = unaff_r5[1];
        *unaff_r5 = iVar5;
        unaff_r5[2] = (int)param_2;
        uVar22 = iVar20 + 1;
      }
      unaff_r5[1] = uVar22;
      *(undefined1 *)(*unaff_r5 + iVar20) = uVar2;
      iVar20 = *param_1[0xe];
      *param_1[0xe] = iVar20 + -1;
      if (iVar20 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(param_1[0xe]);
      }
      else {
        pbVar21 = (byte *)param_1[0xe][1];
        param_1[0xe][1] = pbVar21 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar21;
      }
      *param_1 = ppuVar26;
      if ((ppuVar26 == (undefined4 **)0x2d) || (ppuVar26 == (undefined4 **)0x2b)) {
        unaff_r5 = param_1[0xf];
        iVar20 = unaff_r5[1];
        uVar22 = unaff_r5[2];
        uVar12 = iVar20 + 1;
        if (uVar22 < uVar12) {
          if (0x7ffffffe < uVar22) goto LAB_0c61768c;
          param_2 = (undefined4 *)(uVar22 << 1);
          iVar5 = FUN_0c61893c(param_1[0xd],*unaff_r5,uVar22,param_2);
          iVar20 = unaff_r5[1];
          unaff_r5[2] = (int)param_2;
          uVar12 = iVar20 + 1;
          *unaff_r5 = iVar5;
        }
        else {
          iVar5 = *unaff_r5;
        }
        unaff_r5[1] = uVar12;
        *(char *)(iVar5 + iVar20) = (char)ppuVar26;
        goto LAB_0c617424;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)ppuVar26 + 0x2cd47449) << 0x1b)) &&
         (ppuVar26 != (undefined4 **)0x2e)) {
        iVar20 = unaff_r5[1];
        uVar12 = unaff_r5[2];
        param_2 = puVar7;
        if ((int)((uint)*(byte *)((int)ppuVar26 + 0x2cd47449) << 0x1f) < 0) {
          uVar22 = iVar20 + 1;
          if (uVar12 < uVar22) {
            if (0x7ffffffe < uVar12) goto LAB_0c61768c;
            puVar34 = (undefined4 *)(uVar12 << 1);
            iVar5 = FUN_0c61893c(param_1[0xd],*unaff_r5,uVar12,puVar34);
            iVar20 = unaff_r5[1];
            unaff_r5[2] = (int)puVar34;
            *unaff_r5 = iVar5;
            uVar22 = iVar20 + 1;
          }
          unaff_r5[1] = uVar22;
          *(undefined1 *)(*unaff_r5 + iVar20) = uVar2;
          iVar20 = *param_1[0xe];
          *param_1[0xe] = iVar20 + -1;
          if (iVar20 == 0) {
            puVar11 = (undefined4 *)FUN_0c623a6c(param_1[0xe]);
          }
          else {
            pbVar21 = (byte *)param_1[0xe][1];
            param_1[0xe][1] = pbVar21 + 1;
            puVar11 = (undefined4 *)(uint)*pbVar21;
          }
          unaff_r5 = param_1[0xf];
          *param_1 = puVar11;
        }
        ppuVar26 = (undefined4 **)unaff_r5[1];
        pbVar21 = (byte *)unaff_r5[2];
        pbVar9 = (byte *)((int)ppuVar26 + 1);
        if (pbVar21 < pbVar9) {
          if ((byte *)0x7ffffffe < pbVar21) goto LAB_0c61768c;
          puVar34 = (undefined4 *)((int)pbVar21 << 1);
          iVar20 = FUN_0c61893c(param_1[0xd],*unaff_r5,pbVar21,puVar34);
          ppuVar26 = (undefined4 **)unaff_r5[1];
          unaff_r5[2] = (int)puVar34;
          pbVar9 = (byte *)((int)ppuVar26 + 1);
          *unaff_r5 = iVar20;
        }
        else {
          iVar20 = *unaff_r5;
        }
        unaff_r5[1] = (int)pbVar9;
        *(byte *)(iVar20 + (int)ppuVar26) = 0;
        iVar20 = FUN_0c618ea8(*param_1[0xf],&uStack_38);
        if (iVar20 != 0) {
          if (cStack_30 == '\x03') {
            *puVar7 = uStack_38;
            puVar7[1] = fStack_34;
            return (undefined4 **)0x123;
          }
          *puVar7 = uStack_38;
          puVar7[1] = fStack_34;
          return (undefined4 **)0x122;
        }
        goto LAB_0c617696;
      }
      iVar20 = unaff_r5[1];
      uVar12 = unaff_r5[2];
      uVar22 = iVar20 + 1;
      if (uVar12 < uVar22) {
        if (0x7ffffffe < uVar12) goto LAB_0c61768c;
        param_2 = (undefined4 *)(uVar12 << 1);
        iVar5 = FUN_0c61893c(param_1[0xd],*unaff_r5,uVar12,param_2);
        iVar20 = unaff_r5[1];
        unaff_r5[2] = (int)param_2;
        uVar22 = iVar20 + 1;
        *unaff_r5 = iVar5;
      }
      else {
        iVar5 = *unaff_r5;
      }
      unaff_r5[1] = uVar22;
      *(undefined1 *)(iVar5 + iVar20) = uVar2;
LAB_0c617424:
      iVar20 = *param_1[0xe];
      *param_1[0xe] = iVar20 + -1;
      if (iVar20 == 0) {
        ppuVar26 = (undefined4 **)FUN_0c623a6c(param_1[0xe]);
      }
      else {
        pbVar21 = (byte *)param_1[0xe][1];
        param_1[0xe][1] = pbVar21 + 1;
        ppuVar26 = (undefined4 **)(uint)*pbVar21;
      }
      *param_1 = ppuVar26;
    }
    unaff_r5 = param_1[0xf];
  } while( true );
FUN_0c6d8080:
  *(short *)((int)ppuVar30 + 0x25) = (short)uVar48;
  bVar42 = (int)((ulonglong)uVar48 >> 0x20) == 1;
FUN_0c6d8084:
  if (bVar42) {
    uStack_70._4_4_ = (undefined4 **)uStack_70;
    ppuStack_68 = uStack_70._4_4_;
    ppuStack_64 = uStack_70._4_4_;
    if (*(byte *)(ppuVar30 + 1) != 0) {
      fVar43 = 0.0;
      uVar12 = 0;
      ppuVar26 = ppuVar30 + 0x178;
      do {
        ppuVar35 = ppuVar26 + 1;
        uVar12 = uVar12 + 1;
        ppuVar26 = ppuVar26 + 1;
        fVar43 = fVar43 + (float)(longlong)(int)*ppuVar35;
      } while (*(byte *)(ppuVar30 + 1) != uVar12);
      goto code_r0x0c6d808e;
    }
  }
  uVar12 = 0;
  fVar43 = _FUN_0c6d8378;
code_r0x0c6d808e:
  FUN_0c6ce284(ppuVar30[0xdb],&stack0xffffffdc);
  uVar22 = (uint)*(ushort *)(ppuVar30 + 9);
  if (199 < uVar22) {
    *(short *)(ppuVar30 + 9) = (short)(uVar22 - 0x19);
    bthci_receive(ppuVar30 + 0xd,ppuVar30 + 0x26,(uVar22 - 0x19 & 0xffff) << 2);
    uVar22 = (uint)*(ushort *)(ppuVar30 + 9);
  }
  iVar20 = iRam2cd643d8;
  iVar5 = iRam2cd643d8 + 4;
  ppuVar30[uVar22 + 0xd] = (undefined4 *)(fVar43 / (float)(longlong)(int)uVar12);
  bthci_receive(iVar20,iVar5,0x3fc);
  *(undefined4 **)(iVar20 + 0x3fc) = puVar7;
  iVar20 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(float *)(iVar20 + 0x3fc) = fVar37;
  iVar20 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(uint *)(iVar20 + 0x3fc) = uStack_40;
  uVar18 = *(short *)(ppuVar30 + 9) + 1;
  *(ushort *)(ppuVar30 + 9) = uVar18;
  if (((0x7c < uVar18) && (*(char *)(ppuVar30 + 6) == '\0')) && ((ushort)(uVar18 * 0x5c29) < 0xa3e))
  {
    FUN_0c6d7dd8(ppuVar30,&ppuStack_80,ppuVar31);
  }
  puVar7 = ppuVar30[5];
  uStack_40 = 0;
  puStack_3c = (undefined4 *)0x0;
  uStack_38 = 0;
  ppuStack_80 = (undefined4 **)(int)*(char *)(ppuVar30 + 1);
  fStack_44 = 0.0;
  ppuStack_7c = (undefined4 **)&fStack_44;
  ppuVar30[5] = (undefined4 *)((int)puVar7 + 1);
  ppuVar26 = (undefined4 **)
             FUN_0c6d1018((undefined4 *)((int)puVar7 + 1),*(undefined1 *)((int)ppuVar30 + 5),
                          &ppuStack_80,&uStack_40);
  if (ppuVar8 == (undefined4 **)0x0) {
    return ppuVar26;
  }
  if (uStack_40._1_1_ == '\0') {
    return ppuVar26;
  }
  uVar38 = FUN_0c695cb8(ppuVar30[0xb] + 100,100);
  fVar43 = (float)FUN_0c6d3ebc((float)(uStack_40 >> 0x10 & 0xff),fStack_44,uVar38,ppuVar30[0x189]);
  uVar48 = CONCAT44(uStack_78._4_4_,(undefined4 **)uStack_78);
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    bVar15 = uStack_40._2_1_;
  }
  else {
    ppuStack_50 = (undefined4 **)((uint)(0.0 < fVar43) * (int)fVar43);
    uStack_40._0_3_ = CONCAT12((byte)ppuStack_50,(undefined2)uStack_40);
    bVar15 = (byte)ppuStack_50;
  }
  pfVar27 = (float *)(uint)bVar15;
  uVar12 = (uint)*(byte *)(ppuVar30 + 0xe4);
  fVar43 = (float)uVar12 - (float)pfVar27;
  if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
    fVar43 = -fVar43;
  }
  uVar1 = CONCAT44(uStack_78._4_4_,(undefined4 **)uStack_78);
  if (((char)puStack_3c != '\0') && (uVar1 = uVar48, uVar12 != 0)) {
    fVar37 = (float)ppuVar30[0xdc][0x83];
    if ((fVar37 != 0.85 && fVar37 < 0.85 == NAN(fVar37)) &&
       (fVar43 != 10.0 && fVar43 < 10.0 == NAN(fVar43))) {
      fVar37 = (float)(longlong)(int)pfVar27 / (float)uVar12 + 0.05;
      unaff_d8 = CONCAT44(fVar37,(int)unaff_d8);
      fVar43 = (float)FUN_0c695cb8(ppuVar30[0xb],200);
      if (fVar37 != 1.0 && fVar37 < 1.0 == NAN(fVar37)) {
        pfVar27 = (float *)(uStack_40 >> 0x10 & 0xff);
        if ((-1 < (int)((uint)(fVar43 < 1.0) << 0x1f)) &&
           (uVar1 = uStack_78, 0x32 < *(byte *)(ppuVar30 + 0xe4))) goto code_r0x0c6d82e6;
        iVar20 = (int)cRam2cd5489a;
        uStack_78 = FUN_0c67ddfc(fVar43);
        ppuStack_80 = (undefined4 **)0x2cc1fd30;
        ppuStack_7c = (undefined4 **)pfVar27;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar20);
        fVar37 = (float)(uStack_40 >> 0x10 & 0xff) / fVar37;
        ppuStack_50 = (undefined4 **)((uint)(0.0 < fVar37) * (int)fVar37);
        ppuStack_7c = (undefined4 **)((uint)ppuStack_50 & 0xff);
        ppuStack_80 = (undefined4 **)0x2cc1fd30;
        uStack_40._0_3_ = CONCAT12((byte)ppuStack_50,(undefined2)uStack_40);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar20);
      }
      pfVar27 = (float *)(uStack_40 >> 0x10 & 0xff);
      uVar1 = uStack_78;
      if ((char)puStack_3c == '\0') goto code_r0x0c6d82e6;
      uVar12 = (uint)*(byte *)(ppuVar30 + 0xe4);
    }
    uStack_78._4_4_ = (undefined4 **)((ulonglong)uVar1 >> 0x20);
    if ((uVar12 - 1 < 0x32) && ((float *)0x63 < pfVar27)) {
      ppuStack_80 = (undefined4 **)0x2cc1fd30;
      ppuStack_7c = (undefined4 **)pfVar27;
      uStack_78._0_4_ = (undefined4 **)uVar12;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a);
      uVar1 = CONCAT44(uStack_78._4_4_,(undefined4 **)uStack_78);
      pfVar27 = (float *)(uint)*(byte *)(ppuVar30 + 0xe4);
      uStack_40._0_3_ = CONCAT12(*(byte *)(ppuVar30 + 0xe4),(undefined2)uStack_40);
    }
  }
code_r0x0c6d82e6:
  bVar15 = *(byte *)((int)ppuVar30 + 0x1b);
  uVar38 = (undefined4)unaff_d8;
  if (bVar15 < 7) {
    uVar12 = (uint)*(byte *)((int)ppuVar30 + 0x19);
    fVar43 = (float)bVar15 * 0.1 + 0.2;
    fVar43 = (float)(longlong)(int)uVar12 * (1.0 - fVar43) + (float)(longlong)(int)pfVar27 * fVar43;
    ppuStack_50 = (undefined4 **)((uint)(0.0 < fVar43) * (int)fVar43);
    *(byte *)((int)ppuVar30 + 0x1b) = bVar15 + 1;
    uVar47 = (ulonglong)CONCAT14((byte)ppuStack_50,uVar38);
    if (*(char *)((int)ppuVar30 + 5) == '\x01') {
      iVar20 = ((uint)ppuStack_50 & 0xff) - uVar12;
      if (iVar20 < 5) {
        if (iVar20 + 4 < 0 != SCARRY4(iVar20,4)) {
          uVar47 = CONCAT44(uVar12 - 5,uVar38) & 0xffffffffff;
        }
      }
      else {
        uVar47 = CONCAT44(uVar12 + 5,uVar38) & 0xffffffffff;
      }
    }
  }
  else {
    uVar47 = CONCAT44(pfVar27,uVar38);
  }
  if ((float)ppuVar30[0x183] == 0.0) {
    ppuVar30[0x183] = (undefined4 *)(float)pfVar27;
  }
  if ((float)ppuVar30[0x184] == 0.0) {
    ppuVar30[0x184] = (undefined4 *)(float)*(byte *)ppuVar30[0xdc];
  }
  bVar15 = *(char *)(ppuVar30 + 0x182) + 1;
  *(byte *)(ppuVar30 + 0x182) = bVar15;
  uVar12 = (uint)(uVar47 >> 0x20);
  if (bVar15 < 0x65) {
    if (0x3b < bVar15) goto code_r0x0c6d87a8;
    uStack_78 = uVar1;
    FUN_0c6d7c9c(ppuVar30);
    puVar7 = (undefined4 *)FUN_0c6d7214(ppuVar30[0xdc][0x6e],ppuVar30[0xdc] + 0x2e,0);
    fVar43 = (float)FUN_0c6d727c(ppuVar30[0xdc][0x6e]);
    FUN_0c6950e8((float)*(byte *)((int)ppuVar30 + 0x19),ppuVar30[7]);
    ppuStack_50 = (undefined4 **)((uint)(0.0 < (float)puVar7 + 0.5) * (int)((float)puVar7 + 0.5));
    puVar19 = (undefined4 *)(float)(uStack_40 >> 0x10 & 0xff);
    puVar11 = ppuVar30[0x181];
    if ((float)puVar11 != 0.0) {
      puVar19 = (undefined4 *)((float)puVar11 * 0.9 + (float)puVar19 * 0.1);
    }
    ppuVar30[0x181] = puVar19;
    puVar11 = (undefined4 *)&stack0xfffffff8;
    puVar33 = (undefined2 *)((int)&uStack_38 + 2);
    do {
      uVar38 = *puVar11;
      puVar11 = puVar11 + 1;
      uVar3 = FUN_0c6cf0b4(uVar38);
      puVar33 = puVar33 + 1;
      *puVar33 = uVar3;
    } while (puVar11 != (undefined4 *)&stack0x00000018);
    iVar20 = FUN_0c6cf00c(&fStack_34,0x20);
    fVar37 = (float)FixedToFP(iVar20 * 10,0x20,0x20,10,0,0);
    uVar1 = uStack_78;
    if ((((float)uStack_40._2_1_ < fVar37 == (NAN((float)uStack_40._2_1_) || NAN(fVar37))) &&
        (uStack_40._2_1_ < 0xaa)) && (5 < *(byte *)(ppuVar30 + 0x182))) {
      puVar11 = ppuVar30[0x185];
      if ((float)puVar11 == 0.0 || (float)puVar11 < 0.0 != NAN((float)puVar11)) {
code_r0x0c6d856c:
        ppuStack_50 = (undefined4 **)((uint)(0.0 < fVar37) * (int)fVar37);
        uVar47 = (ulonglong)CONCAT14((byte)ppuStack_50,(int)uVar47);
        fStack_34 = (float)((uint)ppuStack_50 & 0xff);
      }
      else {
        bVar15 = *(byte *)((int)ppuVar30 + 0x19);
        uVar38 = (undefined4)uVar47;
        uVar47 = (ulonglong)CONCAT14(bVar15,uVar38);
        fStack_34 = (float)bVar15;
        fVar44 = fStack_34 - fVar37;
        if ((int)((uint)(fVar44 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_40._2_1_ - (float)ppuVar30[0x186] < 0.0) << 0x1f))
              || (-1 < (int)((uint)(fVar44 < 0.0) << 0x1f))) || (bVar15 == 0))
          goto code_r0x0c6d856c;
        }
        else {
          fVar44 = (float)puVar11 - fVar44 / 5.0;
          ppuStack_50 = (undefined4 **)((uint)(0.0 < fVar44) * (int)fVar44);
          uVar47 = (ulonglong)CONCAT14((byte)ppuStack_50,uVar38);
          fStack_34 = (float)((uint)ppuStack_50 & 0xff);
        }
      }
    }
    else {
      fStack_34 = (float)uVar12;
    }
  }
  else {
    *(undefined1 *)(ppuVar30 + 0x182) = 100;
code_r0x0c6d87a8:
    puVar7 = (undefined4 *)(float)pfVar27;
    fVar37 = -1.0;
    fStack_34 = (float)uVar12;
    fVar43 = fStack_44;
  }
  uStack_78 = uVar1;
  uVar2 = FUN_0c6d395c(ppuVar30[0xdd],&fStack_34);
  cVar32 = '\x01';
  *(undefined1 *)((int)ppuVar30 + 0x19) = uVar2;
  *(undefined1 *)((int)ppuVar31 + 1) = 1;
  cVar17 = *(char *)((int)ppuVar30 + 0x19);
  *(char *)((int)ppuVar31 + 2) = cVar17;
  if (fStack_44 == 2.39746 || fStack_44 < 2.39746 != NAN(fStack_44)) {
    if (fStack_44 == 1.95515 || fStack_44 < 1.95515 != NAN(fStack_44)) {
      if (fStack_44 == 0.86234 || fStack_44 < 0.86234 != NAN(fStack_44)) {
        cVar32 = '\x03';
      }
      else {
        cVar32 = '\x02';
      }
    }
  }
  else {
    cVar32 = '\0';
  }
  ppuStack_50 = (undefined4 **)ppuVar30[0xd6];
  pfVar28 = (float *)ppuVar30[10];
  puVar11 = ppuVar30[0xdb];
  ppuStack_4c = (undefined4 **)ppuVar30[0xde];
  pfVar40 = pfVar28 + 200;
  pfVar6 = (float *)ppuVar30[0xb];
  pfVar25 = (float *)ppuVar30[0xc];
  pfVar27 = (float *)ppuStack_50;
  do {
    fVar46 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar44 = *pfVar28;
    pfVar28 = pfVar28 + 1;
    fVar45 = *pfVar25;
    pfVar25 = pfVar25 + 1;
    *pfVar27 = SQRT(fVar46 * fVar46 + fVar44 * fVar44 + fVar45 * fVar45);
    pfVar27 = pfVar27 + 1;
  } while (pfVar28 != pfVar40);
  fVar44 = (float)FUN_0c6d7744(ppuStack_50,ppuStack_50,ppuStack_4c,cVar17);
  fVar45 = (float)FUN_0c6d7744(puVar11 + 0x1e,ppuStack_50,ppuStack_4c);
  if (fVar45 == 0.279 || fVar45 < 0.279 != NAN(fVar45)) {
    cVar16 = cVar32;
    if (fVar45 != 0.129 && fVar45 < 0.129 == NAN(fVar45)) {
      iVar20 = (uint)(fVar44 < 0.1) << 0x1f;
      if (iVar20 < 0) {
        cVar17 = '\x01';
      }
      cVar16 = cVar17;
      if (-1 < iVar20) {
        cVar16 = cVar32;
      }
    }
  }
  else {
    iVar20 = (uint)(fVar44 < 0.1) << 0x1f;
    if (iVar20 < 0) {
      cVar17 = '\x02';
    }
    cVar16 = cVar17;
    if (-1 < iVar20) {
      cVar16 = cVar32;
    }
  }
  if (cVar32 == '\0') {
    cVar32 = cVar16;
  }
  *(char *)((int)ppuVar31 + 3) = cVar32;
  if (*(char *)((int)ppuVar30[0x189] + 1) != '\0') {
    ppuVar31[1] = ppuVar30[0x189] + 0xe;
    *(undefined2 *)(ppuVar31 + 2) = 0x33;
  }
  uVar12 = uStack_40 >> 0x10 & 0xff;
  ppuVar30[0x185] = (undefined4 *)(float)*(byte *)((int)ppuVar30 + 0x19);
  ppuVar30[0x187] = puVar7;
  ppuVar30[0x186] = (undefined4 *)(float)uVar12;
  if (*(byte *)(ppuVar30 + 0x182) < 0x3c) {
    iVar20 = (int)cRam2cd5489a;
    uStack_58 = FUN_0c67ddfc(fVar43);
    auStack_60 = (undefined1  [8])FUN_0c67ddfc(fVar37);
    ppuStack_50 = (undefined4 **)((uint)(0.0 < (float)puVar7 + 0.5) * (int)((float)puVar7 + 0.5));
    ppuStack_68 = (undefined4 **)((uint)ppuStack_50 & 0xff);
    uStack_70 = FUN_0c67ddfc(fStack_44);
    uStack_78._0_4_ = (undefined4 **)(uVar47 >> 0x20);
    ppuStack_7c = (undefined4 **)(uint)*(byte *)((int)ppuVar31 + 2);
    ppuStack_80 = (undefined4 **)0x2cc1fd30;
    uStack_78._4_4_ = (undefined4 **)uVar12;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar20);
  }
  bVar15 = *(byte *)((int)ppuVar31 + 2);
  if (bVar15 < 0xd8) {
    if (bVar15 < 0x1e) {
      fVar43 = 30.0;
      *(undefined1 *)((int)ppuVar31 + 2) = 0x1e;
    }
    else {
      fVar43 = (float)bVar15;
    }
  }
  else {
    fVar43 = 215.0;
    *(undefined1 *)((int)ppuVar31 + 2) = 0xd7;
  }
  ppuVar26 = (undefined4 **)FUN_0c6950e8(fVar43,ppuVar30[0x188]);
  puVar7 = ppuVar30[0x188];
  if (puVar7[1] != puVar7[2]) {
    return ppuVar26;
  }
  func_0x0c4c8980(&stack0xfffffff8,0,0x50);
  pcVar41 = &stack0xfffffff8;
  if ((int)puVar7[1] < 1) goto code_r0x0c6d8918;
  fVar43 = (float)FUN_0c6952cc(puVar7,0);
  ppuStack_50 = (undefined4 **)((uint)(0.0 < fVar43) * (int)fVar43);
  iVar20 = 0;
  pcVar10 = &stack0xfffffff8;
  do {
    uVar12 = (uint)(byte)ppuStack_50;
    bVar15 = (byte)ppuStack_50 % 10;
    if (uVar12 < 100) {
      if (uVar12 < 10) {
        pcVar41 = pcVar10;
        if (bVar15 == 0) goto code_r0x0c6d8bf2;
        cVar17 = bVar15 + 0x30;
        iVar5 = 1;
      }
      else {
        iVar5 = 2;
        pcVar41 = pcVar10 + 1;
        *pcVar10 = (byte)ppuStack_50 / 10 + 0x30;
        if (bVar15 != 0) goto code_r0x0c6d8be6;
code_r0x0c6d8c76:
        cVar17 = '0';
      }
code_r0x0c6d8bec:
      *pcVar41 = cVar17;
      pcVar41 = pcVar10 + iVar5;
    }
    else {
      pcVar41 = pcVar10 + 2;
      *pcVar10 = (byte)ppuStack_50 / 100 + 0x30;
      pcVar10[1] = (char)((uVar12 % 100) / 10) + '0';
      if (bVar15 != 0) {
        iVar5 = 3;
code_r0x0c6d8be6:
        cVar17 = bVar15 + 0x30;
        goto code_r0x0c6d8bec;
      }
      if (9 < uVar12 % 100) {
        iVar5 = 3;
        goto code_r0x0c6d8c76;
      }
    }
code_r0x0c6d8bf2:
    iVar20 = iVar20 + 1;
    if ((int)puVar7[1] <= iVar20) {
code_r0x0c6d8918:
      iVar20 = (int)cRam2cd5489a;
      *pcVar41 = '\0';
      ppuStack_80 = (undefined4 **)0x2cc1fd30;
      ppuStack_7c = (undefined4 **)&stack0xfffffff8;
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar20);
      FUN_0c6951d4(ppuVar30[0x188]);
      uVar48 = FUN_0c67ddfc((int)uVar47);
      uStack_70 = uVar48;
      uVar48 = FUN_0c67ddfc(fStack_44);
      ppuStack_80 = (undefined4 **)0x2cc1fd30;
      uStack_78 = uVar48;
      ppuVar26 = (undefined4 **)FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar20);
      return ppuVar26;
    }
    fVar43 = (float)FUN_0c6952cc(puVar7,iVar20);
    ppuStack_50 = (undefined4 **)((uint)(0.0 < fVar43) * (int)fVar43);
    pcVar10 = pcVar41 + 1;
    *pcVar41 = ',';
  } while( true );
code_r0x0c617896:
  iVar20 = *ppuVar35[0xe];
  *ppuVar35[0xe] = iVar20 + -1;
  if (iVar20 == 0) {
    puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
    fVar43 = extraout_s0_11;
    uVar38 = extraout_s2_13;
    uVar39 = extraout_s3_13;
    puVar11 = extraout_s15_13;
  }
  else {
    pbVar21 = (byte *)ppuVar35[0xe][1];
    ppuVar35[0xe][1] = pbVar21 + 1;
    puVar7 = (undefined4 *)(uint)*pbVar21;
  }
  *ppuVar35 = puVar7;
  if (puVar7 != (undefined4 *)0x2d) {
    return ppuVar31;
  }
  iVar20 = *ppuVar35[0xe];
  *ppuVar35[0xe] = iVar20 + -1;
  if (iVar20 == 0) {
    ppuVar31 = (undefined4 **)FUN_0c623a6c(ppuVar35[0xe]);
    fVar43 = extraout_s0_13;
    uVar38 = extraout_s2_15;
    uVar39 = extraout_s3_15;
    puVar11 = extraout_s15_15;
  }
  else {
    pbVar21 = (byte *)ppuVar35[0xe][1];
    ppuVar35[0xe][1] = pbVar21 + 1;
    ppuVar31 = (undefined4 **)(uint)*pbVar21;
  }
  *ppuVar35 = ppuVar31;
  if (ppuVar31 == (undefined4 **)0x5b) {
    uVar12 = FUN_0c616e7c(ppuVar35);
    ppuVar35[0xf][1] = 0;
    if (1 < uVar12) {
      fVar43 = (float)FUN_0c616fe0(ppuVar35,0,uVar12);
      ppuVar35[0xf][1] = 0;
      ppuVar31 = (undefined4 **)*ppuVar35;
      uVar38 = extraout_s2_11;
      uVar39 = extraout_s3_11;
      puVar11 = extraout_s15_11;
      goto LAB_0c6176c4;
    }
    ppuVar31 = (undefined4 **)*ppuVar35;
    fVar43 = extraout_s0_09;
    uVar38 = extraout_s2_10;
    uVar39 = extraout_s3_10;
    puVar11 = extraout_s15_10;
  }
  while ((0xe < (int)ppuVar31 + 1U || (-1 < (int)((0x4801U >> ((int)ppuVar31 + 1U & 0xff)) << 0x1f))
         )) {
    iVar20 = *ppuVar35[0xe];
    *ppuVar35[0xe] = iVar20 + -1;
    if (iVar20 == 0) {
      ppuVar31 = (undefined4 **)FUN_0c623a6c(ppuVar35[0xe]);
      fVar43 = extraout_s0_00;
      uVar38 = extraout_s2_01;
      uVar39 = extraout_s3_01;
      puVar11 = extraout_s15_01;
    }
    else {
      pbVar21 = (byte *)ppuVar35[0xe][1];
      ppuVar35[0xe][1] = pbVar21 + 1;
      ppuVar31 = (undefined4 **)(uint)*pbVar21;
    }
    *ppuVar35 = ppuVar31;
  }
  goto LAB_0c6176c4;
FUN_0c6d7f86:
  ppuVar26 = (undefined4 **)FUN_0c6950e8(fVar43,ppuVar26);
  return ppuVar26;
LAB_0c617b80:
  do {
    if (ppuVar29 == (undefined4 **)0x5c) {
      ppuVar29 = (undefined4 **)ppuVar35[0xf];
      pbVar21 = (byte *)ppuVar29[1];
      pbVar14 = (byte *)ppuVar29[2];
      pbVar9 = pbVar21 + 1;
      if (pbVar14 < pbVar9) {
        ppuVar26 = ppuVar35;
        if ((byte *)0x7ffffffe < pbVar14) goto LAB_0c618602;
        ppuVar8 = (undefined4 **)((int)pbVar14 << 1);
        puVar7 = (undefined4 *)FUN_0c61893c(ppuVar35[0xd],*ppuVar29,pbVar14,ppuVar8);
        pbVar21 = (byte *)ppuVar29[1];
        ppuVar29[2] = ppuVar8;
        pbVar9 = pbVar21 + 1;
        *ppuVar29 = puVar7;
        fVar43 = extraout_s0_02;
        uVar38 = extraout_s2_03;
        uVar39 = extraout_s3_03;
        puVar11 = extraout_s15_03;
      }
      else {
        puVar7 = *ppuVar29;
      }
      ppuVar29[1] = (undefined4 *)pbVar9;
      *(byte *)((int)puVar7 + (int)pbVar21) = 0x5c;
      iVar20 = *ppuVar35[0xe];
      *ppuVar35[0xe] = iVar20 + -1;
      if (iVar20 == 0) {
        uVar48 = FUN_0c623a6c(ppuVar35[0xe]);
        ppuVar30 = (undefined4 **)uVar48;
        fVar43 = extraout_s0_04;
        uVar38 = extraout_s2_05;
        uVar39 = extraout_s3_05;
        puVar11 = extraout_s15_05;
      }
      else {
        pbVar9 = (byte *)ppuVar35[0xe][1];
        pbVar21 = pbVar9 + 1;
        uVar48 = CONCAT44(pbVar21,puVar7);
        ppuVar35[0xe][1] = pbVar21;
        ppuVar30 = (undefined4 **)(uint)*pbVar9;
      }
      fVar37 = fStack_44;
      puVar7 = puStack_48;
      ppuVar26 = (undefined4 **)uVar48;
      puVar34 = (undefined4 *)((int)ppuVar30 + 1);
      *ppuVar35 = ppuVar30;
      bVar42 = puVar34 == (undefined4 *)0x7b;
      puVar19 = (undefined4 *)&UNK_0c617bc4;
      switch(puVar34) {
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
        uStack_78._0_4_ = (undefined4 **)&UNK_0c617bc4;
        ppuStack_80 = (undefined4 **)ppuVar30[0xc];
        ppuStack_7c = (undefined4 **)((int)ppuVar30 + 0x221);
        ppuVar26 = (undefined4 **)
                   FUN_0c6d1ba4(*(undefined4 *)((int)ppuVar30 + 0x231),
                                *(undefined4 *)((int)ppuVar30 + 0x235),ppuVar30[10],ppuVar30[0xb]);
        return ppuVar26;
      case (undefined4 *)0xb:
      case (undefined4 *)0xe:
        VectorRoundShiftLeft(unaff_d8,1,CONCAT44(uVar39,uVar38));
        *(byte *)((int)ppuVar26 + 1) = (byte)&ppuStack_80;
        goto code_r0x0c6d7e7e;
      case (undefined4 *)0x62:
        ppuVar26 = (undefined4 **)((int)&ppuStack_80 * 0x2000);
      case (undefined4 *)0x23:
      case (undefined4 *)0x28:
      case (undefined4 *)0x5d:
        ppuStack_80 = ppuVar35;
        uVar38 = FUN_0c6cd940(ppuVar26);
        start_btmsg_client(ppuVar30[0xd7],uVar38,0x200);
        ppuVar35 = (undefined4 **)ppuVar30[0xd6];
        pfVar6 = (float *)ppuVar30[0xb];
        pfVar27 = pfVar6 + 199;
        ppuVar26 = ppuVar35;
        do {
          pfVar25 = pfVar6 + 1;
          fVar43 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          *ppuVar26 = (undefined4 *)(*pfVar25 - fVar43);
          ppuVar26 = ppuVar26 + 1;
        } while (pfVar27 != pfVar6);
        fVar43 = (float)FUN_0c695c7c(ppuVar35,199);
        ppuVar26 = ppuVar35 + 199;
code_r0x0c6d7e7e:
        do {
          puVar11 = *ppuVar35;
FUN_0c6d7e82:
          puVar11 = (undefined4 *)((float)puVar11 - fVar43);
FUN_0c6d7e86:
          *ppuVar35 = puVar11;
          ppuVar35 = ppuVar35 + 1;
        } while (ppuVar26 != ppuVar35);
        ppuStack_80 = (undefined4 **)0x100;
        uVar38 = FUN_0c6cd940(ppuVar30[0xde],ppuVar30[0xd6],199);
        start_btmsg_client(ppuVar30[0xd8],uVar38,0x200);
        ppuVar35 = (undefined4 **)(ppuVar30[0xdb] + 0x1e);
        start_btmsg_client(&puStack_48,ppuVar35,800);
        iVar20 = FUN_0c6d7800(&puStack_48,ppuVar30[0xb]);
        ppuStack_80 = (undefined4 **)0x100;
        ppuVar26 = ppuVar35;
        if (iVar20 != 0) {
          ppuVar26 = &puStack_48;
        }
        ppuVar26 = (undefined4 **)FUN_0c6cd940(ppuVar30[0xde],ppuVar26,200,ppuVar30[0xd6]);
        ppuVar8 = (undefined4 **)ppuVar31[2];
        ppuVar36 = (undefined4 **)ppuVar31[3];
FUN_0c6d7ef0:
        uStack_58._0_4_ = ppuVar30[0xd7];
        uStack_58._4_4_ = ppuVar30[0xd8];
        ppuStack_64 = (undefined4 **)ppuVar30[0xb];
        auStack_60._0_4_ = ppuVar30[0xc];
        ppuStack_68 = (undefined4 **)ppuVar30[10];
        uStack_70._0_4_ = ppuVar8;
        uStack_70._4_4_ = ppuVar36;
        auStack_60._4_4_ = ppuVar26;
        ppuStack_50 = ppuVar35;
        ppuStack_4c = ppuVar35;
        ppuVar26 = (undefined4 **)
                   FUN_0c6d2760(ppuVar30[0xdc],&uStack_70,*(undefined1 *)((int)ppuVar30 + 5),
                                *(undefined1 *)(ppuVar31 + 0x11));
        pbVar21 = (byte *)ppuVar30[0xdc];
        if (pbVar21[0xae] == 0) {
          return ppuVar26;
        }
        *(undefined1 *)(ppuVar30 + 6) = 1;
        bVar15 = *pbVar21;
        ppuStack_7c = (undefined4 **)(uint)bVar15;
        *(ushort *)((int)ppuVar30 + 0x19) = CONCAT11(bVar15,bVar15);
        if (*(char *)((int)ppuVar30 + 5) == '\x02') {
          *(byte *)(ppuVar30 + 0xe4) = *pbVar21;
          puVar7 = ppuVar31[3];
          ppuVar30[0xe6] = ppuVar31[2];
          ppuVar30[0xe7] = puVar7;
        }
        uStack_78._4_4_ = (undefined4 **)(uint)pbVar21[8];
        uStack_78._0_4_ = (undefined4 **)(uint)bRam201356e8;
        ppuStack_80 = (undefined4 **)0x2cc1fd30;
        FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a);
        FUN_0c6950e8((float)*(byte *)((int)ppuVar30 + 0x19),ppuVar30[7]);
        ppuVar26 = (undefined4 **)ppuVar30[0x188];
        fVar43 = (float)*(byte *)((int)ppuVar30 + 0x19);
        goto FUN_0c6d7f86;
      case (undefined4 *)0x63:
        puVar19 = (undefined4 *)0x18ceff3e;
      case (undefined4 *)0x67:
        *ppuVar30 = puVar19;
        ppuVar30[1] = puVar34;
        ppuVar30[2] = ppuVar30;
        ppuVar30[3] = &ppuStack_80;
        *ppuVar30 = puVar19;
        ppuVar30[1] = puVar34;
        ppuVar30[2] = ppuVar30;
        ppuVar30[3] = (undefined4 *)(auStack_60 + 7);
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
        pbVar21 = (byte *)(*(byte *)((int)ppuVar30 + 0x2cd47449) & 2);
        puVar7 = (undefined4 *)((uint)*(byte *)((int)ppuVar30 + 0x2cd47449) << 0x1e);
        ppuVar29 = ppuVar30;
        if ((int)puVar7 < 0) {
          iVar20 = 0;
          ppuVar8 = (undefined4 **)0x0;
          uStack_78._4_4_ = ppuVar31;
          while (pbVar21 != (byte *)0x0) {
            ppuVar29 = (undefined4 **)ppuVar35[0xf];
            pbVar21 = (byte *)ppuVar29[1];
            pbVar14 = (byte *)ppuVar29[2];
            pbVar9 = pbVar21 + 1;
            ppuVar8 = (undefined4 **)((int)ppuVar30 + (int)ppuVar8 * 10 + -0x30);
            if (pbVar14 < pbVar9) {
              ppuVar26 = ppuVar35;
              if ((byte *)0x7ffffffe < pbVar14) goto LAB_0c618602;
              ppuVar31 = (undefined4 **)((int)pbVar14 << 1);
              puVar7 = (undefined4 *)FUN_0c61893c(ppuVar35[0xd],*ppuVar29,pbVar14,ppuVar31);
              pbVar21 = (byte *)ppuVar29[1];
              ppuVar29[2] = ppuVar31;
              pbVar9 = pbVar21 + 1;
              *ppuVar29 = puVar7;
              fVar43 = extraout_s0_06;
              uVar38 = extraout_s2_07;
              uVar39 = extraout_s3_07;
              puVar11 = extraout_s15_07;
            }
            else {
              puVar7 = *ppuVar29;
            }
            ppuVar29[1] = (undefined4 *)pbVar9;
            pbVar21[(int)puVar7] = (byte)ppuVar30;
            puVar7 = ppuVar35[0xe];
            pbVar21 = (byte *)*puVar7;
            *puVar7 = pbVar21 + -1;
            if (pbVar21 == (byte *)0x0) {
              ppuVar30 = (undefined4 **)FUN_0c623a6c(ppuVar35[0xe]);
              *ppuVar35 = ppuVar30;
              fVar43 = extraout_s0_07;
              uVar38 = extraout_s2_08;
              uVar39 = extraout_s3_08;
              puVar11 = extraout_s15_08;
            }
            else {
              puVar7 = ppuVar35[0xe];
              pbVar21 = (byte *)puVar7[1];
              puVar7[1] = pbVar21 + 1;
              ppuVar30 = (undefined4 **)(uint)*pbVar21;
              *ppuVar35 = ppuVar30;
            }
            if (iVar20 == 2) {
              iVar20 = 3;
              ppuVar29 = ppuVar8;
              goto LAB_0c618138;
            }
            iVar20 = iVar20 + 1;
            pbVar21 = (byte *)(*(byte *)((int)ppuVar30 + 0x2cd47449) & 2);
          }
          pbVar21 = (byte *)0x0;
          ppuVar29 = ppuVar8;
LAB_0c618138:
          ppuVar31 = uStack_78._4_4_;
          if ((int)ppuVar29 < 0x100) {
            ppuVar35[0xf][1] = ppuVar35[0xf][1] - iVar20;
            ppuVar35[0xf][1] = ppuVar35[0xf][1] + -1;
            ppuVar8 = (undefined4 **)ppuVar35[0xf];
            pbVar21 = (byte *)ppuVar8[1];
            pbVar14 = (byte *)ppuVar8[2];
            pbVar9 = pbVar21 + 1;
            if (pbVar14 < pbVar9) {
              ppuVar26 = ppuVar35;
              if ((byte *)0x7ffffffe < pbVar14) goto LAB_0c618602;
              ppuVar26 = (undefined4 **)((int)pbVar14 << 1);
              puVar7 = (undefined4 *)FUN_0c61893c(ppuVar35[0xd],*ppuVar8,pbVar14,ppuVar26);
              pbVar21 = (byte *)ppuVar8[1];
              ppuVar8[2] = ppuVar26;
              pbVar9 = pbVar21 + 1;
              *ppuVar8 = puVar7;
              fVar43 = extraout_s0_03;
              uVar38 = extraout_s2_04;
              uVar39 = extraout_s3_04;
              puVar11 = extraout_s15_04;
            }
            else {
              puVar7 = *ppuVar8;
              ppuVar26 = ppuVar35;
            }
            ppuVar8[1] = (undefined4 *)pbVar9;
            pbVar21[(int)puVar7] = (byte)ppuVar29;
            ppuVar29 = (undefined4 **)*ppuVar35;
            goto LAB_0c617b7a;
          }
          goto LAB_0c61861c;
        }
        goto LAB_0c618614;
      }
    }
    if ((int)ppuVar29 < 0x5d) {
      if ((ppuVar29 != (undefined4 **)0xa) && (ppuVar29 != (undefined4 **)0xd)) {
        if (ppuVar29 != (undefined4 **)0xffffffff) goto LAB_0c617b24;
        FUN_0c616d70(ppuVar35,0x2cc0500c,0x121);
      }
      FUN_0c616d70(ppuVar35,0x2cc0500c,0x125);
      goto LAB_0c618602;
    }
LAB_0c617b24:
    ppuVar8 = (undefined4 **)ppuVar35[0xf];
    pbVar21 = (byte *)ppuVar8[1];
    pbVar14 = (byte *)ppuVar8[2];
    pbVar9 = pbVar21 + 1;
    if (pbVar14 < pbVar9) {
      ppuVar26 = ppuVar35;
      if ((byte *)0x7ffffffe < pbVar14) goto LAB_0c618602;
      ppuVar26 = (undefined4 **)((int)pbVar14 << 1);
      puVar7 = (undefined4 *)FUN_0c61893c(ppuVar35[0xd],*ppuVar8,pbVar14,ppuVar26);
      pbVar21 = (byte *)ppuVar8[1];
      ppuVar8[2] = ppuVar26;
      *ppuVar8 = puVar7;
      pbVar9 = pbVar21 + 1;
      fVar43 = extraout_s0_01;
      uVar38 = extraout_s2_02;
      uVar39 = extraout_s3_02;
      puVar11 = extraout_s15_02;
    }
    ppuVar8[1] = (undefined4 *)pbVar9;
    pbVar21[(int)*ppuVar8] = (byte)ppuVar29;
    pbVar21 = (byte *)*ppuVar35[0xe];
    *ppuVar35[0xe] = pbVar21 + -1;
    if (pbVar21 == (byte *)0x0) {
      ppuVar29 = (undefined4 **)FUN_0c623a6c(ppuVar35[0xe]);
      fVar43 = extraout_s0_05;
      uVar38 = extraout_s2_06;
      uVar39 = extraout_s3_06;
      puVar11 = extraout_s15_06;
    }
    else {
      pbVar21 = (byte *)ppuVar35[0xe][1];
      ppuVar35[0xe][1] = pbVar21 + 1;
      ppuVar29 = (undefined4 **)(uint)*pbVar21;
    }
    *ppuVar35 = ppuVar29;
LAB_0c617b7a:
    ppuVar13 = (undefined4 **)uStack_78;
    ppuVar30 = ppuStack_7c;
  } while (ppuVar31 != ppuVar29);
LAB_0c618150:
  ppuVar29 = (undefined4 **)ppuVar35[0xf];
  puVar19 = ppuVar29[1];
  puVar11 = ppuVar29[2];
  puVar7 = (undefined4 *)((int)puVar19 + 1);
  if (puVar11 < puVar7) {
    pbVar21 = (byte *)0x7fffffff;
    ppuVar26 = ppuVar35;
    if ((undefined4 *)0x7ffffffe < puVar11) {
LAB_0c618602:
      puVar7 = (undefined4 *)0x0;
      FUN_0c616d70(ppuVar26,0x2cc04f60);
      FUN_0c616f68(ppuVar26,0x2cc05048);
      ppuVar35 = ppuVar26;
LAB_0c618614:
      FUN_0c616f68(ppuVar35,0x2cc0506c);
LAB_0c61861c:
      FUN_0c616f68(ppuVar35,0x2cc05084);
      FUN_0c616f68(ppuVar35,0x2cc05060);
      FUN_0c616f68(ppuVar35,0x2cc0503c);
      uVar38 = 0xc61863d;
      uVar48 = FUN_0c616f68(ppuVar35,0x2cc05020);
      iVar5 = (int)((ulonglong)uVar48 >> 0x20);
      iVar20 = (int)uVar48;
      *(undefined4 ***)(iVar5 + iVar20) = ppuVar35;
      *(int *)(iVar5 * 2) = iVar20;
      *(undefined4 ***)((int)ppuVar29 + iVar5) = ppuVar35;
      *(undefined4 ***)(iVar20 + (int)puVar7) = ppuVar35;
      *(int *)((int)ppuVar35 + iVar5) = iVar20;
      *(undefined4 ***)(iVar20 + 0x46bd6000) = ppuVar35;
      *(int *)((int)ppuVar35 + iVar20) = iVar20;
      puVar7 = &uStack_88;
      uStack_88 = 0x46bd6000;
      uVar39 = 0xc618667;
      uStack_84 = uVar38;
      iVar20 = FUN_0c616d70(iVar20,iVar5,*(undefined4 *)(iVar20 + 0x10));
      iVar5 = *(int *)(iVar20 + 0x34);
      ppuVar26 = (undefined4 **)FUN_0c61d670(iVar5);
      piVar24 = *(int **)(iVar5 + 0xc);
      *(int **)(iVar5 + 0xc) = piVar24 + 4;
      *piVar24 = (int)ppuVar26;
      *(byte *)(piVar24 + 2) = *(byte *)(ppuVar26 + 1) | 0x40;
      iVar20 = FUN_0c61e48c(iVar5,*(undefined4 *)(iVar20 + 0x40),*(int *)(iVar5 + 0xc) + -0x10,
                            piVar24,pbVar21,ppuVar35,ppuVar29,ppuVar31,puVar7,uVar39);
      if ((*(byte *)(iVar20 + 8) & 0xf) != 0) {
        ppuVar26 = *(undefined4 ***)(iVar20 + 0x10);
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
        return ppuVar26;
      }
      *(undefined1 *)(iVar20 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar5 + 0x10) + 0xc)) {
        FUN_0c6165e4(iVar5);
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
        return ppuVar26;
      }
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
      return ppuVar26;
    }
    puVar34 = (undefined4 *)
              FUN_0c61893c(ppuVar35[0xd],*ppuVar29,puVar11,(undefined4 *)((int)puVar11 << 1));
    puVar19 = ppuVar29[1];
    ppuVar29[2] = (undefined4 *)((int)puVar11 << 1);
    puVar7 = (undefined4 *)((int)puVar19 + 1);
    *ppuVar29 = puVar34;
  }
  else {
    puVar34 = *ppuVar29;
  }
  ppuVar29[1] = puVar7;
  *(char *)((int)puVar34 + (int)puVar19) = (char)ppuVar13;
  iVar20 = *ppuVar35[0xe];
  *ppuVar35[0xe] = iVar20 + -1;
  if (iVar20 == 0) {
    puVar7 = (undefined4 *)FUN_0c623a6c(ppuVar35[0xe]);
  }
  else {
    pbVar21 = (byte *)ppuVar35[0xe][1];
    ppuVar35[0xe][1] = pbVar21 + 1;
    puVar7 = (undefined4 *)(uint)*pbVar21;
  }
  puVar11 = ppuVar35[0xd];
  *ppuVar35 = puVar7;
  puVar7 = (undefined4 *)FUN_0c61d670(puVar11,*ppuVar35[0xf] + 1,ppuVar35[0xf][1] + -2);
  puVar23 = (uint *)puVar11[3];
  puVar11[3] = puVar23 + 4;
  *puVar23 = (uint)puVar7;
  *(byte *)(puVar23 + 2) = *(byte *)(puVar7 + 1) | 0x40;
  iVar20 = FUN_0c61e48c(puVar11,ppuVar35[0x10],puVar11[3] + -0x10);
  if ((*(byte *)(iVar20 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar20 + 8) = 0x11;
    if (0 < *(int *)(puVar11[4] + 0xc)) {
      FUN_0c6165e4(puVar11);
    }
  }
  else {
    puVar7 = *(undefined4 **)(iVar20 + 0x10);
  }
  puVar11[3] = puVar11[3] + -0x10;
  *ppuVar30 = puVar7;
  return (undefined4 **)0x125;
}


