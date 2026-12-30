// FUN_0c87fb44 @ 0xc87fb44  (thumb)

uint * FUN_0c87fb44(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *unaff_r4;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint unaff_r6;
  uint *puVar19;
  int unaff_r7;
  uint unaff_r8;
  int iVar20;
  uint *puVar21;
  int *unaff_r9;
  byte *unaff_r10;
  undefined4 unaff_r11;
  byte *pbVar22;
  uint uVar23;
  uint in_r12;
  byte *pbVar24;
  int *piVar25;
  uint uVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  
  while (piVar10 = param_1, piVar10 != (int *)0x0) {
    uVar17 = piVar10[1];
    if (unaff_r8 <= uVar17) {
      uVar17 = uVar17 - unaff_r8 * (uVar17 / unaff_r8);
    }
    if (uVar17 == in_r12) {
LAB_0c87fb08:
      param_1 = (int *)*piVar10;
      param_3 = piVar10;
      in_r12 = uVar17;
    }
    else {
      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
        goto LAB_0c87fb08;
      }
      *param_3 = *piVar10;
      *piVar10 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
      **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar10;
      param_1 = (int *)*param_3;
    }
  }
LAB_0c87fb48:
  uVar17 = unaff_r4[1];
LAB_0c87fb4a:
  iVar3 = *unaff_r4;
  if ((uVar17 - 1 & uVar17) == 0) {
    unaff_r6 = unaff_r6 & uVar17 - 1;
LAB_0c87fb9e:
    iVar20 = unaff_r6 << 2;
    goto LAB_0c87f1de;
  }
  if (unaff_r6 < uVar17) goto LAB_0c87fb9e;
  iVar20 = (unaff_r6 - uVar17 * (unaff_r6 / uVar17)) * 4;
  piVar10 = *(int **)(iVar3 + iVar20);
  if (piVar10 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
  iVar11 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r9;
  *unaff_r9 = iVar11;
  *(undefined4 *)(iVar3 + iVar20) = 0x2013d0f4;
  if (*unaff_r9 != 0) {
    uVar12 = *(uint *)(*unaff_r9 + 4);
    if ((uVar17 & uVar17 - 1) == 0) {
      uVar12 = uVar12 & uVar17 - 1;
    }
    else if (uVar17 <= uVar12) {
      uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
    }
    *(int **)(*unaff_r4 + uVar12 * 4) = unaff_r9;
  }
LAB_0c87f1f2:
  unaff_r4[3] = unaff_r4[3] + 1;
  pbVar24 = unaff_r10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
LAB_0c87f118:
    iVar3 = *(int *)(unaff_r7 + 0x24);
    if ((int)((uint)*(byte *)(iVar3 + 0x54) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar3 + 0x5c),*(uint *)(iVar3 + 0x54) & 0xfffffffe);
      bVar1 = *(byte *)(iVar3 + 0x44);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 0x44);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar3 + 0x4c),*(uint *)(iVar3 + 0x44) & 0xfffffffe);
      bVar1 = *(byte *)(iVar3 + 0x34);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 0x34);
    }
    puVar2 = (uint *)((uint)bVar1 << 0x1f);
    if ((int)puVar2 < 0) {
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar3 + 0x3c),
                                    *(uint *)(iVar3 + 0x34) & 0xfffffffe);
      bVar1 = *(byte *)(iVar3 + 0x24);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 0x24);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar3 + 0x2c),
                                    *(uint *)(iVar3 + 0x24) & 0xfffffffe);
      bVar1 = *(byte *)(iVar3 + 0x14);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 0x14);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar3 + 0x1c),
                                    *(uint *)(iVar3 + 0x14) & 0xfffffffe);
      bVar1 = *(byte *)(iVar3 + 4);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 4);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar3 + 0xc),*(uint *)(iVar3 + 4) & 0xfffffffe);
      return puVar2;
    }
    return puVar2;
  }
LAB_0c87f0ae:
  unaff_r10 = pbVar24 + 0x10;
  uVar17 = unaff_r4[1];
  unaff_r6 = (uint)*pbVar24;
  *(byte **)(unaff_r7 + 0x2c) = unaff_r10;
  if (uVar17 == 0) {
    iVar20 = 0;
  }
  else {
    uVar12 = uVar17 - 1;
    if ((uVar17 & uVar12) == 0) {
      uVar13 = unaff_r6 & uVar12;
    }
    else {
      uVar13 = unaff_r6;
      if (uVar17 <= unaff_r6) {
        uVar13 = unaff_r6 - uVar17 * (unaff_r6 / uVar17);
      }
    }
    iVar20 = uVar13 << 2;
    puVar9 = *(undefined4 **)(*unaff_r4 + uVar13 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar9, piVar10 != (int *)0x0)) {
      if ((uVar17 & uVar12) != 0) {
        do {
          uVar12 = piVar10[1];
          if (unaff_r6 == uVar12) {
            if (*(byte *)(piVar10 + 2) == unaff_r6) goto LAB_0c87f10a;
          }
          else {
            if (uVar17 <= uVar12) {
              uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
            }
            if (uVar13 != uVar12) goto LAB_0c87f17c;
          }
          piVar10 = (int *)*piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c87f17c;
        } while( true );
      }
      do {
        if (unaff_r6 == piVar10[1]) {
          if (*(byte *)(piVar10 + 2) == unaff_r6) goto LAB_0c87f10a;
          piVar10 = (int *)*piVar10;
        }
        else {
          if (uVar13 != (piVar10[1] & uVar12)) break;
          piVar10 = (int *)*piVar10;
        }
        if (piVar10 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c87f17c:
  unaff_r9 = (int *)FUN_0c689664(0x18);
  if (unaff_r9 + 2 == (int *)0x0) {
LAB_0c87f1a6:
    fVar28 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)uVar17 * fVar28;
    unaff_r9[1] = unaff_r6;
    *unaff_r9 = unaff_r11;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (uVar17 == 0) {
        uVar12 = 1;
        goto LAB_0c87fa72;
      }
      iVar3 = *unaff_r4;
LAB_0c87f1de:
      piVar10 = *(int **)(iVar3 + iVar20);
      if (piVar10 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *unaff_r9 = *piVar10;
      *piVar10 = (int)unaff_r9;
      goto LAB_0c87f1f2;
    }
    uVar12 = uVar17 * 2;
    if (uVar17 < 3) {
      uVar12 = uVar12 + 1;
    }
    else if ((uVar17 - 1 & uVar17) != 0) {
      uVar12 = uVar12 + 1;
    }
LAB_0c87fa72:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    unaff_r8 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (unaff_r8 < uVar12) {
      unaff_r8 = uVar12;
    }
    if (unaff_r8 == 1) {
      uVar17 = unaff_r4[1];
      if (1 < uVar17) {
        unaff_r8 = 2;
        goto LAB_0c880c68;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r4;
      *unaff_r4 = (int)puVar9;
      if (iVar3 != 0) {
        unaff_r8 = 2;
LAB_0c87faba:
        FUN_0c688864(iVar3,unaff_r4[1] << 2);
        puVar9 = (undefined4 *)*unaff_r4;
        goto LAB_0c87fac4;
      }
      *puVar9 = 0;
      unaff_r8 = 2;
      unaff_r4[1] = 2;
LAB_0c87fad4:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar3) = unaff_r11;
        iVar3 = iVar3 + 4;
      } while (unaff_r8 * 4 != iVar3);
      piVar10 = (int *)unaff_r4[2];
      if (piVar10 != (int *)0x0) {
        uVar12 = unaff_r8 - 1;
        uVar17 = piVar10[1];
        if ((uVar12 & unaff_r8) != 0) {
          if (unaff_r8 <= uVar17) {
            uVar17 = uVar17 - unaff_r8 * (uVar17 / unaff_r8);
          }
          *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d0f4;
          goto LAB_0c87fb08;
        }
LAB_0c88166e:
        *(undefined4 *)(*unaff_r4 + (uVar17 & uVar12) * 4) = 0x2013d0f4;
        uVar17 = uVar17 & uVar12;
        piVar25 = (int *)*piVar10;
        while (piVar8 = piVar25, piVar8 != (int *)0x0) {
          uVar13 = piVar8[1] & uVar12;
          if (uVar13 != uVar17) {
            if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar13 * 4) = piVar10;
            }
            else {
              *piVar10 = *piVar8;
              *piVar8 = **(int **)(*unaff_r4 + uVar13 * 4);
              **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar8;
              piVar8 = piVar10;
              uVar13 = uVar17;
            }
          }
          uVar17 = uVar13;
          piVar10 = piVar8;
          piVar25 = (int *)*piVar8;
        }
      }
    }
    else {
      if ((unaff_r8 - 1 & unaff_r8) != 0) {
        unaff_r8 = FUN_0c14b6ec(unaff_r8);
      }
      uVar17 = unaff_r4[1];
      if (uVar17 < unaff_r8) {
        if (0x3fffffff < unaff_r8) goto LAB_0c885a04;
        puVar9 = (undefined4 *)FUN_0c689664(unaff_r8 << 2);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar9;
        if (iVar3 != 0) goto LAB_0c87faba;
LAB_0c87fac4:
        unaff_r4[1] = unaff_r8;
        *puVar9 = unaff_r11;
        if (unaff_r8 != 1) goto LAB_0c87fad4;
        piVar10 = (int *)unaff_r4[2];
        if (piVar10 != (int *)0x0) {
          uVar12 = 0;
          uVar17 = piVar10[1];
          goto LAB_0c88166e;
        }
        goto LAB_0c87fb48;
      }
LAB_0c880c68:
      if (uVar17 <= unaff_r8) goto LAB_0c87fb4a;
      fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      uVar12 = (uint)(0.0 < fVar28) * (int)fVar28;
      if ((uVar17 < 3) || ((uVar17 - 1 & uVar17) != 0)) {
        uVar12 = FUN_0c14b6ec();
        if (unaff_r8 < uVar12) {
LAB_0c880d7a:
          unaff_r8 = uVar12;
          if (uVar17 <= uVar12) goto LAB_0c87fb48;
        }
        else {
LAB_0c881b30:
          if (unaff_r8 == 0) {
            iVar3 = *unaff_r4;
            *unaff_r4 = 0;
            if (iVar3 == 0) {
              unaff_r4[1] = 0;
              iVar3 = 0;
            }
            else {
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              iVar3 = *unaff_r4;
              unaff_r4[1] = 0;
            }
            uVar17 = 0;
            iVar20 = unaff_r6 << 2;
            goto LAB_0c87f1de;
          }
        }
LAB_0c880cae:
        if (0x3fffffff < unaff_r8) goto LAB_0c885a04;
      }
      else {
        if (1 < uVar12) {
          uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
          if (unaff_r8 < uVar12) goto LAB_0c880d7a;
          goto LAB_0c880cae;
        }
        if (uVar12 <= unaff_r8) goto LAB_0c881b30;
        unaff_r8 = 1;
      }
      *(uint *)(unaff_r7 + 0x28) = unaff_r8;
      puVar9 = (undefined4 *)FUN_0c689664(unaff_r8 * 4);
      iVar3 = *unaff_r4;
      uVar17 = *(uint *)(unaff_r7 + 0x28);
      *unaff_r4 = (int)puVar9;
      if (iVar3 == 0) {
        unaff_r4[1] = uVar17;
      }
      else {
        iVar20 = unaff_r4[1];
        *(uint *)(unaff_r7 + 0x28) = uVar17;
        FUN_0c688864(iVar3,iVar20 << 2);
        uVar17 = *(uint *)(unaff_r7 + 0x28);
        puVar9 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar17;
      }
      uVar12 = 0;
      *puVar9 = 0;
      if (uVar17 == 1) {
        piVar10 = (int *)unaff_r4[2];
        if (piVar10 == (int *)0x0) goto LAB_0c87fb48;
        uVar13 = piVar10[1];
        goto LAB_0c8850c8;
      }
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while (unaff_r8 * 4 - iVar3 != 0);
      piVar10 = (int *)unaff_r4[2];
      if (piVar10 == (int *)0x0) goto LAB_0c87fb48;
      uVar12 = uVar17 - 1;
      uVar13 = piVar10[1];
      if ((uVar12 & uVar17) == 0) goto LAB_0c8850c8;
      if (uVar17 <= uVar13) {
        uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
      }
      *(undefined4 *)(*unaff_r4 + uVar13 * 4) = 0x2013d0f4;
LAB_0c880d20:
      piVar25 = piVar10;
      uVar12 = uVar13;
      piVar10 = (int *)*piVar25;
      if (piVar10 != (int *)0x0) {
        while( true ) {
          uVar13 = piVar10[1];
          if (uVar17 <= uVar13) {
            uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
          }
          if (uVar13 == uVar12) goto LAB_0c880d20;
          if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) break;
          *piVar25 = *piVar10;
          *piVar10 = **(int **)(*unaff_r4 + uVar13 * 4);
          **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar10;
          piVar10 = (int *)*piVar25;
          if (piVar10 == (int *)0x0) goto LAB_0c87fb48;
        }
        *(int **)(*unaff_r4 + uVar13 * 4) = piVar25;
        goto LAB_0c880d20;
      }
    }
    goto LAB_0c87fb48;
  }
  *(byte *)(unaff_r9 + 2) = *pbVar24;
  if (-1 < (int)((uint)pbVar24[4] << 0x1f)) {
    iVar11 = *(int *)(pbVar24 + 0xc);
    iVar3 = *(int *)(pbVar24 + 8);
    unaff_r9[3] = *(int *)(pbVar24 + 4);
    unaff_r9[4] = iVar3;
    unaff_r9[5] = iVar11;
    goto LAB_0c87f1a6;
  }
  uVar12 = *(uint *)(pbVar24 + 8);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(pbVar24 + 0xc);
  if (uVar12 < 0xb) {
    *(char *)(unaff_r9 + 3) = (char)(uVar12 << 1);
    iVar3 = (int)unaff_r9 + 0xd;
LAB_0c8810d6:
    func_0x0c4c7d80(iVar3,*(undefined4 *)(unaff_r7 + 0x28),uVar12 + 1);
    goto LAB_0c87f1a6;
  }
  *(int **)(unaff_r7 + 0x18) = unaff_r9 + 2;
  if (uVar12 < 0xfffffff0) {
    uVar13 = uVar12 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x1c) = uVar12;
    *(uint *)(unaff_r7 + 0x20) = uVar13;
    iVar3 = FUN_0c689664(uVar13);
    uVar13 = *(uint *)(unaff_r7 + 0x20);
    iVar11 = *(int *)(unaff_r7 + 0x18);
    uVar12 = *(uint *)(unaff_r7 + 0x1c);
    *(uint *)(iVar11 + 8) = uVar12;
    *(int *)(iVar11 + 0xc) = iVar3;
    *(uint *)(iVar11 + 4) = uVar13 | 1;
    goto LAB_0c8810d6;
  }
LAB_0c885a04:
  uVar31 = heapcheck();
  puVar6 = (undefined1 *)((ulonglong)uVar31 >> 0x20);
  pbVar24 = (byte *)uVar31;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puVar2 = (uint *)FUN_0c15d314(pbVar24,0x28,0);
  if (puVar2 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar24);
  }
  else {
    puVar19 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar24 << 0x1f) < 0) {
      pbVar22 = *(byte **)(pbVar24 + 8);
      puVar15 = *(uint **)(pbVar24 + 4);
      if (puVar2 <= *(uint **)(pbVar24 + 4)) {
        puVar15 = puVar2;
      }
      if ((uint *)0xffffffef < puVar15) goto LAB_0c885bd0;
    }
    else {
      puVar15 = (uint *)(uint)(*pbVar24 >> 1);
      if (puVar2 <= puVar15) {
        puVar15 = puVar2;
      }
      pbVar22 = pbVar24 + 1;
    }
    if (puVar15 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar15 << 1));
      pbVar7 = (byte *)((int)&uStack_34 + 1);
      if (puVar15 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar7 = (byte *)FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar15;
      pbStack_2c = pbVar7;
LAB_0c885fc8:
      pbVar7 = (byte *)func_0x0c4c7d80(pbVar7,pbVar22,puVar15);
    }
    pbVar7[(int)puVar15] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar15 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar3 = FUN_0c15d314(pbVar24,0x29,puVar2);
    puVar21 = (uint *)((int)puVar2 + 1);
    if (iVar3 == -1) {
      bVar1 = *pbVar24;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar24 + 4);
        if (puVar2 < puVar21) goto LAB_0c885bd0;
        pbVar22 = *(byte **)(pbVar24 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar21) goto LAB_0c885bd0;
        pbVar22 = pbVar24 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar21);
    }
    else {
      bVar1 = *pbVar24;
      puVar4 = (uint *)((iVar3 - (int)puVar2) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar24 + 4);
        if (puVar2 < puVar21) goto LAB_0c885bd0;
        pbVar22 = *(byte **)(pbVar24 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar21) goto LAB_0c885bd0;
        pbVar22 = pbVar24 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar21);
      if (puVar4 <= puVar2) {
        puVar2 = puVar4;
      }
    }
    if ((uint *)0xffffffef < puVar2) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar2 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar2 << 1));
      pbVar7 = (byte *)((int)&uStack_34 + 1);
      if (puVar2 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar7 = (byte *)FUN_0c689664((uint)(puVar2 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar2;
      pbStack_2c = pbVar7;
LAB_0c885f70:
      iVar3 = func_0x0c4c7d80(pbVar7,pbVar22 + (int)puVar21,puVar2);
      *(byte *)(iVar3 + (int)puVar2) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar19,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar17 = uStack_4c;
  uVar12 = uRam2013d1a4;
  pbVar22 = pbStack_44;
  puVar2 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar22 = (byte *)((int)&uStack_4c + 1);
    puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar19 = puVar2;
  puVar15 = puVar2;
  pbVar7 = pbVar22;
  if ((uint *)0x3 < puVar2) {
    do {
      pbVar18 = pbVar7 + 4;
      puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                        (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar7 = pbVar18;
    } while (pbVar18 != pbVar22 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4);
    puVar19 = (uint *)((uint)puVar2 & 3);
    pbVar7 = pbVar22 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4;
  }
  if (puVar19 == (uint *)0x2) {
LAB_0c885d6a:
    puVar15 = (uint *)((uint)puVar15 ^ (uint)pbVar7[1] << 8);
LAB_0c885b70:
    puVar15 = (uint *)(((uint)*pbVar7 ^ (uint)puVar15) * 0x5bd1e995);
  }
  else {
    if (puVar19 == (uint *)0x3) {
      puVar15 = (uint *)((uint)puVar15 ^ (uint)pbVar7[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar19 == (uint *)0x1) goto LAB_0c885b70;
  }
  if (uRam2013d1a4 != 0) {
    uVar16 = ((uint)puVar15 ^ (uint)puVar15 >> 0xd) * 0x5bd1e995;
    uVar26 = uRam2013d1a4 - 1;
    uVar13 = uRam2013d1a4 & uVar26;
    uVar16 = uVar16 ^ uVar16 >> 0xf;
    if (uVar13 == 0) {
      uVar23 = uVar16 & uVar26;
    }
    else {
      uVar23 = uVar16;
      if (uRam2013d1a4 <= uVar16) {
        uVar23 = uVar16 - uRam2013d1a4 * (uVar16 / uRam2013d1a4);
      }
    }
    piVar10 = *(int **)(iRam2013d1a0 + uVar23 * 4);
    if (piVar10 == (int *)0x0) goto LAB_0c885b82;
    piVar10 = (int *)*piVar10;
joined_r0x0c885c14:
    if (piVar10 == (int *)0x0) goto LAB_0c885b82;
    uVar14 = piVar10[1];
    if (uVar16 != uVar14) {
      if (uVar13 == 0) {
        while ((uVar23 == (uVar14 & uVar26) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)))
        {
          uVar14 = piVar10[1];
          if (uVar16 == uVar14) {
            bVar1 = *(byte *)(piVar10 + 2);
            goto joined_r0x0c885c8e;
          }
        }
      }
      else {
        while( true ) {
          if (uVar12 <= uVar14) {
            uVar14 = uVar14 - uVar12 * (uVar14 / uVar12);
          }
          if ((uVar23 != uVar14) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) break;
          uVar14 = piVar10[1];
          if (uVar16 == uVar14) goto LAB_0c885c4a;
        }
      }
      goto LAB_0c885b82;
    }
LAB_0c885c4a:
    bVar1 = *(byte *)(piVar10 + 2);
joined_r0x0c885c8e:
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c885c54;
    if (puVar2 != (uint *)(uint)(bVar1 >> 1)) goto LAB_0c885c6c;
    if (puVar2 != (uint *)0x0) {
      pbVar18 = pbVar22 + -1;
      pbVar7 = (byte *)(piVar10 + 2);
      do {
        pbVar7 = pbVar7 + 1;
        pbVar18 = pbVar18 + 1;
        if (*pbVar7 != *pbVar18) goto LAB_0c885c6c;
      } while ((byte *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar7)) != (byte *)0x0);
    }
LAB_0c885cb8:
    *puVar6 = (char)piVar10[5];
    if ((puVar2 == (uint *)0xc) &&
       (iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar17 = uStack_4c, iVar3 == 0
       )) {
      if ((int)puStack_54 - (int)puStack_58 != 0x30) {
LAB_0c88600e:
        if ((int)((uint)*pbVar24 << 0x1f) < 0) {
          pbVar24 = *(byte **)(pbVar24 + 8);
        }
        else {
          pbVar24 = pbVar24 + 1;
        }
        FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar24);
        goto LAB_0c885b82;
      }
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
        pbVar24 = (byte *)puStack_58[2];
      }
      else {
        pbVar24 = (byte *)((int)puStack_58 + 1);
      }
      uVar5 = FUN_0c96fbd4(pbVar24);
      *(undefined4 *)(puVar6 + 4) = uVar5;
      if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
        pbVar24 = (byte *)puStack_58[5];
      }
      else {
        pbVar24 = (byte *)((int)puStack_58 + 0xd);
      }
      uVar5 = FUN_0c96fbd4(pbVar24);
      *(undefined4 *)(puVar6 + 8) = uVar5;
      if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
        pbVar24 = (byte *)puStack_58[8];
      }
      else {
        pbVar24 = (byte *)((int)puStack_58 + 0x19);
      }
      uVar5 = FUN_0c96fbd4(pbVar24);
      *(undefined4 *)(puVar6 + 0xc) = uVar5;
      if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
        pbVar24 = (byte *)puStack_58[0xb];
      }
      else {
        pbVar24 = (byte *)((int)puStack_58 + 0x25);
      }
      uVar5 = FUN_0c96fbd4(pbVar24);
      *(undefined4 *)(puVar6 + 0x10) = uVar5;
LAB_0c885ce2:
      puVar19 = (uint *)0x0;
      goto LAB_0c885b84;
    }
    if ((uVar17 & 1) == 0) {
      puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
      if (puVar2 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
      if (puVar2 == (uint *)0xa) {
        iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
        if (iVar3 == 0) {
          puVar6[0x1c] = 4;
          goto LAB_0c885ce2;
        }
        puVar2 = puStack_48;
        if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
          puVar2 = (uint *)((uStack_4c & 0xff) >> 1);
        }
      }
      if ((puVar2 == (uint *)0x8) &&
         (iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar3 == 0)) {
        puVar6[0x1c] = 5;
      }
      goto LAB_0c885ce2;
    }
    puVar2 = puStack_48;
    if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
    iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
    puVar15 = puStack_54;
    puVar2 = puStack_58;
    uVar17 = uRam2013d104;
    if (iVar3 != 0) {
      puVar2 = puStack_48;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
      }
      goto joined_r0x0c885d82;
    }
    if ((int)puStack_54 - (int)puStack_58 == 0xc) {
      puVar6[0x1c] = 0;
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
LAB_0c886086:
        pbVar24 = (byte *)puVar2[2];
      }
      else {
LAB_0c8860d0:
        pbVar24 = (byte *)((int)puVar2 + 1);
      }
      uVar5 = FUN_0c96fbec(pbVar24);
      *(undefined4 *)(puVar6 + 0x18) = uVar5;
      goto LAB_0c885ce2;
    }
    if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
    bVar1 = (byte)puStack_58[3];
    bVar27 = (bVar1 & 1) == 0;
    if (bVar27) {
      bVar1 = bVar1 >> 1;
    }
    uVar12 = (uint)bVar1;
    if (bVar27) {
      pbVar24 = (byte *)((int)puStack_58 + 0xd);
    }
    else {
      uVar12 = puStack_58[4];
      pbVar24 = (byte *)puStack_58[5];
    }
    pbVar22 = pbVar24;
    uVar13 = uVar12;
    uVar16 = uVar12;
    if (3 < uVar12) {
      do {
        pbVar7 = pbVar22 + 4;
        uVar16 = (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar16 * 0x5bd1e995;
        pbVar22 = pbVar7;
      } while (pbVar7 != pbVar24 + (uVar12 - 4 & 0xfffffffc) + 4);
      pbVar22 = pbVar24 + (uVar12 - 4 & 0xfffffffc) + 4;
      uVar13 = uVar12 & 3;
    }
    if (uVar13 == 2) {
LAB_0c8860f2:
      uVar16 = uVar16 ^ (uint)pbVar22[1] << 8;
LAB_0c885e6e:
      uVar16 = (*pbVar22 ^ uVar16) * 0x5bd1e995;
    }
    else {
      if (uVar13 == 3) {
        uVar16 = uVar16 ^ (uint)pbVar22[2] << 0x10;
        goto LAB_0c8860f2;
      }
      if (uVar13 == 1) goto LAB_0c885e6e;
    }
    if (uRam2013d104 != 0) {
      uVar26 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
      uVar16 = uRam2013d104 - 1;
      uVar13 = uRam2013d104 & uVar16;
      uVar26 = uVar26 ^ uVar26 >> 0xf;
      if (uVar13 == 0) {
        uVar23 = uVar26 & uVar16;
      }
      else {
        uVar23 = uVar26;
        if (uRam2013d104 <= uVar26) {
          uVar23 = uVar26 - uRam2013d104 * (uVar26 / uRam2013d104);
        }
      }
      piVar10 = *(int **)(iRam2013d100 + uVar23 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar14 = piVar10[1];
          if (uVar26 != uVar14) {
            if (uVar13 == 0) {
              while ((uVar23 == (uVar14 & uVar16) &&
                     (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0))) {
                uVar14 = piVar10[1];
                if (uVar26 == uVar14) goto LAB_0c885ee8;
              }
            }
            else {
              while( true ) {
                if (uVar17 <= uVar14) {
                  uVar14 = uVar14 - uVar17 * (uVar14 / uVar17);
                }
                if ((uVar23 != uVar14) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) break;
                uVar14 = piVar10[1];
                if (uVar26 == uVar14) goto LAB_0c885ee8;
              }
            }
            break;
          }
LAB_0c885ee8:
          bVar1 = *(byte *)(piVar10 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar10[3] == uVar12) &&
               (iVar3 = FUN_0c130b48(piVar10[4],pbVar24,uVar12), iVar3 == 0)) goto LAB_0c8860c0;
          }
          else if (uVar12 == bVar1 >> 1) {
            if (uVar12 != 0) {
              pbVar7 = pbVar24 + -1;
              pbVar22 = (byte *)(piVar10 + 2);
              do {
                pbVar22 = pbVar22 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar22 != *pbVar7) goto LAB_0c885f10;
              } while ((byte *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar22)) !=
                       (byte *)0x0);
            }
LAB_0c8860c0:
            puVar6[0x1c] = (char)piVar10[5];
            if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) goto LAB_0c886086;
            goto LAB_0c8860d0;
          }
LAB_0c885f10:
        }
      }
    }
    puVar19 = (uint *)0x1;
    goto LAB_0c885b8a;
  }
LAB_0c885b82:
  puVar19 = (uint *)0x1;
LAB_0c885b84:
  puVar15 = puStack_54;
  puVar2 = puStack_58;
  if (puStack_58 == (uint *)0x0) goto LAB_0c885ba8;
LAB_0c885b8a:
  puVar21 = puVar15;
  if (puVar2 != puVar15) {
    do {
      while (puVar15 = puVar15 + -3, (int)((uint)(byte)*puVar15 << 0x1f) < 0) {
LAB_0c885bd4:
        FUN_0c688864(puVar15[2],*puVar15 & 0xfffffffe);
        puVar21 = puStack_58;
        if (puVar15 == puVar2) goto LAB_0c885b9c;
      }
      puVar21 = puStack_58;
    } while (puVar15 != puVar2);
  }
LAB_0c885b9c:
  puStack_54 = puVar2;
  FUN_0c688864(puVar21,iStack_50 - (int)puVar21);
LAB_0c885ba8:
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    return puVar19;
  }
  return puVar19;
LAB_0c87f10a:
  pbVar24 = unaff_r10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
LAB_0c8850c8:
  *(undefined4 *)(*unaff_r4 + (uVar13 & uVar12) * 4) = 0x2013d0f4;
  uVar17 = uVar13 & uVar12;
  piVar25 = (int *)*piVar10;
  while (piVar8 = piVar25, piVar8 != (int *)0x0) {
    uVar13 = piVar8[1] & uVar12;
    if (uVar13 != uVar17) {
      if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar13 * 4) = piVar10;
      }
      else {
        *piVar10 = *piVar8;
        *piVar8 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
        **(int **)(*unaff_r4 + uVar13 * 4) = (int)piVar8;
        uVar13 = uVar17;
        piVar8 = piVar10;
      }
    }
    uVar17 = uVar13;
    piVar10 = piVar8;
    piVar25 = (int *)*piVar8;
  }
  goto LAB_0c87fb48;
LAB_0c885c54:
  if (((uint *)piVar10[3] == puVar2) && (iVar3 = FUN_0c130b48(piVar10[4],pbVar22), iVar3 == 0))
  goto LAB_0c885cb8;
LAB_0c885c6c:
  piVar10 = (int *)*piVar10;
  goto joined_r0x0c885c14;
}


