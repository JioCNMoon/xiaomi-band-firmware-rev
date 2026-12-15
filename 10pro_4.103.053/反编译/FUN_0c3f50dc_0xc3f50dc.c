// FUN_0c3f50dc @ 0xc3f50dc  (thumb)

undefined4 * FUN_0c3f50dc(uint *param_1)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  undefined1 uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  uint uVar20;
  undefined4 uVar21;
  uint in_r12;
  bool bVar22;
  undefined8 uVar23;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_64;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar11 = param_1[1];
    uVar20 = param_1[2];
    if (uVar11 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar11 << 1));
      uVar12 = (int)&uStack_34 + 1;
    }
    else {
      if (0xffffffef < uVar11) {
        uVar23 = FUN_0ca47fd4();
        uVar11 = (uint)((ulonglong)uVar23 >> 0x20);
        puVar18 = (undefined4 *)uVar23;
        puStack_64 = &UNK_0c3f55d8;
        if (uVar11 == 0xffffff) {
          *(undefined1 *)puVar18 = 6;
          uVar7 = uRam2cbf0fce;
          *(undefined2 *)((int)puVar18 + 1) = uRam2cbf0fcc;
          *(undefined1 *)((int)puVar18 + 3) = uVar7;
          *(undefined1 *)(puVar18 + 1) = 0;
          return puVar18;
        }
        if (uVar11 == 0) {
          *(undefined1 *)((int)puVar18 + 5) = 0;
          *(undefined4 *)((int)puVar18 + 1) = uRam2cd0f1e4;
          *(undefined1 *)puVar18 = 8;
          return puVar18;
        }
        uVar20 = -uVar11 & uVar11;
        uStack_74 = 0;
        bVar6 = true;
        uStack_70 = 0;
        uStack_6c = 0;
        do {
          if (uVar20 == 0) {
            FUN_0c45f594(1,0x2cc1bc78,0x2cc1bc5c,0x20);
          }
          else {
            bVar3 = (byte)uVar20;
            bVar4 = (byte)(uVar20 >> 8);
            bVar5 = (byte)(uVar20 >> 0x10);
            bVar2 = (byte)(uVar20 >> 0x18);
            uVar12 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            if (uVar12 < 0x18) {
              iVar9 = *(int *)(uVar12 * 8 + 0x2cdaa424);
              uVar21 = *(undefined4 *)(uVar12 * 8 + 0x2cdaa420);
              if (iVar9 != 0) {
                if (!bVar6) {
                  FUN_0c9c303c(&uStack_74,0x2cce0c80);
                }
                FUN_0c9c25bc(&uStack_74,uVar21,iVar9);
                bVar6 = false;
              }
            }
            else {
              FUN_0c45f594(1,0x2cc1bc78,0x2cc1bc5c);
            }
            bVar22 = uVar20 == uVar11;
            uVar11 = uVar20 ^ uVar11;
            if (bVar22) {
              *puVar18 = uStack_74;
              puVar18[1] = uStack_70;
              puVar18[2] = uStack_6c;
              return puVar18;
            }
          }
          uVar20 = -uVar11 & uVar11;
        } while( true );
      }
      uVar17 = uVar11 + 0x10 & 0xfffffff0;
      uVar12 = FUN_0c9c1e5c(uVar17);
      uStack_34 = uVar17 | 1;
      uStack_30 = uVar11;
      uStack_2c = uVar12;
    }
    func_0x0c595c58(uVar12,uVar20,uVar11 + 1);
  }
  else {
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    uStack_2c = param_1[2];
  }
  puVar13 = &uStack_34;
  puVar18 = (undefined4 *)0x0;
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  FUN_0c4a5e00(puVar13,&puStack_40,0x2c,1);
  puVar15 = puStack_3c;
  if (puStack_3c == puStack_40) {
    puVar15 = puStack_40;
    puVar16 = puStack_40;
    if (puStack_3c == (uint *)0x0) {
      puVar18 = (undefined4 *)0x0;
      goto LAB_0c3f51ac;
    }
  }
  else {
    puVar18 = (undefined4 *)0x0;
    pbVar19 = (byte *)((int)puStack_40 + 1);
    puVar14 = puStack_40;
    do {
      if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
        pbVar8 = *(byte **)(pbVar19 + 7);
        uVar11 = *(uint *)(pbVar19 + 3);
      }
      else {
        uVar11 = (uint)(byte)((byte)*puVar14 >> 1);
        pbVar8 = pbVar19;
      }
      if (uVar11 - 4 < 0xf) {
        uVar12 = uVar11 - 1;
        uVar20 = uVar11;
        if (5 < uVar12) {
          puVar13 = (undefined4 *)(uint)pbVar8[6];
          uVar20 = in_r12;
        }
        in_r12 = uVar20;
        if (5 < uVar12) {
          in_r12 = (uint)*(byte *)(puVar13 + 0xb36a989);
        }
        if (5 < uVar12) {
          in_r12 = in_r12 + uVar11;
        }
        puVar13 = (undefined4 *)(*(byte *)(*pbVar8 + 0x2cdaa624) + in_r12);
        if ((puVar13 < (undefined4 *)0x24) &&
           (in_r12 = (uint)*(byte *)(puVar13 + 0xb36a980), uVar11 == in_r12)) {
          pbVar10 = *(byte **)((int)puVar13 * 8 + 0x2cdaa4e0);
          in_r12 = (uint)*pbVar10;
          if ((in_r12 == *pbVar8) && (iVar9 = FUN_0ca4ed90(pbVar8 + 1,pbVar10 + 1), iVar9 == 0)) {
            iVar9 = (int)puVar13 * 8;
            puVar13 = (undefined4 *)(iVar9 + 0x2cdaa4e0);
            puVar18 = (undefined4 *)((uint)puVar18 | *(uint *)(iVar9 + 0x2cdaa4e4));
          }
        }
      }
      puVar16 = puStack_40;
      puVar14 = puVar14 + 3;
      pbVar19 = pbVar19 + 0xc;
    } while (puVar15 != puVar14);
    puVar14 = puStack_3c;
    puVar15 = puStack_3c;
    if (puStack_40 == (uint *)0x0) goto LAB_0c3f51ac;
    while (puVar16 != puVar14) {
      while (puVar1 = puVar14 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar15 = puStack_40;
        puVar14 = puVar1;
        if (puVar16 == puVar1) goto LAB_0c3f51a0;
      }
      FUN_0c9c1eac(puVar14[-1],*puVar1 & 0xfffffffe);
      puVar14 = puVar1;
      puVar15 = puStack_40;
    }
  }
LAB_0c3f51a0:
  puStack_3c = puVar16;
  FUN_0c9c1eac(puVar15,iStack_38 - (int)puVar15);
LAB_0c3f51ac:
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
    return puVar18;
  }
  return puVar18;
}


