// FUN_0c529b28 @ 0xc529b28  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint ******* FUN_0c529b28(int *param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  uint ******ppppppuVar3;
  uint *******pppppppuVar4;
  uint *puVar5;
  uint *******pppppppuVar6;
  uint *******pppppppuVar7;
  uint *****pppppuVar8;
  uint *****pppppuVar9;
  uint *****extraout_r1;
  uint *******pppppppuVar10;
  uint *******pppppppuVar11;
  uint *****pppppuVar12;
  uint ******ppppppuVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *****pppppuVar17;
  undefined4 *puVar18;
  uint *puVar19;
  int *piVar20;
  uint *unaff_r6;
  uint ******ppppppuVar21;
  uint ******unaff_r10;
  uint ******ppppppuVar22;
  uint *******pppppppuVar23;
  uint *******pppppppuVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  uint ******ppppppuStack_c4;
  uint ******ppppppuStack_a0;
  undefined4 uStack_9c;
  uint *******pppppppuStack_98;
  undefined2 uStack_94;
  ushort uStack_92;
  uint *******pppppppuStack_90;
  undefined4 uStack_8c;
  uint *******pppppppuStack_88;
  undefined2 uStack_84;
  ushort uStack_82;
  uint *******pppppppuStack_80;
  int *piStack_7c;
  uint *******pppppppuStack_78;
  undefined1 *puStack_74;
  uint *******pppppppuStack_70;
  undefined4 uStack_6c;
  uint *******pppppppuStack_68;
  undefined4 uStack_64;
  uint *******pppppppuStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  uint *******pppppppuStack_58;
  undefined4 uStack_54;
  uint *******pppppppuStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  int *piStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined1 *puStack_38;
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
  uVar14 = (uint)(byte)*puStack_20;
  puVar19 = puStack_20;
  if (uVar14 != 0) {
    do {
      puVar19 = (uint *)((int)puVar19 + 1);
    } while (*(byte *)puVar19 != 0);
    uVar14 = (int)puVar19 - (int)puStack_20;
  }
  puVar19 = (uint *)0x405;
  uStack_1c = 0;
  auStack_28[1] = 0;
  uStack_1a = 0x405;
  auStack_28[0] = uVar14;
  if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c529bfa;
  puVar19 = (uint *)param_1[2];
  iVar2 = *param_1;
  unaff_r6 = puVar19;
LAB_0c529b66:
  do {
    puVar15 = unaff_r6 + iVar2 * 8;
    if (puVar19 == puVar15) break;
    uVar14 = (uint)uStack_1a;
    if ((uStack_1a & 0x400) == 0) {
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c529bf0:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c529bfa:
      FUN_0ca3dfe4(0x2cc09220,0x483);
      while (uVar14 != 3) {
        while( true ) {
          iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d,0);
          puVar5 = puVar19;
LAB_0c529bde:
          puVar15 = auStack_28;
          puVar19 = puVar5;
          if (uVar14 == 0) {
            puVar15 = puStack_20;
          }
LAB_0c529ba6:
          if (puVar15 == puVar5) goto LAB_0c529c0c;
          iVar2 = FUN_0ca4ed90(puVar15);
          uVar14 = (uint)*(ushort *)((int)param_1 + 0xe);
          if (iVar2 == 0) break;
          puVar19 = puVar19 + 8;
          if (uVar14 == 3) {
            unaff_r6 = (uint *)param_1[2];
            iVar2 = *param_1;
            goto LAB_0c529b66;
          }
        }
      }
      unaff_r6 = (uint *)param_1[2];
      iVar2 = *param_1;
      puVar15 = (uint *)0x3;
      break;
    }
    uVar1 = *(ushort *)((int)puVar19 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c529bf0;
    uVar14 = uVar14 & 0x1000;
    if ((uStack_1a & 0x1000) == 0) {
      uVar16 = auStack_28[0];
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c529b8e;
      puVar15 = puStack_20;
      if (auStack_28[0] == *puVar19) goto LAB_0c529ba4;
    }
    else {
      uVar16 = 0xd - uStack_1c._1_1_;
      if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c529b8e:
        puVar5 = puVar19;
        if (0xd - *(byte *)((int)puVar19 + 0xd) == uVar16) goto LAB_0c529bde;
      }
      else {
        puVar15 = auStack_28;
        if (*puVar19 == 0xd - uStack_1c._1_1_) {
LAB_0c529ba4:
          puVar5 = (uint *)puVar19[2];
          goto LAB_0c529ba6;
        }
      }
    }
    puVar19 = puVar19 + 8;
  } while( true );
LAB_0c529c0c:
  puVar5 = unaff_r6 + iVar2 * 8;
  if (puVar19 != puVar5) {
    puVar15 = (uint *)(uint)*(ushort *)((int)puVar19 + 0x1e);
    if ((*(ushort *)((int)puVar19 + 0x1e) & 0x20) != 0) {
      return (uint *******)puVar19[4];
    }
    FUN_0ca3dfe4(0x2cc09220,0x66e);
  }
  pppppppuVar10 = (uint *******)0x0;
  uVar26 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  piVar20 = (int *)((ulonglong)uVar26 >> 0x20);
  pppppppuVar24 = (uint *******)uVar26;
  if ((int)((uint)*(byte *)pppppppuVar10 << 0x1f) < 0) {
    pppppppuStack_60 = (uint *******)pppppppuVar10[2];
  }
  else {
    pppppppuStack_60 = (uint *******)((int)pppppppuVar10 + 1);
  }
  pppppppuStack_68 = (uint *******)(uint)*(byte *)pppppppuStack_60;
  pppppppuVar7 = pppppppuStack_60;
  if (pppppppuStack_68 != (uint *******)0x0) {
    do {
      pppppppuVar7 = (uint *******)((int)pppppppuVar7 + 1);
    } while (*(byte *)pppppppuVar7 != 0);
    pppppppuStack_68 = (uint *******)((int)pppppppuVar7 - (int)pppppppuStack_60);
  }
  uStack_5a = 0x405;
  uStack_64 = 0;
  uStack_5c = 0;
  pppppppuVar7 = pppppppuStack_68;
  piStack_44 = param_1;
  puStack_40 = puVar19;
  puStack_3c = puVar5;
  puStack_38 = (undefined1 *)auStack_28;
  if (*(short *)((int)piVar20 + 0xe) != 3) goto LAB_0c529d2c;
  pppppppuVar11 = (uint *******)piVar20[2];
  iVar2 = *piVar20;
  pppppppuVar7 = pppppppuVar11;
  puStack_38 = (undefined1 *)auStack_28;
LAB_0c529c8c:
  if (pppppppuVar7 == pppppppuVar11 + iVar2 * 8) goto LAB_0c529d3a;
  if (-1 < (int)((uint)uStack_5a << 0x15)) goto LAB_0c529d14;
  uVar1 = *(ushort *)((int)pppppppuVar7 + 0xe);
  if ((uVar1 & 0x400) == 0) goto LAB_0c529d20;
  uVar14 = uStack_5a & 0x1000;
  if ((uStack_5a & 0x1000) == 0) {
    pppppppuVar23 = pppppppuStack_68;
    if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c529cb4;
    pppppppuVar4 = pppppppuStack_60;
    if (pppppppuStack_68 == (uint *******)*pppppppuVar7) {
LAB_0c529cca:
      pppppppuVar6 = (uint *******)pppppppuVar7[2];
      goto LAB_0c529ccc;
    }
  }
  else {
    pppppppuVar23 = (uint *******)(0xd - (uint)uStack_5c._1_1_);
    if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c529cb4:
      pppppppuVar6 = pppppppuVar7;
      if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar7 + 0xd)) == pppppppuVar23) {
        while( true ) {
          pppppppuVar4 = (uint *******)&pppppppuStack_68;
          pppppppuVar7 = pppppppuVar6;
          if (uVar14 == 0) {
            pppppppuVar4 = pppppppuStack_60;
          }
LAB_0c529ccc:
          if (pppppppuVar4 == pppppppuVar6) goto LAB_0c529d3a;
          pppppppuVar11 = (uint *******)FUN_0ca4ed90(pppppppuVar4,pppppppuVar6,pppppppuVar23);
          uVar14 = (uint)*(ushort *)((int)piVar20 + 0xe);
          if (pppppppuVar11 == (uint *******)0x0) break;
          pppppppuVar7 = pppppppuVar7 + 8;
          pppppppuVar6 = pppppppuVar7;
          if (uVar14 == 3) goto code_r0x0c529ce8;
LAB_0c529d00:
          pppppppuVar11 = (uint *******)0x0;
          iVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d);
        }
        if (uVar14 == 3) {
          while( true ) {
            pppppppuVar11 = (uint *******)piVar20[2];
            iVar2 = *piVar20;
LAB_0c529d3a:
            if (pppppppuVar7 == pppppppuVar11 + iVar2 * 8) {
              piVar20 = (int *)((uint)(byte)*puVar15 << 0x1f);
              if (-1 < (int)piVar20) {
                ppppppuVar3 = (uint ******)puVar15[1];
                ppppppuVar22 = (uint ******)puVar15[2];
                *pppppppuVar24 = (uint ******)*puVar15;
                pppppppuVar24[1] = ppppppuVar3;
                pppppppuVar24[2] = ppppppuVar22;
                return pppppppuVar24;
              }
              pppppppuVar7 = (uint *******)puVar15[1];
              pppppppuVar10 = (uint *******)puVar15[2];
              if ((uint *******)0xa < pppppppuVar7) goto LAB_0c529e6e;
              ppppppuVar3 = (uint ******)((int)pppppppuVar24 + 1);
              *(char *)pppppppuVar24 = (char)((int)pppppppuVar7 << 1);
              goto LAB_0c529e52;
            }
            if ((int)((uint)*(byte *)pppppppuVar10 << 0x1f) < 0) {
              pppppppuVar10 = (uint *******)pppppppuVar10[2];
            }
            else {
              pppppppuVar10 = (uint *******)((int)pppppppuVar10 + 1);
            }
            pppppppuStack_58 = (uint *******)(uint)*(byte *)pppppppuVar10;
            pppppppuVar7 = pppppppuVar10;
            if (pppppppuStack_58 != (uint *******)0x0) {
              do {
                pppppppuVar7 = (uint *******)((int)pppppppuVar7 + 1);
              } while (*(byte *)pppppppuVar7 != 0);
              pppppppuStack_58 = (uint *******)((int)pppppppuVar7 - (int)pppppppuVar10);
            }
            uStack_4c = 0;
            uStack_54 = 0;
            pppppppuVar23 = pppppppuVar11 + iVar2 * 8;
            uStack_4a = 0x405;
            pppppppuVar7 = pppppppuVar11;
            pppppppuStack_50 = pppppppuVar10;
            if (pppppppuVar11 == pppppppuVar23) break;
            while ((int)((uint)uStack_4a << 0x15) < 0) {
              uVar14 = (uint)*(ushort *)((int)pppppppuVar7 + 0xe);
              pppppppuVar10 = (uint *******)(uVar14 << 0x15);
              if (-1 < (int)pppppppuVar10) goto LAB_0c529d20;
              pppppppuVar4 = pppppppuStack_50;
              if ((uStack_4a & 0x1000) == 0) {
                pppppppuVar10 = pppppppuStack_58;
                if ((int)(uVar14 << 0x13) < 0) goto LAB_0c529e30;
                if (pppppppuStack_58 == (uint *******)*pppppppuVar7) goto LAB_0c529e0c;
              }
              else {
                pppppppuVar10 = (uint *******)(0xd - (uint)uStack_4c._1_1_);
                if ((int)(uVar14 << 0x13) < 0) {
LAB_0c529e30:
                  if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar7 + 0xd)) !=
                      pppppppuVar10) goto LAB_0c529dbc;
                  pppppppuVar6 = pppppppuVar7;
                  if ((uStack_4a & 0x1000) != 0) {
                    pppppppuVar4 = (uint *******)&pppppppuStack_58;
                  }
                }
                else {
                  if ((uint *******)*pppppppuVar7 != pppppppuVar10) goto LAB_0c529dbc;
                  pppppppuVar4 = (uint *******)&pppppppuStack_58;
LAB_0c529e0c:
                  pppppppuVar6 = (uint *******)pppppppuVar7[2];
                }
                if (pppppppuVar4 == pppppppuVar6) goto LAB_0c529dc6;
                iVar2 = FUN_0ca4ed90(pppppppuVar4,pppppppuVar6,pppppppuVar10);
                uVar14 = (uint)*(ushort *)((int)piVar20 + 0xe);
                if (iVar2 == 0) {
                  pppppppuVar6 = pppppppuVar7;
                  if (uVar14 != 3) goto LAB_0c529d00;
                  pppppppuVar11 = (uint *******)piVar20[2];
                  iVar2 = *piVar20;
                  goto LAB_0c529dc6;
                }
                pppppppuVar6 = pppppppuVar7 + 8;
                if (uVar14 != 3) goto LAB_0c529d00;
                pppppppuVar11 = (uint *******)piVar20[2];
                iVar2 = *piVar20;
              }
LAB_0c529dbc:
              pppppppuVar7 = pppppppuVar7 + 8;
              pppppppuVar23 = pppppppuVar11 + iVar2 * 8;
              if (pppppppuVar7 == pppppppuVar23) goto LAB_0c529dc6;
            }
LAB_0c529d14:
            FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c529d20:
            FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c529d2c:
            FUN_0ca3dfe4(0x2cc09220,0x483);
          }
LAB_0c529dc6:
          if (pppppppuVar7 != pppppppuVar11 + iVar2 * 8) {
            if ((*(ushort *)((int)pppppppuVar7 + 0x1e) & 0x400) != 0) {
              if ((int)((uint)*(ushort *)((int)pppppppuVar7 + 0x1e) << 0x13) < 0) {
                pppppppuVar7 = pppppppuVar7 + 4;
              }
              else {
                pppppppuVar7 = (uint *******)pppppppuVar7[6];
              }
              ppppppuVar3 = (uint ******)func_0x0c5975d8(pppppppuVar7);
              if (ppppppuVar3 < (uint ******)0xb) {
                ppppppuVar22 = (uint ******)((int)pppppppuVar24 + 1);
                *(char *)pppppppuVar24 = (char)((int)ppppppuVar3 << 1);
                if (ppppppuVar3 == (uint ******)0x0) goto LAB_0c529df8;
              }
              else {
                ppppppuVar22 = (uint ******)FUN_0c9c1e5c((uint)(ppppppuVar3 + 4) & 0xfffffff0);
                *pppppppuVar24 = (uint ******)((uint)(ppppppuVar3 + 4) & 0xfffffff0 | 1);
                pppppppuVar24[1] = ppppppuVar3;
                pppppppuVar24[2] = ppppppuVar22;
              }
              ppppppuVar22 = (uint ******)func_0x0c595c58(ppppppuVar22,pppppppuVar7,ppppppuVar3);
LAB_0c529df8:
              *(undefined1 *)((int)ppppppuVar22 + (int)ppppppuVar3) = 0;
              return pppppppuVar24;
            }
            FUN_0ca3dfe4(0x2cc09220,0x692);
          }
          pppppppuVar11 = (uint *******)0x0;
          FUN_0ca3dfe4(0x2cc09220,0x41e);
        }
        else {
          FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c529e6e:
          if (pppppppuVar7 < (uint *******)0xfffffff0) {
            ppppppuVar3 = (uint ******)FUN_0c9c1e5c((uint)(pppppppuVar7 + 4) & 0xfffffff0);
            *pppppppuVar24 = (uint ******)((uint)(pppppppuVar7 + 4) & 0xfffffff0 | 1);
            pppppppuVar24[1] = (uint ******)pppppppuVar7;
            pppppppuVar24[2] = ppppppuVar3;
LAB_0c529e52:
            func_0x0c595c58(ppppppuVar3,pppppppuVar10,(byte *)((int)pppppppuVar7 + 1));
            return pppppppuVar24;
          }
        }
        uVar25 = 0xc529eef;
        uVar26 = FUN_0ca47fd4();
        pppppppuVar23 = (uint *******)((ulonglong)uVar26 >> 0x20);
        puVar18 = (undefined4 *)uVar26;
        if ((int)((uint)*(byte *)pppppppuVar23 << 0x1f) < 0) {
          pppppppuStack_98 = (uint *******)pppppppuVar23[2];
        }
        else {
          pppppppuStack_98 = (uint *******)((int)pppppppuVar23 + 1);
        }
        ppppppuStack_a0 = (uint ******)(uint)*(byte *)pppppppuStack_98;
        pppppppuVar4 = pppppppuStack_98;
        pppppppuVar6 = pppppppuVar7;
        if (ppppppuStack_a0 != (uint ******)0x0) {
          do {
            pppppppuVar4 = (uint *******)((int)pppppppuVar4 + 1);
          } while (*(byte *)pppppppuVar4 != 0);
          ppppppuStack_a0 = (uint ******)((int)pppppppuVar4 - (int)pppppppuStack_98);
          pppppppuVar6 = (uint *******)0x0;
        }
        uStack_92 = 0x405;
        uStack_9c = 0;
        uStack_94 = 0;
        pppppppuStack_80 = pppppppuVar7;
        piStack_7c = piVar20;
        pppppppuStack_78 = pppppppuVar10;
        puStack_74 = (undefined1 *)&pppppppuStack_68;
        pppppppuStack_70 = pppppppuVar24;
        uStack_6c = uVar25;
        if (*(short *)((int)puVar18 + 0xe) != 3) goto LAB_0c529fd8;
        pppppppuVar10 = (uint *******)puVar18[2];
        pppppppuVar24 = (uint *******)*puVar18;
        pppppppuVar6 = pppppppuVar10;
        puStack_74 = (undefined1 *)&pppppppuStack_68;
        do {
          while( true ) {
            if (pppppppuVar6 == pppppppuVar10 + (int)pppppppuVar24 * 8) goto LAB_0c529fe8;
            if (-1 < (int)((uint)uStack_92 << 0x15)) goto LAB_0c529fc0;
            uVar14 = (uint)*(ushort *)((int)pppppppuVar6 + 0xe);
            if (-1 < (int)(uVar14 << 0x15)) goto LAB_0c529fcc;
            uVar16 = uStack_92 & 0x1000;
            if ((uStack_92 & 0x1000) == 0) break;
            ppppppuVar3 = (uint ******)(0xd - uStack_94._1_1_);
            if ((int)(uVar14 << 0x13) < 0) goto LAB_0c529f5e;
            pppppppuVar7 = &ppppppuStack_a0;
            if (ppppppuVar3 == *pppppppuVar6) goto LAB_0c529f74;
LAB_0c529f68:
            pppppppuVar6 = pppppppuVar6 + 8;
          }
          ppppppuVar3 = ppppppuStack_a0;
          if ((int)(uVar14 << 0x13) < 0) {
LAB_0c529f5e:
            pppppppuVar4 = pppppppuVar6;
            if ((uint ******)(0xd - *(byte *)((int)pppppppuVar6 + 0xd)) == ppppppuVar3)
            goto LAB_0c529fb6;
            goto LAB_0c529f68;
          }
          pppppppuVar7 = pppppppuStack_98;
          if (ppppppuStack_a0 != *pppppppuVar6) goto LAB_0c529f68;
LAB_0c529f74:
          pppppppuVar4 = (uint *******)pppppppuVar6[2];
LAB_0c529f76:
          if (pppppppuVar7 == pppppppuVar4) goto LAB_0c529fe8;
          pppppppuVar10 = (uint *******)FUN_0ca4ed90(pppppppuVar7,pppppppuVar4,ppppppuVar3);
          uVar16 = (uint)*(ushort *)((int)puVar18 + 0xe);
          if (pppppppuVar10 == (uint *******)0x0) {
            if (uVar16 == 3) goto LAB_0c529fe2;
            FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c52a0c8:
            pppppppuVar7 = (uint *******)&pppppppuStack_90;
            pppppppuVar4 = pppppppuVar6;
LAB_0c52a088:
            if (pppppppuVar7 != pppppppuVar4) {
              iVar2 = FUN_0ca4ed90(pppppppuVar7,pppppppuVar4,pppppppuVar23);
              uVar16 = (uint)*(ushort *)((int)puVar18 + 0xe);
              if (iVar2 != 0) {
                pppppppuVar6 = pppppppuVar6 + 8;
                if (uVar16 == 3) {
                  pppppppuVar10 = (uint *******)puVar18[2];
                  pppppppuVar24 = (uint *******)*puVar18;
LAB_0c52a04a:
                  if (pppppppuVar6 != pppppppuVar10 + (int)pppppppuVar24 * 8) {
                    do {
                      if ((int)((uint)uStack_82 << 0x15) < 0) {
                        uVar14 = (uint)*(ushort *)((int)pppppppuVar6 + 0xe);
                        pppppppuVar23 = (uint *******)(uVar14 << 0x15);
                        if ((int)pppppppuVar23 < 0) goto code_r0x0c52a032;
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
                      pppppppuVar10 = (uint *******)puVar18[2];
                      pppppppuVar24 = (uint *******)*puVar18;
LAB_0c529fe8:
                      if (pppppppuVar6 == pppppppuVar10 + (int)pppppppuVar24 * 8) {
                        return pppppppuVar11;
                      }
                      if ((int)((uint)*(byte *)pppppppuVar23 << 0x1f) < 0) {
                        pppppppuVar23 = (uint *******)pppppppuVar23[2];
                      }
                      else {
                        pppppppuVar23 = (uint *******)((int)pppppppuVar23 + 1);
                      }
                      pppppppuStack_90 = (uint *******)(uint)*(byte *)pppppppuVar23;
                      pppppppuVar7 = pppppppuVar23;
                      if (pppppppuStack_90 != (uint *******)0x0) {
                        do {
                          pppppppuVar7 = (uint *******)((int)pppppppuVar7 + 1);
                        } while (*(byte *)pppppppuVar7 != 0);
                        pppppppuStack_90 = (uint *******)((int)pppppppuVar7 - (int)pppppppuVar23);
                      }
                      uStack_82 = 0x405;
                      uStack_8c = 0;
                      uStack_84 = 0;
                      pppppppuVar6 = pppppppuVar10;
                      pppppppuStack_88 = pppppppuVar23;
                      if (pppppppuVar10 == pppppppuVar10 + (int)pppppppuVar24 * 8) break;
                    } while( true );
                  }
                  goto LAB_0c52a054;
                }
                goto LAB_0c529faa;
              }
              if (uVar16 != 3) goto LAB_0c529faa;
              pppppppuVar10 = (uint *******)puVar18[2];
              pppppppuVar24 = (uint *******)*puVar18;
            }
LAB_0c52a054:
            if (pppppppuVar6 != pppppppuVar10 + (int)pppppppuVar24 * 8) {
              if ((*(ushort *)((int)pppppppuVar6 + 0x1e) & 0x20) != 0) {
                return (uint *******)pppppppuVar6[4];
              }
              FUN_0ca3dfe4(0x2cc09220,0x66e);
            }
            uVar25 = 0;
            uVar26 = FUN_0ca3dfe4(0x2cc09220,0x41e);
            pppppppuVar4 = (uint *******)((ulonglong)uVar26 >> 0x20);
            pppppppuVar7 = (uint *******)uVar26;
            ppppppuVar3 = pppppppuVar7[4];
            pppppppuVar10 = pppppppuVar7;
            puStack_20 = (uint *)uVar25;
            if (ppppppuVar3 == pppppppuVar7[3]) goto LAB_0c52a1c0;
            if ((uint)((int)ppppppuVar3 - (int)pppppppuVar7[3]) < 8) {
              FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c52a24a:
              uVar26 = CONCAT44(pppppppuVar23,pppppppuVar7);
              pppppppuVar11 = (uint *******)*pppppppuVar7;
              pppppppuVar4 = (uint *******)pppppppuVar11[3];
              ppppppuVar22 = pppppppuVar11[4];
              ppppppuVar13 = (uint ******)((int)pppppppuVar4 + 1);
              if (ppppppuVar22 < ppppppuVar13) {
                ppppppuVar13 = pppppppuVar11[2];
                if (ppppppuVar13 == (uint ******)0x0) {
                  if (*pppppppuVar11 == (uint ******)0x0) {
                    ppppppuVar22 = (uint ******)FUN_0c9c1e5c(1);
                    pppppppuVar4 = (uint *******)pppppppuVar11[3];
                    *pppppppuVar11 = ppppppuVar22;
                    pppppppuVar11[1] = ppppppuVar22;
                    ppppppuVar13 = pppppppuVar11[2];
                  }
                  ppppppuVar22 = pppppppuVar11[5];
                }
                else {
                  ppppppuVar22 = (uint ******)
                                 ((int)ppppppuVar22 +
                                 (((uint)((int)ppppppuVar22 + (1 - (int)ppppppuVar13)) >> 1) -
                                 (int)ppppppuVar13));
                }
                ppppppuVar21 = (uint ******)((int)pppppppuVar4 - (int)ppppppuVar13);
                unaff_r10 = (uint ******)((int)ppppppuVar21 + 1U);
                if ((uint ******)((int)ppppppuVar21 + 1U) < ppppppuVar22) {
                  unaff_r10 = ppppppuVar22;
                }
                if (unaff_r10 == (uint ******)0x0) {
                  FUN_0ca57f88();
                  pppppppuVar11[2] = (uint ******)0x0;
                  pppppppuVar11[3] = ppppppuVar21;
                  pppppppuVar11[4] = (uint ******)0x0;
                  goto LAB_0c52a2c6;
                }
                ppppppuVar22 = (uint ******)
                               norflash_calib_magic_word_valid_3(ppppppuVar13,unaff_r10);
                pppppppuVar4 = (uint *******)((int)ppppppuVar22 + (int)ppppppuVar21);
                pppppppuVar11[2] = ppppppuVar22;
                pppppppuVar11[3] = (uint ******)pppppppuVar4;
                ppppppuVar13 = (uint ******)((int)pppppppuVar4 + 1);
                pppppppuVar11[4] = (uint ******)((int)ppppppuVar22 + (int)unaff_r10);
                uVar26 = CONCAT44(pppppppuVar23,pppppppuVar7);
                if ((uint ******)((int)ppppppuVar22 + (int)unaff_r10) < ppppppuVar13)
                goto LAB_0c52a2c6;
              }
              pppppppuVar11[3] = ppppppuVar13;
              *(undefined1 *)pppppppuVar4 = 0x20;
              if ((int)((uint)*(byte *)(pppppppuVar7 + 10) << 0x1f) < 0) goto LAB_0c52a1a2;
            }
            else {
              pppppuVar17 = ppppppuVar3[-2];
              if (*(char *)(ppppppuVar3 + -1) == '\0') {
                ppppppuVar22 = *pppppppuVar7;
                pppppuVar8 = ppppppuVar22[3];
                pppppppuVar24 = (uint *******)ppppppuVar22[4];
                pppppppuVar4 = (uint *******)((int)pppppuVar8 + 1);
                if (pppppuVar17 == (uint *****)0x0) {
                  if (pppppppuVar24 < pppppppuVar4) {
                    pppppuVar17 = ppppppuVar22[2];
                    if (pppppuVar17 == (uint *****)0x0) {
                      if (*ppppppuVar22 == (uint *****)0x0) {
                        pppppuVar17 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuVar22 = pppppuVar17;
                        ppppppuVar22[1] = pppppuVar17;
                        pppppuVar8 = ppppppuVar22[3];
                        pppppuVar17 = ppppppuVar22[2];
                      }
                      pppppuVar12 = ppppppuVar22[5];
                    }
                    else {
                      pppppppuVar24 = (uint *******)((int)pppppppuVar24 - (int)pppppuVar17);
                      pppppuVar12 = (uint *****)
                                    ((int)pppppppuVar24 + ((uint)((int)pppppppuVar24 + 1) >> 1));
                    }
                    pppppuVar8 = (uint *****)((int)pppppuVar8 - (int)pppppuVar17);
                    pppppuVar9 = (uint *****)((int)pppppuVar8 + 1);
                    if ((uint *****)((int)pppppuVar8 + 1) < pppppuVar12) {
                      pppppuVar9 = pppppuVar12;
                    }
                    if (pppppuVar9 == (uint *****)0x0) goto LAB_0c52a4e4;
                    pppppuVar17 = (uint *****)
                                  norflash_calib_magic_word_valid_3(pppppuVar17,pppppuVar9);
                    pppppuVar8 = (uint *****)((int)pppppuVar17 + (int)pppppuVar8);
                    ppppppuVar22[2] = pppppuVar17;
                    ppppppuVar22[3] = pppppuVar8;
                    pppppppuVar4 = (uint *******)((int)pppppuVar8 + 1);
                    ppppppuVar22[4] = (uint *****)((int)pppppuVar9 + (int)pppppuVar17);
                    if ((uint *******)((int)pppppuVar9 + (int)pppppuVar17) < pppppppuVar4)
                    goto LAB_0c52a2c6;
                  }
                  ppppppuVar22[3] = (uint *****)pppppppuVar4;
                  *(undefined1 *)pppppuVar8 = 10;
                  goto LAB_0c52a170;
                }
                if (-1 < (int)pppppuVar17 << 0x1f) {
                  if (pppppppuVar24 < pppppppuVar4) {
                    pppppuVar17 = ppppppuVar22[2];
                    if (pppppuVar17 == (uint *****)0x0) {
                      if (*ppppppuVar22 == (uint *****)0x0) {
                        pppppuVar17 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuVar22 = pppppuVar17;
                        ppppppuVar22[1] = pppppuVar17;
                        pppppuVar8 = ppppppuVar22[3];
                        pppppuVar17 = ppppppuVar22[2];
                      }
                      pppppuVar12 = ppppppuVar22[5];
                    }
                    else {
                      pppppppuVar24 = (uint *******)((int)pppppppuVar24 - (int)pppppuVar17);
                      pppppuVar12 = (uint *****)
                                    ((int)pppppppuVar24 + ((uint)((int)pppppppuVar24 + 1) >> 1));
                    }
                    pppppuVar8 = (uint *****)((int)pppppuVar8 - (int)pppppuVar17);
                    pppppuVar9 = (uint *****)((int)pppppuVar8 + 1);
                    if ((uint *****)((int)pppppuVar8 + 1) < pppppuVar12) {
                      pppppuVar9 = pppppuVar12;
                    }
                    if (pppppuVar9 == (uint *****)0x0) goto LAB_0c52a4e4;
                    pppppuVar17 = (uint *****)
                                  norflash_calib_magic_word_valid_3(pppppuVar17,pppppuVar9);
                    pppppuVar8 = (uint *****)((int)pppppuVar17 + (int)pppppuVar8);
                    ppppppuVar22[2] = pppppuVar17;
                    ppppppuVar22[3] = pppppuVar8;
                    pppppppuVar4 = (uint *******)((int)pppppuVar8 + 1);
                    ppppppuVar22[4] = (uint *****)((int)pppppuVar9 + (int)pppppuVar17);
                    if ((uint *******)((int)pppppuVar9 + (int)pppppuVar17) < pppppppuVar4)
                    goto LAB_0c52a2c6;
                  }
                  ppppppuVar22[3] = (uint *****)pppppppuVar4;
                  *(undefined1 *)pppppuVar8 = 0x2c;
                  ppppppuStack_c4 = *pppppppuVar7;
                  pppppuVar17 = ppppppuStack_c4[3];
                  pppppppuVar4 = (uint *******)ppppppuStack_c4[4];
                  pppppppuVar10 = (uint *******)((int)pppppuVar17 + 1);
                  if (pppppppuVar4 < pppppppuVar10) {
                    pppppppuVar24 = (uint *******)ppppppuStack_c4[2];
                    if (pppppppuVar24 == (uint *******)0x0) {
                      if (*ppppppuStack_c4 == (uint *****)0x0) {
                        pppppuVar17 = (uint *****)FUN_0c9c1e5c(1);
                        *ppppppuStack_c4 = pppppuVar17;
                        ppppppuStack_c4[1] = pppppuVar17;
                        pppppppuVar24 = (uint *******)ppppppuStack_c4[2];
                        pppppuVar17 = ppppppuStack_c4[3];
                      }
                      pppppuVar8 = ppppppuStack_c4[5];
                    }
                    else {
                      pppppuVar8 = (uint *****)
                                   ((int)pppppppuVar4 +
                                   (((uint)((int)pppppppuVar4 + (1 - (int)pppppppuVar24)) >> 1) -
                                   (int)pppppppuVar24));
                    }
                    pppppuVar17 = (uint *****)((int)pppppuVar17 - (int)pppppppuVar24);
                    pppppuVar12 = (uint *****)((int)pppppuVar17 + 1);
                    if ((uint *****)((int)pppppuVar17 + 1) < pppppuVar8) {
                      pppppuVar12 = pppppuVar8;
                    }
                    if (pppppuVar12 == (uint *****)0x0) goto LAB_0c52a510;
                    pppppuVar8 = (uint *****)
                                 norflash_calib_magic_word_valid_3(pppppppuVar24,pppppuVar12);
                    pppppuVar17 = (uint *****)((int)pppppuVar8 + (int)pppppuVar17);
                    ppppppuStack_c4[2] = pppppuVar8;
                    ppppppuStack_c4[3] = pppppuVar17;
                    pppppppuVar4 = (uint *******)((int)pppppuVar12 + (int)pppppuVar8);
                    pppppppuVar10 = (uint *******)((int)pppppuVar17 + 1);
                    ppppppuStack_c4[4] = (uint *****)pppppppuVar4;
                    if (pppppppuVar4 < pppppppuVar10) goto LAB_0c52a2c6;
                  }
                  ppppppuStack_c4[3] = (uint *****)pppppppuVar10;
                  *(undefined1 *)pppppuVar17 = 10;
                  goto LAB_0c52a170;
                }
                if (pppppppuVar24 < pppppppuVar4) goto LAB_0c52a2d0;
                goto LAB_0c52a156;
              }
              pppppppuVar23 = pppppppuVar4;
              if (pppppuVar17 == (uint *****)0x0) {
                pppppuVar17 = (uint *****)0x0;
                pppppppuVar4 = pppppppuVar7;
                if ((int)((uint)*(byte *)(pppppppuVar7 + 10) << 0x1f) < 0) goto LAB_0c52a132;
              }
              else {
                ppppppuStack_c4 = *pppppppuVar7;
                pppppuVar17 = ppppppuStack_c4[3];
                pppppuVar8 = ppppppuStack_c4[4];
                pppppuVar9 = (uint *****)((int)pppppuVar17 + 1);
                if (pppppuVar8 < pppppuVar9) {
                  pppppppuVar24 = (uint *******)ppppppuStack_c4[2];
                  if (pppppppuVar24 == (uint *******)0x0) {
                    if (*ppppppuStack_c4 == (uint *****)0x0) {
                      pppppuVar17 = (uint *****)FUN_0c9c1e5c(1);
                      *ppppppuStack_c4 = pppppuVar17;
                      ppppppuStack_c4[1] = pppppuVar17;
                      pppppppuVar24 = (uint *******)ppppppuStack_c4[2];
                      pppppuVar17 = ppppppuStack_c4[3];
                    }
                    pppppuVar8 = ppppppuStack_c4[5];
                  }
                  else {
                    pppppuVar8 = (uint *****)
                                 ((int)pppppuVar8 +
                                 (((uint)((int)pppppuVar8 + (1 - (int)pppppppuVar24)) >> 1) -
                                 (int)pppppppuVar24));
                  }
                  pppppuVar17 = (uint *****)((int)pppppuVar17 - (int)pppppppuVar24);
                  pppppuVar12 = (uint *****)((int)pppppuVar17 + 1);
                  if ((uint *****)((int)pppppuVar17 + 1) < pppppuVar8) {
                    pppppuVar12 = pppppuVar8;
                  }
                  if (pppppuVar12 == (uint *****)0x0) goto LAB_0c52a510;
                  pppppuVar8 = (uint *****)
                               norflash_calib_magic_word_valid_3(pppppppuVar24,pppppuVar12);
                  pppppuVar17 = (uint *****)((int)pppppuVar8 + (int)pppppuVar17);
                  ppppppuStack_c4[2] = pppppuVar8;
                  ppppppuStack_c4[3] = pppppuVar17;
                  pppppuVar9 = (uint *****)((int)pppppuVar17 + 1);
                  ppppppuStack_c4[4] = (uint *****)((int)pppppuVar12 + (int)pppppuVar8);
                  if ((uint *****)((int)pppppuVar12 + (int)pppppuVar8) < pppppuVar9)
                  goto LAB_0c52a2c6;
                }
                ppppppuStack_c4[3] = pppppuVar9;
                *(undefined1 *)pppppuVar17 = 0x2c;
                if ((int)((uint)*(byte *)(pppppppuVar7 + 10) << 0x1f) < 0) goto LAB_0c52a24a;
              }
            }
            ppppppuVar22 = *pppppppuVar7;
            pppppuVar12 = ppppppuVar22[3];
            pppppuVar17 = ppppppuVar22[4];
            pppppuVar8 = (uint *****)((int)pppppuVar12 + 1);
            if (pppppuVar17 < pppppuVar8) {
              pppppuVar8 = ppppppuVar22[2];
              if (pppppuVar8 == (uint *****)0x0) {
                if (*ppppppuVar22 == (uint *****)0x0) {
                  pppppuVar17 = (uint *****)FUN_0c9c1e5c(1);
                  pppppuVar8 = ppppppuVar22[2];
                  pppppuVar12 = ppppppuVar22[3];
                  *ppppppuVar22 = pppppuVar17;
                  ppppppuVar22[1] = pppppuVar17;
                }
                pppppuVar17 = ppppppuVar22[5];
              }
              else {
                pppppuVar17 = (uint *****)
                              ((int)pppppuVar17 +
                              (((uint)((int)pppppuVar17 + (1 - (int)pppppuVar8)) >> 1) -
                              (int)pppppuVar8));
              }
              pppppuVar12 = (uint *****)((int)pppppuVar12 - (int)pppppuVar8);
              pppppuVar9 = (uint *****)((int)pppppuVar12 + 1);
              if ((uint *****)((int)pppppuVar12 + 1) < pppppuVar17) {
                pppppuVar9 = pppppuVar17;
              }
              if (pppppuVar9 == (uint *****)0x0) {
                FUN_0ca57f88(pppppuVar8);
                ppppppuVar22[2] = (uint *****)0x0;
                ppppppuVar22[3] = pppppuVar12;
                ppppppuVar22[4] = (uint *****)0x0;
                uVar26 = CONCAT44(pppppppuVar23,pppppppuVar7);
                goto LAB_0c52a2c6;
              }
              pppppuVar17 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar8,pppppuVar9);
              pppppuVar12 = (uint *****)((int)pppppuVar17 + (int)pppppuVar12);
              ppppppuVar22[2] = pppppuVar17;
              ppppppuVar22[3] = pppppuVar12;
              pppppuVar8 = (uint *****)((int)pppppuVar12 + 1);
              ppppppuVar22[4] = (uint *****)((int)pppppuVar9 + (int)pppppuVar17);
              uVar26 = CONCAT44(pppppppuVar23,pppppppuVar7);
              if ((uint *****)((int)pppppuVar9 + (int)pppppuVar17) < pppppuVar8) goto LAB_0c52a2c6;
            }
            ppppppuVar22[3] = pppppuVar8;
            *(undefined1 *)pppppuVar12 = 10;
            uVar26 = CONCAT44(pppppppuVar23,pppppppuVar7);
            goto LAB_0c52a178;
          }
          pppppppuVar6 = pppppppuVar6 + 8;
          if (uVar16 != 3) goto LAB_0c529faa;
          pppppppuVar10 = (uint *******)puVar18[2];
          pppppppuVar24 = (uint *******)*puVar18;
        } while( true );
      }
    }
    else {
      pppppppuVar4 = (uint *******)&pppppppuStack_68;
      if (pppppppuVar23 == (uint *******)*pppppppuVar7) goto LAB_0c529cca;
    }
  }
  pppppppuVar7 = pppppppuVar7 + 8;
  goto LAB_0c529c8c;
code_r0x0c52a032:
  pppppppuVar7 = pppppppuStack_88;
  if ((uStack_82 & 0x1000) == 0) {
    pppppppuVar23 = pppppppuStack_90;
    if (-1 < (int)(uVar14 << 0x13)) {
      if ((uint *******)*pppppppuVar6 == pppppppuStack_90) goto LAB_0c52a086;
      goto LAB_0c52a048;
    }
  }
  else {
    pppppppuVar23 = (uint *******)(0xd - (uint)uStack_84._1_1_);
    if (-1 < (int)(uVar14 << 0x13)) {
      if ((uint *******)*pppppppuVar6 == pppppppuVar23) goto LAB_0c52a0d0;
      goto LAB_0c52a048;
    }
  }
  if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar6 + 0xd)) == pppppppuVar23) {
    pppppppuVar4 = pppppppuVar6;
    if ((uStack_82 & 0x1000) != 0) goto LAB_0c52a0c8;
    goto LAB_0c52a088;
  }
LAB_0c52a048:
  pppppppuVar6 = pppppppuVar6 + 8;
  goto LAB_0c52a04a;
LAB_0c52a0d0:
  pppppppuVar7 = (uint *******)&pppppppuStack_90;
LAB_0c52a086:
  pppppppuVar4 = (uint *******)pppppppuVar6[2];
  goto LAB_0c52a088;
LAB_0c52a178:
  pppppppuVar23 = (uint *******)((ulonglong)uVar26 >> 0x20);
  puVar18 = (undefined4 *)uVar26;
  iVar2 = puVar18[9] * ((uint)(puVar18[4] - puVar18[3]) >> 3);
  unaff_r10 = (uint ******)*puVar18;
  pppppppuVar11 = (uint *******)(uint)*(byte *)((int)puVar18 + 0x21);
  pppppuVar17 = unaff_r10[3];
  pppppppuVar10 = (uint *******)unaff_r10[4];
  pppppppuVar7 = (uint *******)((int)pppppuVar17 + iVar2);
  if (pppppppuVar10 < pppppppuVar7) goto LAB_0c52a27c;
  do {
    unaff_r10[3] = (uint *****)pppppppuVar7;
    pppppppuVar4 = (uint *******)func_0x0c596e18(pppppuVar17,pppppppuVar11);
LAB_0c52a1a2:
    pppppuVar17 = ppppppuVar3[-2];
    if (((*(char *)(ppppppuVar3 + -1) != '\0') || (((uint)pppppuVar17 & 1) != 0)) ||
       (pppppppuVar23 == (uint *******)0x5)) goto LAB_0c52a132;
    pppppppuVar7 = (uint *******)FUN_0ca3dfe4(0x2cc29e64,0xe1);
LAB_0c52a1c0:
    if (*(char *)(pppppppuVar7 + 8) == '\0') {
      *(undefined1 *)(pppppppuVar7 + 8) = 1;
      return pppppppuVar7;
    }
    iVar2 = 0;
    pppppuVar17 = (uint *****)FUN_0ca3dfe4(0x2cc29e64,0xe5);
LAB_0c52a27c:
    pppppuVar8 = unaff_r10[2];
    if (pppppuVar8 == (uint *****)0x0) {
      if (*unaff_r10 == (uint *****)0x0) {
        pppppuVar12 = (uint *****)FUN_0c9c1e5c(1);
        pppppuVar8 = unaff_r10[2];
        pppppuVar17 = unaff_r10[3];
        *unaff_r10 = pppppuVar12;
        unaff_r10[1] = pppppuVar12;
      }
      pppppuVar12 = unaff_r10[5];
    }
    else {
      pppppuVar12 = (uint *****)
                    ((int)pppppppuVar10 +
                    (((uint)((int)pppppppuVar10 + (1 - (int)pppppuVar8)) >> 1) - (int)pppppuVar8));
    }
    pppppuVar9 = (uint *****)(iVar2 + ((int)pppppuVar17 - (int)pppppuVar8));
    if (pppppuVar12 < pppppuVar9) {
      pppppuVar12 = pppppuVar9;
    }
    if (pppppuVar12 == (uint *****)0x0) {
      FUN_0ca57f88(pppppuVar8);
      pppppuVar9 = (uint *****)0x0;
    }
    else {
      pppppuVar9 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar8,pppppuVar12);
    }
    pppppuVar17 = (uint *****)((int)pppppuVar9 + ((int)pppppuVar17 - (int)pppppuVar8));
    pppppppuVar10 = (uint *******)((int)pppppuVar12 + (int)pppppuVar9);
    unaff_r10[2] = pppppuVar9;
    unaff_r10[3] = pppppuVar17;
    pppppppuVar7 = (uint *******)((int)pppppuVar17 + iVar2);
    unaff_r10[4] = (uint *****)pppppppuVar10;
    uVar26 = CONCAT44(pppppppuVar23,pppppppuVar10);
  } while (pppppppuVar7 <= pppppppuVar10);
LAB_0c52a2c6:
  do {
    while( true ) {
      do {
        while( true ) {
          ppppppuVar22 = (uint ******)0x0;
          FUN_0ca3dfe4(0x2cc09334,0x81);
          pppppuVar8 = extraout_r1;
LAB_0c52a2d0:
          pppppuVar17 = ppppppuVar22[2];
          if (pppppuVar17 == (uint *****)0x0) {
            if (*ppppppuVar22 == (uint *****)0x0) {
              pppppuVar17 = (uint *****)FUN_0c9c1e5c(1);
              *ppppppuVar22 = pppppuVar17;
              ppppppuVar22[1] = pppppuVar17;
              pppppuVar8 = ppppppuVar22[3];
              pppppuVar17 = ppppppuVar22[2];
            }
            pppppuVar12 = ppppppuVar22[5];
          }
          else {
            pppppppuVar24 = (uint *******)((int)pppppppuVar24 - (int)pppppuVar17);
            pppppuVar12 = (uint *****)((int)pppppppuVar24 + ((uint)((int)pppppppuVar24 + 1) >> 1));
          }
          pppppuVar8 = (uint *****)((int)pppppuVar8 - (int)pppppuVar17);
          pppppuVar9 = (uint *****)((int)pppppuVar8 + 1);
          if ((uint *****)((int)pppppuVar8 + 1) < pppppuVar12) {
            pppppuVar9 = pppppuVar12;
          }
          if (pppppuVar9 != (uint *****)0x0) break;
LAB_0c52a4e4:
          FUN_0ca57f88();
          ppppppuVar22[2] = pppppuVar9;
          ppppppuVar22[3] = pppppuVar8;
          ppppppuVar22[4] = pppppuVar9;
        }
        pppppuVar17 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar17,pppppuVar9);
        pppppuVar8 = (uint *****)((int)pppppuVar17 + (int)pppppuVar8);
        ppppppuVar22[2] = pppppuVar17;
        ppppppuVar22[3] = pppppuVar8;
        pppppppuVar4 = (uint *******)((int)pppppuVar8 + 1);
        ppppppuVar22[4] = (uint *****)((int)pppppuVar9 + (int)pppppuVar17);
      } while ((uint *******)((int)pppppuVar9 + (int)pppppuVar17) < pppppppuVar4);
LAB_0c52a156:
      ppppppuVar22[3] = (uint *****)pppppppuVar4;
      *(undefined1 *)pppppuVar8 = 0x3a;
      ppppppuStack_c4 = (uint ******)*(undefined4 *)uVar26;
      pppppuVar17 = ppppppuStack_c4[3];
      pppppppuVar4 = (uint *******)ppppppuStack_c4[4];
      pppppppuVar10 = (uint *******)((int)pppppuVar17 + 1);
      if (pppppppuVar10 <= pppppppuVar4) goto LAB_0c52a16a;
      pppppppuVar24 = (uint *******)ppppppuStack_c4[2];
      if (pppppppuVar24 == (uint *******)0x0) {
        if (*ppppppuStack_c4 == (uint *****)0x0) {
          pppppuVar17 = (uint *****)FUN_0c9c1e5c(1);
          *ppppppuStack_c4 = pppppuVar17;
          ppppppuStack_c4[1] = pppppuVar17;
          pppppppuVar24 = (uint *******)ppppppuStack_c4[2];
          pppppuVar17 = ppppppuStack_c4[3];
        }
        pppppuVar8 = ppppppuStack_c4[5];
      }
      else {
        pppppuVar8 = (uint *****)
                     ((int)pppppppuVar4 +
                     (((uint)((int)pppppppuVar4 + (1 - (int)pppppppuVar24)) >> 1) -
                     (int)pppppppuVar24));
      }
      pppppuVar17 = (uint *****)((int)pppppuVar17 - (int)pppppppuVar24);
      pppppuVar12 = (uint *****)((int)pppppuVar17 + 1);
      if ((uint *****)((int)pppppuVar17 + 1) < pppppuVar8) {
        pppppuVar12 = pppppuVar8;
      }
      if (pppppuVar12 != (uint *****)0x0) break;
LAB_0c52a510:
      FUN_0ca57f88(pppppppuVar24);
      ppppppuStack_c4[2] = pppppuVar12;
      ppppppuStack_c4[3] = pppppuVar17;
      ppppppuStack_c4[4] = pppppuVar12;
    }
    pppppuVar8 = (uint *****)norflash_calib_magic_word_valid_3(pppppppuVar24,pppppuVar12);
    pppppuVar17 = (uint *****)((int)pppppuVar8 + (int)pppppuVar17);
    ppppppuStack_c4[2] = pppppuVar8;
    ppppppuStack_c4[3] = pppppuVar17;
    pppppppuVar4 = (uint *******)((int)pppppuVar12 + (int)pppppuVar8);
    pppppppuVar10 = (uint *******)((int)pppppuVar17 + 1);
    ppppppuStack_c4[4] = (uint *****)pppppppuVar4;
  } while (pppppppuVar4 < pppppppuVar10);
LAB_0c52a16a:
  ppppppuStack_c4[3] = (uint *****)pppppppuVar10;
  *(undefined1 *)pppppuVar17 = 0x20;
LAB_0c52a170:
  pppppuVar17 = ppppppuVar3[-2];
  if ((int)pppppuVar17 << 0x1f < 0) {
LAB_0c52a132:
    ppppppuVar3[-2] = (uint *****)((int)pppppuVar17 + 1);
    return pppppppuVar4;
  }
  goto LAB_0c52a178;
LAB_0c529faa:
  pppppppuVar10 = (uint *******)0x0;
  ppppppuVar3 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppppuVar4 = pppppppuVar6;
LAB_0c529fb6:
  pppppppuVar7 = &ppppppuStack_a0;
  pppppppuVar6 = pppppppuVar4;
  if (uVar16 == 0) {
    pppppppuVar7 = pppppppuStack_98;
  }
  goto LAB_0c529f76;
code_r0x0c529ce8:
  pppppppuVar11 = (uint *******)piVar20[2];
  iVar2 = *piVar20;
  goto LAB_0c529c8c;
}


