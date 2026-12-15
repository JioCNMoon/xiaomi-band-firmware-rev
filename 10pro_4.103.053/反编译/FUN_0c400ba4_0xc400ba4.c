// FUN_0c400ba4 @ 0xc400ba4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c400ba4(uint param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  uint *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int unaff_r9;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  uint uVar31;
  uint *puVar32;
  uint *puVar33;
  undefined4 uVar34;
  uint uVar35;
  bool bVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  byte abStack_348 [368];
  uint uStack_1d8;
  uint uStack_1d4;
  undefined1 *puStack_1d0;
  undefined1 auStack_1c8 [44];
  uint uStack_19c;
  int iStack_198;
  uint uStack_194;
  undefined1 *puStack_190;
  uint uStack_18c;
  int iStack_188;
  uint uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  int iStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  int iStack_160;
  uint uStack_15c;
  int aiStack_158 [4];
  int *piStack_148;
  uint uStack_13c;
  int iStack_138;
  uint uStack_134;
  undefined1 *puStack_130;
  int iStack_12c;
  int iStack_128;
  uint uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  int iStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  int iStack_100;
  int iStack_fc;
  int aiStack_f8 [4];
  int *piStack_e8;
  int iStack_dc;
  undefined4 *puStack_d8;
  uint uStack_d4;
  undefined1 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_88;
  uint uStack_7c;
  undefined4 *puStack_78;
  uint uStack_74;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  puVar32 = (uint *)auStack_58;
  puVar2 = (undefined4 *)func_0x0c5975d8(param_2);
  if (puVar2 < (undefined4 *)0xb) {
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)((int)puVar2 << 1));
    iVar8 = (int)&uStack_54 + 1;
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c400c9a;
  }
  else {
    iVar8 = FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
    uStack_54 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
    puStack_50 = puVar2;
    iStack_4c = iVar8;
LAB_0c400c9a:
    iVar8 = func_0x0c595e30(iVar8,param_2,puVar2);
  }
  iVar15 = 0;
  *(undefined1 *)(iVar8 + (int)puVar2) = 0;
  iVar8 = iStack_4c;
  puVar2 = puStack_50;
  iStack_48 = *(int *)(param_1 + 0xac);
  uVar5 = uStack_54 & 1;
  uVar23 = uStack_54 & 1;
  iVar26 = *(int *)(param_1 + 4) + 0x4c;
  if ((uStack_54 & 1) == 0) {
    uStack_44 = uStack_54;
    puStack_40 = puStack_50;
    iStack_3c = iStack_4c;
    goto LAB_0c400bea;
  }
  if (puStack_50 < (undefined4 *)0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)((int)puStack_50 << 1));
    iVar15 = (int)&uStack_44 + 1;
  }
  else {
    if ((undefined4 *)0xffffffef < puStack_50) {
      uVar37 = FUN_0ca47fd4();
      uVar3 = (undefined4)((ulonglong)uVar37 >> 0x20);
      puVar4 = (undefined4 *)uVar37;
      puVar6 = puVar4;
      if (param_1 == 0) goto LAB_0c400d42;
      puStack_78 = puVar2;
      puVar32 = &uStack_b8;
      uStack_7c = param_1;
      uStack_74 = uVar23;
      puStack_70 = auStack_58;
      iStack_6c = iVar26;
      uVar5 = func_0x0c5975d8(uVar3);
      if (uVar5 < 0xb) {
        uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)(uVar5 << 1));
        iVar26 = (int)&uStack_b8 + 1;
        if (uVar5 != 0) goto LAB_0c400dec;
      }
      else {
        uVar23 = uVar5 + 0x10 & 0xfffffff0;
        iVar26 = FUN_0c9c1e5c(uVar23);
        uStack_b8 = uVar23 | 1;
        uStack_b4 = uVar5;
        iStack_b0 = iVar26;
LAB_0c400dec:
        iVar26 = func_0x0c595e30(iVar26,uVar3,uVar5);
      }
      iVar16 = 0;
      *(undefined1 *)(iVar26 + uVar5) = 0;
      iVar26 = iStack_b0;
      uVar5 = uStack_b4;
      uVar23 = uStack_b8 & 1;
      unaff_r9 = puVar4[1] + 0x4c;
      puStack_ac = puVar4;
      if ((uStack_b8 & 1) == 0) {
        uStack_a8 = uStack_b8;
        uStack_a4 = uStack_b4;
        iStack_a0 = iStack_b0;
      }
      else {
        if (uStack_b4 < 0xb) {
          uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uStack_b4 << 1));
          iVar8 = (int)&uStack_a8 + 1;
        }
        else {
          if (0xffffffef < uStack_b4) {
            uVar34 = 0xc400e3f;
            uVar37 = FUN_0ca47fd4();
            uVar3 = (undefined4)((ulonglong)uVar37 >> 0x20);
            iVar9 = (int)uVar37;
            iStack_dc = (int)(char)uVar23;
            iStack_c0 = iVar26;
            iStack_c4 = iVar8;
            puStack_d8 = puVar4;
            uStack_d4 = uVar23;
            puStack_d0 = (undefined1 *)&uStack_b8;
            iStack_cc = iVar15;
            iStack_c8 = unaff_r9;
            uStack_bc = uVar34;
            uVar5 = func_0x0c5975d8(uVar3);
            uVar23 = *(uint *)(iVar9 + 0xac);
            if (uVar5 < 0xb) {
              uStack_118 = CONCAT31(uStack_118._1_3_,(char)(uVar5 << 1));
              iVar8 = (int)&uStack_118 + 1;
              if (uVar5 != 0) goto LAB_0c400f42;
            }
            else {
              uVar14 = uVar5 + 0x10 & 0xfffffff0;
              iVar8 = FUN_0c9c1e5c(uVar14);
              uStack_118 = uVar14 | 1;
              uStack_114 = uVar5;
              iStack_110 = iVar8;
LAB_0c400f42:
              iVar8 = func_0x0c595e30(iVar8,uVar3,uVar5);
            }
            uVar17 = 0;
            *(undefined1 *)(iVar8 + uVar5) = 0;
            iVar8 = iStack_110;
            uVar14 = uStack_114;
            uVar5 = uStack_118 & 1;
            uVar24 = uStack_118 & 1;
            iVar26 = *(int *)(iVar9 + 4) + 0x4c;
            uStack_10c = uVar23;
            if ((uStack_118 & 1) == 0) {
              uStack_108 = uStack_118;
              uStack_104 = uStack_114;
              iStack_100 = iStack_110;
            }
            else {
              if (uStack_114 < 0xb) {
                uStack_108 = CONCAT31(uStack_108._1_3_,(char)(uStack_114 << 1));
                iVar15 = (int)&uStack_108 + 1;
              }
              else {
                if (0xffffffef < uStack_114) {
                  uVar34 = 0xc400f93;
                  uVar37 = FUN_0ca47fd4();
                  uVar3 = (undefined4)((ulonglong)uVar37 >> 0x20);
                  iVar15 = (int)uVar37;
                  iStack_120 = iVar8;
                  uStack_13c = uVar14;
                  iStack_138 = iVar9;
                  uStack_134 = uVar24;
                  puStack_130 = (undefined1 *)&uStack_118;
                  iStack_12c = iVar16;
                  iStack_128 = iVar26;
                  uStack_124 = uVar23;
                  uStack_11c = uVar34;
                  uVar5 = func_0x0c5975d8(uVar3);
                  if (uVar5 < 0xb) {
                    uStack_178 = CONCAT31(uStack_178._1_3_,(char)(uVar5 << 1));
                    iVar8 = (int)&uStack_178 + 1;
                    if (uVar5 != 0) goto LAB_0c401094;
                  }
                  else {
                    uVar14 = uVar5 + 0x10 & 0xfffffff0;
                    iVar8 = FUN_0c9c1e5c(uVar14);
                    uStack_178 = uVar14 | 1;
                    uStack_174 = uVar5;
                    iStack_170 = iVar8;
LAB_0c401094:
                    iVar8 = func_0x0c595e30(iVar8,uVar3,uVar5);
                  }
                  uVar24 = 0;
                  *(undefined1 *)(iVar8 + uVar5) = 0;
                  iVar8 = iStack_170;
                  uVar14 = uStack_174;
                  uVar5 = uStack_178 & 1;
                  uVar25 = uStack_178 & 1;
                  uVar1 = CONCAT44(uStack_178,iVar15);
                  iVar26 = *(int *)(iVar15 + 4) + 0x4c;
                  iStack_16c = iVar15;
                  if ((uStack_178 & 1) == 0) {
                    uStack_168 = uStack_178;
                    uStack_164 = uStack_174;
                    iStack_160 = iStack_170;
                    goto LAB_0c400fdc;
                  }
                  if (uStack_174 < 0xb) {
                    uStack_168 = CONCAT31(uStack_168._1_3_,(char)(uStack_174 << 1));
                    iVar16 = (int)&uStack_168 + 1;
                  }
                  else {
                    if (0xffffffef < uStack_174) {
                      uVar3 = 0xc4010e7;
                      uVar38 = FUN_0ca47fd4();
                      uVar5 = (uint)uVar38;
                      puVar7 = &uStack_178;
                      uVar1 = uVar1 & 0x1ffffffff;
                      if (uVar5 == 0) {
LAB_0c40110a:
                        uVar24 = uVar17;
                        uVar17 = (uint)uVar1;
                        puVar19 = (undefined1 *)((int)puVar7 + 1);
                        bVar36 = uVar5 != 0;
                        uVar5 = uVar14;
                        uVar38 = uVar1;
                        if (bVar36) goto LAB_0c4011ec;
                      }
                      else {
                        iStack_180 = iVar8;
                        uStack_19c = uVar14;
                        puVar7 = &uStack_1d8;
                        iStack_198 = iVar15;
                        uStack_194 = uVar25;
                        puStack_190 = (undefined1 *)&uStack_178;
                        uStack_18c = uVar17;
                        iStack_188 = iVar26;
                        uStack_184 = uVar23;
                        uStack_17c = uVar3;
                        uVar5 = func_0x0c5975d8((int)(uVar38 >> 0x20));
                        if (uVar5 < 0xb) {
                          uStack_1d8 = CONCAT31(uStack_1d8._1_3_,(char)(uVar5 << 1));
                          uVar14 = uVar5;
                          uVar17 = uVar24;
                          puVar7 = &uStack_1d8;
                          uVar1 = uVar38;
                          goto LAB_0c40110a;
                        }
                        uVar14 = uVar5 + 0x10 & 0xfffffff0;
                        puVar19 = (undefined1 *)FUN_0c9c1e5c(uVar14);
                        uStack_1d8 = uVar14 | 1;
                        uStack_1d4 = uVar5;
                        puStack_1d0 = puVar19;
LAB_0c4011ec:
                        uVar17 = (uint)uVar38;
                        puVar19 = (undefined1 *)func_0x0c595e30(puVar19,(int)(uVar38 >> 0x20),uVar5)
                        ;
                      }
                      uVar14 = 0;
                      iVar8 = *(int *)(uVar17 + 4);
                      puVar19[uVar5] = 0;
                      bVar30 = (byte)*puVar7;
                      uVar5 = iVar8 + 0x4c;
                      puVar7[3] = *(uint *)(uVar17 + 0xac);
                      if ((bVar30 & 1) == 0) {
                        puVar7[4] = *puVar7;
                        puVar7[5] = puVar7[1];
                        puVar7[6] = puVar7[2];
                        goto LAB_0c401134;
                      }
                      uVar25 = puVar7[1];
                      uVar31 = puVar7[2];
                      if (uVar25 < 0xb) {
                        *(byte *)(puVar7 + 4) = (byte)(uVar25 << 1);
                        pbVar11 = (byte *)((int)puVar7 + 0x11);
                      }
                      else {
                        if (0xffffffef < uVar25) {
                          uVar35 = 0xc40123f;
                          uVar37 = FUN_0ca47fd4();
                          uVar3 = (undefined4)((ulonglong)uVar37 >> 0x20);
                          uVar22 = (uint)uVar37;
                          uVar12 = uVar22;
                          puVar21 = (undefined1 *)(bVar30 & 1);
                          puVar10 = puVar7;
                          if (uVar22 != 0) {
                            puVar7[-1] = uVar35;
                            puVar7[-2] = uVar31;
                            puVar7[-3] = uVar23;
                            puVar7[-4] = uVar5;
                            puVar7[-5] = uVar24;
                            puVar7[-6] = (uint)puVar7;
                            puVar7[-7] = bVar30 & 1;
                            puVar7[-8] = uVar17;
                            puVar7[-9] = uVar25;
                            puVar33 = puVar7 + -0x1e;
                            puVar10 = puVar7 + -0x1e;
                            uVar17 = *(uint *)(uVar22 + 0xac);
                            uVar5 = func_0x0c5975d8(uVar3);
                            uVar23 = *puVar7;
                            if (uVar5 < 0xb) {
                              *(byte *)(puVar7 + -0x1b) = (byte)(uVar5 << 1);
                              pbVar11 = (byte *)((int)puVar7 + -0x6b);
                              if (uVar5 != 0) goto LAB_0c401362;
                            }
                            else {
                              uVar24 = uVar5 + 0x10 & 0xfffffff0;
                              puVar7[-0x1d] = uVar24;
                              pbVar11 = (byte *)FUN_0c9c1e5c(uVar24);
                              puVar7[-0x1a] = uVar5;
                              puVar7[-0x19] = (uint)pbVar11;
                              puVar7[-0x1b] = puVar7[-0x1d] | 1;
LAB_0c401362:
                              pbVar11 = (byte *)func_0x0c595e30(pbVar11,uVar3,uVar5);
                            }
                            pbVar11[uVar5] = 0;
                            uVar24 = *(uint *)(uVar22 + 4);
                            puVar20 = (uint *)((byte)puVar7[-0x1b] & 1);
                            puVar7[-0x11] = uVar17;
                            uVar5 = uVar24 + 0x4c;
                            puVar7[-0x1d] = (uint)puVar20;
                            if (((byte)puVar7[-0x1b] & 1) == 0) {
                              puVar7[-0x10] = puVar7[-0x1b];
                              puVar7[-0xf] = puVar7[-0x1a];
                              puVar7[-0xe] = puVar7[-0x19];
                            }
                            else {
                              uVar17 = puVar7[-0x1a];
                              uVar25 = puVar7[-0x19];
                              if (uVar17 < 0xb) {
                                *(byte *)(puVar7 + -0x10) = (byte)(uVar17 << 1);
                                pbVar11 = (byte *)((int)puVar7 + -0x3f);
                              }
                              else {
                                if (0xffffffef < uVar17) {
                                  uVar12 = 0xc4013b5;
                                  uVar37 = FUN_0ca47fd4();
                                  uVar31 = (uint)((ulonglong)uVar37 >> 0x20);
                                  iVar8 = (int)uVar37;
                                  if (iVar8 == 0) {
LAB_0c401426:
                                    uVar31 = uVar14;
                                    *(undefined8 *)puVar20 = uVar37;
                                    puVar20[2] = uVar24;
                                    puVar10 = puVar33;
LAB_0c40142a:
                                    bVar30 = *(byte *)((int)puVar10 + 0x14);
                                    if ((bVar30 & 1) == 0) {
                                      *(undefined4 *)((int)puVar10 + 0x54) =
                                           *(undefined4 *)((int)puVar10 + 0x1c);
                                      *(undefined4 *)((int)puVar10 + 0x50) =
                                           *(undefined4 *)((int)puVar10 + 0x18);
                                      *(undefined4 *)((int)puVar10 + 0x4c) =
                                           *(undefined4 *)((int)puVar10 + 0x14);
                                      goto LAB_0c401442;
                                    }
                                    uVar14 = *(uint *)((int)puVar10 + 0x18);
                                    uVar23 = *(uint *)((int)puVar10 + 0x1c);
                                    if (uVar14 < 0xb) {
                                      *(char *)((int)puVar10 + 0x4c) = (char)(uVar14 << 1);
                                      puVar19 = (undefined1 *)((int)puVar10 + 0x4d);
                                    }
                                    else {
                                      uVar12 = uVar24;
                                      uVar24 = bVar30 & 1;
                                      puVar20 = puVar10;
                                      if (0xffffffef < uVar14) goto LAB_0c4015fa;
                                      uVar5 = uVar14 + 0x10 & 0xfffffff0;
                                      puVar19 = (undefined1 *)FUN_0c9c1e5c(uVar5);
                                      *(uint *)((int)puVar10 + 0x4c) = uVar5 | 1;
                                      *(uint *)((int)puVar10 + 0x50) = uVar14;
                                      *(undefined1 **)((int)puVar10 + 0x54) = puVar19;
                                    }
                                    func_0x0c595c58(puVar19,uVar23,uVar14 + 1);
LAB_0c401442:
                                    *(undefined4 *)((int)puVar10 + 0x30) = 0;
                                    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                    if (puVar2 == (undefined4 *)0x0) {
                                      bVar28 = *(byte *)((int)puVar10 + 0x4c) & 1;
                                      bVar27 = *(byte *)((int)puVar10 + 0x40) & 1;
                                    }
                                    else {
                                      bVar27 = 0;
                                      bVar28 = 0;
                                      *puVar2 = 0x2cdab1c0;
                                      puVar2[1] = *(undefined4 *)((int)puVar10 + 0x3c);
                                      uVar3 = *(undefined4 *)((int)puVar10 + 0x40);
                                      uVar34 = *(undefined4 *)((int)puVar10 + 0x44);
                                      uVar18 = *(undefined4 *)((int)puVar10 + 0x48);
                                      *(undefined4 *)((int)puVar10 + 0x40) = 0;
                                      *(undefined4 *)((int)puVar10 + 0x44) = 0;
                                      *(undefined4 *)((int)puVar10 + 0x48) = 0;
                                      puVar2[2] = uVar3;
                                      puVar2[3] = uVar34;
                                      puVar2[4] = uVar18;
                                      uVar3 = *(undefined4 *)((int)puVar10 + 0x50);
                                      uVar34 = *(undefined4 *)((int)puVar10 + 0x54);
                                      puVar2[5] = *(undefined4 *)((int)puVar10 + 0x4c);
                                      puVar2[6] = uVar3;
                                      puVar2[7] = uVar34;
                                      *(undefined4 *)((int)puVar10 + 0x4c) = 0;
                                      *(undefined4 *)((int)puVar10 + 0x50) = 0;
                                      *(undefined4 *)((int)puVar10 + 0x54) = 0;
                                    }
                                    *(undefined4 **)((int)puVar10 + 0x30) = puVar2;
                                    FUN_0c401b64(*(undefined4 *)((int)puVar10 + 4),
                                                 (int *)((int)puVar10 + 0x20));
                                    piVar13 = *(int **)((int)puVar10 + 0x30);
                                    if (piVar13 == (int *)((int)puVar10 + 0x20)) {
                                      (**(code **)(*(int *)((int)puVar10 + 0x20) + 0x10))();
                                    }
                                    else if (piVar13 != (int *)0x0) {
                                      (**(code **)(*piVar13 + 0x14))();
                                    }
                                    if (bVar28 != 0) {
                                      FUN_0c9c1eac(*(undefined4 *)((int)puVar10 + 0x54),
                                                   *(uint *)((int)puVar10 + 0x4c) & 0xfffffffe);
                                    }
                                    if (bVar27 != 0) {
                                      FUN_0c9c1eac(*(undefined4 *)((int)puVar10 + 0x48),
                                                   *(uint *)((int)puVar10 + 0x40) & 0xfffffffe);
                                    }
                                    if ((bVar30 & 1) != 0) {
                                      FUN_0c9c1eac(*(undefined4 *)((int)puVar10 + 0x1c),
                                                   *(uint *)((int)puVar10 + 0x14) & 0xfffffffe);
                                    }
                                    if (uVar22 == 0) {
                                      return 0;
                                    }
                                    FUN_0c9c1eac(*(undefined4 *)((int)puVar10 + 0x10),
                                                 *(uint *)((int)puVar10 + 8) & 0xfffffffe);
                                    return 0;
                                  }
                                  puVar7[-0x1f] = uVar12;
                                  puVar7[-0x20] = uVar25;
                                  puVar7[-0x21] = uVar23;
                                  puVar7[-0x22] = uVar5;
                                  puVar7[-0x23] = uVar14;
                                  puVar7[-0x24] = (uint)(puVar7 + -0x1e);
                                  puVar7[-0x25] = (uint)puVar19;
                                  puVar7[-0x26] = uVar22;
                                  puVar7[-0x27] = uVar17;
                                  puVar20 = puVar7 + -0x3e;
                                  puVar10 = puVar7 + -0x3e;
                                  puVar33 = puVar7 + -0x3e;
                                  uVar14 = func_0x0c5975d8(uVar31);
                                  if (uVar14 < 0xb) {
                                    *(byte *)(puVar7 + -0x3c) = (byte)(uVar14 << 1);
                                    pbVar11 = (byte *)((int)puVar7 + -0xef);
                                    if (uVar14 != 0) goto LAB_0c4015b2;
                                  }
                                  else {
                                    uVar5 = uVar14 + 0x10 & 0xfffffff0;
                                    pbVar11 = (byte *)FUN_0c9c1e5c(uVar5);
                                    puVar7[-0x3c] = uVar5 | 1;
                                    puVar7[-0x3b] = uVar14;
                                    puVar7[-0x3a] = (uint)pbVar11;
LAB_0c4015b2:
                                    pbVar11 = (byte *)func_0x0c595e30(pbVar11,uVar31,uVar14);
                                  }
                                  pbVar11[uVar14] = 0;
                                  uVar14 = func_0x0c5975d8(uVar24);
                                  if (uVar14 < 0xb) {
                                    *(byte *)(puVar7 + -0x39) = (byte)(uVar14 << 1);
                                    pbVar11 = (byte *)((int)puVar7 + -0xe3);
                                    if (uVar14 != 0) goto LAB_0c40158a;
                                  }
                                  else {
                                    uVar31 = uVar14 + 0x10 & 0xfffffff0;
                                    pbVar11 = (byte *)FUN_0c9c1e5c(uVar31);
                                    puVar7[-0x39] = uVar31 | 1;
                                    puVar7[-0x38] = uVar14;
                                    puVar7[-0x37] = (uint)pbVar11;
LAB_0c40158a:
                                    pbVar11 = (byte *)func_0x0c595e30(pbVar11,uVar24,uVar14);
                                  }
                                  uVar12 = 0;
                                  uVar35 = *(uint *)(iVar8 + 0xac);
                                  uVar17 = puVar7[-0x3c];
                                  uVar22 = (byte)uVar17 & 1;
                                  puVar7[-0x3d] = *(int *)(iVar8 + 4) + 0x4c;
                                  puVar7[-0x2f] = uVar35;
                                  pbVar11[uVar14] = 0;
                                  if (((byte)uVar17 & 1) == 0) {
                                    puVar20 = puVar7 + -0x2e;
                                    uVar37 = *(undefined8 *)(puVar7 + -0x3c);
                                    uVar24 = puVar7[-0x3a];
                                    uVar14 = uVar31;
                                    goto LAB_0c401426;
                                  }
                                  uVar14 = puVar7[-0x3b];
                                  uVar5 = puVar7[-0x3a];
                                  if (uVar14 < 0xb) {
                                    *(byte *)(puVar7 + -0x2e) = (byte)(uVar14 << 1);
                                    pbVar11 = (byte *)((int)puVar7 + -0xb7);
LAB_0c401566:
                                    uVar24 = uVar14 + 1;
                                    func_0x0c595c58(pbVar11,uVar5,uVar24);
                                    goto LAB_0c40142a;
                                  }
                                  if (uVar14 < 0xfffffff0) {
                                    uVar23 = uVar14 + 0x10 & 0xfffffff0;
                                    pbVar11 = (byte *)FUN_0c9c1e5c(uVar23);
                                    puVar7[-0x2e] = uVar23 | 1;
                                    puVar7[-0x2d] = uVar14;
                                    puVar7[-0x2c] = (uint)pbVar11;
                                    goto LAB_0c401566;
                                  }
LAB_0c4015fa:
                                  uVar34 = 0xc4015ff;
                                  uVar37 = FUN_0ca47fd4();
                                  uVar3 = (undefined4)((ulonglong)uVar37 >> 0x20);
                                  uVar35 = (uint)uVar37;
                                  uVar17 = uVar35;
                                  puVar19 = (undefined1 *)puVar20;
                                  if (uVar35 != 0) {
                                    *(undefined4 *)((int)puVar20 + -4) = uVar34;
                                    *(uint *)((int)puVar20 + -8) = uVar25;
                                    *(uint *)((int)puVar20 + -0xc) = uVar23;
                                    *(uint *)((int)puVar20 + -0x10) = uVar5;
                                    *(uint *)((int)puVar20 + -0x14) = uVar31;
                                    *(uint **)((int)puVar20 + -0x18) = puVar20;
                                    *(uint *)((int)puVar20 + -0x1c) = uVar24;
                                    *(uint *)((int)puVar20 + -0x20) = uVar22;
                                    *(uint *)((int)puVar20 + -0x24) = uVar14;
                                    puVar19 = (undefined1 *)((int)puVar20 + -0x80);
                                    uVar5 = func_0x0c5975d8(uVar3);
                                    if (uVar5 < 0xb) {
                                      *(char *)((int)puVar20 + -0x78) = (char)(uVar5 << 1);
                                      puVar21 = (undefined1 *)((int)puVar20 + -0x77);
                                      if (uVar5 != 0) goto LAB_0c4017fe;
                                    }
                                    else {
                                      uVar23 = uVar5 + 0x10 & 0xfffffff0;
                                      puVar21 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                      *(uint *)((int)puVar20 + -0x78) = uVar23 | 1;
                                      *(uint *)((int)puVar20 + -0x74) = uVar5;
                                      *(undefined1 **)((int)puVar20 + -0x70) = puVar21;
LAB_0c4017fe:
                                      puVar21 = (undefined1 *)func_0x0c595e30(puVar21,uVar3,uVar5);
                                    }
                                    puVar21[uVar5] = 0;
                                    uVar17 = uVar12;
                                    uVar22 = uVar35;
                                    uVar24 = uVar12;
                                  }
                                  uVar5 = func_0x0c5975d8(uVar17);
                                  if (uVar5 < 0xb) {
                                    puVar19[0x14] = (char)(uVar5 << 1);
                                    puVar21 = puVar19 + 0x15;
                                    if (uVar5 != 0) goto LAB_0c4017d6;
                                  }
                                  else {
                                    uVar23 = uVar5 + 0x10 & 0xfffffff0;
                                    puVar21 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                    *(uint *)(puVar19 + 0x14) = uVar23 | 1;
                                    *(uint *)(puVar19 + 0x18) = uVar5;
                                    *(undefined1 **)(puVar19 + 0x1c) = puVar21;
LAB_0c4017d6:
                                    puVar21 = (undefined1 *)func_0x0c595e30(puVar21,uVar24,uVar5);
                                  }
                                  uVar3 = *(undefined4 *)(uVar22 + 0xac);
                                  bVar30 = puVar19[8];
                                  *(int *)(puVar19 + 4) = *(int *)(uVar22 + 4) + 0x4c;
                                  *(undefined4 *)(puVar19 + 0x3c) = uVar3;
                                  puVar21[uVar5] = 0;
                                  if ((bVar30 & 1) == 0) {
                                    *(undefined4 *)(puVar19 + 0x40) = *(undefined4 *)(puVar19 + 8);
                                    *(undefined4 *)(puVar19 + 0x44) = *(undefined4 *)(puVar19 + 0xc)
                                    ;
                                    *(undefined4 *)(puVar19 + 0x48) =
                                         *(undefined4 *)(puVar19 + 0x10);
                                  }
                                  else {
                                    uVar5 = *(uint *)(puVar19 + 0xc);
                                    uVar3 = *(undefined4 *)(puVar19 + 0x10);
                                    if (uVar5 < 0xb) {
                                      puVar19[0x40] = (char)(uVar5 << 1);
                                      puVar21 = puVar19 + 0x41;
                                    }
                                    else {
                                      if (0xffffffef < uVar5) goto LAB_0c401846;
                                      uVar23 = uVar5 + 0x10 & 0xfffffff0;
                                      puVar21 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                      *(uint *)(puVar19 + 0x40) = uVar23 | 1;
                                      *(uint *)(puVar19 + 0x44) = uVar5;
                                      *(undefined1 **)(puVar19 + 0x48) = puVar21;
                                    }
                                    func_0x0c595c58(puVar21,uVar3,uVar5 + 1);
                                  }
                                  bVar27 = puVar19[0x14];
                                  if ((bVar27 & 1) == 0) {
                                    *(undefined4 *)(puVar19 + 0x54) =
                                         *(undefined4 *)(puVar19 + 0x1c);
                                    *(undefined4 *)(puVar19 + 0x50) =
                                         *(undefined4 *)(puVar19 + 0x18);
                                    *(undefined4 *)(puVar19 + 0x4c) =
                                         *(undefined4 *)(puVar19 + 0x14);
                                  }
                                  else {
                                    uVar5 = *(uint *)(puVar19 + 0x18);
                                    uVar3 = *(undefined4 *)(puVar19 + 0x1c);
                                    if (uVar5 < 0xb) {
                                      puVar19[0x4c] = (char)(uVar5 << 1);
                                      puVar21 = puVar19 + 0x4d;
                                    }
                                    else {
                                      if (0xffffffef < uVar5) {
LAB_0c401846:
                                        uVar3 = FUN_0ca47fd4();
                                        *(undefined1 **)(puVar19 + -0x84) = puVar19;
                                        return uVar3;
                                      }
                                      uVar23 = uVar5 + 0x10 & 0xfffffff0;
                                      puVar21 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                      *(uint *)(puVar19 + 0x4c) = uVar23 | 1;
                                      *(uint *)(puVar19 + 0x50) = uVar5;
                                      *(undefined1 **)(puVar19 + 0x54) = puVar21;
                                    }
                                    func_0x0c595c58(puVar21,uVar3,uVar5 + 1);
                                  }
                                  *(undefined4 *)(puVar19 + 0x30) = 0;
                                  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                  if (puVar2 == (undefined4 *)0x0) {
                                    bVar29 = puVar19[0x4c] & 1;
                                    bVar28 = puVar19[0x40] & 1;
                                  }
                                  else {
                                    bVar28 = 0;
                                    bVar29 = 0;
                                    *puVar2 = 0x2cdab0a0;
                                    puVar2[1] = *(undefined4 *)(puVar19 + 0x3c);
                                    uVar3 = *(undefined4 *)(puVar19 + 0x40);
                                    uVar34 = *(undefined4 *)(puVar19 + 0x44);
                                    uVar18 = *(undefined4 *)(puVar19 + 0x48);
                                    *(undefined4 *)(puVar19 + 0x40) = 0;
                                    *(undefined4 *)(puVar19 + 0x44) = 0;
                                    *(undefined4 *)(puVar19 + 0x48) = 0;
                                    puVar2[2] = uVar3;
                                    puVar2[3] = uVar34;
                                    puVar2[4] = uVar18;
                                    uVar3 = *(undefined4 *)(puVar19 + 0x50);
                                    uVar34 = *(undefined4 *)(puVar19 + 0x54);
                                    puVar2[5] = *(undefined4 *)(puVar19 + 0x4c);
                                    puVar2[6] = uVar3;
                                    puVar2[7] = uVar34;
                                    *(undefined4 *)(puVar19 + 0x4c) = 0;
                                    *(undefined4 *)(puVar19 + 0x50) = 0;
                                    *(undefined4 *)(puVar19 + 0x54) = 0;
                                  }
                                  *(undefined4 **)(puVar19 + 0x30) = puVar2;
                                  FUN_0c401b64(*(undefined4 *)(puVar19 + 4),puVar19 + 0x20);
                                  piVar13 = *(int **)(puVar19 + 0x30);
                                  if (piVar13 == (int *)(puVar19 + 0x20)) {
                                    (**(code **)(*(int *)(puVar19 + 0x20) + 0x10))();
                                  }
                                  else if (piVar13 != (int *)0x0) {
                                    (**(code **)(*piVar13 + 0x14))();
                                  }
                                  if (bVar29 != 0) {
                                    FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x54),
                                                 *(uint *)(puVar19 + 0x4c) & 0xfffffffe);
                                  }
                                  if (bVar28 != 0) {
                                    FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x48),
                                                 *(uint *)(puVar19 + 0x40) & 0xfffffffe);
                                  }
                                  if ((bVar27 & 1) != 0) {
                                    FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x1c),
                                                 *(uint *)(puVar19 + 0x14) & 0xfffffffe);
                                  }
                                  if ((bVar30 & 1) == 0) {
                                    return 0;
                                  }
                                  FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x10),
                                               *(uint *)(puVar19 + 8) & 0xfffffffe);
                                  return 0;
                                }
                                uVar24 = uVar17 + 0x10 & 0xfffffff0;
                                puVar7[-0x1e] = uVar24;
                                pbVar11 = (byte *)FUN_0c9c1e5c(uVar24);
                                puVar7[-0xe] = (uint)pbVar11;
                                puVar7[-0x10] = puVar7[-0x1e] | 1;
                                puVar7[-0xf] = uVar17;
                              }
                              func_0x0c595c58(pbVar11,uVar25,uVar17 + 1);
                            }
                            uVar12 = 0x20;
                            puVar7[-0x14] = 0;
                            uVar17 = uVar22;
                            puVar21 = puVar19;
                            uVar24 = uVar14;
                          }
                          *(uint *)((int)puVar10 + 0x44) = uVar24;
                          *(undefined1 **)((int)puVar10 + 0x48) = puVar21;
                          *(uint *)((int)puVar10 + 0x4c) = uVar23;
                          puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar12);
                          if (puVar2 == (undefined4 *)0x0) {
                            bVar30 = *(byte *)((int)puVar10 + 0x38) & 1;
                          }
                          else {
                            bVar30 = 0;
                            *puVar2 = 0x2cdab3b8;
                            puVar2[1] = *(undefined4 *)((int)puVar10 + 0x34);
                            uVar3 = *(undefined4 *)((int)puVar10 + 0x38);
                            uVar34 = *(undefined4 *)((int)puVar10 + 0x3c);
                            uVar18 = *(undefined4 *)((int)puVar10 + 0x40);
                            *(undefined4 *)((int)puVar10 + 0x38) = 0;
                            puVar2[2] = uVar3;
                            puVar2[3] = uVar34;
                            puVar2[4] = uVar18;
                            *(undefined4 *)((int)puVar10 + 0x3c) = 0;
                            *(undefined4 *)((int)puVar10 + 0x40) = 0;
                            puVar2[5] = uVar24;
                            puVar2[6] = puVar21;
                            puVar2[7] = uVar23;
                          }
                          *(undefined4 **)((int)puVar10 + 0x28) = puVar2;
                          FUN_0c401b64(uVar5,(int *)((int)puVar10 + 0x18));
                          piVar13 = *(int **)((int)puVar10 + 0x28);
                          if (piVar13 == (int *)((int)puVar10 + 0x18)) {
                            (**(code **)(*(int *)((int)puVar10 + 0x18) + 0x10))();
                          }
                          else if (piVar13 != (int *)0x0) {
                            (**(code **)(*piVar13 + 0x14))();
                          }
                          if (bVar30 != 0) {
                            FUN_0c9c1eac(*(undefined4 *)((int)puVar10 + 0x40),
                                         *(uint *)((int)puVar10 + 0x38) & 0xfffffffe);
                          }
                          uVar3 = FUN_0c41beb4(*(undefined4 *)(uVar17 + 4));
                          if (*(int *)((int)puVar10 + 4) == 0) {
                            return uVar3;
                          }
                          uVar5 = *(uint *)((int)puVar10 + 0xc);
                          iVar8 = *(int *)((int)puVar10 + 0x14);
                          puVar19 = *(undefined1 **)((int)puVar10 + 0x60);
                          uVar3 = *(undefined4 *)((int)puVar10 + 0x74);
                          puVar2 = (undefined4 *)((int)puVar10 + 0x78);
                          goto code_r0x0c9c1eac;
                        }
                        uVar23 = uVar25 + 0x10 & 0xfffffff0;
                        pbVar11 = (byte *)FUN_0c9c1e5c(uVar23);
                        puVar7[4] = uVar23 | 1;
                        puVar7[5] = uVar25;
                        puVar7[6] = (uint)pbVar11;
                      }
                      func_0x0c595c58(pbVar11,uVar31,uVar25 + 1);
LAB_0c401134:
                      puVar7[7] = uVar24;
                      puVar7[0xc] = 0;
                      puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
                      if (puVar2 == (undefined4 *)0x0) {
                        bVar27 = (byte)puVar7[4] & 1;
                      }
                      else {
                        bVar27 = 0;
                        *puVar2 = 0x2cdab370;
                        puVar2[1] = puVar7[3];
                        uVar23 = puVar7[4];
                        uVar14 = puVar7[5];
                        uVar25 = puVar7[6];
                        puVar7[4] = 0;
                        puVar7[5] = 0;
                        puVar7[6] = 0;
                        puVar2[2] = uVar23;
                        puVar2[3] = uVar14;
                        puVar2[4] = uVar25;
                        puVar2[5] = uVar24;
                      }
                      puVar7[0xc] = (uint)puVar2;
                      FUN_0c401b64(uVar5,puVar7 + 8);
                      puVar10 = (uint *)puVar7[0xc];
                      if (puVar10 == puVar7 + 8) {
                        (**(code **)(puVar7[8] + 0x10))();
                      }
                      else if (puVar10 != (uint *)0x0) {
                        (**(code **)(*puVar10 + 0x14))();
                      }
                      if (bVar27 != 0) {
                        FUN_0c9c1eac(puVar7[6],puVar7[4] & 0xfffffffe);
                      }
                      uVar3 = FUN_0c41beb4(*(undefined4 *)(uVar17 + 4));
                      if ((bVar30 & 1) != 0) {
                        FUN_0c9c1eac(puVar7[2],*puVar7 & 0xfffffffe);
                        return uVar3;
                      }
                      return uVar3;
                    }
                    uVar23 = uStack_174 + 0x10 & 0xfffffff0;
                    iVar16 = FUN_0c9c1e5c(uVar23);
                    uStack_168 = uVar23 | 1;
                    uStack_164 = uVar14;
                    iStack_160 = iVar16;
                  }
                  func_0x0c595c58(iVar16,iVar8,uVar14 + 1);
LAB_0c400fdc:
                  piStack_148 = (int *)0x0;
                  uStack_15c = uVar17;
                  piStack_148 = (int *)FUN_0c9c1e5c(0x18);
                  iVar8 = iStack_160;
                  uVar14 = uStack_164;
                  uVar23 = uStack_168;
                  if (piStack_148 == (int *)0x0) {
                    uVar24 = uStack_168 & 1;
                  }
                  else {
                    uVar24 = 0;
                    *piStack_148 = 0x2cdab178;
                    piStack_148[1] = iStack_16c;
                    uStack_168 = 0;
                    uStack_164 = 0;
                    iStack_160 = 0;
                    piStack_148[2] = uVar23;
                    piStack_148[3] = uVar14;
                    piStack_148[4] = iVar8;
                    piStack_148[5] = uVar17;
                  }
                  FUN_0c401b64(iVar26,aiStack_158);
                  if (piStack_148 == aiStack_158) {
                    (**(code **)(aiStack_158[0] + 0x10))();
                  }
                  else if (piStack_148 != (int *)0x0) {
                    (**(code **)(*piStack_148 + 0x14))();
                  }
                  if (uVar24 != 0) {
                    FUN_0c9c1eac(iStack_160,uStack_168 & 0xfffffffe);
                  }
                  uVar3 = FUN_0c41beb4(*(undefined4 *)(iVar15 + 4));
                  if (uVar5 != 0) {
                    FUN_0c9c1eac(iStack_170,uStack_178 & 0xfffffffe);
                    return uVar3;
                  }
                  return uVar3;
                }
                uVar23 = uStack_114 + 0x10 & 0xfffffff0;
                iVar15 = FUN_0c9c1e5c(uVar23);
                uStack_108 = uVar23 | 1;
                uStack_104 = uVar14;
                iStack_100 = iVar15;
              }
              func_0x0c595c58(iVar15,iVar8,uVar14 + 1);
            }
            piStack_e8 = (int *)0x0;
            iStack_fc = iVar16;
            piStack_e8 = (int *)FUN_0c9c1e5c(0x18);
            iVar8 = iStack_100;
            uVar14 = uStack_104;
            uVar23 = uStack_108;
            if (piStack_e8 == (int *)0x0) {
              uVar17 = uStack_108 & 1;
            }
            else {
              uVar17 = 0;
              *piStack_e8 = 0x2cdab400;
              piStack_e8[1] = uStack_10c;
              uStack_108 = 0;
              uStack_104 = 0;
              iStack_100 = 0;
              piStack_e8[2] = uVar23;
              piStack_e8[3] = uVar14;
              piStack_e8[4] = iVar8;
              piStack_e8[5] = iVar16;
            }
            FUN_0c401b64(iVar26,aiStack_f8);
            if (piStack_e8 == aiStack_f8) {
              (**(code **)(aiStack_f8[0] + 0x10))();
            }
            else if (piStack_e8 != (int *)0x0) {
              (**(code **)(*piStack_e8 + 0x14))();
            }
            if (uVar17 != 0) {
              FUN_0c9c1eac(iStack_100,uStack_108 & 0xfffffffe);
            }
            uVar3 = FUN_0c41beb4(*(undefined4 *)(iVar9 + 4));
            if (uVar5 == 0) {
              return uVar3;
            }
            puVar2 = &uStack_b8;
            iVar8 = iStack_110;
            puVar19 = puStack_d0;
            uVar3 = uStack_bc;
            uVar5 = uStack_118;
code_r0x0c9c1eac:
            puVar2[-1] = uVar3;
            puVar2[-2] = puVar19;
            uVar3 = FUN_0c9c1e9c(iVar8,uVar5 & 0xfffffffe);
            return uVar3;
          }
          uVar14 = uStack_b4 + 0x10 & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar14);
          uStack_a8 = uVar14 | 1;
          uStack_a4 = uVar5;
          iStack_a0 = iVar8;
        }
        func_0x0c595c58(iVar8,iVar26,uVar5 + 1);
      }
      param_1 = 0;
      uStack_88 = 0;
      iStack_9c = iVar15;
      puVar6 = (undefined4 *)FUN_0c9c1e5c(0x18);
      puVar2 = puVar4;
      iVar26 = iVar15;
LAB_0c400d42:
      if (puVar6 == (undefined4 *)0x0) {
        param_1 = (byte)puVar32[4] & 1;
      }
      else {
        *puVar6 = 0x2cdab274;
        puVar6[1] = puVar32[3];
        uVar5 = puVar32[4];
        uVar14 = puVar32[5];
        uVar17 = puVar32[6];
        puVar32[4] = param_1;
        puVar32[5] = param_1;
        puVar32[6] = param_1;
        puVar6[2] = uVar5;
        puVar6[3] = uVar14;
        puVar6[4] = uVar17;
        puVar6[5] = iVar26;
      }
      puVar32[0xc] = (uint)puVar6;
      FUN_0c401b64(unaff_r9,puVar32 + 8);
      puVar7 = (uint *)puVar32[0xc];
      if (puVar7 == puVar32 + 8) {
        (**(code **)(puVar32[8] + 0x10))();
      }
      else if (puVar7 != (uint *)0x0) {
        (**(code **)(*puVar7 + 0x14))();
      }
      if (param_1 != 0) {
        FUN_0c9c1eac(puVar32[6],puVar32[4] & 0xfffffffe);
      }
      uVar3 = FUN_0c41beb4(puVar2[1]);
      if (uVar23 != 0) {
        FUN_0c9c1eac(puVar32[2],*puVar32 & 0xfffffffe);
        return uVar3;
      }
      return uVar3;
    }
    puVar6 = puStack_50 + 4;
    iVar15 = FUN_0c9c1e5c((uint)puVar6 & 0xfffffff0);
    uStack_44 = (uint)puVar6 & 0xfffffff0 | 1;
    puStack_40 = puVar2;
    iStack_3c = iVar15;
  }
  func_0x0c595c58(iVar15,iVar8,(int)puVar2 + 1);
LAB_0c400bea:
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_28 == (int *)0x0) {
    uVar23 = uStack_44 & 1;
  }
  else {
    uVar23 = 0;
    *piStack_28 = 0x2cdab34c;
    piStack_28[1] = iStack_48;
    piStack_28[2] = uStack_44;
    piStack_28[3] = (int)puStack_40;
    piStack_28[4] = iStack_3c;
    uStack_44 = 0;
    puStack_40 = (undefined4 *)0x0;
    iStack_3c = 0;
  }
  FUN_0c401b64(iVar26,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if (uVar23 != 0) {
    FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
  }
  uVar3 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  if (uVar5 != 0) {
    FUN_0c9c1eac(iStack_4c,uStack_54 & 0xfffffffe);
    return uVar3;
  }
  return uVar3;
}


