// FUN_0c4a62f4 @ 0xc4a62f4  (thumb)

undefined4 * FUN_0c4a62f4(uint *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  undefined1 auVar2 [4];
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte bVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *unaff_r9;
  byte *pbVar17;
  uint *puVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  uint **ppuVar21;
  uint **ppuVar22;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  uint *puStack_38;
  undefined1 auStack_34 [4];
  uint *puStack_30;
  uint *puStack_2c;
  
  ppuVar22 = &puStack_50;
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    puStack_44 = (uint *)param_1[2];
    puVar14 = (uint *)param_1[1];
  }
  else {
    puStack_44 = (uint *)((int)param_1 + 1);
    puVar14 = (uint *)(uint)(byte)((byte)*param_1 >> 1);
  }
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    uVar16 = param_3[1];
    pbVar8 = (byte *)param_3[2];
  }
  else {
    uVar16 = (uint)(byte)((byte)*param_3 >> 1);
    pbVar8 = (byte *)((int)param_3 + 1);
  }
  if (uVar16 != 0) {
    if ((int)uVar16 <= (int)puVar14) {
      bVar7 = *pbVar8;
      pbVar17 = (byte *)((int)puStack_44 + (int)puVar14);
      puVar4 = puStack_44;
      puStack_4c = param_2;
      puStack_48 = puVar14;
      while (pbVar5 = (byte *)func_0x0c596668(puVar4,bVar7,(byte *)((int)puVar14 + (1 - uVar16))),
            pbVar5 != (byte *)0x0) {
        iVar3 = FUN_0ca4ed90(pbVar5,pbVar8,uVar16);
        param_2 = puStack_4c;
        if (iVar3 == 0) {
          if (pbVar17 == pbVar5) {
            return (undefined4 *)0x0;
          }
          puVar14 = (uint *)(pbVar5 + -(int)puStack_44);
          if (puVar14 == (uint *)0xffffffff) {
            return (undefined4 *)0x0;
          }
          unaff_r9 = puStack_48;
          if (puVar14 <= puStack_48) {
            unaff_r9 = puVar14;
          }
          puVar4 = unaff_r9;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c4a68c8;
          if (unaff_r9 < (uint *)0xb) {
            auStack_40[0] = (char)((int)unaff_r9 << 1);
            if (unaff_r9 != (uint *)0x0) {
              puVar4 = (uint *)(auStack_40 + 1);
              goto LAB_0c4a63ba;
            }
            pbVar8 = auStack_40 + 1;
          }
          else {
            puVar4 = (uint *)FUN_0c9c1e5c((uint)(unaff_r9 + 4) & 0xfffffff0);
            auStack_40 = (undefined1  [4])((uint)(unaff_r9 + 4) & 0xfffffff0 | 1);
            puStack_3c = unaff_r9;
            puStack_38 = puVar4;
LAB_0c4a63ba:
            iVar3 = func_0x0c595c58(puVar4,puStack_44,unaff_r9);
            pbVar8 = (byte *)(iVar3 + (int)unaff_r9);
          }
          puVar4 = (uint *)param_2[1];
          puVar10 = (uint *)param_2[2];
          *pbVar8 = 0;
          puVar9 = puVar14;
          if (puVar4 != puVar10) goto LAB_0c4a63d4;
          goto LAB_0c4a653c;
        }
        puVar4 = (uint *)(pbVar5 + 1);
        puVar14 = (uint *)(pbVar17 + -(int)puVar4);
        if ((int)puVar14 < (int)uVar16) {
          return (undefined4 *)0x0;
        }
      }
    }
    return (undefined4 *)0x0;
  }
  puVar4 = (uint *)param_2[1];
  auStack_40 = (undefined1  [4])0x0;
  puVar14 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  if (puVar4 == (uint *)param_2[2]) {
LAB_0c4a653c:
    uVar16 = (int)puVar4 - *param_2;
    iVar3 = (int)uVar16 >> 2;
    puVar4 = (uint *)(iVar3 * -0x55555555);
    if ((byte *)0x15555555 < (byte *)((int)puVar4 + 1)) goto LAB_0c4a68c8;
    if (uVar16 < 0x7fffffed) {
      if ((byte *)(iVar3 * 0x55555556) < (byte *)((int)puVar4 + 1)) {
        unaff_r9 = (uint *)(uVar16 + 0xc);
        goto LAB_0c4a656e;
      }
      if (iVar3 * 0x55555556 != 0) {
        unaff_r9 = (uint *)(iVar3 << 3);
        goto LAB_0c4a656e;
      }
      iVar3 = 0;
      puStack_48 = (uint *)0x0;
    }
    else {
      unaff_r9 = (uint *)0xfffffffc;
LAB_0c4a656e:
      iVar3 = FUN_0c9c1e5c(unaff_r9);
      puStack_48 = (uint *)(iVar3 + (int)unaff_r9);
    }
    puVar10 = puStack_38;
    puVar9 = puStack_3c;
    puStack_44 = (uint *)(iVar3 + uVar16);
    if (puStack_44 != (uint *)0x0) {
      puVar4 = (uint *)((uint)auStack_40 & 0xff);
      if ((int)puVar4 << 0x1f < 0) {
        if (puStack_3c < (uint *)0xb) {
          pbVar8 = (byte *)((int)puStack_44 + 1);
          *(byte *)puStack_44 = (byte)((int)puStack_3c << 1);
        }
        else {
          if ((uint *)0xffffffef < puStack_3c) goto LAB_0c4a68c8;
          puVar4 = puStack_3c + 4;
          pbVar8 = (byte *)FUN_0c9c1e5c((uint)puVar4 & 0xfffffff0);
          *puStack_44 = (uint)puVar4 & 0xfffffff0 | 1;
          puStack_44[1] = (uint)puVar9;
          puStack_44[2] = (uint)pbVar8;
        }
        func_0x0c595c58(pbVar8,puVar10,(byte *)((int)puVar9 + 1));
      }
      else {
        *puStack_44 = (uint)auStack_40;
        puStack_44[1] = (uint)puStack_3c;
        puStack_44[2] = (uint)puStack_38;
      }
    }
    unaff_r9 = (uint *)*param_2;
    puVar18 = (uint *)param_2[1];
    puVar10 = puStack_44 + 3;
    puVar4 = puStack_44;
    puVar9 = puVar18;
    if (puVar18 == unaff_r9) {
      *param_2 = (uint)puStack_44;
      param_2[1] = (uint)puVar10;
      uVar16 = param_2[2];
      param_2[2] = (uint)puStack_48;
LAB_0c4a681c:
      if (unaff_r9 == (uint *)0x0) goto LAB_0c4a63f0;
    }
    else {
      do {
        puVar15 = puVar9 + -3;
        uVar16 = *puVar15;
        uVar11 = puVar9[-2];
        uVar12 = puVar9[-1];
        puVar9[-3] = 0;
        puVar4[-3] = uVar16;
        puVar4[-2] = uVar11;
        puVar4[-1] = uVar12;
        puVar9[-2] = 0;
        puVar9[-1] = 0;
        puVar4 = puVar4 + -3;
        puVar9 = puVar15;
      } while (unaff_r9 != puVar15);
      iVar3 = -0xc - (int)unaff_r9;
      unaff_r9 = (uint *)*param_2;
      puVar4 = (uint *)param_2[1];
      param_2[1] = (uint)puVar10;
      uVar16 = param_2[2];
      *param_2 = (uint)(puStack_44 +
                       ((((uint)((int)puVar18 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[2] = (uint)puStack_48;
      puStack_50 = puVar10;
      puStack_4c = puVar14;
      if (unaff_r9 == puVar4) goto LAB_0c4a681c;
      do {
        while (puVar9 = puVar4 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar4[-1],*puVar9 & 0xfffffffe);
          puVar4 = puVar9;
          if (puVar9 == unaff_r9) goto LAB_0c4a6620;
        }
        puVar4 = puVar9;
      } while (puVar9 != unaff_r9);
    }
LAB_0c4a6620:
    FUN_0c9c1eac(unaff_r9,uVar16 - (int)unaff_r9);
  }
  else {
LAB_0c4a63d4:
    puVar14 = puVar9;
    puVar10 = puStack_38;
    puVar9 = puStack_3c;
    unaff_r9 = puVar4 + 3;
    if (puVar4 != (uint *)0x0) {
      if ((int)auStack_40 << 0x1f < 0) {
        if (puStack_3c < (uint *)0xb) {
          pbVar8 = (byte *)((int)puVar4 + 1);
          *(byte *)puVar4 = (byte)((int)puStack_3c << 1);
        }
        else {
          puStack_48 = puVar4;
          if ((uint *)0xffffffef < puStack_3c) goto LAB_0c4a68c8;
          puStack_44 = (uint *)((uint)(puStack_3c + 4) & 0xfffffff0);
          pbVar8 = (byte *)FUN_0c9c1e5c(puStack_44);
          *puStack_48 = (uint)puStack_44 | 1;
          puStack_48[1] = (uint)puVar9;
          puStack_48[2] = (uint)pbVar8;
        }
        func_0x0c595c58(pbVar8,puVar10,(byte *)((int)puVar9 + 1));
      }
      else {
        *puVar4 = (uint)auStack_40;
        puVar4[1] = (uint)puStack_3c;
        puVar4[2] = (uint)puStack_38;
      }
    }
    param_2[1] = (uint)unaff_r9;
  }
LAB_0c4a63f0:
  bVar7 = (byte)*param_1;
  puVar4 = (uint *)(uint)bVar7;
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    uVar16 = param_3[1];
  }
  else {
    uVar16 = (uint)(byte)((byte)*param_3 >> 1);
  }
  puVar9 = (uint *)(uVar16 + (int)puVar14);
  if ((int)puVar4 << 0x1f < 0) {
    puVar4 = (uint *)param_1[1];
    if (puVar4 < puVar9) goto LAB_0c4a68c8;
    param_3 = (uint *)((int)puVar4 - (int)puVar9);
    if (puVar4 <= (uint *)((int)puVar4 - (int)puVar9)) {
      param_3 = puVar4;
    }
    puVar14 = (uint *)(param_1[2] + (int)puVar9);
    if ((uint *)0xffffffef < param_3) goto LAB_0c4a68c8;
    if ((uint *)0xa < param_3) goto LAB_0c4a64d4;
LAB_0c4a642a:
    auStack_34[0] = (char)((int)param_3 << 1);
    puVar4 = (uint *)(auStack_34 + 1);
    if (param_3 != (uint *)0x0) goto LAB_0c4a64ee;
  }
  else {
    puVar10 = (uint *)(uint)(bVar7 >> 1);
    if ((uint *)(uint)(bVar7 >> 1) < puVar9) goto LAB_0c4a68c8;
    param_3 = (uint *)((int)puVar10 - (int)puVar9);
    if (puVar10 <= (uint *)((int)puVar10 - (int)puVar9)) {
      param_3 = puVar10;
    }
    puVar14 = (uint *)((byte *)((int)param_1 + 1) + (int)puVar9);
    if (param_3 < (uint *)0xb) goto LAB_0c4a642a;
LAB_0c4a64d4:
    puVar4 = (uint *)FUN_0c9c1e5c((uint)(param_3 + 4) & 0xfffffff0);
    auStack_34 = (undefined1  [4])((uint)(param_3 + 4) & 0xfffffff0 | 1);
    puStack_30 = param_3;
    puStack_2c = puVar4;
LAB_0c4a64ee:
    puVar4 = (uint *)func_0x0c595c58(puVar4,puVar14,param_3);
  }
  *(byte *)((int)puVar4 + (int)param_3) = 0;
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c9c1eac(puStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  puVar9 = puStack_2c;
  puVar14 = (uint *)auStack_40;
  auStack_40 = auStack_34;
  auVar2 = auStack_40;
  puStack_3c = puStack_30;
  puStack_38 = puStack_2c;
  auStack_40[0] = auStack_34[0];
  uVar16 = (uint)auStack_34 & 1;
  param_3 = (uint *)((uint)auStack_34 & 1);
  auStack_40 = auVar2;
  if (((uint)auStack_34 & 1) == 0) {
    if (auStack_40[0] >> 1 == 0) {
      return (undefined4 *)0x1;
    }
    param_1 = (uint *)param_2[1];
    puVar4 = (uint *)param_2[2];
    if (puVar4 != param_1) {
      if (param_1 != (uint *)0x0) {
        *param_1 = (uint)auStack_34;
        param_1[1] = (uint)puStack_30;
        param_1[2] = (uint)puStack_2c;
        param_2[1] = (uint)(param_1 + 3);
        return (undefined4 *)0x1;
      }
      param_2[1] = 0xc;
      return (undefined4 *)0x1;
    }
  }
  else {
    if (puStack_30 == (uint *)0x0) goto LAB_0c4a6632;
    param_1 = (uint *)param_2[1];
    puVar4 = (uint *)param_2[2];
    if (puVar4 != param_1) {
      if (param_1 == (uint *)0x0) {
        param_2[1] = 0xc;
        goto LAB_0c4a6632;
      }
      if (puStack_30 < (uint *)0xb) {
        pbVar8 = (byte *)((int)param_1 + 1);
        *(byte *)param_1 = (byte)((int)puStack_30 << 1);
        puVar14 = puStack_30;
      }
      else {
        puVar14 = puStack_2c;
        if ((uint *)0xffffffef < puStack_30) goto LAB_0c4a68c8;
        puVar14 = puStack_30 + 4;
        puStack_44 = puStack_30;
        pbVar8 = (byte *)FUN_0c9c1e5c((uint)puVar14 & 0xfffffff0);
        param_1[1] = (uint)puStack_44;
        param_1[2] = (uint)pbVar8;
        *param_1 = (uint)puVar14 & 0xfffffff0 | 1;
        puVar14 = puStack_44;
      }
      func_0x0c595c58(pbVar8,puVar9,(byte *)((int)puVar14 + 1));
      param_2[1] = (uint)(param_1 + 3);
      goto LAB_0c4a6632;
    }
  }
  param_1 = (uint *)((int)param_1 - *param_2);
  uVar11 = ((int)param_1 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar11) goto LAB_0c4a68c8;
  puVar4 = (uint *)((int)puVar4 - *param_2);
  iVar3 = (int)puVar4 >> 2;
  if (puVar4 < (uint *)0x7fffffed) {
    puVar4 = (uint *)(iVar3 * 0x55555556);
    if ((uint)(iVar3 * 0x55555556) < uVar11) {
      puVar14 = param_1 + 3;
      goto LAB_0c4a67ca;
    }
    if (puVar4 != (uint *)0x0) {
      puVar14 = (uint *)(iVar3 << 3);
      goto LAB_0c4a67ca;
    }
    iVar3 = 0;
    pbVar8 = (byte *)0x0;
  }
  else {
    puVar14 = (uint *)0xfffffffc;
LAB_0c4a67ca:
    iVar3 = FUN_0c9c1e5c(puVar14);
    pbVar8 = (byte *)((int)puVar14 + iVar3);
  }
  puVar9 = puStack_38;
  puVar14 = puStack_3c;
  unaff_r9 = (uint *)(iVar3 + (int)param_1);
  if (unaff_r9 != (uint *)0x0) {
    if (uVar16 == 0) {
      *unaff_r9 = (uint)auStack_40;
      unaff_r9[1] = (uint)puStack_3c;
      unaff_r9[2] = (uint)puStack_38;
    }
    else {
      if (puStack_3c < (uint *)0xb) {
        pbVar17 = (byte *)((int)unaff_r9 + 1);
        *(byte *)unaff_r9 = (byte)((int)puStack_3c << 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_3c) {
LAB_0c4a68c8:
          uVar19 = 0xc4a68cd;
          uVar20 = FUN_0ca47fd4();
          pbVar8 = (byte *)((ulonglong)uVar20 >> 0x20);
          puVar6 = (undefined4 *)uVar20;
          uVar16 = 0;
          bVar7 = *pbVar8 & 1;
          ppuVar21 = &puStack_50;
          if ((*pbVar8 & 1) == 0) goto LAB_0c4a68fa;
LAB_0c4a68e4:
          if (*(uint *)(pbVar8 + 4) <= uVar16) {
LAB_0c4a6930:
            uVar19 = *(undefined4 *)(pbVar8 + 4);
            uVar13 = *(undefined4 *)(pbVar8 + 8);
            *puVar6 = *(undefined4 *)pbVar8;
            puVar6[1] = uVar19;
            puVar6[2] = uVar13;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8[4] = 0;
            pbVar8[5] = 0;
            pbVar8[6] = 0;
            pbVar8[7] = 0;
            pbVar8[8] = 0;
            pbVar8[9] = 0;
            pbVar8[10] = 0;
            pbVar8[0xb] = 0;
            return puVar6;
          }
          bVar1 = *(byte *)(*(int *)(pbVar8 + 8) + uVar16);
          uVar11 = uVar16;
          do {
            uVar16 = uVar11 + 1;
            if (bVar1 == 0x28) {
              do {
                if (bVar7 == 0) {
                  pbVar17 = pbVar8 + uVar16;
                  while( true ) {
                    pbVar5 = pbVar17 + 1;
                    if ((*pbVar17 == 0x29) || (*pbVar8 >> 1 <= uVar11)) goto LAB_0c4a68f6;
                    if (*pbVar5 == 0x20) break;
                    pbVar17 = pbVar5;
                    uVar11 = uVar16;
                    uVar16 = uVar16 + 1;
                  }
                }
                else {
                  pbVar17 = (byte *)(*(int *)(pbVar8 + 8) + uVar11);
                  while( true ) {
                    pbVar5 = pbVar17 + 1;
                    if ((*pbVar17 == 0x29) || (*(uint *)(pbVar8 + 4) <= uVar11)) goto LAB_0c4a68f6;
                    if (*pbVar5 == 0x20) break;
                    pbVar17 = pbVar5;
                    uVar11 = uVar16;
                    uVar16 = uVar16 + 1;
                  }
                }
                FUN_0c9c2c0c(pbVar8,uVar16,1,pbVar5,puVar4,puVar14,param_2,param_1,ppuVar22,param_3,
                             unaff_r9,uVar19);
                bVar7 = *pbVar8 & 1;
              } while( true );
            }
LAB_0c4a68f6:
            ppuVar21 = ppuVar22;
            if (bVar7 != 0) goto LAB_0c4a68e4;
LAB_0c4a68fa:
            if (*pbVar8 >> 1 <= uVar16) goto LAB_0c4a6930;
            bVar1 = pbVar8[uVar16 + 1];
            uVar11 = uVar16;
            ppuVar22 = ppuVar21;
          } while( true );
        }
        puVar4 = puStack_3c + 4;
        pbVar17 = (byte *)FUN_0c9c1e5c((uint)puVar4 & 0xfffffff0);
        *unaff_r9 = (uint)puVar4 & 0xfffffff0 | 1;
        unaff_r9[1] = (uint)puVar14;
        unaff_r9[2] = (uint)pbVar17;
      }
      func_0x0c595c58(pbVar17,puVar9,(byte *)((int)puVar14 + 1));
    }
  }
  puVar10 = (uint *)*param_2;
  puVar9 = (uint *)param_2[1];
  puVar14 = puVar9;
  puVar4 = unaff_r9;
  if (puVar9 == puVar10) {
    uVar16 = param_2[2];
    param_2[1] = (uint)(unaff_r9 + 3);
    param_2[2] = (uint)pbVar8;
    *param_2 = (uint)unaff_r9;
LAB_0c4a688a:
    puVar9 = puStack_38;
    if (puVar10 != (uint *)0x0) goto LAB_0c4a673a;
  }
  else {
    do {
      puVar18 = puVar14 + -3;
      uVar16 = *puVar18;
      uVar11 = puVar14[-2];
      uVar12 = puVar14[-1];
      puVar14[-3] = 0;
      puVar4[-3] = uVar16;
      puVar4[-2] = uVar11;
      puVar4[-1] = uVar12;
      puVar14[-2] = 0;
      puVar14[-1] = 0;
      puVar14 = puVar18;
      puVar4 = puVar4 + -3;
    } while (puVar10 != puVar18);
    iVar3 = -0xc - (int)puVar10;
    puVar10 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    uVar16 = param_2[2];
    *param_2 = (uint)(unaff_r9 +
                     ((((uint)((int)puVar9 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    param_2[2] = (uint)pbVar8;
    param_2[1] = (uint)(unaff_r9 + 3);
    puStack_48 = unaff_r9;
    puStack_44 = param_3;
    if (puVar10 == puVar14) goto LAB_0c4a688a;
    do {
      while (puVar4 = puVar14 + -3, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar14[-1],*puVar4 & 0xfffffffe);
        puVar14 = puVar4;
        if (puVar4 == puVar10) goto LAB_0c4a673a;
      }
      puVar14 = puVar4;
    } while (puVar4 != puVar10);
LAB_0c4a673a:
    FUN_0c9c1eac(puVar10,uVar16 - (int)puVar10);
    puVar9 = puStack_38;
  }
  puStack_38 = puVar9;
  if (param_3 == (uint *)0x0) {
    return (undefined4 *)0x1;
  }
LAB_0c4a6632:
  FUN_0c9c1eac(puVar9,(uint)auStack_40 & 0xfffffffe);
  return (undefined4 *)0x1;
}


