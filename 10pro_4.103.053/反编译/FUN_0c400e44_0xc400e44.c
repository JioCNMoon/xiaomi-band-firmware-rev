// FUN_0c400e44 @ 0xc400e44  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c400e44(int param_1,undefined4 param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  uint *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 unaff_r7;
  int iVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  uint *puVar28;
  uint *puVar29;
  undefined4 in_lr;
  undefined4 uVar30;
  uint uVar31;
  bool bVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  byte abStack_290 [368];
  uint uStack_120;
  uint uStack_11c;
  undefined1 *puStack_118;
  undefined1 auStack_110 [44];
  uint uStack_e4;
  int iStack_e0;
  uint uStack_dc;
  undefined1 *puStack_d8;
  uint uStack_d4;
  int iStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  uint uStack_a4;
  int aiStack_a0 [4];
  int *piStack_90;
  uint uStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  uVar2 = func_0x0c5975d8(param_2);
  uVar25 = *(uint *)(param_1 + 0xac);
  if (uVar2 < 0xb) {
    uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar2 << 1));
    iVar11 = (int)&uStack_60 + 1;
    if (uVar2 != 0) goto LAB_0c400f42;
  }
  else {
    uVar13 = uVar2 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c9c1e5c(uVar13);
    uStack_60 = uVar13 | 1;
    uStack_5c = uVar2;
    iStack_58 = iVar11;
LAB_0c400f42:
    iVar11 = func_0x0c595e30(iVar11,param_2,uVar2);
  }
  uVar12 = 0;
  *(undefined1 *)(iVar11 + uVar2) = 0;
  iVar11 = iStack_58;
  uVar13 = uStack_5c;
  uVar2 = uStack_60 & 1;
  uVar19 = uStack_60 & 1;
  iVar21 = *(int *)(param_1 + 4) + 0x4c;
  uStack_54 = uVar25;
  if ((uStack_60 & 1) == 0) {
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    iStack_48 = iStack_58;
  }
  else {
    if (uStack_5c < 0xb) {
      uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uStack_5c << 1));
      iVar4 = (int)&uStack_50 + 1;
    }
    else {
      if (0xffffffef < uStack_5c) {
        uVar30 = 0xc400f93;
        uVar33 = FUN_0ca47fd4();
        uVar3 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar4 = (int)uVar33;
        iStack_68 = iVar11;
        uStack_84 = uVar13;
        iStack_80 = param_1;
        uStack_7c = uVar19;
        puStack_78 = (undefined1 *)&uStack_60;
        iStack_74 = param_3;
        iStack_70 = iVar21;
        uStack_6c = uVar25;
        uStack_64 = uVar30;
        uVar2 = func_0x0c5975d8(uVar3);
        if (uVar2 < 0xb) {
          uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)(uVar2 << 1));
          iVar11 = (int)&uStack_c0 + 1;
          if (uVar2 != 0) goto LAB_0c401094;
        }
        else {
          uVar13 = uVar2 + 0x10 & 0xfffffff0;
          iVar11 = FUN_0c9c1e5c(uVar13);
          uStack_c0 = uVar13 | 1;
          uStack_bc = uVar2;
          iStack_b8 = iVar11;
LAB_0c401094:
          iVar11 = func_0x0c595e30(iVar11,uVar3,uVar2);
        }
        uVar19 = 0;
        *(undefined1 *)(iVar11 + uVar2) = 0;
        iVar11 = iStack_b8;
        uVar13 = uStack_bc;
        uVar2 = uStack_c0 & 1;
        uVar20 = uStack_c0 & 1;
        uVar1 = CONCAT44(uStack_c0,iVar4);
        iVar21 = *(int *)(iVar4 + 4) + 0x4c;
        iStack_b4 = iVar4;
        if ((uStack_c0 & 1) == 0) {
          uStack_b0 = uStack_c0;
          uStack_ac = uStack_bc;
          iStack_a8 = iStack_b8;
          goto LAB_0c400fdc;
        }
        if (uStack_bc < 0xb) {
          uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uStack_bc << 1));
          iVar5 = (int)&uStack_b0 + 1;
        }
        else {
          if (0xffffffef < uStack_bc) {
            uVar3 = 0xc4010e7;
            uVar34 = FUN_0ca47fd4();
            uVar2 = (uint)uVar34;
            puVar28 = &uStack_c0;
            uVar1 = uVar1 & 0x1ffffffff;
            if (uVar2 == 0) {
LAB_0c40110a:
              uVar19 = uVar12;
              uVar12 = (uint)uVar1;
              puVar15 = (undefined1 *)((int)puVar28 + 1);
              bVar32 = uVar2 != 0;
              uVar2 = uVar13;
              uVar34 = uVar1;
              if (bVar32) goto LAB_0c4011ec;
            }
            else {
              iStack_c8 = iVar11;
              uStack_e4 = uVar13;
              puVar28 = &uStack_120;
              iStack_e0 = iVar4;
              uStack_dc = uVar20;
              puStack_d8 = (undefined1 *)&uStack_c0;
              uStack_d4 = uVar12;
              iStack_d0 = iVar21;
              uStack_cc = uVar25;
              uStack_c4 = uVar3;
              uVar2 = func_0x0c5975d8((int)(uVar34 >> 0x20));
              if (uVar2 < 0xb) {
                uStack_120 = CONCAT31(uStack_120._1_3_,(char)(uVar2 << 1));
                uVar13 = uVar2;
                uVar12 = uVar19;
                puVar28 = &uStack_120;
                uVar1 = uVar34;
                goto LAB_0c40110a;
              }
              uVar13 = uVar2 + 0x10 & 0xfffffff0;
              puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar13);
              uStack_120 = uVar13 | 1;
              uStack_11c = uVar2;
              puStack_118 = puVar15;
LAB_0c4011ec:
              uVar12 = (uint)uVar34;
              puVar15 = (undefined1 *)func_0x0c595e30(puVar15,(int)(uVar34 >> 0x20),uVar2);
            }
            uVar13 = 0;
            iVar11 = *(int *)(uVar12 + 4);
            puVar15[uVar2] = 0;
            bVar26 = (byte)*puVar28;
            uVar2 = iVar11 + 0x4c;
            puVar28[3] = *(uint *)(uVar12 + 0xac);
            if ((bVar26 & 1) == 0) {
              puVar28[4] = *puVar28;
              puVar28[5] = puVar28[1];
              puVar28[6] = puVar28[2];
              goto LAB_0c401134;
            }
            uVar20 = puVar28[1];
            uVar27 = puVar28[2];
            if (uVar20 < 0xb) {
              *(byte *)(puVar28 + 4) = (byte)(uVar20 << 1);
              pbVar8 = (byte *)((int)puVar28 + 0x11);
            }
            else {
              if (0xffffffef < uVar20) {
                uVar31 = 0xc40123f;
                uVar33 = FUN_0ca47fd4();
                uVar3 = (undefined4)((ulonglong)uVar33 >> 0x20);
                uVar18 = (uint)uVar33;
                uVar9 = uVar18;
                puVar17 = (undefined1 *)(bVar26 & 1);
                puVar7 = puVar28;
                if (uVar18 != 0) {
                  puVar28[-1] = uVar31;
                  puVar28[-2] = uVar27;
                  puVar28[-3] = uVar25;
                  puVar28[-4] = uVar2;
                  puVar28[-5] = uVar19;
                  puVar28[-6] = (uint)puVar28;
                  puVar28[-7] = bVar26 & 1;
                  puVar28[-8] = uVar12;
                  puVar28[-9] = uVar20;
                  puVar29 = puVar28 + -0x1e;
                  puVar7 = puVar28 + -0x1e;
                  uVar12 = *(uint *)(uVar18 + 0xac);
                  uVar2 = func_0x0c5975d8(uVar3);
                  uVar25 = *puVar28;
                  if (uVar2 < 0xb) {
                    *(byte *)(puVar28 + -0x1b) = (byte)(uVar2 << 1);
                    pbVar8 = (byte *)((int)puVar28 + -0x6b);
                    if (uVar2 != 0) goto LAB_0c401362;
                  }
                  else {
                    uVar19 = uVar2 + 0x10 & 0xfffffff0;
                    puVar28[-0x1d] = uVar19;
                    pbVar8 = (byte *)FUN_0c9c1e5c(uVar19);
                    puVar28[-0x1a] = uVar2;
                    puVar28[-0x19] = (uint)pbVar8;
                    puVar28[-0x1b] = puVar28[-0x1d] | 1;
LAB_0c401362:
                    pbVar8 = (byte *)func_0x0c595e30(pbVar8,uVar3,uVar2);
                  }
                  pbVar8[uVar2] = 0;
                  uVar19 = *(uint *)(uVar18 + 4);
                  puVar16 = (uint *)((byte)puVar28[-0x1b] & 1);
                  puVar28[-0x11] = uVar12;
                  uVar2 = uVar19 + 0x4c;
                  puVar28[-0x1d] = (uint)puVar16;
                  if (((byte)puVar28[-0x1b] & 1) == 0) {
                    puVar28[-0x10] = puVar28[-0x1b];
                    puVar28[-0xf] = puVar28[-0x1a];
                    puVar28[-0xe] = puVar28[-0x19];
                  }
                  else {
                    uVar12 = puVar28[-0x1a];
                    uVar20 = puVar28[-0x19];
                    if (uVar12 < 0xb) {
                      *(byte *)(puVar28 + -0x10) = (byte)(uVar12 << 1);
                      pbVar8 = (byte *)((int)puVar28 + -0x3f);
                    }
                    else {
                      if (0xffffffef < uVar12) {
                        uVar9 = 0xc4013b5;
                        uVar33 = FUN_0ca47fd4();
                        uVar27 = (uint)((ulonglong)uVar33 >> 0x20);
                        iVar11 = (int)uVar33;
                        if (iVar11 == 0) {
LAB_0c401426:
                          uVar27 = uVar13;
                          *(undefined8 *)puVar16 = uVar33;
                          puVar16[2] = uVar19;
                          puVar7 = puVar29;
LAB_0c40142a:
                          bVar26 = *(byte *)((int)puVar7 + 0x14);
                          if ((bVar26 & 1) == 0) {
                            *(undefined4 *)((int)puVar7 + 0x54) =
                                 *(undefined4 *)((int)puVar7 + 0x1c);
                            *(undefined4 *)((int)puVar7 + 0x50) =
                                 *(undefined4 *)((int)puVar7 + 0x18);
                            *(undefined4 *)((int)puVar7 + 0x4c) =
                                 *(undefined4 *)((int)puVar7 + 0x14);
                            goto LAB_0c401442;
                          }
                          uVar13 = *(uint *)((int)puVar7 + 0x18);
                          uVar25 = *(uint *)((int)puVar7 + 0x1c);
                          if (uVar13 < 0xb) {
                            *(char *)((int)puVar7 + 0x4c) = (char)(uVar13 << 1);
                            puVar15 = (undefined1 *)((int)puVar7 + 0x4d);
                          }
                          else {
                            uVar9 = uVar19;
                            uVar19 = bVar26 & 1;
                            puVar16 = puVar7;
                            if (0xffffffef < uVar13) goto LAB_0c4015fa;
                            uVar2 = uVar13 + 0x10 & 0xfffffff0;
                            puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar2);
                            *(uint *)((int)puVar7 + 0x4c) = uVar2 | 1;
                            *(uint *)((int)puVar7 + 0x50) = uVar13;
                            *(undefined1 **)((int)puVar7 + 0x54) = puVar15;
                          }
                          func_0x0c595c58(puVar15,uVar25,uVar13 + 1);
LAB_0c401442:
                          *(undefined4 *)((int)puVar7 + 0x30) = 0;
                          puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
                          if (puVar6 == (undefined4 *)0x0) {
                            bVar23 = *(byte *)((int)puVar7 + 0x4c) & 1;
                            bVar22 = *(byte *)((int)puVar7 + 0x40) & 1;
                          }
                          else {
                            bVar22 = 0;
                            bVar23 = 0;
                            *puVar6 = 0x2cdab1c0;
                            puVar6[1] = *(undefined4 *)((int)puVar7 + 0x3c);
                            uVar3 = *(undefined4 *)((int)puVar7 + 0x40);
                            uVar30 = *(undefined4 *)((int)puVar7 + 0x44);
                            uVar14 = *(undefined4 *)((int)puVar7 + 0x48);
                            *(undefined4 *)((int)puVar7 + 0x40) = 0;
                            *(undefined4 *)((int)puVar7 + 0x44) = 0;
                            *(undefined4 *)((int)puVar7 + 0x48) = 0;
                            puVar6[2] = uVar3;
                            puVar6[3] = uVar30;
                            puVar6[4] = uVar14;
                            uVar3 = *(undefined4 *)((int)puVar7 + 0x50);
                            uVar30 = *(undefined4 *)((int)puVar7 + 0x54);
                            puVar6[5] = *(undefined4 *)((int)puVar7 + 0x4c);
                            puVar6[6] = uVar3;
                            puVar6[7] = uVar30;
                            *(undefined4 *)((int)puVar7 + 0x4c) = 0;
                            *(undefined4 *)((int)puVar7 + 0x50) = 0;
                            *(undefined4 *)((int)puVar7 + 0x54) = 0;
                          }
                          *(undefined4 **)((int)puVar7 + 0x30) = puVar6;
                          FUN_0c401b64(*(undefined4 *)((int)puVar7 + 4),(int *)((int)puVar7 + 0x20))
                          ;
                          piVar10 = *(int **)((int)puVar7 + 0x30);
                          if (piVar10 == (int *)((int)puVar7 + 0x20)) {
                            (**(code **)(*(int *)((int)puVar7 + 0x20) + 0x10))();
                          }
                          else if (piVar10 != (int *)0x0) {
                            (**(code **)(*piVar10 + 0x14))();
                          }
                          if (bVar23 != 0) {
                            FUN_0c9c1eac(*(undefined4 *)((int)puVar7 + 0x54),
                                         *(uint *)((int)puVar7 + 0x4c) & 0xfffffffe);
                          }
                          if (bVar22 != 0) {
                            FUN_0c9c1eac(*(undefined4 *)((int)puVar7 + 0x48),
                                         *(uint *)((int)puVar7 + 0x40) & 0xfffffffe);
                          }
                          if ((bVar26 & 1) != 0) {
                            FUN_0c9c1eac(*(undefined4 *)((int)puVar7 + 0x1c),
                                         *(uint *)((int)puVar7 + 0x14) & 0xfffffffe);
                          }
                          if (uVar18 == 0) {
                            return 0;
                          }
                          FUN_0c9c1eac(*(undefined4 *)((int)puVar7 + 0x10),
                                       *(uint *)((int)puVar7 + 8) & 0xfffffffe);
                          return 0;
                        }
                        puVar28[-0x1f] = uVar9;
                        puVar28[-0x20] = uVar20;
                        puVar28[-0x21] = uVar25;
                        puVar28[-0x22] = uVar2;
                        puVar28[-0x23] = uVar13;
                        puVar28[-0x24] = (uint)(puVar28 + -0x1e);
                        puVar28[-0x25] = (uint)puVar15;
                        puVar28[-0x26] = uVar18;
                        puVar28[-0x27] = uVar12;
                        puVar16 = puVar28 + -0x3e;
                        puVar7 = puVar28 + -0x3e;
                        puVar29 = puVar28 + -0x3e;
                        uVar13 = func_0x0c5975d8(uVar27);
                        if (uVar13 < 0xb) {
                          *(byte *)(puVar28 + -0x3c) = (byte)(uVar13 << 1);
                          pbVar8 = (byte *)((int)puVar28 + -0xef);
                          if (uVar13 != 0) goto LAB_0c4015b2;
                        }
                        else {
                          uVar2 = uVar13 + 0x10 & 0xfffffff0;
                          pbVar8 = (byte *)FUN_0c9c1e5c(uVar2);
                          puVar28[-0x3c] = uVar2 | 1;
                          puVar28[-0x3b] = uVar13;
                          puVar28[-0x3a] = (uint)pbVar8;
LAB_0c4015b2:
                          pbVar8 = (byte *)func_0x0c595e30(pbVar8,uVar27,uVar13);
                        }
                        pbVar8[uVar13] = 0;
                        uVar13 = func_0x0c5975d8(uVar19);
                        if (uVar13 < 0xb) {
                          *(byte *)(puVar28 + -0x39) = (byte)(uVar13 << 1);
                          pbVar8 = (byte *)((int)puVar28 + -0xe3);
                          if (uVar13 != 0) goto LAB_0c40158a;
                        }
                        else {
                          uVar27 = uVar13 + 0x10 & 0xfffffff0;
                          pbVar8 = (byte *)FUN_0c9c1e5c(uVar27);
                          puVar28[-0x39] = uVar27 | 1;
                          puVar28[-0x38] = uVar13;
                          puVar28[-0x37] = (uint)pbVar8;
LAB_0c40158a:
                          pbVar8 = (byte *)func_0x0c595e30(pbVar8,uVar19,uVar13);
                        }
                        uVar9 = 0;
                        uVar31 = *(uint *)(iVar11 + 0xac);
                        uVar12 = puVar28[-0x3c];
                        uVar18 = (byte)uVar12 & 1;
                        puVar28[-0x3d] = *(int *)(iVar11 + 4) + 0x4c;
                        puVar28[-0x2f] = uVar31;
                        pbVar8[uVar13] = 0;
                        if (((byte)uVar12 & 1) == 0) {
                          puVar16 = puVar28 + -0x2e;
                          uVar33 = *(undefined8 *)(puVar28 + -0x3c);
                          uVar19 = puVar28[-0x3a];
                          uVar13 = uVar27;
                          goto LAB_0c401426;
                        }
                        uVar13 = puVar28[-0x3b];
                        uVar2 = puVar28[-0x3a];
                        if (uVar13 < 0xb) {
                          *(byte *)(puVar28 + -0x2e) = (byte)(uVar13 << 1);
                          pbVar8 = (byte *)((int)puVar28 + -0xb7);
LAB_0c401566:
                          uVar19 = uVar13 + 1;
                          func_0x0c595c58(pbVar8,uVar2,uVar19);
                          goto LAB_0c40142a;
                        }
                        if (uVar13 < 0xfffffff0) {
                          uVar25 = uVar13 + 0x10 & 0xfffffff0;
                          pbVar8 = (byte *)FUN_0c9c1e5c(uVar25);
                          puVar28[-0x2e] = uVar25 | 1;
                          puVar28[-0x2d] = uVar13;
                          puVar28[-0x2c] = (uint)pbVar8;
                          goto LAB_0c401566;
                        }
LAB_0c4015fa:
                        uVar30 = 0xc4015ff;
                        uVar33 = FUN_0ca47fd4();
                        uVar3 = (undefined4)((ulonglong)uVar33 >> 0x20);
                        uVar31 = (uint)uVar33;
                        uVar12 = uVar31;
                        puVar15 = (undefined1 *)puVar16;
                        if (uVar31 != 0) {
                          *(undefined4 *)((int)puVar16 + -4) = uVar30;
                          *(uint *)((int)puVar16 + -8) = uVar20;
                          *(uint *)((int)puVar16 + -0xc) = uVar25;
                          *(uint *)((int)puVar16 + -0x10) = uVar2;
                          *(uint *)((int)puVar16 + -0x14) = uVar27;
                          *(uint **)((int)puVar16 + -0x18) = puVar16;
                          *(uint *)((int)puVar16 + -0x1c) = uVar19;
                          *(uint *)((int)puVar16 + -0x20) = uVar18;
                          *(uint *)((int)puVar16 + -0x24) = uVar13;
                          puVar15 = (undefined1 *)((int)puVar16 + -0x80);
                          uVar2 = func_0x0c5975d8(uVar3);
                          if (uVar2 < 0xb) {
                            *(char *)((int)puVar16 + -0x78) = (char)(uVar2 << 1);
                            puVar17 = (undefined1 *)((int)puVar16 + -0x77);
                            if (uVar2 != 0) goto LAB_0c4017fe;
                          }
                          else {
                            uVar25 = uVar2 + 0x10 & 0xfffffff0;
                            puVar17 = (undefined1 *)FUN_0c9c1e5c(uVar25);
                            *(uint *)((int)puVar16 + -0x78) = uVar25 | 1;
                            *(uint *)((int)puVar16 + -0x74) = uVar2;
                            *(undefined1 **)((int)puVar16 + -0x70) = puVar17;
LAB_0c4017fe:
                            puVar17 = (undefined1 *)func_0x0c595e30(puVar17,uVar3,uVar2);
                          }
                          puVar17[uVar2] = 0;
                          uVar12 = uVar9;
                          uVar18 = uVar31;
                          uVar19 = uVar9;
                        }
                        uVar2 = func_0x0c5975d8(uVar12);
                        if (uVar2 < 0xb) {
                          puVar15[0x14] = (char)(uVar2 << 1);
                          puVar17 = puVar15 + 0x15;
                          if (uVar2 != 0) goto LAB_0c4017d6;
                        }
                        else {
                          uVar25 = uVar2 + 0x10 & 0xfffffff0;
                          puVar17 = (undefined1 *)FUN_0c9c1e5c(uVar25);
                          *(uint *)(puVar15 + 0x14) = uVar25 | 1;
                          *(uint *)(puVar15 + 0x18) = uVar2;
                          *(undefined1 **)(puVar15 + 0x1c) = puVar17;
LAB_0c4017d6:
                          puVar17 = (undefined1 *)func_0x0c595e30(puVar17,uVar19,uVar2);
                        }
                        uVar3 = *(undefined4 *)(uVar18 + 0xac);
                        bVar26 = puVar15[8];
                        *(int *)(puVar15 + 4) = *(int *)(uVar18 + 4) + 0x4c;
                        *(undefined4 *)(puVar15 + 0x3c) = uVar3;
                        puVar17[uVar2] = 0;
                        if ((bVar26 & 1) == 0) {
                          *(undefined4 *)(puVar15 + 0x40) = *(undefined4 *)(puVar15 + 8);
                          *(undefined4 *)(puVar15 + 0x44) = *(undefined4 *)(puVar15 + 0xc);
                          *(undefined4 *)(puVar15 + 0x48) = *(undefined4 *)(puVar15 + 0x10);
                        }
                        else {
                          uVar2 = *(uint *)(puVar15 + 0xc);
                          uVar3 = *(undefined4 *)(puVar15 + 0x10);
                          if (uVar2 < 0xb) {
                            puVar15[0x40] = (char)(uVar2 << 1);
                            puVar17 = puVar15 + 0x41;
                          }
                          else {
                            if (0xffffffef < uVar2) goto LAB_0c401846;
                            uVar25 = uVar2 + 0x10 & 0xfffffff0;
                            puVar17 = (undefined1 *)FUN_0c9c1e5c(uVar25);
                            *(uint *)(puVar15 + 0x40) = uVar25 | 1;
                            *(uint *)(puVar15 + 0x44) = uVar2;
                            *(undefined1 **)(puVar15 + 0x48) = puVar17;
                          }
                          func_0x0c595c58(puVar17,uVar3,uVar2 + 1);
                        }
                        bVar22 = puVar15[0x14];
                        if ((bVar22 & 1) == 0) {
                          *(undefined4 *)(puVar15 + 0x54) = *(undefined4 *)(puVar15 + 0x1c);
                          *(undefined4 *)(puVar15 + 0x50) = *(undefined4 *)(puVar15 + 0x18);
                          *(undefined4 *)(puVar15 + 0x4c) = *(undefined4 *)(puVar15 + 0x14);
                        }
                        else {
                          uVar2 = *(uint *)(puVar15 + 0x18);
                          uVar3 = *(undefined4 *)(puVar15 + 0x1c);
                          if (uVar2 < 0xb) {
                            puVar15[0x4c] = (char)(uVar2 << 1);
                            puVar17 = puVar15 + 0x4d;
                          }
                          else {
                            if (0xffffffef < uVar2) {
LAB_0c401846:
                              uVar3 = FUN_0ca47fd4();
                              *(undefined1 **)(puVar15 + -0x84) = puVar15;
                              return uVar3;
                            }
                            uVar25 = uVar2 + 0x10 & 0xfffffff0;
                            puVar17 = (undefined1 *)FUN_0c9c1e5c(uVar25);
                            *(uint *)(puVar15 + 0x4c) = uVar25 | 1;
                            *(uint *)(puVar15 + 0x50) = uVar2;
                            *(undefined1 **)(puVar15 + 0x54) = puVar17;
                          }
                          func_0x0c595c58(puVar17,uVar3,uVar2 + 1);
                        }
                        *(undefined4 *)(puVar15 + 0x30) = 0;
                        puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
                        if (puVar6 == (undefined4 *)0x0) {
                          bVar24 = puVar15[0x4c] & 1;
                          bVar23 = puVar15[0x40] & 1;
                        }
                        else {
                          bVar23 = 0;
                          bVar24 = 0;
                          *puVar6 = 0x2cdab0a0;
                          puVar6[1] = *(undefined4 *)(puVar15 + 0x3c);
                          uVar3 = *(undefined4 *)(puVar15 + 0x40);
                          uVar30 = *(undefined4 *)(puVar15 + 0x44);
                          uVar14 = *(undefined4 *)(puVar15 + 0x48);
                          *(undefined4 *)(puVar15 + 0x40) = 0;
                          *(undefined4 *)(puVar15 + 0x44) = 0;
                          *(undefined4 *)(puVar15 + 0x48) = 0;
                          puVar6[2] = uVar3;
                          puVar6[3] = uVar30;
                          puVar6[4] = uVar14;
                          uVar3 = *(undefined4 *)(puVar15 + 0x50);
                          uVar30 = *(undefined4 *)(puVar15 + 0x54);
                          puVar6[5] = *(undefined4 *)(puVar15 + 0x4c);
                          puVar6[6] = uVar3;
                          puVar6[7] = uVar30;
                          *(undefined4 *)(puVar15 + 0x4c) = 0;
                          *(undefined4 *)(puVar15 + 0x50) = 0;
                          *(undefined4 *)(puVar15 + 0x54) = 0;
                        }
                        *(undefined4 **)(puVar15 + 0x30) = puVar6;
                        FUN_0c401b64(*(undefined4 *)(puVar15 + 4),puVar15 + 0x20);
                        piVar10 = *(int **)(puVar15 + 0x30);
                        if (piVar10 == (int *)(puVar15 + 0x20)) {
                          (**(code **)(*(int *)(puVar15 + 0x20) + 0x10))();
                        }
                        else if (piVar10 != (int *)0x0) {
                          (**(code **)(*piVar10 + 0x14))();
                        }
                        if (bVar24 != 0) {
                          FUN_0c9c1eac(*(undefined4 *)(puVar15 + 0x54),
                                       *(uint *)(puVar15 + 0x4c) & 0xfffffffe);
                        }
                        if (bVar23 != 0) {
                          FUN_0c9c1eac(*(undefined4 *)(puVar15 + 0x48),
                                       *(uint *)(puVar15 + 0x40) & 0xfffffffe);
                        }
                        if ((bVar22 & 1) != 0) {
                          FUN_0c9c1eac(*(undefined4 *)(puVar15 + 0x1c),
                                       *(uint *)(puVar15 + 0x14) & 0xfffffffe);
                        }
                        if ((bVar26 & 1) == 0) {
                          return 0;
                        }
                        FUN_0c9c1eac(*(undefined4 *)(puVar15 + 0x10),
                                     *(uint *)(puVar15 + 8) & 0xfffffffe);
                        return 0;
                      }
                      uVar19 = uVar12 + 0x10 & 0xfffffff0;
                      puVar28[-0x1e] = uVar19;
                      pbVar8 = (byte *)FUN_0c9c1e5c(uVar19);
                      puVar28[-0xe] = (uint)pbVar8;
                      puVar28[-0x10] = puVar28[-0x1e] | 1;
                      puVar28[-0xf] = uVar12;
                    }
                    func_0x0c595c58(pbVar8,uVar20,uVar12 + 1);
                  }
                  uVar9 = 0x20;
                  puVar28[-0x14] = 0;
                  uVar12 = uVar18;
                  puVar17 = puVar15;
                  uVar19 = uVar13;
                }
                *(uint *)((int)puVar7 + 0x44) = uVar19;
                *(undefined1 **)((int)puVar7 + 0x48) = puVar17;
                *(uint *)((int)puVar7 + 0x4c) = uVar25;
                puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar9);
                if (puVar6 == (undefined4 *)0x0) {
                  bVar26 = *(byte *)((int)puVar7 + 0x38) & 1;
                }
                else {
                  bVar26 = 0;
                  *puVar6 = 0x2cdab3b8;
                  puVar6[1] = *(undefined4 *)((int)puVar7 + 0x34);
                  uVar3 = *(undefined4 *)((int)puVar7 + 0x38);
                  uVar30 = *(undefined4 *)((int)puVar7 + 0x3c);
                  uVar14 = *(undefined4 *)((int)puVar7 + 0x40);
                  *(undefined4 *)((int)puVar7 + 0x38) = 0;
                  puVar6[2] = uVar3;
                  puVar6[3] = uVar30;
                  puVar6[4] = uVar14;
                  *(undefined4 *)((int)puVar7 + 0x3c) = 0;
                  *(undefined4 *)((int)puVar7 + 0x40) = 0;
                  puVar6[5] = uVar19;
                  puVar6[6] = puVar17;
                  puVar6[7] = uVar25;
                }
                *(undefined4 **)((int)puVar7 + 0x28) = puVar6;
                FUN_0c401b64(uVar2,(int *)((int)puVar7 + 0x18));
                piVar10 = *(int **)((int)puVar7 + 0x28);
                if (piVar10 == (int *)((int)puVar7 + 0x18)) {
                  (**(code **)(*(int *)((int)puVar7 + 0x18) + 0x10))();
                }
                else if (piVar10 != (int *)0x0) {
                  (**(code **)(*piVar10 + 0x14))();
                }
                if (bVar26 != 0) {
                  FUN_0c9c1eac(*(undefined4 *)((int)puVar7 + 0x40),
                               *(uint *)((int)puVar7 + 0x38) & 0xfffffffe);
                }
                uVar3 = FUN_0c41beb4(*(undefined4 *)(uVar12 + 4));
                if (*(int *)((int)puVar7 + 4) == 0) {
                  return uVar3;
                }
                unaff_r7 = *(undefined4 *)((int)puVar7 + 0x60);
                in_lr = *(undefined4 *)((int)puVar7 + 0x74);
                register0x00000054 = (BADSPACEBASE *)((int)puVar7 + 0x78);
                iVar11 = *(int *)((int)puVar7 + 0x14);
                uVar25 = *(uint *)((int)puVar7 + 0xc);
                goto code_r0x0c9c1eac;
              }
              uVar25 = uVar20 + 0x10 & 0xfffffff0;
              pbVar8 = (byte *)FUN_0c9c1e5c(uVar25);
              puVar28[4] = uVar25 | 1;
              puVar28[5] = uVar20;
              puVar28[6] = (uint)pbVar8;
            }
            func_0x0c595c58(pbVar8,uVar27,uVar20 + 1);
LAB_0c401134:
            puVar28[7] = uVar19;
            puVar28[0xc] = 0;
            puVar6 = (undefined4 *)FUN_0c9c1e5c(0x18);
            if (puVar6 == (undefined4 *)0x0) {
              bVar22 = (byte)puVar28[4] & 1;
            }
            else {
              bVar22 = 0;
              *puVar6 = 0x2cdab370;
              puVar6[1] = puVar28[3];
              uVar25 = puVar28[4];
              uVar13 = puVar28[5];
              uVar20 = puVar28[6];
              puVar28[4] = 0;
              puVar28[5] = 0;
              puVar28[6] = 0;
              puVar6[2] = uVar25;
              puVar6[3] = uVar13;
              puVar6[4] = uVar20;
              puVar6[5] = uVar19;
            }
            puVar28[0xc] = (uint)puVar6;
            FUN_0c401b64(uVar2,puVar28 + 8);
            puVar7 = (uint *)puVar28[0xc];
            if (puVar7 == puVar28 + 8) {
              (**(code **)(puVar28[8] + 0x10))();
            }
            else if (puVar7 != (uint *)0x0) {
              (**(code **)(*puVar7 + 0x14))();
            }
            if (bVar22 != 0) {
              FUN_0c9c1eac(puVar28[6],puVar28[4] & 0xfffffffe);
            }
            uVar3 = FUN_0c41beb4(*(undefined4 *)(uVar12 + 4));
            if ((bVar26 & 1) != 0) {
              FUN_0c9c1eac(puVar28[2],*puVar28 & 0xfffffffe);
              return uVar3;
            }
            return uVar3;
          }
          uVar25 = uStack_bc + 0x10 & 0xfffffff0;
          iVar5 = FUN_0c9c1e5c(uVar25);
          uStack_b0 = uVar25 | 1;
          uStack_ac = uVar13;
          iStack_a8 = iVar5;
        }
        func_0x0c595c58(iVar5,iVar11,uVar13 + 1);
LAB_0c400fdc:
        piStack_90 = (int *)0x0;
        uStack_a4 = uVar12;
        piStack_90 = (int *)FUN_0c9c1e5c(0x18);
        iVar11 = iStack_a8;
        uVar13 = uStack_ac;
        uVar25 = uStack_b0;
        if (piStack_90 == (int *)0x0) {
          uVar19 = uStack_b0 & 1;
        }
        else {
          uVar19 = 0;
          *piStack_90 = 0x2cdab178;
          piStack_90[1] = iStack_b4;
          uStack_b0 = 0;
          uStack_ac = 0;
          iStack_a8 = 0;
          piStack_90[2] = uVar25;
          piStack_90[3] = uVar13;
          piStack_90[4] = iVar11;
          piStack_90[5] = uVar12;
        }
        FUN_0c401b64(iVar21,aiStack_a0);
        if (piStack_90 == aiStack_a0) {
          (**(code **)(aiStack_a0[0] + 0x10))();
        }
        else if (piStack_90 != (int *)0x0) {
          (**(code **)(*piStack_90 + 0x14))();
        }
        if (uVar19 != 0) {
          FUN_0c9c1eac(iStack_a8,uStack_b0 & 0xfffffffe);
        }
        uVar3 = FUN_0c41beb4(*(undefined4 *)(iVar4 + 4));
        if (uVar2 != 0) {
          FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
          return uVar3;
        }
        return uVar3;
      }
      uVar25 = uStack_5c + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      uStack_50 = uVar25 | 1;
      uStack_4c = uVar13;
      iStack_48 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar11,uVar13 + 1);
  }
  piStack_30 = (int *)0x0;
  iStack_44 = param_3;
  piStack_30 = (int *)FUN_0c9c1e5c(0x18);
  iVar11 = iStack_48;
  uVar13 = uStack_4c;
  uVar25 = uStack_50;
  if (piStack_30 == (int *)0x0) {
    uVar12 = uStack_50 & 1;
  }
  else {
    uVar12 = 0;
    *piStack_30 = 0x2cdab400;
    piStack_30[1] = uStack_54;
    uStack_50 = 0;
    uStack_4c = 0;
    iStack_48 = 0;
    piStack_30[2] = uVar25;
    piStack_30[3] = uVar13;
    piStack_30[4] = iVar11;
    piStack_30[5] = param_3;
  }
  FUN_0c401b64(iVar21,aiStack_40);
  if (piStack_30 == aiStack_40) {
    (**(code **)(aiStack_40[0] + 0x10))();
  }
  else if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 0x14))();
  }
  if (uVar12 != 0) {
    FUN_0c9c1eac(iStack_48,uStack_50 & 0xfffffffe);
  }
  uVar3 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  iVar11 = iStack_58;
  uVar25 = uStack_60;
  if (uVar2 == 0) {
    return uVar3;
  }
code_r0x0c9c1eac:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  uVar3 = FUN_0c9c1e9c(iVar11,uVar25 & 0xfffffffe);
  return uVar3;
}


