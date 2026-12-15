// FUN_0c400f98 @ 0xc400f98  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c400f98(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  uint *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  uint unaff_r10;
  byte bVar25;
  uint *puVar26;
  uint *puVar27;
  uint uVar28;
  bool bVar29;
  undefined8 uVar30;
  byte abStack_230 [368];
  uint uStack_c0;
  uint uStack_bc;
  undefined1 *puStack_b8;
  undefined1 auStack_b0 [44];
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar1 << 1));
    iVar9 = (int)&uStack_60 + 1;
    if (uVar1 != 0) goto LAB_0c401094;
  }
  else {
    uVar13 = uVar1 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c9c1e5c(uVar13);
    uStack_60 = uVar13 | 1;
    uStack_5c = uVar1;
    iStack_58 = iVar9;
LAB_0c401094:
    iVar9 = func_0x0c595e30(iVar9,param_2,uVar1);
  }
  uVar12 = 0;
  *(undefined1 *)(iVar9 + uVar1) = 0;
  iVar9 = iStack_58;
  uVar13 = uStack_5c;
  uVar1 = uStack_60 & 1;
  uVar20 = uStack_60 & 1;
  iVar21 = *(int *)(param_1 + 4) + 0x4c;
  uStack_54 = param_1;
  if ((uStack_60 & 1) == 0) {
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    iStack_48 = iStack_58;
    goto LAB_0c400fdc;
  }
  if (uStack_5c < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uStack_5c << 1));
    iVar3 = (int)&uStack_50 + 1;
  }
  else {
    if (0xffffffef < uStack_5c) {
      uVar30 = FUN_0ca47fd4();
      uVar7 = (uint)((ulonglong)uVar30 >> 0x20);
      uVar14 = (uint)uVar30;
      uVar1 = uVar14;
      puVar26 = &uStack_60;
      if (uVar14 == 0) {
LAB_0c40110a:
        uVar12 = param_3;
        uVar30 = CONCAT44(uVar20,param_1);
        puVar16 = (undefined1 *)((int)puVar26 + 1);
        bVar29 = uVar1 != 0;
        uVar1 = uVar13;
        if (bVar29) goto LAB_0c4011ec;
      }
      else {
        uStack_84 = uVar13;
        puVar26 = &uStack_c0;
        uStack_80 = param_1;
        uStack_7c = uVar20;
        puStack_78 = (undefined1 *)&uStack_60;
        uStack_74 = param_3;
        iStack_70 = iVar21;
        uVar1 = func_0x0c5975d8(uVar7);
        if (uVar1 < 0xb) {
          uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)(uVar1 << 1));
          uVar13 = uVar1;
          param_1 = uVar14;
          uVar20 = uVar7;
          param_3 = uVar12;
          puVar26 = &uStack_c0;
          goto LAB_0c40110a;
        }
        uVar13 = uVar1 + 0x10 & 0xfffffff0;
        puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar13);
        uStack_c0 = uVar13 | 1;
        uStack_bc = uVar1;
        puStack_b8 = puVar16;
LAB_0c4011ec:
        param_1 = (uint)uVar30;
        puVar16 = (undefined1 *)func_0x0c595e30(puVar16,(int)((ulonglong)uVar30 >> 0x20),uVar1);
      }
      uVar13 = 0;
      iVar9 = *(int *)(param_1 + 4);
      puVar16[uVar1] = 0;
      bVar25 = (byte)*puVar26;
      uVar1 = iVar9 + 0x4c;
      puVar26[3] = *(uint *)(param_1 + 0xac);
      if ((bVar25 & 1) == 0) {
        puVar26[4] = *puVar26;
        puVar26[5] = puVar26[1];
        puVar26[6] = puVar26[2];
        goto LAB_0c401134;
      }
      uVar20 = puVar26[1];
      uVar14 = puVar26[2];
      if (uVar20 < 0xb) {
        *(byte *)(puVar26 + 4) = (byte)(uVar20 << 1);
        pbVar6 = (byte *)((int)puVar26 + 0x11);
      }
      else {
        if (0xffffffef < uVar20) {
          uVar28 = 0xc40123f;
          uVar30 = FUN_0ca47fd4();
          uVar2 = (undefined4)((ulonglong)uVar30 >> 0x20);
          uVar19 = (uint)uVar30;
          uVar7 = uVar19;
          puVar18 = (undefined1 *)(bVar25 & 1);
          puVar5 = puVar26;
          if (uVar19 == 0) goto LAB_0c4012a0;
          puVar26[-1] = uVar28;
          puVar26[-2] = uVar14;
          puVar26[-3] = unaff_r10;
          puVar26[-4] = uVar1;
          puVar26[-5] = uVar12;
          puVar26[-6] = (uint)puVar26;
          puVar26[-7] = bVar25 & 1;
          puVar26[-8] = param_1;
          puVar26[-9] = uVar20;
          puVar27 = puVar26 + -0x1e;
          puVar5 = puVar26 + -0x1e;
          uVar20 = *(uint *)(uVar19 + 0xac);
          uVar1 = func_0x0c5975d8(uVar2);
          unaff_r10 = *puVar26;
          if (uVar1 < 0xb) {
            *(byte *)(puVar26 + -0x1b) = (byte)(uVar1 << 1);
            pbVar6 = (byte *)((int)puVar26 + -0x6b);
            if (uVar1 != 0) goto LAB_0c401362;
          }
          else {
            uVar12 = uVar1 + 0x10 & 0xfffffff0;
            puVar26[-0x1d] = uVar12;
            pbVar6 = (byte *)FUN_0c9c1e5c(uVar12);
            puVar26[-0x1a] = uVar1;
            puVar26[-0x19] = (uint)pbVar6;
            puVar26[-0x1b] = puVar26[-0x1d] | 1;
LAB_0c401362:
            pbVar6 = (byte *)func_0x0c595e30(pbVar6,uVar2,uVar1);
          }
          pbVar6[uVar1] = 0;
          uVar12 = *(uint *)(uVar19 + 4);
          puVar17 = (uint *)((byte)puVar26[-0x1b] & 1);
          puVar26[-0x11] = uVar20;
          uVar1 = uVar12 + 0x4c;
          puVar26[-0x1d] = (uint)puVar17;
          if (((byte)puVar26[-0x1b] & 1) == 0) {
            puVar26[-0x10] = puVar26[-0x1b];
            puVar26[-0xf] = puVar26[-0x1a];
            puVar26[-0xe] = puVar26[-0x19];
          }
          else {
            uVar20 = puVar26[-0x1a];
            uVar14 = puVar26[-0x19];
            if (uVar20 < 0xb) {
              *(byte *)(puVar26 + -0x10) = (byte)(uVar20 << 1);
              pbVar6 = (byte *)((int)puVar26 + -0x3f);
            }
            else {
              if (0xffffffef < uVar20) {
                uVar28 = 0xc4013b5;
                uVar30 = FUN_0ca47fd4();
                uVar7 = (uint)((ulonglong)uVar30 >> 0x20);
                iVar9 = (int)uVar30;
                if (iVar9 == 0) {
LAB_0c401426:
                  uVar7 = uVar13;
                  *(undefined8 *)puVar17 = uVar30;
                  puVar17[2] = uVar12;
                  puVar5 = puVar27;
LAB_0c40142a:
                  bVar25 = *(byte *)((int)puVar5 + 0x14);
                  if ((bVar25 & 1) == 0) {
                    *(undefined4 *)((int)puVar5 + 0x54) = *(undefined4 *)((int)puVar5 + 0x1c);
                    *(undefined4 *)((int)puVar5 + 0x50) = *(undefined4 *)((int)puVar5 + 0x18);
                    *(undefined4 *)((int)puVar5 + 0x4c) = *(undefined4 *)((int)puVar5 + 0x14);
                    goto LAB_0c401442;
                  }
                  uVar13 = *(uint *)((int)puVar5 + 0x18);
                  unaff_r10 = *(uint *)((int)puVar5 + 0x1c);
                  if (uVar13 < 0xb) {
                    *(char *)((int)puVar5 + 0x4c) = (char)(uVar13 << 1);
                    puVar16 = (undefined1 *)((int)puVar5 + 0x4d);
                  }
                  else {
                    uVar28 = uVar12;
                    uVar12 = bVar25 & 1;
                    puVar17 = puVar5;
                    if (0xffffffef < uVar13) goto LAB_0c4015fa;
                    uVar1 = uVar13 + 0x10 & 0xfffffff0;
                    puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar1);
                    *(uint *)((int)puVar5 + 0x4c) = uVar1 | 1;
                    *(uint *)((int)puVar5 + 0x50) = uVar13;
                    *(undefined1 **)((int)puVar5 + 0x54) = puVar16;
                  }
                  func_0x0c595c58(puVar16,unaff_r10,uVar13 + 1);
LAB_0c401442:
                  *(undefined4 *)((int)puVar5 + 0x30) = 0;
                  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x20);
                  if (puVar4 == (undefined4 *)0x0) {
                    bVar23 = *(byte *)((int)puVar5 + 0x4c) & 1;
                    bVar22 = *(byte *)((int)puVar5 + 0x40) & 1;
                  }
                  else {
                    bVar22 = 0;
                    bVar23 = 0;
                    *puVar4 = 0x2cdab1c0;
                    puVar4[1] = *(undefined4 *)((int)puVar5 + 0x3c);
                    uVar2 = *(undefined4 *)((int)puVar5 + 0x40);
                    uVar10 = *(undefined4 *)((int)puVar5 + 0x44);
                    uVar15 = *(undefined4 *)((int)puVar5 + 0x48);
                    *(undefined4 *)((int)puVar5 + 0x40) = 0;
                    *(undefined4 *)((int)puVar5 + 0x44) = 0;
                    *(undefined4 *)((int)puVar5 + 0x48) = 0;
                    puVar4[2] = uVar2;
                    puVar4[3] = uVar10;
                    puVar4[4] = uVar15;
                    uVar2 = *(undefined4 *)((int)puVar5 + 0x50);
                    uVar10 = *(undefined4 *)((int)puVar5 + 0x54);
                    puVar4[5] = *(undefined4 *)((int)puVar5 + 0x4c);
                    puVar4[6] = uVar2;
                    puVar4[7] = uVar10;
                    *(undefined4 *)((int)puVar5 + 0x4c) = 0;
                    *(undefined4 *)((int)puVar5 + 0x50) = 0;
                    *(undefined4 *)((int)puVar5 + 0x54) = 0;
                  }
                  *(undefined4 **)((int)puVar5 + 0x30) = puVar4;
                  FUN_0c401b64(*(undefined4 *)((int)puVar5 + 4),(int *)((int)puVar5 + 0x20));
                  piVar8 = *(int **)((int)puVar5 + 0x30);
                  if (piVar8 == (int *)((int)puVar5 + 0x20)) {
                    (**(code **)(*(int *)((int)puVar5 + 0x20) + 0x10))();
                  }
                  else if (piVar8 != (int *)0x0) {
                    (**(code **)(*piVar8 + 0x14))();
                  }
                  if (bVar23 != 0) {
                    FUN_0c9c1eac(*(undefined4 *)((int)puVar5 + 0x54),
                                 *(uint *)((int)puVar5 + 0x4c) & 0xfffffffe);
                  }
                  if (bVar22 != 0) {
                    FUN_0c9c1eac(*(undefined4 *)((int)puVar5 + 0x48),
                                 *(uint *)((int)puVar5 + 0x40) & 0xfffffffe);
                  }
                  if ((bVar25 & 1) != 0) {
                    FUN_0c9c1eac(*(undefined4 *)((int)puVar5 + 0x1c),
                                 *(uint *)((int)puVar5 + 0x14) & 0xfffffffe);
                  }
                  if (uVar19 == 0) {
                    return 0;
                  }
                  FUN_0c9c1eac(*(undefined4 *)((int)puVar5 + 0x10),
                               *(uint *)((int)puVar5 + 8) & 0xfffffffe);
                  return 0;
                }
                puVar26[-0x1f] = uVar28;
                puVar26[-0x20] = uVar14;
                puVar26[-0x21] = unaff_r10;
                puVar26[-0x22] = uVar1;
                puVar26[-0x23] = uVar13;
                puVar26[-0x24] = (uint)(puVar26 + -0x1e);
                puVar26[-0x25] = (uint)puVar16;
                puVar26[-0x26] = uVar19;
                puVar26[-0x27] = uVar20;
                puVar17 = puVar26 + -0x3e;
                puVar5 = puVar26 + -0x3e;
                puVar27 = puVar26 + -0x3e;
                uVar13 = func_0x0c5975d8(uVar7);
                if (uVar13 < 0xb) {
                  *(byte *)(puVar26 + -0x3c) = (byte)(uVar13 << 1);
                  pbVar6 = (byte *)((int)puVar26 + -0xef);
                  if (uVar13 != 0) goto LAB_0c4015b2;
                }
                else {
                  uVar1 = uVar13 + 0x10 & 0xfffffff0;
                  pbVar6 = (byte *)FUN_0c9c1e5c(uVar1);
                  puVar26[-0x3c] = uVar1 | 1;
                  puVar26[-0x3b] = uVar13;
                  puVar26[-0x3a] = (uint)pbVar6;
LAB_0c4015b2:
                  pbVar6 = (byte *)func_0x0c595e30(pbVar6,uVar7,uVar13);
                }
                pbVar6[uVar13] = 0;
                uVar13 = func_0x0c5975d8(uVar12);
                if (uVar13 < 0xb) {
                  *(byte *)(puVar26 + -0x39) = (byte)(uVar13 << 1);
                  pbVar6 = (byte *)((int)puVar26 + -0xe3);
                  if (uVar13 != 0) goto LAB_0c40158a;
                }
                else {
                  uVar7 = uVar13 + 0x10 & 0xfffffff0;
                  pbVar6 = (byte *)FUN_0c9c1e5c(uVar7);
                  puVar26[-0x39] = uVar7 | 1;
                  puVar26[-0x38] = uVar13;
                  puVar26[-0x37] = (uint)pbVar6;
LAB_0c40158a:
                  pbVar6 = (byte *)func_0x0c595e30(pbVar6,uVar12,uVar13);
                }
                uVar28 = 0;
                uVar11 = *(uint *)(iVar9 + 0xac);
                uVar20 = puVar26[-0x3c];
                uVar19 = (byte)uVar20 & 1;
                puVar26[-0x3d] = *(int *)(iVar9 + 4) + 0x4c;
                puVar26[-0x2f] = uVar11;
                pbVar6[uVar13] = 0;
                if (((byte)uVar20 & 1) == 0) {
                  puVar17 = puVar26 + -0x2e;
                  uVar30 = *(undefined8 *)(puVar26 + -0x3c);
                  uVar12 = puVar26[-0x3a];
                  uVar13 = uVar7;
                  goto LAB_0c401426;
                }
                uVar13 = puVar26[-0x3b];
                uVar1 = puVar26[-0x3a];
                if (uVar13 < 0xb) {
                  *(byte *)(puVar26 + -0x2e) = (byte)(uVar13 << 1);
                  pbVar6 = (byte *)((int)puVar26 + -0xb7);
LAB_0c401566:
                  uVar12 = uVar13 + 1;
                  func_0x0c595c58(pbVar6,uVar1,uVar12);
                  goto LAB_0c40142a;
                }
                if (uVar13 < 0xfffffff0) {
                  uVar20 = uVar13 + 0x10 & 0xfffffff0;
                  pbVar6 = (byte *)FUN_0c9c1e5c(uVar20);
                  puVar26[-0x2e] = uVar20 | 1;
                  puVar26[-0x2d] = uVar13;
                  puVar26[-0x2c] = (uint)pbVar6;
                  goto LAB_0c401566;
                }
LAB_0c4015fa:
                uVar10 = 0xc4015ff;
                uVar30 = FUN_0ca47fd4();
                uVar2 = (undefined4)((ulonglong)uVar30 >> 0x20);
                uVar11 = (uint)uVar30;
                uVar20 = uVar11;
                puVar16 = (undefined1 *)puVar17;
                if (uVar11 != 0) {
                  *(undefined4 *)((int)puVar17 + -4) = uVar10;
                  *(uint *)((int)puVar17 + -8) = uVar14;
                  *(uint *)((int)puVar17 + -0xc) = unaff_r10;
                  *(uint *)((int)puVar17 + -0x10) = uVar1;
                  *(uint *)((int)puVar17 + -0x14) = uVar7;
                  *(uint **)((int)puVar17 + -0x18) = puVar17;
                  *(uint *)((int)puVar17 + -0x1c) = uVar12;
                  *(uint *)((int)puVar17 + -0x20) = uVar19;
                  *(uint *)((int)puVar17 + -0x24) = uVar13;
                  puVar16 = (undefined1 *)((int)puVar17 + -0x80);
                  uVar1 = func_0x0c5975d8(uVar2);
                  if (uVar1 < 0xb) {
                    *(char *)((int)puVar17 + -0x78) = (char)(uVar1 << 1);
                    puVar18 = (undefined1 *)((int)puVar17 + -0x77);
                    if (uVar1 != 0) goto LAB_0c4017fe;
                  }
                  else {
                    uVar13 = uVar1 + 0x10 & 0xfffffff0;
                    puVar18 = (undefined1 *)FUN_0c9c1e5c(uVar13);
                    *(uint *)((int)puVar17 + -0x78) = uVar13 | 1;
                    *(uint *)((int)puVar17 + -0x74) = uVar1;
                    *(undefined1 **)((int)puVar17 + -0x70) = puVar18;
LAB_0c4017fe:
                    puVar18 = (undefined1 *)func_0x0c595e30(puVar18,uVar2,uVar1);
                  }
                  puVar18[uVar1] = 0;
                  uVar20 = uVar28;
                  uVar19 = uVar11;
                  uVar12 = uVar28;
                }
                uVar1 = func_0x0c5975d8(uVar20);
                if (uVar1 < 0xb) {
                  puVar16[0x14] = (char)(uVar1 << 1);
                  puVar18 = puVar16 + 0x15;
                  if (uVar1 != 0) goto LAB_0c4017d6;
                }
                else {
                  uVar13 = uVar1 + 0x10 & 0xfffffff0;
                  puVar18 = (undefined1 *)FUN_0c9c1e5c(uVar13);
                  *(uint *)(puVar16 + 0x14) = uVar13 | 1;
                  *(uint *)(puVar16 + 0x18) = uVar1;
                  *(undefined1 **)(puVar16 + 0x1c) = puVar18;
LAB_0c4017d6:
                  puVar18 = (undefined1 *)func_0x0c595e30(puVar18,uVar12,uVar1);
                }
                uVar2 = *(undefined4 *)(uVar19 + 0xac);
                bVar25 = puVar16[8];
                *(int *)(puVar16 + 4) = *(int *)(uVar19 + 4) + 0x4c;
                *(undefined4 *)(puVar16 + 0x3c) = uVar2;
                puVar18[uVar1] = 0;
                if ((bVar25 & 1) == 0) {
                  *(undefined4 *)(puVar16 + 0x40) = *(undefined4 *)(puVar16 + 8);
                  *(undefined4 *)(puVar16 + 0x44) = *(undefined4 *)(puVar16 + 0xc);
                  *(undefined4 *)(puVar16 + 0x48) = *(undefined4 *)(puVar16 + 0x10);
                }
                else {
                  uVar1 = *(uint *)(puVar16 + 0xc);
                  uVar2 = *(undefined4 *)(puVar16 + 0x10);
                  if (uVar1 < 0xb) {
                    puVar16[0x40] = (char)(uVar1 << 1);
                    puVar18 = puVar16 + 0x41;
                  }
                  else {
                    if (0xffffffef < uVar1) goto LAB_0c401846;
                    uVar13 = uVar1 + 0x10 & 0xfffffff0;
                    puVar18 = (undefined1 *)FUN_0c9c1e5c(uVar13);
                    *(uint *)(puVar16 + 0x40) = uVar13 | 1;
                    *(uint *)(puVar16 + 0x44) = uVar1;
                    *(undefined1 **)(puVar16 + 0x48) = puVar18;
                  }
                  func_0x0c595c58(puVar18,uVar2,uVar1 + 1);
                }
                bVar22 = puVar16[0x14];
                if ((bVar22 & 1) == 0) {
                  *(undefined4 *)(puVar16 + 0x54) = *(undefined4 *)(puVar16 + 0x1c);
                  *(undefined4 *)(puVar16 + 0x50) = *(undefined4 *)(puVar16 + 0x18);
                  *(undefined4 *)(puVar16 + 0x4c) = *(undefined4 *)(puVar16 + 0x14);
                }
                else {
                  uVar1 = *(uint *)(puVar16 + 0x18);
                  uVar2 = *(undefined4 *)(puVar16 + 0x1c);
                  if (uVar1 < 0xb) {
                    puVar16[0x4c] = (char)(uVar1 << 1);
                    puVar18 = puVar16 + 0x4d;
                  }
                  else {
                    if (0xffffffef < uVar1) {
LAB_0c401846:
                      uVar2 = FUN_0ca47fd4();
                      *(undefined1 **)(puVar16 + -0x84) = puVar16;
                      return uVar2;
                    }
                    uVar13 = uVar1 + 0x10 & 0xfffffff0;
                    puVar18 = (undefined1 *)FUN_0c9c1e5c(uVar13);
                    *(uint *)(puVar16 + 0x4c) = uVar13 | 1;
                    *(uint *)(puVar16 + 0x50) = uVar1;
                    *(undefined1 **)(puVar16 + 0x54) = puVar18;
                  }
                  func_0x0c595c58(puVar18,uVar2,uVar1 + 1);
                }
                *(undefined4 *)(puVar16 + 0x30) = 0;
                puVar4 = (undefined4 *)FUN_0c9c1e5c(0x20);
                if (puVar4 == (undefined4 *)0x0) {
                  bVar24 = puVar16[0x4c] & 1;
                  bVar23 = puVar16[0x40] & 1;
                }
                else {
                  bVar23 = 0;
                  bVar24 = 0;
                  *puVar4 = 0x2cdab0a0;
                  puVar4[1] = *(undefined4 *)(puVar16 + 0x3c);
                  uVar2 = *(undefined4 *)(puVar16 + 0x40);
                  uVar10 = *(undefined4 *)(puVar16 + 0x44);
                  uVar15 = *(undefined4 *)(puVar16 + 0x48);
                  *(undefined4 *)(puVar16 + 0x40) = 0;
                  *(undefined4 *)(puVar16 + 0x44) = 0;
                  *(undefined4 *)(puVar16 + 0x48) = 0;
                  puVar4[2] = uVar2;
                  puVar4[3] = uVar10;
                  puVar4[4] = uVar15;
                  uVar2 = *(undefined4 *)(puVar16 + 0x50);
                  uVar10 = *(undefined4 *)(puVar16 + 0x54);
                  puVar4[5] = *(undefined4 *)(puVar16 + 0x4c);
                  puVar4[6] = uVar2;
                  puVar4[7] = uVar10;
                  *(undefined4 *)(puVar16 + 0x4c) = 0;
                  *(undefined4 *)(puVar16 + 0x50) = 0;
                  *(undefined4 *)(puVar16 + 0x54) = 0;
                }
                *(undefined4 **)(puVar16 + 0x30) = puVar4;
                FUN_0c401b64(*(undefined4 *)(puVar16 + 4),puVar16 + 0x20);
                piVar8 = *(int **)(puVar16 + 0x30);
                if (piVar8 == (int *)(puVar16 + 0x20)) {
                  (**(code **)(*(int *)(puVar16 + 0x20) + 0x10))();
                }
                else if (piVar8 != (int *)0x0) {
                  (**(code **)(*piVar8 + 0x14))();
                }
                if (bVar24 != 0) {
                  FUN_0c9c1eac(*(undefined4 *)(puVar16 + 0x54),
                               *(uint *)(puVar16 + 0x4c) & 0xfffffffe);
                }
                if (bVar23 != 0) {
                  FUN_0c9c1eac(*(undefined4 *)(puVar16 + 0x48),
                               *(uint *)(puVar16 + 0x40) & 0xfffffffe);
                }
                if ((bVar22 & 1) != 0) {
                  FUN_0c9c1eac(*(undefined4 *)(puVar16 + 0x1c),
                               *(uint *)(puVar16 + 0x14) & 0xfffffffe);
                }
                if ((bVar25 & 1) == 0) {
                  return 0;
                }
                FUN_0c9c1eac(*(undefined4 *)(puVar16 + 0x10),*(uint *)(puVar16 + 8) & 0xfffffffe);
                return 0;
              }
              uVar12 = uVar20 + 0x10 & 0xfffffff0;
              puVar26[-0x1e] = uVar12;
              pbVar6 = (byte *)FUN_0c9c1e5c(uVar12);
              puVar26[-0xe] = (uint)pbVar6;
              puVar26[-0x10] = puVar26[-0x1e] | 1;
              puVar26[-0xf] = uVar20;
            }
            func_0x0c595c58(pbVar6,uVar14,uVar20 + 1);
          }
          uVar7 = 0x20;
          puVar26[-0x14] = 0;
          param_1 = uVar19;
          puVar18 = puVar16;
          uVar12 = uVar13;
LAB_0c4012a0:
          *(uint *)((int)puVar5 + 0x44) = uVar12;
          *(undefined1 **)((int)puVar5 + 0x48) = puVar18;
          *(uint *)((int)puVar5 + 0x4c) = unaff_r10;
          puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar7);
          if (puVar4 == (undefined4 *)0x0) {
            bVar25 = *(byte *)((int)puVar5 + 0x38) & 1;
          }
          else {
            bVar25 = 0;
            *puVar4 = 0x2cdab3b8;
            puVar4[1] = *(undefined4 *)((int)puVar5 + 0x34);
            uVar2 = *(undefined4 *)((int)puVar5 + 0x38);
            uVar10 = *(undefined4 *)((int)puVar5 + 0x3c);
            uVar15 = *(undefined4 *)((int)puVar5 + 0x40);
            *(undefined4 *)((int)puVar5 + 0x38) = 0;
            puVar4[2] = uVar2;
            puVar4[3] = uVar10;
            puVar4[4] = uVar15;
            *(undefined4 *)((int)puVar5 + 0x3c) = 0;
            *(undefined4 *)((int)puVar5 + 0x40) = 0;
            puVar4[5] = uVar12;
            puVar4[6] = puVar18;
            puVar4[7] = unaff_r10;
          }
          *(undefined4 **)((int)puVar5 + 0x28) = puVar4;
          FUN_0c401b64(uVar1,(int *)((int)puVar5 + 0x18));
          piVar8 = *(int **)((int)puVar5 + 0x28);
          if (piVar8 == (int *)((int)puVar5 + 0x18)) {
            (**(code **)(*(int *)((int)puVar5 + 0x18) + 0x10))();
          }
          else if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0x14))();
          }
          if (bVar25 != 0) {
            FUN_0c9c1eac(*(undefined4 *)((int)puVar5 + 0x40),
                         *(uint *)((int)puVar5 + 0x38) & 0xfffffffe);
          }
          uVar2 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
          if (*(int *)((int)puVar5 + 4) != 0) {
            *(undefined4 *)((int)puVar5 + 0x74) = *(undefined4 *)((int)puVar5 + 0x74);
            *(undefined4 *)((int)puVar5 + 0x70) = *(undefined4 *)((int)puVar5 + 0x60);
            uVar2 = FUN_0c9c1e9c(*(undefined4 *)((int)puVar5 + 0x14),
                                 *(uint *)((int)puVar5 + 0xc) & 0xfffffffe);
            return uVar2;
          }
          return uVar2;
        }
        uVar13 = uVar20 + 0x10 & 0xfffffff0;
        pbVar6 = (byte *)FUN_0c9c1e5c(uVar13);
        puVar26[4] = uVar13 | 1;
        puVar26[5] = uVar20;
        puVar26[6] = (uint)pbVar6;
      }
      func_0x0c595c58(pbVar6,uVar14,uVar20 + 1);
LAB_0c401134:
      puVar26[7] = uVar12;
      puVar26[0xc] = 0;
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar4 == (undefined4 *)0x0) {
        bVar22 = (byte)puVar26[4] & 1;
      }
      else {
        bVar22 = 0;
        *puVar4 = 0x2cdab370;
        puVar4[1] = puVar26[3];
        uVar13 = puVar26[4];
        uVar20 = puVar26[5];
        uVar14 = puVar26[6];
        puVar26[4] = 0;
        puVar26[5] = 0;
        puVar26[6] = 0;
        puVar4[2] = uVar13;
        puVar4[3] = uVar20;
        puVar4[4] = uVar14;
        puVar4[5] = uVar12;
      }
      puVar26[0xc] = (uint)puVar4;
      FUN_0c401b64(uVar1,puVar26 + 8);
      puVar5 = (uint *)puVar26[0xc];
      if (puVar5 == puVar26 + 8) {
        (**(code **)(puVar26[8] + 0x10))();
      }
      else if (puVar5 != (uint *)0x0) {
        (**(code **)(*puVar5 + 0x14))();
      }
      if (bVar22 != 0) {
        FUN_0c9c1eac(puVar26[6],puVar26[4] & 0xfffffffe);
      }
      uVar2 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
      if ((bVar25 & 1) != 0) {
        FUN_0c9c1eac(puVar26[2],*puVar26 & 0xfffffffe);
        return uVar2;
      }
      return uVar2;
    }
    uVar20 = uStack_5c + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar20);
    uStack_50 = uVar20 | 1;
    uStack_4c = uVar13;
    iStack_48 = iVar3;
  }
  func_0x0c595c58(iVar3,iVar9,uVar13 + 1);
LAB_0c400fdc:
  piStack_30 = (int *)0x0;
  uStack_44 = param_3;
  piStack_30 = (int *)FUN_0c9c1e5c(0x18);
  iVar9 = iStack_48;
  uVar20 = uStack_4c;
  uVar13 = uStack_50;
  if (piStack_30 == (int *)0x0) {
    uVar12 = uStack_50 & 1;
  }
  else {
    uVar12 = 0;
    *piStack_30 = 0x2cdab178;
    piStack_30[1] = uStack_54;
    uStack_50 = 0;
    uStack_4c = 0;
    iStack_48 = 0;
    piStack_30[2] = uVar13;
    piStack_30[3] = uVar20;
    piStack_30[4] = iVar9;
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
  uVar2 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  if (uVar1 != 0) {
    FUN_0c9c1eac(iStack_58,uStack_60 & 0xfffffffe);
    return uVar2;
  }
  return uVar2;
}


