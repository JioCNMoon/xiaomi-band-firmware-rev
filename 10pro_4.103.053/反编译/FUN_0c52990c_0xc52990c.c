// FUN_0c52990c @ 0xc52990c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint ******* FUN_0c52990c(int *param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint ******ppppppuVar4;
  uint *******pppppppuVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *******pppppppuVar8;
  uint *******pppppppuVar9;
  uint *****pppppuVar10;
  uint *****pppppuVar11;
  uint *****extraout_r1;
  uint *******pppppppuVar12;
  uint *******pppppppuVar13;
  uint *****pppppuVar14;
  uint ******ppppppuVar15;
  uint uVar16;
  uint uVar17;
  uint *****pppppuVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  uint *puVar23;
  uint ******ppppppuVar24;
  uint ******unaff_r10;
  uint ******ppppppuVar25;
  uint *******pppppppuVar26;
  uint *******pppppppuVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  uint ******ppppppuStack_114;
  uint ******ppppppuStack_f0;
  undefined4 uStack_ec;
  uint *******pppppppuStack_e8;
  undefined2 uStack_e4;
  ushort uStack_e2;
  uint *******pppppppuStack_e0;
  undefined4 uStack_dc;
  uint *******pppppppuStack_d8;
  undefined2 uStack_d4;
  ushort uStack_d2;
  uint *******pppppppuStack_d0;
  int *piStack_cc;
  uint *******pppppppuStack_c8;
  undefined1 *puStack_c4;
  uint *******pppppppuStack_c0;
  undefined4 uStack_bc;
  uint *******pppppppuStack_b8;
  undefined4 uStack_b4;
  uint *******pppppppuStack_b0;
  undefined2 uStack_ac;
  ushort uStack_aa;
  uint *******pppppppuStack_a8;
  undefined4 uStack_a4;
  uint *******pppppppuStack_a0;
  undefined2 uStack_9c;
  ushort uStack_9a;
  int *piStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  undefined1 *puStack_88;
  uint auStack_78 [2];
  uint *puStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  int *piStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  uint auStack_50 [2];
  uint *puStack_48;
  undefined2 uStack_44;
  ushort uStack_42;
  int *piStack_3c;
  uint *******pppppppuStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  uint auStack_28 [2];
  uint *puStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    puStack_20 = *(uint **)(param_2 + 8);
  }
  else {
    puStack_20 = (uint *)(param_2 + 1);
  }
  auStack_28[0] = (uint)(byte)*puStack_20;
  puVar20 = puStack_20;
  if (auStack_28[0] != 0) {
    do {
      puVar20 = (uint *)((int)puVar20 + 1);
    } while (*(byte *)puVar20 != 0);
    auStack_28[0] = (int)puVar20 - (int)puStack_20;
  }
  puVar20 = (uint *)0x405;
  uStack_1c = 0;
  auStack_28[1] = 0;
  uStack_1a = 0x405;
  if (*(short *)((int)param_1 + 0xe) != 3) {
LAB_0c5299e0:
    FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c5299ea:
    puVar23 = (uint *)param_1[2];
    iVar2 = *param_1;
LAB_0c5299ee:
    pppppppuVar12 = (uint *******)((int)puVar20 - (int)(puVar23 + iVar2 * 8));
    if (pppppppuVar12 != (uint *******)0x0) {
      pppppppuVar12 = (uint *******)0x1;
    }
    return pppppppuVar12;
  }
  puVar23 = (uint *)param_1[2];
  iVar2 = *param_1;
  puVar20 = puVar23;
LAB_0c52994a:
  if (puVar20 == puVar23 + iVar2 * 8) goto LAB_0c5299ee;
  if ((uStack_1a & 0x400) == 0) {
    FUN_0ca3dfe4(0x2cc09220,0x7c9);
  }
  else {
    uVar1 = *(ushort *)((int)puVar20 + 0xe);
    if ((uVar1 & 0x400) != 0) {
      uVar16 = uStack_1a & 0x1000;
      if ((uStack_1a & 0x1000) == 0) {
        uVar17 = auStack_28[0];
        if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c529972;
        puVar21 = puStack_20;
        if (auStack_28[0] == *puVar20) goto LAB_0c529988;
      }
      else {
        uVar17 = 0xd - uStack_1c._1_1_;
        if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c529972:
          puVar7 = puVar20;
          if (0xd - *(byte *)((int)puVar20 + 0xd) == uVar17) {
            while( true ) {
              puVar21 = auStack_28;
              puVar20 = puVar7;
              if (uVar16 == 0) {
                puVar21 = puStack_20;
              }
LAB_0c52998a:
              if (puVar21 == puVar7) goto LAB_0c5299ee;
              iVar2 = FUN_0ca4ed90(puVar21);
              uVar16 = (uint)*(ushort *)((int)param_1 + 0xe);
              if (iVar2 == 0) break;
              puVar7 = puVar20 + 8;
              if (uVar16 == 3) goto code_r0x0c5299a2;
              iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d,0);
            }
            if (uVar16 == 3) goto LAB_0c5299ea;
            uVar28 = 0xc529a15;
            uVar29 = FUN_0ca3dfe4(0x2cc09220,0x437);
            pbVar6 = (byte *)((ulonglong)uVar29 >> 0x20);
            piVar22 = (int *)uVar29;
            if ((int)((uint)*pbVar6 << 0x1f) < 0) {
              puStack_48 = *(uint **)(pbVar6 + 8);
            }
            else {
              puStack_48 = (uint *)(pbVar6 + 1);
            }
            uVar16 = (uint)(byte)*puStack_48;
            puVar21 = puStack_48;
            if (uVar16 != 0) {
              do {
                puVar21 = (uint *)((int)puVar21 + 1);
              } while (*(byte *)puVar21 != 0);
              uVar16 = (int)puVar21 - (int)puStack_48;
            }
            puVar21 = (uint *)0x405;
            uStack_44 = 0;
            auStack_50[1] = 0;
            uStack_42 = 0x405;
            auStack_50[0] = uVar16;
            piStack_3c = param_1;
            pppppppuStack_38 = (uint *******)puVar20;
            puStack_34 = puVar23;
            puStack_30 = (undefined1 *)auStack_28;
            uStack_2c = uVar28;
            if (*(short *)((int)piVar22 + 0xe) != 3) goto LAB_0c529aea;
            puVar21 = (uint *)piVar22[2];
            iVar2 = *piVar22;
            puVar23 = puVar21;
            puStack_30 = (undefined1 *)auStack_28;
LAB_0c529a56:
            do {
              if (puVar21 == puVar23 + iVar2 * 8) goto LAB_0c529afc;
              uVar16 = (uint)uStack_42;
              if ((uStack_42 & 0x400) == 0) {
                FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c529ae0:
                FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c529aea:
                FUN_0ca3dfe4(0x2cc09220,0x483);
                while (uVar16 != 3) {
                  while( true ) {
                    iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d,0);
                    puVar7 = puVar21;
LAB_0c529ace:
                    puVar20 = auStack_50;
                    puVar21 = puVar7;
                    if (uVar16 == 0) {
                      puVar20 = puStack_48;
                    }
LAB_0c529a96:
                    if (puVar20 == puVar7) goto LAB_0c529afc;
                    iVar2 = FUN_0ca4ed90(puVar20);
                    uVar16 = (uint)*(ushort *)((int)piVar22 + 0xe);
                    if (iVar2 == 0) break;
                    puVar21 = puVar21 + 8;
                    if (uVar16 == 3) {
                      puVar23 = (uint *)piVar22[2];
                      iVar2 = *piVar22;
                      goto LAB_0c529a56;
                    }
                  }
                }
                puVar23 = (uint *)piVar22[2];
                iVar2 = *piVar22;
                goto LAB_0c529afc;
              }
              uVar1 = *(ushort *)((int)puVar21 + 0xe);
              if ((uVar1 & 0x400) == 0) goto LAB_0c529ae0;
              uVar16 = uVar16 & 0x1000;
              if ((uStack_42 & 0x1000) == 0) {
                uVar17 = auStack_50[0];
                if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c529a7e;
                puVar20 = puStack_48;
                if (auStack_50[0] == *puVar21) goto LAB_0c529a94;
              }
              else {
                uVar17 = 0xd - uStack_44._1_1_;
                if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c529a7e:
                  puVar7 = puVar21;
                  if (0xd - *(byte *)((int)puVar21 + 0xd) == uVar17) goto LAB_0c529ace;
                }
                else {
                  puVar20 = auStack_50;
                  if (*puVar21 == 0xd - uStack_44._1_1_) {
LAB_0c529a94:
                    puVar7 = (uint *)puVar21[2];
                    goto LAB_0c529a96;
                  }
                }
              }
              puVar21 = puVar21 + 8;
            } while( true );
          }
        }
        else {
          puVar21 = auStack_28;
          if (0xd - uStack_1c._1_1_ == *puVar20) {
LAB_0c529988:
            puVar7 = (uint *)puVar20[2];
            goto LAB_0c52998a;
          }
        }
      }
      puVar20 = puVar20 + 8;
      goto LAB_0c52994a;
    }
  }
  FUN_0ca3dfe4(0x2cc09220,0x7ca);
  goto LAB_0c5299e0;
LAB_0c529afc:
  puVar23 = puVar23 + iVar2 * 8;
  if (puVar21 != puVar23) {
    return (uint *******)(((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x1a) >> 0x1f);
  }
  uVar28 = 0xc529b23;
  uVar29 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  pbVar6 = (byte *)((ulonglong)uVar29 >> 0x20);
  piVar3 = (int *)uVar29;
  if ((int)((uint)*pbVar6 << 0x1f) < 0) {
    puStack_70 = *(uint **)(pbVar6 + 8);
  }
  else {
    puStack_70 = (uint *)(pbVar6 + 1);
  }
  uVar16 = (uint)(byte)*puStack_70;
  puVar20 = puStack_70;
  if (uVar16 != 0) {
    do {
      puVar20 = (uint *)((int)puVar20 + 1);
    } while (*(byte *)puVar20 != 0);
    uVar16 = (int)puVar20 - (int)puStack_70;
  }
  puVar20 = (uint *)0x405;
  uStack_6c = 0;
  auStack_78[1] = 0;
  uStack_6a = 0x405;
  auStack_78[0] = uVar16;
  piStack_64 = piVar22;
  puStack_60 = puVar21;
  puStack_5c = puVar23;
  puStack_58 = (undefined1 *)auStack_50;
  uStack_54 = uVar28;
  if (*(short *)((int)piVar3 + 0xe) != 3) goto LAB_0c529bfa;
  puVar20 = (uint *)piVar3[2];
  iVar2 = *piVar3;
  puVar23 = puVar20;
  puStack_58 = (undefined1 *)auStack_50;
LAB_0c529b66:
  do {
    puVar21 = puVar23 + iVar2 * 8;
    if (puVar20 == puVar21) break;
    uVar16 = (uint)uStack_6a;
    if ((uStack_6a & 0x400) == 0) {
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c529bf0:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c529bfa:
      FUN_0ca3dfe4(0x2cc09220,0x483);
      while (uVar16 != 3) {
        while( true ) {
          iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d,0);
          puVar7 = puVar20;
LAB_0c529bde:
          puVar21 = auStack_78;
          puVar20 = puVar7;
          if (uVar16 == 0) {
            puVar21 = puStack_70;
          }
LAB_0c529ba6:
          if (puVar21 == puVar7) goto LAB_0c529c0c;
          iVar2 = FUN_0ca4ed90(puVar21);
          uVar16 = (uint)*(ushort *)((int)piVar3 + 0xe);
          if (iVar2 == 0) break;
          puVar20 = puVar20 + 8;
          if (uVar16 == 3) {
            puVar23 = (uint *)piVar3[2];
            iVar2 = *piVar3;
            goto LAB_0c529b66;
          }
        }
      }
      puVar23 = (uint *)piVar3[2];
      iVar2 = *piVar3;
      puVar21 = (uint *)0x3;
      break;
    }
    uVar1 = *(ushort *)((int)puVar20 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c529bf0;
    uVar16 = uVar16 & 0x1000;
    if ((uStack_6a & 0x1000) == 0) {
      uVar17 = auStack_78[0];
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c529b8e;
      puVar21 = puStack_70;
      if (auStack_78[0] == *puVar20) goto LAB_0c529ba4;
    }
    else {
      uVar17 = 0xd - uStack_6c._1_1_;
      if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c529b8e:
        puVar7 = puVar20;
        if (0xd - *(byte *)((int)puVar20 + 0xd) == uVar17) goto LAB_0c529bde;
      }
      else {
        puVar21 = auStack_78;
        if (*puVar20 == 0xd - uStack_6c._1_1_) {
LAB_0c529ba4:
          puVar7 = (uint *)puVar20[2];
          goto LAB_0c529ba6;
        }
      }
    }
    puVar20 = puVar20 + 8;
  } while( true );
LAB_0c529c0c:
  puVar23 = puVar23 + iVar2 * 8;
  if (puVar20 != puVar23) {
    puVar21 = (uint *)(uint)*(ushort *)((int)puVar20 + 0x1e);
    if ((*(ushort *)((int)puVar20 + 0x1e) & 0x20) != 0) {
      return (uint *******)puVar20[4];
    }
    FUN_0ca3dfe4(0x2cc09220,0x66e);
  }
  pppppppuVar12 = (uint *******)0x0;
  uVar29 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  piVar22 = (int *)((ulonglong)uVar29 >> 0x20);
  pppppppuVar27 = (uint *******)uVar29;
  if ((int)((uint)*(byte *)pppppppuVar12 << 0x1f) < 0) {
    pppppppuStack_b0 = (uint *******)pppppppuVar12[2];
  }
  else {
    pppppppuStack_b0 = (uint *******)((int)pppppppuVar12 + 1);
  }
  pppppppuStack_b8 = (uint *******)(uint)*(byte *)pppppppuStack_b0;
  pppppppuVar9 = pppppppuStack_b0;
  if (pppppppuStack_b8 != (uint *******)0x0) {
    do {
      pppppppuVar9 = (uint *******)((int)pppppppuVar9 + 1);
    } while (*(byte *)pppppppuVar9 != 0);
    pppppppuStack_b8 = (uint *******)((int)pppppppuVar9 - (int)pppppppuStack_b0);
  }
  uStack_aa = 0x405;
  uStack_b4 = 0;
  uStack_ac = 0;
  pppppppuVar9 = pppppppuStack_b8;
  piStack_94 = piVar3;
  puStack_90 = puVar20;
  puStack_8c = puVar23;
  puStack_88 = (undefined1 *)auStack_78;
  if (*(short *)((int)piVar22 + 0xe) != 3) goto LAB_0c529d2c;
  pppppppuVar13 = (uint *******)piVar22[2];
  iVar2 = *piVar22;
  pppppppuVar9 = pppppppuVar13;
  puStack_88 = (undefined1 *)auStack_78;
LAB_0c529c8c:
  if (pppppppuVar9 == pppppppuVar13 + iVar2 * 8) goto LAB_0c529d3a;
  if (-1 < (int)((uint)uStack_aa << 0x15)) goto LAB_0c529d14;
  uVar1 = *(ushort *)((int)pppppppuVar9 + 0xe);
  if ((uVar1 & 0x400) == 0) goto LAB_0c529d20;
  uVar16 = uStack_aa & 0x1000;
  if ((uStack_aa & 0x1000) == 0) {
    pppppppuVar26 = pppppppuStack_b8;
    if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c529cb4;
    pppppppuVar5 = pppppppuStack_b0;
    if (pppppppuStack_b8 == (uint *******)*pppppppuVar9) goto LAB_0c529cca;
  }
  else {
    pppppppuVar26 = (uint *******)(0xd - (uint)uStack_ac._1_1_);
    if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c529cb4:
      pppppppuVar8 = pppppppuVar9;
      if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar9 + 0xd)) == pppppppuVar26) {
        while( true ) {
          pppppppuVar5 = (uint *******)&pppppppuStack_b8;
          pppppppuVar9 = pppppppuVar8;
          if (uVar16 == 0) {
            pppppppuVar5 = pppppppuStack_b0;
          }
LAB_0c529ccc:
          if (pppppppuVar5 == pppppppuVar8) goto LAB_0c529d3a;
          pppppppuVar13 = (uint *******)FUN_0ca4ed90(pppppppuVar5,pppppppuVar8,pppppppuVar26);
          uVar16 = (uint)*(ushort *)((int)piVar22 + 0xe);
          if (pppppppuVar13 == (uint *******)0x0) break;
          pppppppuVar9 = pppppppuVar9 + 8;
          pppppppuVar8 = pppppppuVar9;
          if (uVar16 == 3) goto code_r0x0c529ce8;
LAB_0c529d00:
          pppppppuVar13 = (uint *******)0x0;
          iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d);
        }
        if (uVar16 == 3) {
          while( true ) {
            pppppppuVar13 = (uint *******)piVar22[2];
            iVar2 = *piVar22;
LAB_0c529d3a:
            if (pppppppuVar9 == pppppppuVar13 + iVar2 * 8) {
              piVar22 = (int *)((uint)(byte)*puVar21 << 0x1f);
              if (-1 < (int)piVar22) {
                ppppppuVar4 = (uint ******)puVar21[1];
                ppppppuVar25 = (uint ******)puVar21[2];
                *pppppppuVar27 = (uint ******)*puVar21;
                pppppppuVar27[1] = ppppppuVar4;
                pppppppuVar27[2] = ppppppuVar25;
                return pppppppuVar27;
              }
              pppppppuVar9 = (uint *******)puVar21[1];
              pppppppuVar12 = (uint *******)puVar21[2];
              if ((uint *******)0xa < pppppppuVar9) goto LAB_0c529e6e;
              ppppppuVar4 = (uint ******)((int)pppppppuVar27 + 1);
              *(char *)pppppppuVar27 = (char)((int)pppppppuVar9 << 1);
              goto LAB_0c529e52;
            }
            if ((int)((uint)*(byte *)pppppppuVar12 << 0x1f) < 0) {
              pppppppuVar12 = (uint *******)pppppppuVar12[2];
            }
            else {
              pppppppuVar12 = (uint *******)((int)pppppppuVar12 + 1);
            }
            pppppppuStack_a8 = (uint *******)(uint)*(byte *)pppppppuVar12;
            pppppppuVar9 = pppppppuVar12;
            if (pppppppuStack_a8 != (uint *******)0x0) {
              do {
                pppppppuVar9 = (uint *******)((int)pppppppuVar9 + 1);
              } while (*(byte *)pppppppuVar9 != 0);
              pppppppuStack_a8 = (uint *******)((int)pppppppuVar9 - (int)pppppppuVar12);
            }
            uStack_9c = 0;
            uStack_a4 = 0;
            pppppppuVar26 = pppppppuVar13 + iVar2 * 8;
            uStack_9a = 0x405;
            pppppppuVar9 = pppppppuVar13;
            pppppppuStack_a0 = pppppppuVar12;
            if (pppppppuVar13 == pppppppuVar26) break;
            while ((int)((uint)uStack_9a << 0x15) < 0) {
              uVar16 = (uint)*(ushort *)((int)pppppppuVar9 + 0xe);
              pppppppuVar12 = (uint *******)(uVar16 << 0x15);
              if (-1 < (int)pppppppuVar12) goto LAB_0c529d20;
              pppppppuVar5 = pppppppuStack_a0;
              if ((uStack_9a & 0x1000) == 0) {
                pppppppuVar12 = pppppppuStack_a8;
                if ((int)(uVar16 << 0x13) < 0) goto LAB_0c529e30;
                if (pppppppuStack_a8 == (uint *******)*pppppppuVar9) goto LAB_0c529e0c;
              }
              else {
                pppppppuVar12 = (uint *******)(0xd - (uint)uStack_9c._1_1_);
                if ((int)(uVar16 << 0x13) < 0) {
LAB_0c529e30:
                  if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar9 + 0xd)) !=
                      pppppppuVar12) goto LAB_0c529dbc;
                  pppppppuVar8 = pppppppuVar9;
                  if ((uStack_9a & 0x1000) != 0) {
                    pppppppuVar5 = (uint *******)&pppppppuStack_a8;
                  }
                }
                else {
                  if ((uint *******)*pppppppuVar9 != pppppppuVar12) goto LAB_0c529dbc;
                  pppppppuVar5 = (uint *******)&pppppppuStack_a8;
LAB_0c529e0c:
                  pppppppuVar8 = (uint *******)pppppppuVar9[2];
                }
                if (pppppppuVar5 == pppppppuVar8) goto LAB_0c529dc6;
                iVar2 = FUN_0ca4ed90(pppppppuVar5,pppppppuVar8,pppppppuVar12);
                uVar16 = (uint)*(ushort *)((int)piVar22 + 0xe);
                if (iVar2 == 0) {
                  pppppppuVar8 = pppppppuVar9;
                  if (uVar16 != 3) goto LAB_0c529d00;
                  pppppppuVar13 = (uint *******)piVar22[2];
                  iVar2 = *piVar22;
                  goto LAB_0c529dc6;
                }
                pppppppuVar8 = pppppppuVar9 + 8;
                if (uVar16 != 3) goto LAB_0c529d00;
                pppppppuVar13 = (uint *******)piVar22[2];
                iVar2 = *piVar22;
              }
LAB_0c529dbc:
              pppppppuVar9 = pppppppuVar9 + 8;
              pppppppuVar26 = pppppppuVar13 + iVar2 * 8;
              if (pppppppuVar9 == pppppppuVar26) goto LAB_0c529dc6;
            }
LAB_0c529d14:
            FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c529d20:
            FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c529d2c:
            FUN_0ca3dfe4(0x2cc09220,0x483);
          }
LAB_0c529dc6:
          if (pppppppuVar9 != pppppppuVar13 + iVar2 * 8) {
            if ((*(ushort *)((int)pppppppuVar9 + 0x1e) & 0x400) != 0) {
              if ((int)((uint)*(ushort *)((int)pppppppuVar9 + 0x1e) << 0x13) < 0) {
                pppppppuVar9 = pppppppuVar9 + 4;
              }
              else {
                pppppppuVar9 = (uint *******)pppppppuVar9[6];
              }
              ppppppuVar4 = (uint ******)func_0x0c5975d8(pppppppuVar9);
              if (ppppppuVar4 < (uint ******)0xb) {
                ppppppuVar25 = (uint ******)((int)pppppppuVar27 + 1);
                *(char *)pppppppuVar27 = (char)((int)ppppppuVar4 << 1);
                if (ppppppuVar4 == (uint ******)0x0) goto LAB_0c529df8;
              }
              else {
                ppppppuVar25 = (uint ******)FUN_0c9c1e5c((uint)(ppppppuVar4 + 4) & 0xfffffff0);
                *pppppppuVar27 = (uint ******)((uint)(ppppppuVar4 + 4) & 0xfffffff0 | 1);
                pppppppuVar27[1] = ppppppuVar4;
                pppppppuVar27[2] = ppppppuVar25;
              }
              ppppppuVar25 = (uint ******)func_0x0c595c58(ppppppuVar25,pppppppuVar9,ppppppuVar4);
LAB_0c529df8:
              *(undefined1 *)((int)ppppppuVar25 + (int)ppppppuVar4) = 0;
              return pppppppuVar27;
            }
            FUN_0ca3dfe4(0x2cc09220,0x692);
          }
          pppppppuVar13 = (uint *******)0x0;
          FUN_0ca3dfe4(0x2cc09220,0x41e);
        }
        else {
          FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c529e6e:
          if (pppppppuVar9 < (uint *******)0xfffffff0) {
            ppppppuVar4 = (uint ******)FUN_0c9c1e5c((uint)(pppppppuVar9 + 4) & 0xfffffff0);
            *pppppppuVar27 = (uint ******)((uint)(pppppppuVar9 + 4) & 0xfffffff0 | 1);
            pppppppuVar27[1] = (uint ******)pppppppuVar9;
            pppppppuVar27[2] = ppppppuVar4;
LAB_0c529e52:
            func_0x0c595c58(ppppppuVar4,pppppppuVar12,(byte *)((int)pppppppuVar9 + 1));
            return pppppppuVar27;
          }
        }
        uVar28 = 0xc529eef;
        uVar29 = FUN_0ca47fd4();
        pppppppuVar26 = (uint *******)((ulonglong)uVar29 >> 0x20);
        puVar19 = (undefined4 *)uVar29;
        if ((int)((uint)*(byte *)pppppppuVar26 << 0x1f) < 0) {
          pppppppuStack_e8 = (uint *******)pppppppuVar26[2];
        }
        else {
          pppppppuStack_e8 = (uint *******)((int)pppppppuVar26 + 1);
        }
        ppppppuStack_f0 = (uint ******)(uint)*(byte *)pppppppuStack_e8;
        pppppppuVar5 = pppppppuStack_e8;
        pppppppuVar8 = pppppppuVar9;
        if (ppppppuStack_f0 != (uint ******)0x0) {
          do {
            pppppppuVar5 = (uint *******)((int)pppppppuVar5 + 1);
          } while (*(byte *)pppppppuVar5 != 0);
          ppppppuStack_f0 = (uint ******)((int)pppppppuVar5 - (int)pppppppuStack_e8);
          pppppppuVar8 = (uint *******)0x0;
        }
        uStack_e2 = 0x405;
        uStack_ec = 0;
        uStack_e4 = 0;
        pppppppuStack_d0 = pppppppuVar9;
        piStack_cc = piVar22;
        pppppppuStack_c8 = pppppppuVar12;
        puStack_c4 = (undefined1 *)&pppppppuStack_b8;
        pppppppuStack_c0 = pppppppuVar27;
        uStack_bc = uVar28;
        pppppppuStack_38 = pppppppuVar13;
        if (*(short *)((int)puVar19 + 0xe) != 3) goto LAB_0c529fd8;
        pppppppuVar12 = (uint *******)puVar19[2];
        pppppppuVar27 = (uint *******)*puVar19;
        pppppppuVar8 = pppppppuVar12;
        puStack_c4 = (undefined1 *)&pppppppuStack_b8;
        do {
          while( true ) {
            if (pppppppuVar8 == pppppppuVar12 + (int)pppppppuVar27 * 8) goto LAB_0c529fe8;
            if (-1 < (int)((uint)uStack_e2 << 0x15)) goto LAB_0c529fc0;
            uVar16 = (uint)*(ushort *)((int)pppppppuVar8 + 0xe);
            if (-1 < (int)(uVar16 << 0x15)) goto LAB_0c529fcc;
            uVar17 = uStack_e2 & 0x1000;
            if ((uStack_e2 & 0x1000) == 0) break;
            ppppppuVar4 = (uint ******)(0xd - uStack_e4._1_1_);
            if ((int)(uVar16 << 0x13) < 0) goto LAB_0c529f5e;
            pppppppuVar9 = &ppppppuStack_f0;
            if (ppppppuVar4 == *pppppppuVar8) goto LAB_0c529f74;
LAB_0c529f68:
            pppppppuVar8 = pppppppuVar8 + 8;
          }
          ppppppuVar4 = ppppppuStack_f0;
          if ((int)(uVar16 << 0x13) < 0) {
LAB_0c529f5e:
            pppppppuVar5 = pppppppuVar8;
            if ((uint ******)(0xd - *(byte *)((int)pppppppuVar8 + 0xd)) == ppppppuVar4)
            goto LAB_0c529fb6;
            goto LAB_0c529f68;
          }
          pppppppuVar9 = pppppppuStack_e8;
          if (ppppppuStack_f0 != *pppppppuVar8) goto LAB_0c529f68;
LAB_0c529f74:
          pppppppuVar5 = (uint *******)pppppppuVar8[2];
LAB_0c529f76:
          if (pppppppuVar9 == pppppppuVar5) goto LAB_0c529fe8;
          pppppppuVar12 = (uint *******)FUN_0ca4ed90(pppppppuVar9,pppppppuVar5,ppppppuVar4);
          uVar17 = (uint)*(ushort *)((int)puVar19 + 0xe);
          if (pppppppuVar12 == (uint *******)0x0) {
            if (uVar17 == 3) goto LAB_0c529fe2;
            FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c52a0c8:
            pppppppuVar9 = (uint *******)&pppppppuStack_e0;
            pppppppuVar5 = pppppppuVar8;
LAB_0c52a088:
            if (pppppppuVar9 != pppppppuVar5) {
              iVar2 = FUN_0ca4ed90(pppppppuVar9,pppppppuVar5,pppppppuVar26);
              uVar17 = (uint)*(ushort *)((int)puVar19 + 0xe);
              if (iVar2 != 0) {
                pppppppuVar8 = pppppppuVar8 + 8;
                if (uVar17 == 3) {
                  pppppppuVar12 = (uint *******)puVar19[2];
                  pppppppuVar27 = (uint *******)*puVar19;
LAB_0c52a04a:
                  if (pppppppuVar8 != pppppppuVar12 + (int)pppppppuVar27 * 8) {
                    do {
                      if ((int)((uint)uStack_d2 << 0x15) < 0) {
                        uVar16 = (uint)*(ushort *)((int)pppppppuVar8 + 0xe);
                        pppppppuVar26 = (uint *******)(uVar16 << 0x15);
                        if ((int)pppppppuVar26 < 0) goto code_r0x0c52a032;
                      }
                      else {
LAB_0c529fc0:
                        FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
                      }
LAB_0c529fcc:
                      FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c529fd8:
                      FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c529fe2:
                      pppppppuVar12 = (uint *******)puVar19[2];
                      pppppppuVar27 = (uint *******)*puVar19;
LAB_0c529fe8:
                      if (pppppppuVar8 == pppppppuVar12 + (int)pppppppuVar27 * 8) {
                        return pppppppuVar13;
                      }
                      if ((int)((uint)*(byte *)pppppppuVar26 << 0x1f) < 0) {
                        pppppppuVar26 = (uint *******)pppppppuVar26[2];
                      }
                      else {
                        pppppppuVar26 = (uint *******)((int)pppppppuVar26 + 1);
                      }
                      pppppppuStack_e0 = (uint *******)(uint)*(byte *)pppppppuVar26;
                      pppppppuVar9 = pppppppuVar26;
                      if (pppppppuStack_e0 != (uint *******)0x0) {
                        do {
                          pppppppuVar9 = (uint *******)((int)pppppppuVar9 + 1);
                        } while (*(byte *)pppppppuVar9 != 0);
                        pppppppuStack_e0 = (uint *******)((int)pppppppuVar9 - (int)pppppppuVar26);
                      }
                      uStack_d2 = 0x405;
                      uStack_dc = 0;
                      uStack_d4 = 0;
                      pppppppuVar8 = pppppppuVar12;
                      pppppppuStack_d8 = pppppppuVar26;
                      if (pppppppuVar12 == pppppppuVar12 + (int)pppppppuVar27 * 8) break;
                    } while( true );
                  }
                  goto LAB_0c52a054;
                }
                goto LAB_0c529faa;
              }
              if (uVar17 != 3) goto LAB_0c529faa;
              pppppppuVar12 = (uint *******)puVar19[2];
              pppppppuVar27 = (uint *******)*puVar19;
            }
LAB_0c52a054:
            if (pppppppuVar8 != pppppppuVar12 + (int)pppppppuVar27 * 8) {
              if ((*(ushort *)((int)pppppppuVar8 + 0x1e) & 0x20) != 0) {
                return (uint *******)pppppppuVar8[4];
              }
              FUN_0ca3dfe4(0x2cc09220,0x66e);
            }
            uVar28 = 0;
            uVar29 = FUN_0ca3dfe4(0x2cc09220,0x41e);
            pppppppuVar5 = (uint *******)((ulonglong)uVar29 >> 0x20);
            pppppppuVar9 = (uint *******)uVar29;
            ppppppuVar4 = pppppppuVar9[4];
            pppppppuVar12 = pppppppuVar9;
            puStack_70 = (uint *)uVar28;
            if (ppppppuVar4 == pppppppuVar9[3]) goto LAB_0c52a1c0;
            if ((uint)((int)ppppppuVar4 - (int)pppppppuVar9[3]) < 8) {
              FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c52a24a:
              uVar29 = CONCAT44(pppppppuVar26,pppppppuVar9);
              pppppppuVar13 = (uint *******)*pppppppuVar9;
              pppppppuVar5 = (uint *******)pppppppuVar13[3];
              ppppppuVar25 = pppppppuVar13[4];
              ppppppuVar15 = (uint ******)((int)pppppppuVar5 + 1);
              if (ppppppuVar25 < ppppppuVar15) {
                ppppppuVar15 = pppppppuVar13[2];
                if (ppppppuVar15 == (uint ******)0x0) {
                  if (*pppppppuVar13 == (uint ******)0x0) {
                    ppppppuVar25 = (uint ******)FUN_0c9c1e5c(1);
                    pppppppuVar5 = (uint *******)pppppppuVar13[3];
                    *pppppppuVar13 = ppppppuVar25;
                    pppppppuVar13[1] = ppppppuVar25;
                    ppppppuVar15 = pppppppuVar13[2];
                  }
                  ppppppuVar25 = pppppppuVar13[5];
                }
                else {
                  ppppppuVar25 = (uint ******)
                                 ((int)ppppppuVar25 +
                                 (((uint)((int)ppppppuVar25 + (1 - (int)ppppppuVar15)) >> 1) -
                                 (int)ppppppuVar15));
                }
                ppppppuVar24 = (uint ******)((int)pppppppuVar5 - (int)ppppppuVar15);
                unaff_r10 = (uint ******)((int)ppppppuVar24 + 1U);
                if ((uint ******)((int)ppppppuVar24 + 1U) < ppppppuVar25) {
                  unaff_r10 = ppppppuVar25;
                }
                if (unaff_r10 == (uint ******)0x0) {
                  FUN_0ca57f88();
                  pppppppuVar13[2] = (uint ******)0x0;
                  pppppppuVar13[3] = ppppppuVar24;
                  pppppppuVar13[4] = (uint ******)0x0;
                  goto LAB_0c52a2c6;
                }
                ppppppuVar25 = (uint ******)
                               norflash_calib_magic_word_valid_3(ppppppuVar15,unaff_r10);
                pppppppuVar5 = (uint *******)((int)ppppppuVar25 + (int)ppppppuVar24);
                pppppppuVar13[2] = ppppppuVar25;
                pppppppuVar13[3] = (uint ******)pppppppuVar5;
                ppppppuVar15 = (uint ******)((int)pppppppuVar5 + 1);
                pppppppuVar13[4] = (uint ******)((int)ppppppuVar25 + (int)unaff_r10);
                uVar29 = CONCAT44(pppppppuVar26,pppppppuVar9);
                if ((uint ******)((int)ppppppuVar25 + (int)unaff_r10) < ppppppuVar15)
                goto LAB_0c52a2c6;
              }
              pppppppuVar13[3] = ppppppuVar15;
              *(undefined1 *)pppppppuVar5 = 0x20;
              if ((int)((uint)*(byte *)(pppppppuVar9 + 10) << 0x1f) < 0) goto LAB_0c52a1a2;
            }
            else {
              pppppuVar18 = ppppppuVar4[-2];
              if (*(char *)(ppppppuVar4 + -1) == '\0') {
                ppppppuVar25 = *pppppppuVar9;
                pppppuVar10 = ppppppuVar25[3];
                pppppppuVar27 = (uint *******)ppppppuVar25[4];
                pppppppuVar5 = (uint *******)((int)pppppuVar10 + 1);
                if (pppppuVar18 == (uint *****)0x0) {
                  if (pppppppuVar27 < pppppppuVar5) {
                    pppppuVar18 = ppppppuVar25[2];
                    if (pppppuVar18 == (uint *****)0x0) {
                      if (*ppppppuVar25 == (uint *****)0x0) {
                        pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuVar25 = pppppuVar18;
                        ppppppuVar25[1] = pppppuVar18;
                        pppppuVar10 = ppppppuVar25[3];
                        pppppuVar18 = ppppppuVar25[2];
                      }
                      pppppuVar14 = ppppppuVar25[5];
                    }
                    else {
                      pppppppuVar27 = (uint *******)((int)pppppppuVar27 - (int)pppppuVar18);
                      pppppuVar14 = (uint *****)
                                    ((int)pppppppuVar27 + ((uint)((int)pppppppuVar27 + 1) >> 1));
                    }
                    pppppuVar10 = (uint *****)((int)pppppuVar10 - (int)pppppuVar18);
                    pppppuVar11 = (uint *****)((int)pppppuVar10 + 1);
                    if ((uint *****)((int)pppppuVar10 + 1) < pppppuVar14) {
                      pppppuVar11 = pppppuVar14;
                    }
                    if (pppppuVar11 == (uint *****)0x0) goto LAB_0c52a4e4;
                    pppppuVar18 = (uint *****)
                                  norflash_calib_magic_word_valid_3(pppppuVar18,pppppuVar11);
                    pppppuVar10 = (uint *****)((int)pppppuVar18 + (int)pppppuVar10);
                    ppppppuVar25[2] = pppppuVar18;
                    ppppppuVar25[3] = pppppuVar10;
                    pppppppuVar5 = (uint *******)((int)pppppuVar10 + 1);
                    ppppppuVar25[4] = (uint *****)((int)pppppuVar11 + (int)pppppuVar18);
                    if ((uint *******)((int)pppppuVar11 + (int)pppppuVar18) < pppppppuVar5)
                    goto LAB_0c52a2c6;
                  }
                  ppppppuVar25[3] = (uint *****)pppppppuVar5;
                  *(undefined1 *)pppppuVar10 = 10;
                  goto LAB_0c52a170;
                }
                if (-1 < (int)pppppuVar18 << 0x1f) {
                  if (pppppppuVar27 < pppppppuVar5) {
                    pppppuVar18 = ppppppuVar25[2];
                    if (pppppuVar18 == (uint *****)0x0) {
                      if (*ppppppuVar25 == (uint *****)0x0) {
                        pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuVar25 = pppppuVar18;
                        ppppppuVar25[1] = pppppuVar18;
                        pppppuVar10 = ppppppuVar25[3];
                        pppppuVar18 = ppppppuVar25[2];
                      }
                      pppppuVar14 = ppppppuVar25[5];
                    }
                    else {
                      pppppppuVar27 = (uint *******)((int)pppppppuVar27 - (int)pppppuVar18);
                      pppppuVar14 = (uint *****)
                                    ((int)pppppppuVar27 + ((uint)((int)pppppppuVar27 + 1) >> 1));
                    }
                    pppppuVar10 = (uint *****)((int)pppppuVar10 - (int)pppppuVar18);
                    pppppuVar11 = (uint *****)((int)pppppuVar10 + 1);
                    if ((uint *****)((int)pppppuVar10 + 1) < pppppuVar14) {
                      pppppuVar11 = pppppuVar14;
                    }
                    if (pppppuVar11 == (uint *****)0x0) goto LAB_0c52a4e4;
                    pppppuVar18 = (uint *****)
                                  norflash_calib_magic_word_valid_3(pppppuVar18,pppppuVar11);
                    pppppuVar10 = (uint *****)((int)pppppuVar18 + (int)pppppuVar10);
                    ppppppuVar25[2] = pppppuVar18;
                    ppppppuVar25[3] = pppppuVar10;
                    pppppppuVar5 = (uint *******)((int)pppppuVar10 + 1);
                    ppppppuVar25[4] = (uint *****)((int)pppppuVar11 + (int)pppppuVar18);
                    if ((uint *******)((int)pppppuVar11 + (int)pppppuVar18) < pppppppuVar5)
                    goto LAB_0c52a2c6;
                  }
                  ppppppuVar25[3] = (uint *****)pppppppuVar5;
                  *(undefined1 *)pppppuVar10 = 0x2c;
                  ppppppuStack_114 = *pppppppuVar9;
                  pppppuVar18 = ppppppuStack_114[3];
                  pppppppuVar5 = (uint *******)ppppppuStack_114[4];
                  pppppppuVar12 = (uint *******)((int)pppppuVar18 + 1);
                  if (pppppppuVar5 < pppppppuVar12) {
                    pppppppuVar27 = (uint *******)ppppppuStack_114[2];
                    if (pppppppuVar27 == (uint *******)0x0) {
                      if (*ppppppuStack_114 == (uint *****)0x0) {
                        pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuStack_114 = pppppuVar18;
                        ppppppuStack_114[1] = pppppuVar18;
                        pppppppuVar27 = (uint *******)ppppppuStack_114[2];
                        pppppuVar18 = ppppppuStack_114[3];
                      }
                      pppppuVar10 = ppppppuStack_114[5];
                    }
                    else {
                      pppppuVar10 = (uint *****)
                                    ((int)pppppppuVar5 +
                                    (((uint)((int)pppppppuVar5 + (1 - (int)pppppppuVar27)) >> 1) -
                                    (int)pppppppuVar27));
                    }
                    pppppuVar18 = (uint *****)((int)pppppuVar18 - (int)pppppppuVar27);
                    pppppuVar14 = (uint *****)((int)pppppuVar18 + 1);
                    if ((uint *****)((int)pppppuVar18 + 1) < pppppuVar10) {
                      pppppuVar14 = pppppuVar10;
                    }
                    if (pppppuVar14 == (uint *****)0x0) goto LAB_0c52a510;
                    pppppuVar10 = (uint *****)
                                  norflash_calib_magic_word_valid_3(pppppppuVar27,pppppuVar14);
                    pppppuVar18 = (uint *****)((int)pppppuVar10 + (int)pppppuVar18);
                    ppppppuStack_114[2] = pppppuVar10;
                    ppppppuStack_114[3] = pppppuVar18;
                    pppppppuVar5 = (uint *******)((int)pppppuVar14 + (int)pppppuVar10);
                    pppppppuVar12 = (uint *******)((int)pppppuVar18 + 1);
                    ppppppuStack_114[4] = (uint *****)pppppppuVar5;
                    if (pppppppuVar5 < pppppppuVar12) goto LAB_0c52a2c6;
                  }
                  ppppppuStack_114[3] = (uint *****)pppppppuVar12;
                  *(undefined1 *)pppppuVar18 = 10;
                  goto LAB_0c52a170;
                }
                if (pppppppuVar27 < pppppppuVar5) goto LAB_0c52a2d0;
                goto LAB_0c52a156;
              }
              pppppppuVar26 = pppppppuVar5;
              if (pppppuVar18 == (uint *****)0x0) {
                pppppuVar18 = (uint *****)0x0;
                pppppppuVar5 = pppppppuVar9;
                if ((int)((uint)*(byte *)(pppppppuVar9 + 10) << 0x1f) < 0) goto LAB_0c52a132;
              }
              else {
                ppppppuStack_114 = *pppppppuVar9;
                pppppuVar18 = ppppppuStack_114[3];
                pppppuVar10 = ppppppuStack_114[4];
                pppppuVar11 = (uint *****)((int)pppppuVar18 + 1);
                if (pppppuVar10 < pppppuVar11) {
                  pppppppuVar27 = (uint *******)ppppppuStack_114[2];
                  if (pppppppuVar27 == (uint *******)0x0) {
                    if (*ppppppuStack_114 == (uint *****)0x0) {
                      pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
                      *ppppppuStack_114 = pppppuVar18;
                      ppppppuStack_114[1] = pppppuVar18;
                      pppppppuVar27 = (uint *******)ppppppuStack_114[2];
                      pppppuVar18 = ppppppuStack_114[3];
                    }
                    pppppuVar10 = ppppppuStack_114[5];
                  }
                  else {
                    pppppuVar10 = (uint *****)
                                  ((int)pppppuVar10 +
                                  (((uint)((int)pppppuVar10 + (1 - (int)pppppppuVar27)) >> 1) -
                                  (int)pppppppuVar27));
                  }
                  pppppuVar18 = (uint *****)((int)pppppuVar18 - (int)pppppppuVar27);
                  pppppuVar14 = (uint *****)((int)pppppuVar18 + 1);
                  if ((uint *****)((int)pppppuVar18 + 1) < pppppuVar10) {
                    pppppuVar14 = pppppuVar10;
                  }
                  if (pppppuVar14 == (uint *****)0x0) goto LAB_0c52a510;
                  pppppuVar10 = (uint *****)
                                norflash_calib_magic_word_valid_3(pppppppuVar27,pppppuVar14);
                  pppppuVar18 = (uint *****)((int)pppppuVar10 + (int)pppppuVar18);
                  ppppppuStack_114[2] = pppppuVar10;
                  ppppppuStack_114[3] = pppppuVar18;
                  pppppuVar11 = (uint *****)((int)pppppuVar18 + 1);
                  ppppppuStack_114[4] = (uint *****)((int)pppppuVar14 + (int)pppppuVar10);
                  if ((uint *****)((int)pppppuVar14 + (int)pppppuVar10) < pppppuVar11)
                  goto LAB_0c52a2c6;
                }
                ppppppuStack_114[3] = pppppuVar11;
                *(undefined1 *)pppppuVar18 = 0x2c;
                if ((int)((uint)*(byte *)(pppppppuVar9 + 10) << 0x1f) < 0) goto LAB_0c52a24a;
              }
            }
            ppppppuVar25 = *pppppppuVar9;
            pppppuVar14 = ppppppuVar25[3];
            pppppuVar18 = ppppppuVar25[4];
            pppppuVar10 = (uint *****)((int)pppppuVar14 + 1);
            if (pppppuVar18 < pppppuVar10) {
              pppppuVar10 = ppppppuVar25[2];
              if (pppppuVar10 == (uint *****)0x0) {
                if (*ppppppuVar25 == (uint *****)0x0) {
                  pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
                  pppppuVar10 = ppppppuVar25[2];
                  pppppuVar14 = ppppppuVar25[3];
                  *ppppppuVar25 = pppppuVar18;
                  ppppppuVar25[1] = pppppuVar18;
                }
                pppppuVar18 = ppppppuVar25[5];
              }
              else {
                pppppuVar18 = (uint *****)
                              ((int)pppppuVar18 +
                              (((uint)((int)pppppuVar18 + (1 - (int)pppppuVar10)) >> 1) -
                              (int)pppppuVar10));
              }
              pppppuVar14 = (uint *****)((int)pppppuVar14 - (int)pppppuVar10);
              pppppuVar11 = (uint *****)((int)pppppuVar14 + 1);
              if ((uint *****)((int)pppppuVar14 + 1) < pppppuVar18) {
                pppppuVar11 = pppppuVar18;
              }
              if (pppppuVar11 == (uint *****)0x0) {
                FUN_0ca57f88(pppppuVar10);
                ppppppuVar25[2] = (uint *****)0x0;
                ppppppuVar25[3] = pppppuVar14;
                ppppppuVar25[4] = (uint *****)0x0;
                uVar29 = CONCAT44(pppppppuVar26,pppppppuVar9);
                goto LAB_0c52a2c6;
              }
              pppppuVar18 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar10,pppppuVar11);
              pppppuVar14 = (uint *****)((int)pppppuVar18 + (int)pppppuVar14);
              ppppppuVar25[2] = pppppuVar18;
              ppppppuVar25[3] = pppppuVar14;
              pppppuVar10 = (uint *****)((int)pppppuVar14 + 1);
              ppppppuVar25[4] = (uint *****)((int)pppppuVar11 + (int)pppppuVar18);
              uVar29 = CONCAT44(pppppppuVar26,pppppppuVar9);
              if ((uint *****)((int)pppppuVar11 + (int)pppppuVar18) < pppppuVar10)
              goto LAB_0c52a2c6;
            }
            ppppppuVar25[3] = pppppuVar10;
            *(undefined1 *)pppppuVar14 = 10;
            uVar29 = CONCAT44(pppppppuVar26,pppppppuVar9);
            goto LAB_0c52a178;
          }
          pppppppuVar8 = pppppppuVar8 + 8;
          if (uVar17 != 3) goto LAB_0c529faa;
          pppppppuVar12 = (uint *******)puVar19[2];
          pppppppuVar27 = (uint *******)*puVar19;
        } while( true );
      }
    }
    else {
      pppppppuVar5 = (uint *******)&pppppppuStack_b8;
      if (pppppppuVar26 == (uint *******)*pppppppuVar9) {
LAB_0c529cca:
        pppppppuVar8 = (uint *******)pppppppuVar9[2];
        goto LAB_0c529ccc;
      }
    }
  }
  pppppppuVar9 = pppppppuVar9 + 8;
  goto LAB_0c529c8c;
code_r0x0c52a032:
  pppppppuVar9 = pppppppuStack_d8;
  if ((uStack_d2 & 0x1000) == 0) {
    pppppppuVar26 = pppppppuStack_e0;
    if (-1 < (int)(uVar16 << 0x13)) {
      if ((uint *******)*pppppppuVar8 == pppppppuStack_e0) goto LAB_0c52a086;
      goto LAB_0c52a048;
    }
  }
  else {
    pppppppuVar26 = (uint *******)(0xd - (uint)uStack_d4._1_1_);
    if (-1 < (int)(uVar16 << 0x13)) {
      if ((uint *******)*pppppppuVar8 == pppppppuVar26) goto LAB_0c52a0d0;
      goto LAB_0c52a048;
    }
  }
  if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar8 + 0xd)) == pppppppuVar26) {
    pppppppuVar5 = pppppppuVar8;
    if ((uStack_d2 & 0x1000) != 0) goto LAB_0c52a0c8;
    goto LAB_0c52a088;
  }
LAB_0c52a048:
  pppppppuVar8 = pppppppuVar8 + 8;
  goto LAB_0c52a04a;
LAB_0c52a0d0:
  pppppppuVar9 = (uint *******)&pppppppuStack_e0;
LAB_0c52a086:
  pppppppuVar5 = (uint *******)pppppppuVar8[2];
  goto LAB_0c52a088;
LAB_0c52a178:
  pppppppuVar26 = (uint *******)((ulonglong)uVar29 >> 0x20);
  puVar19 = (undefined4 *)uVar29;
  iVar2 = puVar19[9] * ((uint)(puVar19[4] - puVar19[3]) >> 3);
  unaff_r10 = (uint ******)*puVar19;
  pppppppuVar13 = (uint *******)(uint)*(byte *)((int)puVar19 + 0x21);
  pppppuVar18 = unaff_r10[3];
  pppppppuVar12 = (uint *******)unaff_r10[4];
  pppppppuVar9 = (uint *******)((int)pppppuVar18 + iVar2);
  if (pppppppuVar12 < pppppppuVar9) goto LAB_0c52a27c;
  do {
    unaff_r10[3] = (uint *****)pppppppuVar9;
    pppppppuVar5 = (uint *******)func_0x0c596e18(pppppuVar18,pppppppuVar13);
LAB_0c52a1a2:
    pppppuVar18 = ppppppuVar4[-2];
    if (((*(char *)(ppppppuVar4 + -1) != '\0') || (((uint)pppppuVar18 & 1) != 0)) ||
       (pppppppuVar26 == (uint *******)0x5)) goto LAB_0c52a132;
    pppppppuVar9 = (uint *******)FUN_0ca3dfe4(0x2cc29e64,0xe1);
LAB_0c52a1c0:
    if (*(char *)(pppppppuVar9 + 8) == '\0') {
      *(undefined1 *)(pppppppuVar9 + 8) = 1;
      return pppppppuVar9;
    }
    iVar2 = 0;
    pppppuVar18 = (uint *****)FUN_0ca3dfe4(0x2cc29e64,0xe5);
LAB_0c52a27c:
    pppppuVar10 = unaff_r10[2];
    if (pppppuVar10 == (uint *****)0x0) {
      if (*unaff_r10 == (uint *****)0x0) {
        pppppuVar14 = (uint *****)FUN_0c9c1e5c(1);
        pppppuVar10 = unaff_r10[2];
        pppppuVar18 = unaff_r10[3];
        *unaff_r10 = pppppuVar14;
        unaff_r10[1] = pppppuVar14;
      }
      pppppuVar14 = unaff_r10[5];
    }
    else {
      pppppuVar14 = (uint *****)
                    ((int)pppppppuVar12 +
                    (((uint)((int)pppppppuVar12 + (1 - (int)pppppuVar10)) >> 1) - (int)pppppuVar10))
      ;
    }
    pppppuVar11 = (uint *****)(iVar2 + ((int)pppppuVar18 - (int)pppppuVar10));
    if (pppppuVar14 < pppppuVar11) {
      pppppuVar14 = pppppuVar11;
    }
    if (pppppuVar14 == (uint *****)0x0) {
      FUN_0ca57f88(pppppuVar10);
      pppppuVar11 = (uint *****)0x0;
    }
    else {
      pppppuVar11 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar10,pppppuVar14);
    }
    pppppuVar18 = (uint *****)((int)pppppuVar11 + ((int)pppppuVar18 - (int)pppppuVar10));
    pppppppuVar12 = (uint *******)((int)pppppuVar14 + (int)pppppuVar11);
    unaff_r10[2] = pppppuVar11;
    unaff_r10[3] = pppppuVar18;
    pppppppuVar9 = (uint *******)((int)pppppuVar18 + iVar2);
    unaff_r10[4] = (uint *****)pppppppuVar12;
    uVar29 = CONCAT44(pppppppuVar26,pppppppuVar12);
  } while (pppppppuVar9 <= pppppppuVar12);
LAB_0c52a2c6:
  do {
    while( true ) {
      do {
        while( true ) {
          ppppppuVar25 = (uint ******)0x0;
          FUN_0ca3dfe4(0x2cc09334,0x81);
          pppppuVar10 = extraout_r1;
LAB_0c52a2d0:
          pppppuVar18 = ppppppuVar25[2];
          if (pppppuVar18 == (uint *****)0x0) {
            if (*ppppppuVar25 == (uint *****)0x0) {
              pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
              *ppppppuVar25 = pppppuVar18;
              ppppppuVar25[1] = pppppuVar18;
              pppppuVar10 = ppppppuVar25[3];
              pppppuVar18 = ppppppuVar25[2];
            }
            pppppuVar14 = ppppppuVar25[5];
          }
          else {
            pppppppuVar27 = (uint *******)((int)pppppppuVar27 - (int)pppppuVar18);
            pppppuVar14 = (uint *****)((int)pppppppuVar27 + ((uint)((int)pppppppuVar27 + 1) >> 1));
          }
          pppppuVar10 = (uint *****)((int)pppppuVar10 - (int)pppppuVar18);
          pppppuVar11 = (uint *****)((int)pppppuVar10 + 1);
          if ((uint *****)((int)pppppuVar10 + 1) < pppppuVar14) {
            pppppuVar11 = pppppuVar14;
          }
          if (pppppuVar11 != (uint *****)0x0) break;
LAB_0c52a4e4:
          FUN_0ca57f88();
          ppppppuVar25[2] = pppppuVar11;
          ppppppuVar25[3] = pppppuVar10;
          ppppppuVar25[4] = pppppuVar11;
        }
        pppppuVar18 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar18,pppppuVar11);
        pppppuVar10 = (uint *****)((int)pppppuVar18 + (int)pppppuVar10);
        ppppppuVar25[2] = pppppuVar18;
        ppppppuVar25[3] = pppppuVar10;
        pppppppuVar5 = (uint *******)((int)pppppuVar10 + 1);
        ppppppuVar25[4] = (uint *****)((int)pppppuVar11 + (int)pppppuVar18);
      } while ((uint *******)((int)pppppuVar11 + (int)pppppuVar18) < pppppppuVar5);
LAB_0c52a156:
      ppppppuVar25[3] = (uint *****)pppppppuVar5;
      *(undefined1 *)pppppuVar10 = 0x3a;
      ppppppuStack_114 = (uint ******)*(undefined4 *)uVar29;
      pppppuVar18 = ppppppuStack_114[3];
      pppppppuVar5 = (uint *******)ppppppuStack_114[4];
      pppppppuVar12 = (uint *******)((int)pppppuVar18 + 1);
      if (pppppppuVar12 <= pppppppuVar5) goto LAB_0c52a16a;
      pppppppuVar27 = (uint *******)ppppppuStack_114[2];
      if (pppppppuVar27 == (uint *******)0x0) {
        if (*ppppppuStack_114 == (uint *****)0x0) {
          pppppuVar18 = (uint *****)FUN_0c9c1e5c(1);
          *ppppppuStack_114 = pppppuVar18;
          ppppppuStack_114[1] = pppppuVar18;
          pppppppuVar27 = (uint *******)ppppppuStack_114[2];
          pppppuVar18 = ppppppuStack_114[3];
        }
        pppppuVar10 = ppppppuStack_114[5];
      }
      else {
        pppppuVar10 = (uint *****)
                      ((int)pppppppuVar5 +
                      (((uint)((int)pppppppuVar5 + (1 - (int)pppppppuVar27)) >> 1) -
                      (int)pppppppuVar27));
      }
      pppppuVar18 = (uint *****)((int)pppppuVar18 - (int)pppppppuVar27);
      pppppuVar14 = (uint *****)((int)pppppuVar18 + 1);
      if ((uint *****)((int)pppppuVar18 + 1) < pppppuVar10) {
        pppppuVar14 = pppppuVar10;
      }
      if (pppppuVar14 != (uint *****)0x0) break;
LAB_0c52a510:
      FUN_0ca57f88(pppppppuVar27);
      ppppppuStack_114[2] = pppppuVar14;
      ppppppuStack_114[3] = pppppuVar18;
      ppppppuStack_114[4] = pppppuVar14;
    }
    pppppuVar10 = (uint *****)norflash_calib_magic_word_valid_3(pppppppuVar27,pppppuVar14);
    pppppuVar18 = (uint *****)((int)pppppuVar10 + (int)pppppuVar18);
    ppppppuStack_114[2] = pppppuVar10;
    ppppppuStack_114[3] = pppppuVar18;
    pppppppuVar5 = (uint *******)((int)pppppuVar14 + (int)pppppuVar10);
    pppppppuVar12 = (uint *******)((int)pppppuVar18 + 1);
    ppppppuStack_114[4] = (uint *****)pppppppuVar5;
  } while (pppppppuVar5 < pppppppuVar12);
LAB_0c52a16a:
  ppppppuStack_114[3] = (uint *****)pppppppuVar12;
  *(undefined1 *)pppppuVar18 = 0x20;
LAB_0c52a170:
  pppppuVar18 = ppppppuVar4[-2];
  if ((int)pppppuVar18 << 0x1f < 0) {
LAB_0c52a132:
    ppppppuVar4[-2] = (uint *****)((int)pppppuVar18 + 1);
    return pppppppuVar5;
  }
  goto LAB_0c52a178;
LAB_0c529faa:
  pppppppuVar12 = (uint *******)0x0;
  ppppppuVar4 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppppuVar5 = pppppppuVar8;
LAB_0c529fb6:
  pppppppuVar9 = &ppppppuStack_f0;
  pppppppuVar8 = pppppppuVar5;
  if (uVar17 == 0) {
    pppppppuVar9 = pppppppuStack_e8;
  }
  goto LAB_0c529f76;
code_r0x0c529ce8:
  pppppppuVar13 = (uint *******)piVar22[2];
  iVar2 = *piVar22;
  goto LAB_0c529c8c;
code_r0x0c5299a2:
  puVar23 = (uint *)param_1[2];
  iVar2 = *param_1;
  puVar20 = puVar7;
  goto LAB_0c52994a;
}


