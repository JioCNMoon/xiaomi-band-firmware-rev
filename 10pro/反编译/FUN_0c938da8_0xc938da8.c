// FUN_0c938da8 @ 0xc938da8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c938da8(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar15;
  int *unaff_r6;
  undefined1 *unaff_r7;
  int *piVar16;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint *unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar17;
  bool bVar18;
  float in_s13;
  float fVar19;
  float fVar20;
  float in_s15;
  float fVar21;
  int *piVar22;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c938da8:
  if (!(bool)in_CY || (bool)in_ZR) {
    fVar21 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar9 < (int *)((int)unaff_r8 + 1)) {
      piVar9 = (int *)((int)unaff_r8 + 1);
    }
    piVar22 = (int *)((int)piVar9 + -1);
    uVar8 = (uint)piVar22 & (uint)piVar9;
    goto joined_r0x0c939114;
  }
  fVar21 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    unaff_r8 = (int *)((int)unaff_r8 + 1);
  }
  piVar9 = unaff_r8;
  if (unaff_r8 < piVar22) {
    piVar9 = piVar22;
  }
  if (piVar9 == (int *)0x1) {
    piVar9 = (int *)0x2;
    goto LAB_0c938dea;
  }
  piVar22 = (int *)((int)piVar9 + -1);
  if (((uint)piVar22 & (uint)piVar9) != 0) goto LAB_0c939118;
  do {
    if (unaff_r5 < piVar9) goto LAB_0c938f32;
    if (unaff_r5 <= piVar9) goto LAB_0c938fec;
LAB_0c938dea:
    fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
      piVar22 = (int *)FUN_0c14b6ec();
      *(int **)(unaff_r7 + 0x14) = piVar22;
      if (piVar22 <= piVar9) {
LAB_0c93902a:
        if (piVar9 == (int *)0x0) {
          iVar5 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar5 == 0) {
            unaff_r4[1] = 0;
            iVar5 = 0;
          }
          else {
            FUN_0c688864(iVar5,unaff_r4[1] << 2);
            iVar5 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          unaff_r5 = (int *)0x0;
          piVar9 = (int *)unaff_r9[1];
          *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
          goto LAB_0c93905a;
        }
        goto LAB_0c938e32;
      }
LAB_0c939130:
      if (*(int **)(unaff_r7 + 0x14) < unaff_r5) goto LAB_0c938e36;
    }
    else {
      if (piVar22 < (int *)0x2) {
        if (piVar22 < piVar9 || (int)piVar22 - (int)piVar9 == 0) goto LAB_0c93902a;
        *(undefined4 *)(unaff_r7 + 0x14) = 1;
      }
      else {
        piVar22 = (int *)(1 << (0x20U - LZCOUNT((int)piVar22 + -1) & 0xff));
        *(int **)(unaff_r7 + 0x14) = piVar22;
        if (piVar9 < piVar22) goto LAB_0c939130;
LAB_0c938e32:
        *(int **)(unaff_r7 + 0x14) = piVar9;
LAB_0c938e36:
        piVar22 = *(int **)(unaff_r7 + 0x14);
        bVar18 = (int *)0x3fffffff < piVar22;
        bVar17 = piVar22 == (int *)0x40000000;
        if (bVar18) goto LAB_0c93946e;
      }
      iVar13 = *(int *)(unaff_r7 + 0x14);
      puVar4 = (undefined4 *)FUN_0c689664(iVar13 * 4);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar4;
      if (iVar5 == 0) {
        unaff_r4[1] = *(int *)(unaff_r7 + 0x14);
      }
      else {
        FUN_0c688864(iVar5,unaff_r4[1] << 2);
        unaff_r4[1] = *(int *)(unaff_r7 + 0x14);
        puVar4 = (undefined4 *)*unaff_r4;
      }
      uVar8 = 0;
      *puVar4 = 0;
      if (*(int *)(unaff_r7 + 0x14) == 1) {
        piVar9 = (int *)unaff_r4[2];
        if (piVar9 != (int *)0x0) {
          uVar15 = piVar9[1];
LAB_0c939400:
          *(undefined4 *)(*unaff_r4 + (uVar15 & uVar8) * 4) = 0x2013d874;
          uVar15 = uVar15 & uVar8;
          piVar22 = (int *)*piVar9;
          while (piVar16 = piVar22, piVar16 != (int *)0x0) {
            uVar14 = piVar16[1] & uVar8;
            if (uVar15 != uVar14) {
              if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar14 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar16;
                *piVar16 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
                **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar16;
                piVar16 = piVar9;
                uVar14 = uVar15;
              }
            }
            uVar15 = uVar14;
            piVar9 = piVar16;
            piVar22 = (int *)*piVar16;
          }
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar13 * 4 - iVar5 != 0);
        piVar9 = (int *)unaff_r4[2];
        if (piVar9 != (int *)0x0) {
          uVar14 = *(uint *)(unaff_r7 + 0x14);
          uVar15 = piVar9[1];
          uVar8 = uVar14 - 1;
          if ((uVar8 & uVar14) == 0) goto LAB_0c939400;
          if (uVar14 <= uVar15) {
            uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
          }
          *(undefined4 *)(*unaff_r4 + uVar15 * 4) = 0x2013d874;
          piVar22 = (int *)*piVar9;
          if (piVar22 != (int *)0x0) {
            uVar8 = *(uint *)(unaff_r7 + 0x14);
            do {
              uVar14 = piVar22[1];
              if (uVar8 <= uVar14) {
                uVar14 = uVar14 - uVar8 * (uVar14 / uVar8);
              }
              piVar16 = piVar22;
              if (uVar14 != uVar15) {
                if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar14 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r4 + uVar14 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar22;
                  piVar16 = piVar9;
                  uVar14 = uVar15;
                }
              }
              piVar22 = (int *)*piVar16;
              piVar9 = piVar16;
              uVar15 = uVar14;
            } while (piVar22 != (int *)0x0);
          }
        }
      }
    }
LAB_0c938fea:
    unaff_r5 = (int *)unaff_r4[1];
LAB_0c938fec:
    *(uint *)(unaff_r7 + 0x10) = (int)unaff_r5 - 1U;
    uVar8 = (int)unaff_r5 - 1U & (uint)unaff_r5;
    piVar9 = (int *)unaff_r9[1];
    iVar5 = *unaff_r4;
    *(uint *)(unaff_r7 + 0x14) = uVar8;
LAB_0c938ffc:
    if (uVar8 == 0) {
LAB_0c93905a:
      piVar9 = (int *)((uint)piVar9 & *(uint *)(unaff_r7 + 0x10));
      piVar22 = *(int **)(iVar5 + (int)piVar9 * 4);
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      if (piVar22 == (int *)0x0) goto LAB_0c93906a;
LAB_0c939010:
      *unaff_r9 = *piVar22;
      *piVar22 = (int)unaff_r9;
    }
    else {
      if (unaff_r5 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
      }
      piVar22 = *(int **)(iVar5 + (int)piVar9 * 4);
      if (piVar22 != (int *)0x0) goto LAB_0c939010;
LAB_0c93906a:
      *unaff_r9 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013d874;
      if (*unaff_r9 != 0) {
        piVar9 = *(int **)(*unaff_r9 + 4);
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          piVar9 = (int *)((uint)piVar9 & *(uint *)(unaff_r7 + 0x10));
        }
        else if (unaff_r5 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)piVar9 * 4) = unaff_r9;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar22 = unaff_r10;
LAB_0c938706:
    unaff_r9 = unaff_r6;
    if (unaff_r9 == (int *)0x0) goto LAB_0c938752;
    unaff_r10 = piVar22 + 7;
    if ((int *)(unaff_r7 + 0x14c) == unaff_r10) break;
    piVar16 = unaff_r9 + 2;
    unaff_r9[2] = *piVar22;
    unaff_r9[3] = piVar22[1];
    unaff_r9[4] = piVar22[2];
    *(int **)(unaff_r7 + 0xc) = unaff_r10;
    FUN_0c15daf8(unaff_r9 + 5,piVar22 + 3);
    piVar9 = (int *)*piVar16;
    *(char *)(unaff_r9 + 8) = (char)piVar22[6];
    unaff_r6 = (int *)*unaff_r9;
    unaff_r9[1] = (int)piVar9;
    unaff_r5 = (int *)unaff_r4[1];
    if (unaff_r5 != (int *)0x0) goto code_r0x0c9386a6;
    fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar9 < (int *)0x2) {
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar4;
      if (iVar5 != 0) {
        piVar9 = (int *)0x2;
        goto LAB_0c938f4a;
      }
      *puVar4 = 0;
      piVar9 = (int *)0x2;
      unaff_r4[1] = 2;
      goto LAB_0c938f64;
    }
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x1;
    }
    piVar22 = (int *)((int)piVar9 + -1);
    uVar8 = (uint)piVar22 & (uint)piVar9;
joined_r0x0c939114:
    if (uVar8 == 0) {
LAB_0c938f32:
      bVar18 = (int *)0x3fffffff < piVar9;
      bVar17 = piVar9 == (int *)0x40000000;
      if (bVar18) goto LAB_0c93946e;
      puVar4 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar4;
      if (iVar5 != 0) {
LAB_0c938f4a:
        FUN_0c688864(iVar5,unaff_r4[1] << 2);
        puVar4 = (undefined4 *)*unaff_r4;
      }
      unaff_r4[1] = (int)piVar9;
      *puVar4 = 0;
      if (piVar9 == (int *)0x1) {
        piVar22 = (int *)unaff_r4[2];
        if (piVar22 != (int *)0x0) {
          uVar8 = 0;
          piVar16 = (int *)piVar22[1];
LAB_0c939146:
          uVar15 = (uint)piVar16 & uVar8;
          *(undefined4 *)(*unaff_r4 + uVar15 * 4) = 0x2013d874;
          piVar9 = (int *)*piVar22;
joined_r0x0c939158:
          if (piVar9 != (int *)0x0) {
            do {
              piVar16 = piVar9;
              uVar14 = piVar16[1] & uVar8;
              if (uVar14 != uVar15) {
                if (*(int *)(*unaff_r4 + uVar14 * 4) != 0) goto code_r0x0c939172;
                *(int **)(*unaff_r4 + uVar14 * 4) = piVar22;
              }
              piVar9 = (int *)*piVar16;
              piVar22 = piVar16;
              uVar15 = uVar14;
              if ((int *)*piVar16 == (int *)0x0) break;
            } while( true );
          }
        }
      }
      else {
LAB_0c938f64:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)piVar9 * 4);
        piVar22 = (int *)unaff_r4[2];
        if (piVar22 != (int *)0x0) {
          uVar8 = (int)piVar9 - 1;
          piVar16 = (int *)piVar22[1];
          if ((uVar8 & (uint)piVar9) != 0) {
            if (piVar9 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d874;
            piVar11 = (int *)*piVar22;
joined_r0x0c938fa2:
            if (piVar11 != (int *)0x0) {
              do {
                piVar7 = piVar11;
                piVar10 = (int *)piVar7[1];
                if (piVar9 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9));
                }
                if (piVar10 != piVar16) {
                  if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) goto code_r0x0c938fb2;
                  *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar22;
                }
                piVar11 = (int *)*piVar7;
                piVar22 = piVar7;
                piVar16 = piVar10;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c938fea;
          }
          goto LAB_0c939146;
        }
      }
      goto LAB_0c938fea;
    }
LAB_0c939118:
    piVar9 = (int *)FUN_0c14b6ec(piVar9);
    unaff_r5 = (int *)unaff_r4[1];
  } while( true );
  bVar1 = *(byte *)(unaff_r9 + 5);
  piVar9 = (int *)*unaff_r9;
  while( true ) {
    piVar22 = piVar9;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
      FUN_0c688864(unaff_r9,0x24);
    }
    else {
      FUN_0c688864(unaff_r9,0x24);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 5);
    piVar9 = (int *)*piVar22;
    unaff_r9 = piVar22;
  }
LAB_0c938752:
  if (*(undefined1 **)(unaff_r7 + 0xc) == unaff_r7 + 0x130) {
LAB_0c93875c:
    if ((int)((uint)(byte)unaff_r11[0x42] << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[0x44],unaff_r11[0x42] & 0xfffffffe);
      if ((int)((uint)(byte)unaff_r11[0x3b] << 0x1f) < 0) goto LAB_0c9391fe;
LAB_0c938770:
      if (-1 < (int)((uint)(byte)unaff_r11[0x34] << 0x1f)) goto LAB_0c93877a;
LAB_0c939218:
      FUN_0c688864(unaff_r11[0x36],unaff_r11[0x34] & 0xfffffffe);
      if ((int)((uint)(byte)unaff_r11[0x2d] << 0x1f) < 0) goto LAB_0c939232;
LAB_0c938784:
      if (-1 < (int)((uint)(byte)unaff_r11[0x26] << 0x1f)) goto LAB_0c93878e;
LAB_0c93924c:
      FUN_0c688864(unaff_r11[0x28],unaff_r11[0x26] & 0xfffffffe);
      if ((int)((uint)(byte)unaff_r11[0x1f] << 0x1f) < 0) goto LAB_0c939266;
LAB_0c938798:
      unaff_r5 = (int *)((uint)(byte)unaff_r11[0x18] << 0x1f);
      if (-1 < (int)unaff_r5) goto LAB_0c9387a2;
LAB_0c939280:
      FUN_0c688864(unaff_r11[0x1a],unaff_r11[0x18] & 0xfffffffe);
      if ((int)((uint)(byte)unaff_r11[0x11] << 0x1f) < 0) goto LAB_0c93929a;
LAB_0c9387ac:
      if (-1 < (int)((uint)(byte)unaff_r11[10] << 0x1f)) goto LAB_0c9387b6;
LAB_0c9392b4:
      FUN_0c688864(unaff_r11[0xc],unaff_r11[10] & 0xfffffffe);
      bVar1 = (byte)unaff_r11[3];
    }
    else {
      if (-1 < (int)((uint)(byte)unaff_r11[0x3b] << 0x1f)) goto LAB_0c938770;
LAB_0c9391fe:
      FUN_0c688864(unaff_r11[0x3d],unaff_r11[0x3b] & 0xfffffffe);
      if ((int)((uint)(byte)unaff_r11[0x34] << 0x1f) < 0) goto LAB_0c939218;
LAB_0c93877a:
      if (-1 < (int)((uint)(byte)unaff_r11[0x2d] << 0x1f)) goto LAB_0c938784;
LAB_0c939232:
      FUN_0c688864(unaff_r11[0x2f],unaff_r11[0x2d] & 0xfffffffe);
      if ((int)((uint)(byte)unaff_r11[0x26] << 0x1f) < 0) goto LAB_0c93924c;
LAB_0c93878e:
      if (-1 < (int)((uint)(byte)unaff_r11[0x1f] << 0x1f)) goto LAB_0c938798;
LAB_0c939266:
      FUN_0c688864(unaff_r11[0x21],unaff_r11[0x1f] & 0xfffffffe);
      unaff_r5 = (int *)((uint)(byte)unaff_r11[0x18] << 0x1f);
      if ((int)unaff_r5 < 0) goto LAB_0c939280;
LAB_0c9387a2:
      if (-1 < (int)((uint)(byte)unaff_r11[0x11] << 0x1f)) goto LAB_0c9387ac;
LAB_0c93929a:
      FUN_0c688864(unaff_r11[0x13],unaff_r11[0x11] & 0xfffffffe);
      if ((int)((uint)(byte)unaff_r11[10] << 0x1f) < 0) goto LAB_0c9392b4;
LAB_0c9387b6:
      bVar1 = (byte)unaff_r11[3];
    }
    unaff_r4 = piRam2013d864;
    uVar8 = uRam2013d868;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[5],unaff_r11[3] & 0xfffffffe);
      unaff_r4 = piRam2013d864;
      uVar8 = uRam2013d868;
    }
    piRam2013d864 = unaff_r4;
    uRam2013d868 = uVar8;
    if (-1 < (int)(uRam2013d860 << 0x1f)) {
      *unaff_r11 = uRam2013d860;
      unaff_r11[1] = (uint)unaff_r4;
      unaff_r11[2] = uVar8;
      goto LAB_0c9387d2;
    }
    piVar22 = (int *)0x2013d860;
    if (unaff_r4 < (int *)0xb) {
      *(byte *)unaff_r11 = (byte)((int)unaff_r4 << 1);
      puVar6 = unaff_r7 + 0x19;
    }
    else {
      bVar18 = (int *)0xffffffee < unaff_r4;
      bVar17 = unaff_r4 == (int *)0xffffffef;
      if ((int *)0xffffffef < unaff_r4) goto LAB_0c93946e;
      puVar6 = (undefined1 *)FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
      *unaff_r11 = (uint)(unaff_r4 + 4) & 0xfffffff0 | 1;
      unaff_r11[1] = (uint)unaff_r4;
      unaff_r11[2] = (uint)puVar6;
    }
    func_0x0ca00680(puVar6,uVar8,(int)unaff_r4 + 1);
LAB_0c9387d2:
    FUN_0c8cb898();
    FUN_0c937964();
    if (-1 < (int)((uint)(byte)*unaff_r11 << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    return;
  }
  unaff_r5 = (int *)unaff_r4[1];
  puVar4 = *(undefined4 **)(unaff_r7 + 0xc) + 7;
  *(undefined4 **)(unaff_r7 + 0x14) = puVar4;
  piVar9 = (int *)**(undefined4 **)(unaff_r7 + 0xc);
  do {
    piVar16 = unaff_r5;
    if (unaff_r5 == (int *)0x0) {
LAB_0c9388d2:
      piVar11 = (int *)FUN_0c689664(0x24);
      piVar22 = piVar11 + 2;
      if (piVar22 != (int *)0x0) {
        iVar5 = puVar4[-6];
        piVar11[2] = puVar4[-7];
        iVar13 = puVar4[-5];
        piVar11[3] = iVar5;
        piVar11[4] = iVar13;
        if ((int)((uint)*(byte *)(puVar4 + -4) << 0x1f) < 0) {
          uVar8 = puVar4[-3];
          *(undefined4 *)(unaff_r7 + 0x10) = puVar4[-2];
          if (uVar8 < 0xb) {
            *(char *)(piVar11 + 5) = (char)(uVar8 << 1);
            iVar5 = (int)piVar11 + 0x15;
          }
          else {
            bVar18 = 0xffffffee < uVar8;
            bVar17 = uVar8 == 0xffffffef;
            *(int **)(unaff_r7 + 4) = piVar22;
            if (0xffffffef < uVar8) goto LAB_0c93946e;
            uVar15 = uVar8 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 8) = uVar8;
            *(uint *)(unaff_r7 + 0xc) = uVar15;
            iVar5 = FUN_0c689664(uVar15);
            uVar15 = *(uint *)(unaff_r7 + 0xc);
            piVar22 = *(int **)(unaff_r7 + 4);
            uVar8 = *(uint *)(unaff_r7 + 8);
            piVar22[4] = uVar8;
            piVar22[5] = iVar5;
            piVar22[3] = uVar15 | 1;
          }
          *(int **)(unaff_r7 + 0xc) = piVar22;
          func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x10),uVar8 + 1);
          piVar22 = *(int **)(unaff_r7 + 0xc);
        }
        else {
          iVar5 = puVar4[-3];
          iVar13 = puVar4[-2];
          piVar11[5] = puVar4[-4];
          piVar11[6] = iVar5;
          piVar11[7] = iVar13;
        }
        *(undefined1 *)(piVar22 + 6) = *(undefined1 *)(puVar4 + -1);
      }
      fVar21 = (float)unaff_r4[4];
      fVar20 = (float)(unaff_r4[3] + 1);
      fVar19 = (float)unaff_r5 * fVar21;
      piVar11[1] = (int)piVar9;
      *piVar11 = 0;
      if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
        if (unaff_r5 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c9389ae;
        }
        iVar5 = *unaff_r4;
LAB_0c938948:
        piVar9 = *(int **)(iVar5 + (int)piVar16);
        if (piVar9 != (int *)0x0) goto LAB_0c938952;
LAB_0c938ab4:
        iVar13 = unaff_r4[2];
        unaff_r4[2] = (int)piVar11;
        *piVar11 = iVar13;
        *(undefined4 *)(iVar5 + (int)piVar16) = 0x2013d874;
        if (*piVar11 != 0) {
          piVar9 = *(int **)(*piVar11 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            piVar9 = (int *)((uint)piVar9 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
          }
          *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar11;
        }
      }
      else {
        piVar22 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c9389ae:
        fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (piVar16 < piVar22) {
          piVar16 = piVar22;
        }
        if (piVar16 == (int *)0x1) {
          unaff_r5 = (int *)unaff_r4[1];
          if ((int *)0x1 < unaff_r5) {
            piVar16 = (int *)0x2;
            goto LAB_0c938af6;
          }
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar3;
          if (iVar5 != 0) {
            piVar16 = (int *)0x2;
LAB_0c9389f6:
            FUN_0c688864(iVar5,unaff_r4[1] << 2);
            puVar3 = (undefined4 *)*unaff_r4;
            goto LAB_0c938a00;
          }
          *puVar3 = 0;
          piVar16 = (int *)0x2;
          unaff_r4[1] = 2;
LAB_0c938a10:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)piVar16 * 4 != iVar5);
          piVar22 = (int *)unaff_r4[2];
          if (piVar22 != (int *)0x0) {
            uVar8 = (int)piVar16 - 1;
            piVar7 = (int *)piVar22[1];
            if (((uint)piVar16 & uVar8) == 0) goto LAB_0c938c6c;
            if (piVar16 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d874;
            piVar10 = (int *)*piVar22;
joined_r0x0c938a48:
            do {
              piVar2 = piVar10;
              if (piVar2 == (int *)0x0) break;
              piVar12 = (int *)piVar2[1];
              if (piVar16 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar16 * ((uint)piVar12 / (uint)piVar16));
              }
              if (piVar12 != piVar7) {
                if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) {
                  *piVar22 = *piVar2;
                  *piVar2 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = piVar2;
                  piVar10 = (int *)*piVar22;
                  goto joined_r0x0c938a48;
                }
                *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar22;
              }
              piVar10 = (int *)*piVar2;
              piVar22 = piVar2;
              piVar7 = piVar12;
            } while( true );
          }
LAB_0c938a90:
          unaff_r5 = (int *)unaff_r4[1];
        }
        else {
          piVar22 = (int *)((int)piVar16 + -1);
          if (((uint)piVar22 & (uint)piVar16) != 0) {
            piVar16 = (int *)FUN_0c14b6ec(piVar16);
          }
          unaff_r5 = (int *)unaff_r4[1];
          if (unaff_r5 < piVar16) {
            bVar18 = (int *)0x3fffffff < piVar16;
            bVar17 = piVar16 == (int *)0x40000000;
            if (bVar18) goto LAB_0c93946e;
            puVar3 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
            iVar5 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar5 != 0) goto LAB_0c9389f6;
LAB_0c938a00:
            unaff_r4[1] = (int)piVar16;
            *puVar3 = 0;
            if (piVar16 != (int *)0x1) goto LAB_0c938a10;
            piVar22 = (int *)unaff_r4[2];
            if (piVar22 != (int *)0x0) {
              uVar8 = 0;
              piVar7 = (int *)piVar22[1];
LAB_0c938c6c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar8) * 4) = 0x2013d874;
              uVar15 = (uint)piVar7 & uVar8;
              piVar16 = (int *)*piVar22;
              while (piVar7 = piVar16, piVar7 != (int *)0x0) {
                uVar14 = piVar7[1] & uVar8;
                if (uVar14 != uVar15) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar14 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
                    **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar7;
                    piVar7 = piVar22;
                    uVar14 = uVar15;
                  }
                }
                uVar15 = uVar14;
                piVar22 = piVar7;
                piVar16 = (int *)*piVar7;
              }
            }
            goto LAB_0c938a90;
          }
LAB_0c938af6:
          piVar22 = piVar16;
          if (piVar22 < unaff_r5) {
            fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              piVar16 = (int *)FUN_0c14b6ec();
              if (piVar22 < piVar16) {
LAB_0c938c04:
                piVar22 = piVar16;
                if (unaff_r5 <= piVar16) goto LAB_0c938a90;
              }
              else {
LAB_0c938d22:
                if (piVar22 == (int *)0x0) {
                  iVar5 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar5 == 0) {
                    unaff_r4[1] = 0;
                    iVar5 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r4[1] << 2);
                    iVar5 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  unaff_r5 = (int *)0x0;
                  piVar16 = (int *)((int)piVar9 << 2);
                  goto LAB_0c938948;
                }
              }
LAB_0c938b3a:
              bVar18 = (int *)0x3fffffff < piVar22;
              bVar17 = piVar22 == (int *)0x40000000;
              if (bVar18) goto LAB_0c93946e;
            }
            else {
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar22 < piVar16) goto LAB_0c938c04;
                goto LAB_0c938b3a;
              }
              if (piVar16 < piVar22 || (int)piVar16 - (int)piVar22 == 0) goto LAB_0c938d22;
              piVar22 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x10) = piVar22;
            puVar3 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
            iVar5 = *unaff_r4;
            uVar8 = *(uint *)(unaff_r7 + 0x10);
            *unaff_r4 = (int)puVar3;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar8;
            }
            else {
              iVar13 = unaff_r4[1];
              *(uint *)(unaff_r7 + 0x10) = uVar8;
              FUN_0c688864(iVar5,iVar13 << 2);
              uVar8 = *(uint *)(unaff_r7 + 0x10);
              puVar3 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar8;
            }
            *puVar3 = 0;
            if (uVar8 == 1) {
              piVar22 = (int *)unaff_r4[2];
              if (piVar22 != (int *)0x0) {
                uVar14 = 0;
                uVar15 = piVar22[1];
LAB_0c939390:
                *(undefined4 *)(*unaff_r4 + (uVar15 & uVar14) * 4) = 0x2013d874;
                uVar8 = uVar15 & uVar14;
                piVar16 = (int *)*piVar22;
                while (piVar7 = piVar16, piVar7 != (int *)0x0) {
                  uVar15 = uVar14 & piVar7[1];
                  if (uVar15 != uVar8) {
                    if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar15 * 4) = piVar22;
                    }
                    else {
                      *piVar22 = *piVar7;
                      *piVar7 = **(int **)(*unaff_r4 + uVar15 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar7;
                      piVar7 = piVar22;
                      uVar15 = uVar8;
                    }
                  }
                  uVar8 = uVar15;
                  piVar22 = piVar7;
                  piVar16 = (int *)*piVar7;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar22 * 4 - iVar5 != 0);
              piVar22 = (int *)unaff_r4[2];
              if (piVar22 != (int *)0x0) {
                uVar14 = uVar8 - 1;
                uVar15 = piVar22[1];
                if ((uVar14 & uVar8) == 0) goto LAB_0c939390;
                if (uVar8 <= uVar15) {
                  uVar15 = uVar15 - uVar8 * (uVar15 / uVar8);
                }
                *(undefined4 *)(*unaff_r4 + uVar15 * 4) = 0x2013d874;
                piVar16 = (int *)*piVar22;
                if (piVar16 == (int *)0x0) goto LAB_0c938a90;
                do {
                  uVar14 = piVar16[1];
                  if (uVar8 <= uVar14) {
                    uVar14 = uVar14 - uVar8 * (uVar14 / uVar8);
                  }
                  if (uVar14 == uVar15) {
LAB_0c938bee:
                    piVar7 = (int *)*piVar16;
                    piVar22 = piVar16;
                    uVar15 = uVar14;
                  }
                  else {
                    if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar14 * 4) = piVar22;
                      goto LAB_0c938bee;
                    }
                    *piVar22 = *piVar16;
                    *piVar16 = **(int **)(*unaff_r4 + uVar14 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar16;
                    piVar7 = (int *)*piVar22;
                  }
                  piVar16 = piVar7;
                } while (piVar16 != (int *)0x0);
              }
            }
            goto LAB_0c938a90;
          }
        }
        iVar5 = *unaff_r4;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)unaff_r5 - 1U);
LAB_0c938ae4:
          piVar16 = (int *)((int)piVar9 << 2);
          goto LAB_0c938948;
        }
        if (piVar9 < unaff_r5) goto LAB_0c938ae4;
        piVar16 = (int *)(((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5)) * 4);
        piVar9 = *(int **)(iVar5 + (int)piVar16);
        if (piVar9 == (int *)0x0) goto LAB_0c938ab4;
LAB_0c938952:
        *piVar11 = *piVar9;
        *piVar9 = (int)piVar11;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      if (*(undefined1 **)(unaff_r7 + 0x14) == unaff_r7 + 0x130) goto LAB_0c93875c;
    }
    else {
      uVar8 = (int)unaff_r5 - 1;
      if (((uint)unaff_r5 & uVar8) == 0) {
        piVar22 = (int *)((uint)piVar9 & uVar8);
      }
      else {
        piVar22 = piVar9;
        if (unaff_r5 <= piVar9) {
          piVar22 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
        }
      }
      piVar16 = (int *)((int)piVar22 << 2);
      piVar11 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
      if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
      goto LAB_0c9388d2;
      if (((uint)unaff_r5 & uVar8) == 0) {
        do {
          if (piVar9 == (int *)piVar11[1]) {
            if (piVar9 == (int *)piVar11[2]) {
              if (*(undefined1 **)(unaff_r7 + 0x14) == unaff_r7 + 0x130) goto LAB_0c93875c;
              goto LAB_0c9388c2;
            }
          }
          else if (piVar22 != (int *)((uint)piVar11[1] & uVar8)) break;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
        goto LAB_0c9388d2;
      }
      while( true ) {
        piVar7 = (int *)piVar11[1];
        if (piVar9 != piVar7) {
          if (unaff_r5 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
          }
          if (piVar22 == piVar7) goto LAB_0c9388a2;
          goto LAB_0c9388d2;
        }
        if (piVar9 == (int *)piVar11[2]) break;
LAB_0c9388a2:
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) goto LAB_0c9388d2;
      }
      if (*(undefined1 **)(unaff_r7 + 0x14) == unaff_r7 + 0x130) goto LAB_0c93875c;
    }
LAB_0c9388c2:
    puVar4 = puVar4 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    piVar9 = (int *)puVar4[-7];
    *(undefined4 **)(unaff_r7 + 0x14) = puVar4;
  } while( true );
code_r0x0c9386a6:
  uVar15 = (int)unaff_r5 - 1;
  *(uint *)(unaff_r7 + 0x10) = uVar15;
  *(uint *)(unaff_r7 + 0x14) = (uint)unaff_r5 & uVar15;
  if (((uint)unaff_r5 & uVar15) == 0) {
    iVar5 = *unaff_r4;
    piVar11 = (int *)((uint)piVar9 & uVar15);
    puVar4 = *(undefined4 **)(iVar5 + (int)piVar11 * 4);
  }
  else {
    piVar11 = piVar9;
    if (unaff_r5 <= piVar9) {
      piVar11 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
    }
    iVar5 = *unaff_r4;
    puVar4 = *(undefined4 **)(iVar5 + (int)piVar11 * 4);
  }
  if ((puVar4 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar4, piVar7 != (int *)0x0)) {
    piVar22 = unaff_r10;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      do {
        piVar10 = (int *)piVar7[1];
        if (piVar9 == piVar10) {
          if (*piVar16 == piVar7[2]) goto LAB_0c938706;
        }
        else {
          if (unaff_r5 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
          }
          if (piVar11 != piVar10) goto LAB_0c938d7a;
        }
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto LAB_0c938d7a;
      } while( true );
    }
    do {
      if (piVar9 == (int *)piVar7[1]) {
        if (piVar7[2] == *piVar16) goto LAB_0c938706;
        piVar7 = (int *)*piVar7;
      }
      else {
        if (piVar11 != (int *)(uVar15 & (uint)piVar7[1])) goto LAB_0c938d7a;
        piVar7 = (int *)*piVar7;
      }
      if (piVar7 == (int *)0x0) goto LAB_0c938d7a;
    } while( true );
  }
  in_s13 = (float)unaff_r4[4];
  in_s15 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)unaff_r5 * in_s13;
  if (in_s15 != fVar21 && in_s15 < fVar21 == (NAN(in_s15) || NAN(fVar21))) goto LAB_0c938da2;
  uVar8 = *(uint *)(unaff_r7 + 0x14);
  goto LAB_0c938ffc;
LAB_0c938d7a:
  in_s13 = (float)unaff_r4[4];
  in_s15 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)unaff_r5 * in_s13;
  if (in_s15 != fVar21 && in_s15 < fVar21 == (NAN(in_s15) || NAN(fVar21))) {
LAB_0c938da2:
    in_CY = (int *)0x1 < unaff_r5;
    in_ZR = unaff_r5 == (int *)0x2;
    unaff_r8 = (int *)((int)unaff_r5 << 1);
    goto code_r0x0c938da8;
  }
  uVar8 = (uint)unaff_r5 & uVar15;
  iVar5 = *unaff_r4;
  *(uint *)(unaff_r7 + 0x10) = uVar15;
  *(uint *)(unaff_r7 + 0x14) = uVar8;
  goto LAB_0c938ffc;
code_r0x0c938fb2:
  *piVar22 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar10 * 4) = piVar7;
  piVar11 = (int *)*piVar22;
  goto joined_r0x0c938fa2;
code_r0x0c939172:
  *piVar22 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + uVar14 * 4);
  **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar16;
  piVar9 = (int *)*piVar22;
  goto joined_r0x0c939158;
LAB_0c93946e:
  piVar7 = (int *)heapcheck();
  iVar5 = (int)piRam0000001f;
  piVar9 = piRam0000001b;
  piVar11 = piRam00000017;
  piVar16 = piRam00000013;
  if (!bVar18 || bVar17) {
    if (bVar18) {
      piRam00000013 = piVar22;
      piRam00000017 = piVar22;
      piRam0000001b = piVar22;
      piRam0000001f = piVar22;
      piRam00000023 = unaff_r4;
      FUN_0c68871c(0x13,&UNK_0c9f72a5,unaff_r5);
      FUN_0c15cef4(0x2013d860,0x2cca78bc,0xe);
      FUN_0c68871c(0x2013d860,0xc21cead,unaff_r5);
      return;
    }
    piVar7 = (int *)0x13;
    piStack_c = unaff_r5;
    piStack_10 = unaff_r4;
    unaff_r7 = auStack_28;
    uStack_14 = piRam00000023;
    piRam00000023 = (int *)0x3f800000;
    piRam00000013 = (int *)0x0;
    piRam0000001f = (int *)0x0;
    piStack_24 = piVar16;
    piStack_20 = piRam00000017;
    piRam00000017 = (int *)0x0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar5;
    if (iVar5 == 0) goto LAB_0c9394e2;
    piVar22 = (int *)piVar9[1];
    unaff_r5 = piVar16;
    if (((uint)piVar11 & (int)piVar11 - 1U) == 0) {
      piVar22 = (int *)((uint)piVar22 & (int)piVar11 - 1U);
      unaff_r7 = auStack_28;
    }
    else {
      unaff_r7 = auStack_28;
      if (piVar11 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
        unaff_r7 = auStack_28;
      }
    }
  }
  unaff_r5[(int)piVar22] = (int)(unaff_r7 + 0xc);
  if (piVar7[3] != 0) {
    uVar8 = piVar7[1];
    uVar15 = *(uint *)(piVar7[2] + 4);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar15 = uVar15 & uVar8 - 1;
    }
    else if (uVar8 <= uVar15) {
      uVar15 = uVar15 - uVar8 * (uVar15 / uVar8);
    }
    *(int **)(*piVar7 + uVar15 * 4) = piVar7 + 2;
  }
  piVar9 = *(int **)(unaff_r7 + 0xc);
LAB_0c9394e2:
  if (piVar9 != (int *)0x0) {
    bVar1 = *(byte *)(piVar9 + 5);
    piVar22 = (int *)*piVar9;
    while( true ) {
      piVar16 = piVar22;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
        FUN_0c688864(piVar9,0x24);
      }
      else {
        FUN_0c688864(piVar9,0x24);
      }
      if (piVar16 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar16 + 5);
      piVar22 = (int *)*piVar16;
      piVar9 = piVar16;
    }
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


