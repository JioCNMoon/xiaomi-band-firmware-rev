// FUN_0c87fb9c @ 0xc87fb9c  (thumb)

uint * FUN_0c87fb9c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int *unaff_r4;
  uint *puVar15;
  uint uVar16;
  uint unaff_r5;
  byte *pbVar17;
  uint unaff_r6;
  uint *puVar18;
  int unaff_r7;
  int iVar19;
  uint *puVar20;
  int *unaff_r9;
  byte *unaff_r10;
  undefined4 unaff_r11;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint uVar30;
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
  
code_r0x0c87fb9c:
  unaff_r6 = unaff_r6 & param_4;
LAB_0c87fb9e:
  iVar19 = unaff_r6 << 2;
LAB_0c87f1de:
  piVar13 = *(int **)(param_1 + iVar19);
joined_r0x0c87f1e4:
  if (piVar13 == (int *)0x0) {
    iVar6 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r9;
    *unaff_r9 = iVar6;
    *(undefined4 *)(param_1 + iVar19) = 0x2013d0f4;
    if (*unaff_r9 != 0) {
      uVar3 = *(uint *)(*unaff_r9 + 4);
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        uVar3 = uVar3 & unaff_r5 - 1;
      }
      else if (unaff_r5 <= uVar3) {
        uVar3 = uVar3 - unaff_r5 * (uVar3 / unaff_r5);
      }
      *(int **)(*unaff_r4 + uVar3 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar13;
    *piVar13 = (int)unaff_r9;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  pbVar23 = unaff_r10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
LAB_0c87f118:
    iVar19 = *(int *)(unaff_r7 + 0x24);
    if ((int)((uint)*(byte *)(iVar19 + 0x54) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar19 + 0x5c),*(uint *)(iVar19 + 0x54) & 0xfffffffe);
      bVar1 = *(byte *)(iVar19 + 0x44);
    }
    else {
      bVar1 = *(byte *)(iVar19 + 0x44);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar19 + 0x4c),*(uint *)(iVar19 + 0x44) & 0xfffffffe);
      bVar1 = *(byte *)(iVar19 + 0x34);
    }
    else {
      bVar1 = *(byte *)(iVar19 + 0x34);
    }
    puVar2 = (uint *)((uint)bVar1 << 0x1f);
    if ((int)puVar2 < 0) {
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar19 + 0x3c),
                                    *(uint *)(iVar19 + 0x34) & 0xfffffffe);
      bVar1 = *(byte *)(iVar19 + 0x24);
    }
    else {
      bVar1 = *(byte *)(iVar19 + 0x24);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar19 + 0x2c),
                                    *(uint *)(iVar19 + 0x24) & 0xfffffffe);
      bVar1 = *(byte *)(iVar19 + 0x14);
    }
    else {
      bVar1 = *(byte *)(iVar19 + 0x14);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar19 + 0x1c),
                                    *(uint *)(iVar19 + 0x14) & 0xfffffffe);
      bVar1 = *(byte *)(iVar19 + 4);
    }
    else {
      bVar1 = *(byte *)(iVar19 + 4);
    }
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      return puVar2;
    }
    puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(iVar19 + 0xc),*(uint *)(iVar19 + 4) & 0xfffffffe);
    return puVar2;
  }
LAB_0c87f0ae:
  unaff_r10 = pbVar23 + 0x10;
  unaff_r5 = unaff_r4[1];
  unaff_r6 = (uint)*pbVar23;
  *(byte **)(unaff_r7 + 0x2c) = unaff_r10;
  if (unaff_r5 == 0) {
    iVar19 = 0;
  }
  else {
    uVar3 = unaff_r5 - 1;
    if ((unaff_r5 & uVar3) == 0) {
      uVar30 = unaff_r6 & uVar3;
    }
    else {
      uVar30 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        uVar30 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
      }
    }
    iVar19 = uVar30 << 2;
    puVar12 = *(undefined4 **)(*unaff_r4 + uVar30 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar12, piVar13 != (int *)0x0)) {
      if ((unaff_r5 & uVar3) != 0) {
        do {
          uVar3 = piVar13[1];
          if (unaff_r6 == uVar3) {
            if (*(byte *)(piVar13 + 2) == unaff_r6) goto LAB_0c87f10a;
          }
          else {
            if (unaff_r5 <= uVar3) {
              uVar3 = uVar3 - unaff_r5 * (uVar3 / unaff_r5);
            }
            if (uVar30 != uVar3) goto LAB_0c87f17c;
          }
          piVar13 = (int *)*piVar13;
          if (piVar13 == (int *)0x0) goto LAB_0c87f17c;
        } while( true );
      }
      do {
        if (unaff_r6 == piVar13[1]) {
          if (*(byte *)(piVar13 + 2) == unaff_r6) goto LAB_0c87f10a;
          piVar13 = (int *)*piVar13;
        }
        else {
          if (uVar30 != (piVar13[1] & uVar3)) break;
          piVar13 = (int *)*piVar13;
        }
        if (piVar13 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c87f17c:
  unaff_r9 = (int *)FUN_0c689664(0x18);
  if (unaff_r9 + 2 == (int *)0x0) {
LAB_0c87f1a6:
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)unaff_r5 * fVar27;
    unaff_r9[1] = unaff_r6;
    *unaff_r9 = unaff_r11;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (unaff_r5 != 0) {
        param_1 = *unaff_r4;
        goto LAB_0c87f1de;
      }
      uVar3 = 1;
    }
    else {
      uVar3 = unaff_r5 * 2;
      if (unaff_r5 < 3) {
        uVar3 = uVar3 + 1;
      }
      else if ((unaff_r5 - 1 & unaff_r5) != 0) {
        uVar3 = uVar3 + 1;
      }
    }
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    uVar30 = (uint)(0.0 < fVar27) * (int)fVar27;
    if (uVar30 < uVar3) {
      uVar30 = uVar3;
    }
    if (uVar30 == 1) {
      unaff_r5 = unaff_r4[1];
      if (1 < unaff_r5) {
        uVar30 = 2;
        goto LAB_0c880c68;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar19 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar19 != 0) {
        uVar30 = 2;
LAB_0c87faba:
        FUN_0c688864(iVar19,unaff_r4[1] << 2);
        puVar12 = (undefined4 *)*unaff_r4;
        goto LAB_0c87fac4;
      }
      *puVar12 = 0;
      uVar30 = 2;
      unaff_r4[1] = 2;
LAB_0c87fad4:
      iVar19 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar19) = unaff_r11;
        iVar19 = iVar19 + 4;
      } while (uVar30 * 4 != iVar19);
      piVar13 = (int *)unaff_r4[2];
      if (piVar13 != (int *)0x0) {
        uVar24 = uVar30 - 1;
        uVar3 = piVar13[1];
        if ((uVar24 & uVar30) != 0) {
          if (uVar30 <= uVar3) {
            uVar3 = uVar3 - uVar30 * (uVar3 / uVar30);
          }
          *(undefined4 *)(*unaff_r4 + uVar3 * 4) = 0x2013d0f4;
LAB_0c87fb08:
          do {
            uVar24 = uVar3;
            piVar10 = piVar13;
            piVar13 = (int *)*piVar10;
            while( true ) {
              if (piVar13 == (int *)0x0) goto LAB_0c87fb48;
              uVar3 = piVar13[1];
              if (uVar30 <= uVar3) {
                uVar3 = uVar3 - uVar30 * (uVar3 / uVar30);
              }
              if (uVar3 == uVar24) goto LAB_0c87fb08;
              if (*(int *)(*unaff_r4 + uVar3 * 4) == 0) break;
              *piVar10 = *piVar13;
              *piVar13 = **(int **)(*unaff_r4 + uVar3 * 4);
              **(undefined4 **)(*unaff_r4 + uVar3 * 4) = piVar13;
              piVar13 = (int *)*piVar10;
            }
            *(int **)(*unaff_r4 + uVar3 * 4) = piVar10;
          } while( true );
        }
LAB_0c88166e:
        *(undefined4 *)(*unaff_r4 + (uVar3 & uVar24) * 4) = 0x2013d0f4;
        uVar3 = uVar3 & uVar24;
        piVar10 = (int *)*piVar13;
        while (piVar11 = piVar10, piVar11 != (int *)0x0) {
          uVar30 = piVar11[1] & uVar24;
          if (uVar30 != uVar3) {
            if (*(int *)(*unaff_r4 + uVar30 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar30 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar11;
              *piVar11 = **(undefined4 **)(*unaff_r4 + uVar30 * 4);
              **(int **)(*unaff_r4 + uVar30 * 4) = (int)piVar11;
              piVar11 = piVar13;
              uVar30 = uVar3;
            }
          }
          uVar3 = uVar30;
          piVar13 = piVar11;
          piVar10 = (int *)*piVar11;
        }
      }
      goto LAB_0c87fb48;
    }
    if ((uVar30 - 1 & uVar30) != 0) {
      uVar30 = FUN_0c14b6ec(uVar30);
    }
    unaff_r5 = unaff_r4[1];
    if (unaff_r5 < uVar30) {
      if (uVar30 < 0x40000000) {
        puVar12 = (undefined4 *)FUN_0c689664(uVar30 << 2);
        iVar19 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar19 != 0) goto LAB_0c87faba;
LAB_0c87fac4:
        unaff_r4[1] = uVar30;
        *puVar12 = unaff_r11;
        if (uVar30 != 1) goto LAB_0c87fad4;
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          uVar24 = 0;
          uVar3 = piVar13[1];
          goto LAB_0c88166e;
        }
        goto LAB_0c87fb48;
      }
      goto LAB_0c885a04;
    }
LAB_0c880c68:
    if (uVar30 < unaff_r5) {
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      uVar3 = (uint)(0.0 < fVar27) * (int)fVar27;
      if ((unaff_r5 < 3) || ((unaff_r5 - 1 & unaff_r5) != 0)) {
        uVar3 = FUN_0c14b6ec();
        if (uVar30 < uVar3) {
LAB_0c880d7a:
          uVar30 = uVar3;
          if (unaff_r5 <= uVar3) goto LAB_0c87fb48;
        }
        else {
LAB_0c881b30:
          if (uVar30 == 0) goto code_r0x0c881b38;
        }
LAB_0c880cae:
        if (0x3fffffff < uVar30) goto LAB_0c885a04;
      }
      else {
        if (1 < uVar3) {
          uVar3 = 1 << (0x20U - LZCOUNT(uVar3 - 1) & 0xff);
          if (uVar30 < uVar3) goto LAB_0c880d7a;
          goto LAB_0c880cae;
        }
        if (uVar3 <= uVar30) goto LAB_0c881b30;
        uVar30 = 1;
      }
      *(uint *)(unaff_r7 + 0x28) = uVar30;
      puVar12 = (undefined4 *)FUN_0c689664(uVar30 * 4);
      iVar19 = *unaff_r4;
      uVar3 = *(uint *)(unaff_r7 + 0x28);
      *unaff_r4 = (int)puVar12;
      if (iVar19 == 0) {
        unaff_r4[1] = uVar3;
      }
      else {
        iVar6 = unaff_r4[1];
        *(uint *)(unaff_r7 + 0x28) = uVar3;
        FUN_0c688864(iVar19,iVar6 << 2);
        uVar3 = *(uint *)(unaff_r7 + 0x28);
        puVar12 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar3;
      }
      uVar24 = 0;
      *puVar12 = 0;
      if (uVar3 == 1) {
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          uVar30 = piVar13[1];
LAB_0c8850c8:
          *(undefined4 *)(*unaff_r4 + (uVar30 & uVar24) * 4) = 0x2013d0f4;
          uVar3 = uVar30 & uVar24;
          piVar10 = (int *)*piVar13;
          while (piVar11 = piVar10, piVar11 != (int *)0x0) {
            uVar30 = piVar11[1] & uVar24;
            if (uVar30 != uVar3) {
              if (*(int *)(*unaff_r4 + uVar30 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar30 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar11;
                *piVar11 = **(undefined4 **)(*unaff_r4 + uVar30 * 4);
                **(int **)(*unaff_r4 + uVar30 * 4) = (int)piVar11;
                uVar30 = uVar3;
                piVar11 = piVar13;
              }
            }
            uVar3 = uVar30;
            piVar13 = piVar11;
            piVar10 = (int *)*piVar11;
          }
        }
      }
      else {
        iVar19 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar19) = 0;
          iVar19 = iVar19 + 4;
        } while (uVar30 * 4 - iVar19 != 0);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          uVar24 = uVar3 - 1;
          uVar30 = piVar13[1];
          if ((uVar24 & uVar3) == 0) goto LAB_0c8850c8;
          if (uVar3 <= uVar30) {
            uVar30 = uVar30 - uVar3 * (uVar30 / uVar3);
          }
          *(undefined4 *)(*unaff_r4 + uVar30 * 4) = 0x2013d0f4;
LAB_0c880d20:
          piVar10 = piVar13;
          uVar24 = uVar30;
          piVar13 = (int *)*piVar10;
          if (piVar13 != (int *)0x0) {
            while( true ) {
              uVar30 = piVar13[1];
              if (uVar3 <= uVar30) {
                uVar30 = uVar30 - uVar3 * (uVar30 / uVar3);
              }
              if (uVar30 == uVar24) goto LAB_0c880d20;
              if (*(int *)(*unaff_r4 + uVar30 * 4) == 0) break;
              *piVar10 = *piVar13;
              *piVar13 = **(int **)(*unaff_r4 + uVar30 * 4);
              **(undefined4 **)(*unaff_r4 + uVar30 * 4) = piVar13;
              piVar13 = (int *)*piVar10;
              if (piVar13 == (int *)0x0) goto LAB_0c87fb48;
            }
            *(int **)(*unaff_r4 + uVar30 * 4) = piVar10;
            goto LAB_0c880d20;
          }
        }
      }
LAB_0c87fb48:
      unaff_r5 = unaff_r4[1];
    }
    param_4 = unaff_r5 - 1;
    param_1 = *unaff_r4;
    if ((param_4 & unaff_r5) == 0) goto code_r0x0c87fb9c;
    if (unaff_r6 < unaff_r5) goto LAB_0c87fb9e;
    iVar19 = (unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5)) * 4;
    piVar13 = *(int **)(param_1 + iVar19);
    goto joined_r0x0c87f1e4;
  }
  *(byte *)(unaff_r9 + 2) = *pbVar23;
  if (-1 < (int)((uint)pbVar23[4] << 0x1f)) {
    iVar9 = *(int *)(pbVar23 + 0xc);
    iVar6 = *(int *)(pbVar23 + 8);
    unaff_r9[3] = *(int *)(pbVar23 + 4);
    unaff_r9[4] = iVar6;
    unaff_r9[5] = iVar9;
    goto LAB_0c87f1a6;
  }
  uVar3 = *(uint *)(pbVar23 + 8);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(pbVar23 + 0xc);
  if (uVar3 < 0xb) {
    *(char *)(unaff_r9 + 3) = (char)(uVar3 << 1);
    iVar6 = (int)unaff_r9 + 0xd;
LAB_0c8810d6:
    func_0x0c4c7d80(iVar6,*(undefined4 *)(unaff_r7 + 0x28),uVar3 + 1);
    goto LAB_0c87f1a6;
  }
  *(int **)(unaff_r7 + 0x18) = unaff_r9 + 2;
  if (uVar3 < 0xfffffff0) {
    uVar30 = uVar3 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x1c) = uVar3;
    *(uint *)(unaff_r7 + 0x20) = uVar30;
    iVar6 = FUN_0c689664(uVar30);
    uVar30 = *(uint *)(unaff_r7 + 0x20);
    iVar9 = *(int *)(unaff_r7 + 0x18);
    uVar3 = *(uint *)(unaff_r7 + 0x1c);
    *(uint *)(iVar9 + 8) = uVar3;
    *(int *)(iVar9 + 0xc) = iVar6;
    *(uint *)(iVar9 + 4) = uVar30 | 1;
    goto LAB_0c8810d6;
  }
LAB_0c885a04:
  uVar31 = heapcheck();
  puVar7 = (undefined1 *)((ulonglong)uVar31 >> 0x20);
  pbVar23 = (byte *)uVar31;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puVar2 = (uint *)FUN_0c15d314(pbVar23,0x28,0);
  if (puVar2 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar23);
  }
  else {
    puVar18 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      pbVar21 = *(byte **)(pbVar23 + 8);
      puVar15 = *(uint **)(pbVar23 + 4);
      if (puVar2 <= *(uint **)(pbVar23 + 4)) {
        puVar15 = puVar2;
      }
      if ((uint *)0xffffffef < puVar15) goto LAB_0c885bd0;
    }
    else {
      puVar15 = (uint *)(uint)(*pbVar23 >> 1);
      if (puVar2 <= puVar15) {
        puVar15 = puVar2;
      }
      pbVar21 = pbVar23 + 1;
    }
    if (puVar15 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar15 << 1));
      pbVar8 = (byte *)((int)&uStack_34 + 1);
      if (puVar15 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar8 = (byte *)FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar15;
      pbStack_2c = pbVar8;
LAB_0c885fc8:
      pbVar8 = (byte *)func_0x0c4c7d80(pbVar8,pbVar21,puVar15);
    }
    pbVar8[(int)puVar15] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar15 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar19 = FUN_0c15d314(pbVar23,0x29,puVar2);
    puVar20 = (uint *)((int)puVar2 + 1);
    if (iVar19 == -1) {
      bVar1 = *pbVar23;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar23 + 4);
        if (puVar2 < puVar20) goto LAB_0c885bd0;
        pbVar21 = *(byte **)(pbVar23 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar20) goto LAB_0c885bd0;
        pbVar21 = pbVar23 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar20);
    }
    else {
      bVar1 = *pbVar23;
      puVar4 = (uint *)((iVar19 - (int)puVar2) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar23 + 4);
        if (puVar2 < puVar20) goto LAB_0c885bd0;
        pbVar21 = *(byte **)(pbVar23 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar20) goto LAB_0c885bd0;
        pbVar21 = pbVar23 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar20);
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
      pbVar8 = (byte *)((int)&uStack_34 + 1);
      if (puVar2 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar8 = (byte *)FUN_0c689664((uint)(puVar2 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar2;
      pbStack_2c = pbVar8;
LAB_0c885f70:
      iVar19 = func_0x0c4c7d80(pbVar8,pbVar21 + (int)puVar20,puVar2);
      *(byte *)(iVar19 + (int)puVar2) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar18,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar3 = uStack_4c;
  uVar30 = uRam2013d1a4;
  pbVar21 = pbStack_44;
  puVar2 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar21 = (byte *)((int)&uStack_4c + 1);
    puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar18 = puVar2;
  puVar15 = puVar2;
  pbVar8 = pbVar21;
  if ((uint *)0x3 < puVar2) {
    do {
      pbVar17 = pbVar8 + 4;
      puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                        (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar8 = pbVar17;
    } while (pbVar17 != pbVar21 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4);
    puVar18 = (uint *)((uint)puVar2 & 3);
    pbVar8 = pbVar21 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4;
  }
  if (puVar18 == (uint *)0x2) {
LAB_0c885d6a:
    puVar15 = (uint *)((uint)puVar15 ^ (uint)pbVar8[1] << 8);
LAB_0c885b70:
    puVar15 = (uint *)(((uint)*pbVar8 ^ (uint)puVar15) * 0x5bd1e995);
  }
  else {
    if (puVar18 == (uint *)0x3) {
      puVar15 = (uint *)((uint)puVar15 ^ (uint)pbVar8[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar18 == (uint *)0x1) goto LAB_0c885b70;
  }
  if (uRam2013d1a4 != 0) {
    uVar16 = ((uint)puVar15 ^ (uint)puVar15 >> 0xd) * 0x5bd1e995;
    uVar25 = uRam2013d1a4 - 1;
    uVar24 = uRam2013d1a4 & uVar25;
    uVar16 = uVar16 ^ uVar16 >> 0xf;
    if (uVar24 == 0) {
      uVar22 = uVar16 & uVar25;
    }
    else {
      uVar22 = uVar16;
      if (uRam2013d1a4 <= uVar16) {
        uVar22 = uVar16 - uRam2013d1a4 * (uVar16 / uRam2013d1a4);
      }
    }
    piVar13 = *(int **)(iRam2013d1a0 + uVar22 * 4);
    if (piVar13 == (int *)0x0) goto LAB_0c885b82;
    piVar13 = (int *)*piVar13;
joined_r0x0c885c14:
    if (piVar13 == (int *)0x0) goto LAB_0c885b82;
    uVar14 = piVar13[1];
    if (uVar16 != uVar14) {
      if (uVar24 == 0) {
        while ((uVar22 == (uVar14 & uVar25) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)))
        {
          uVar14 = piVar13[1];
          if (uVar16 == uVar14) {
            bVar1 = *(byte *)(piVar13 + 2);
            goto joined_r0x0c885c8e;
          }
        }
      }
      else {
        while( true ) {
          if (uVar30 <= uVar14) {
            uVar14 = uVar14 - uVar30 * (uVar14 / uVar30);
          }
          if ((uVar22 != uVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) break;
          uVar14 = piVar13[1];
          if (uVar16 == uVar14) goto LAB_0c885c4a;
        }
      }
      goto LAB_0c885b82;
    }
LAB_0c885c4a:
    bVar1 = *(byte *)(piVar13 + 2);
joined_r0x0c885c8e:
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c885c54;
    if (puVar2 != (uint *)(uint)(bVar1 >> 1)) goto LAB_0c885c6c;
    if (puVar2 != (uint *)0x0) {
      pbVar17 = pbVar21 + -1;
      pbVar8 = (byte *)(piVar13 + 2);
      do {
        pbVar8 = pbVar8 + 1;
        pbVar17 = pbVar17 + 1;
        if (*pbVar8 != *pbVar17) goto LAB_0c885c6c;
      } while ((byte *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar8)) != (byte *)0x0);
    }
LAB_0c885cb8:
    *puVar7 = (char)piVar13[5];
    if ((puVar2 == (uint *)0xc) &&
       (iVar19 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar3 = uStack_4c,
       iVar19 == 0)) {
      if ((int)puStack_54 - (int)puStack_58 != 0x30) {
LAB_0c88600e:
        if ((int)((uint)*pbVar23 << 0x1f) < 0) {
          pbVar23 = *(byte **)(pbVar23 + 8);
        }
        else {
          pbVar23 = pbVar23 + 1;
        }
        FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar23);
        goto LAB_0c885b82;
      }
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
        pbVar23 = (byte *)puStack_58[2];
      }
      else {
        pbVar23 = (byte *)((int)puStack_58 + 1);
      }
      uVar5 = FUN_0c96fbd4(pbVar23);
      *(undefined4 *)(puVar7 + 4) = uVar5;
      if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
        pbVar23 = (byte *)puStack_58[5];
      }
      else {
        pbVar23 = (byte *)((int)puStack_58 + 0xd);
      }
      uVar5 = FUN_0c96fbd4(pbVar23);
      *(undefined4 *)(puVar7 + 8) = uVar5;
      if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
        pbVar23 = (byte *)puStack_58[8];
      }
      else {
        pbVar23 = (byte *)((int)puStack_58 + 0x19);
      }
      uVar5 = FUN_0c96fbd4(pbVar23);
      *(undefined4 *)(puVar7 + 0xc) = uVar5;
      if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
        pbVar23 = (byte *)puStack_58[0xb];
      }
      else {
        pbVar23 = (byte *)((int)puStack_58 + 0x25);
      }
      uVar5 = FUN_0c96fbd4(pbVar23);
      *(undefined4 *)(puVar7 + 0x10) = uVar5;
LAB_0c885ce2:
      puVar18 = (uint *)0x0;
      goto LAB_0c885b84;
    }
    if ((uVar3 & 1) == 0) {
      puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
      if (puVar2 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
      if (puVar2 == (uint *)0xa) {
        iVar19 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
        if (iVar19 == 0) {
          puVar7[0x1c] = 4;
          goto LAB_0c885ce2;
        }
        puVar2 = puStack_48;
        if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
          puVar2 = (uint *)((uStack_4c & 0xff) >> 1);
        }
      }
      if ((puVar2 == (uint *)0x8) &&
         (iVar19 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar19 == 0)) {
        puVar7[0x1c] = 5;
      }
      goto LAB_0c885ce2;
    }
    puVar2 = puStack_48;
    if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
    iVar19 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
    puVar15 = puStack_54;
    puVar2 = puStack_58;
    uVar3 = uRam2013d104;
    if (iVar19 != 0) {
      puVar2 = puStack_48;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
      }
      goto joined_r0x0c885d82;
    }
    if ((int)puStack_54 - (int)puStack_58 == 0xc) {
      puVar7[0x1c] = 0;
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
LAB_0c886086:
        pbVar23 = (byte *)puVar2[2];
      }
      else {
LAB_0c8860d0:
        pbVar23 = (byte *)((int)puVar2 + 1);
      }
      uVar5 = FUN_0c96fbec(pbVar23);
      *(undefined4 *)(puVar7 + 0x18) = uVar5;
      goto LAB_0c885ce2;
    }
    if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
    bVar1 = (byte)puStack_58[3];
    bVar26 = (bVar1 & 1) == 0;
    if (bVar26) {
      bVar1 = bVar1 >> 1;
    }
    uVar30 = (uint)bVar1;
    if (bVar26) {
      pbVar23 = (byte *)((int)puStack_58 + 0xd);
    }
    else {
      uVar30 = puStack_58[4];
      pbVar23 = (byte *)puStack_58[5];
    }
    pbVar21 = pbVar23;
    uVar24 = uVar30;
    uVar16 = uVar30;
    if (3 < uVar30) {
      do {
        pbVar8 = pbVar21 + 4;
        uVar16 = (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar16 * 0x5bd1e995;
        pbVar21 = pbVar8;
      } while (pbVar8 != pbVar23 + (uVar30 - 4 & 0xfffffffc) + 4);
      pbVar21 = pbVar23 + (uVar30 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar30 & 3;
    }
    if (uVar24 == 2) {
LAB_0c8860f2:
      uVar16 = uVar16 ^ (uint)pbVar21[1] << 8;
LAB_0c885e6e:
      uVar16 = (*pbVar21 ^ uVar16) * 0x5bd1e995;
    }
    else {
      if (uVar24 == 3) {
        uVar16 = uVar16 ^ (uint)pbVar21[2] << 0x10;
        goto LAB_0c8860f2;
      }
      if (uVar24 == 1) goto LAB_0c885e6e;
    }
    if (uRam2013d104 != 0) {
      uVar25 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
      uVar16 = uRam2013d104 - 1;
      uVar24 = uRam2013d104 & uVar16;
      uVar25 = uVar25 ^ uVar25 >> 0xf;
      if (uVar24 == 0) {
        uVar22 = uVar25 & uVar16;
      }
      else {
        uVar22 = uVar25;
        if (uRam2013d104 <= uVar25) {
          uVar22 = uVar25 - uRam2013d104 * (uVar25 / uRam2013d104);
        }
      }
      piVar13 = *(int **)(iRam2013d100 + uVar22 * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar14 = piVar13[1];
          if (uVar25 != uVar14) {
            if (uVar24 == 0) {
              while ((uVar22 == (uVar14 & uVar16) &&
                     (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0))) {
                uVar14 = piVar13[1];
                if (uVar25 == uVar14) goto LAB_0c885ee8;
              }
            }
            else {
              while( true ) {
                if (uVar3 <= uVar14) {
                  uVar14 = uVar14 - uVar3 * (uVar14 / uVar3);
                }
                if ((uVar22 != uVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) break;
                uVar14 = piVar13[1];
                if (uVar25 == uVar14) goto LAB_0c885ee8;
              }
            }
            break;
          }
LAB_0c885ee8:
          bVar1 = *(byte *)(piVar13 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar13[3] == uVar30) &&
               (iVar19 = FUN_0c130b48(piVar13[4],pbVar23,uVar30), iVar19 == 0)) goto LAB_0c8860c0;
          }
          else if (uVar30 == bVar1 >> 1) {
            if (uVar30 != 0) {
              pbVar8 = pbVar23 + -1;
              pbVar21 = (byte *)(piVar13 + 2);
              do {
                pbVar21 = pbVar21 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar21 != *pbVar8) goto LAB_0c885f10;
              } while ((byte *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar21)) !=
                       (byte *)0x0);
            }
LAB_0c8860c0:
            puVar7[0x1c] = (char)piVar13[5];
            if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) goto LAB_0c886086;
            goto LAB_0c8860d0;
          }
LAB_0c885f10:
        }
      }
    }
    puVar18 = (uint *)0x1;
    goto LAB_0c885b8a;
  }
LAB_0c885b82:
  puVar18 = (uint *)0x1;
LAB_0c885b84:
  puVar15 = puStack_54;
  puVar2 = puStack_58;
  if (puStack_58 == (uint *)0x0) goto LAB_0c885ba8;
LAB_0c885b8a:
  puVar20 = puVar15;
  if (puVar2 != puVar15) {
    do {
      while (puVar15 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
        puVar20 = puStack_58;
        if (puVar15 == puVar2) goto LAB_0c885b9c;
      }
LAB_0c885bd4:
      FUN_0c688864(puVar15[2],*puVar15 & 0xfffffffe);
      puVar20 = puStack_58;
    } while (puVar15 != puVar2);
  }
LAB_0c885b9c:
  puStack_54 = puVar2;
  FUN_0c688864(puVar20,iStack_50 - (int)puVar20);
LAB_0c885ba8:
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar18;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar18;
LAB_0c87f10a:
  pbVar23 = unaff_r10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
code_r0x0c881b38:
  iVar19 = *unaff_r4;
  *unaff_r4 = 0;
  if (iVar19 == 0) {
    unaff_r4[1] = 0;
    param_1 = 0;
  }
  else {
    FUN_0c688864(iVar19,unaff_r4[1] << 2);
    param_1 = *unaff_r4;
    unaff_r4[1] = 0;
  }
  unaff_r5 = 0;
  iVar19 = unaff_r6 << 2;
  goto LAB_0c87f1de;
LAB_0c885c54:
  if (((uint *)piVar13[3] == puVar2) && (iVar19 = FUN_0c130b48(piVar13[4],pbVar21), iVar19 == 0))
  goto LAB_0c885cb8;
LAB_0c885c6c:
  piVar13 = (int *)*piVar13;
  goto joined_r0x0c885c14;
}


