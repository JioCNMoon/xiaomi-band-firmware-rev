// FUN_0c87eca4 @ 0xc87eca4  (thumb)

uint * FUN_0c87eca4(uint param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *unaff_r4;
  uint *puVar15;
  int unaff_r5;
  uint uVar16;
  byte *pbVar17;
  uint unaff_r6;
  uint uVar18;
  uint *puVar19;
  int unaff_r7;
  int *unaff_r8;
  int iVar20;
  uint *puVar21;
  undefined1 *unaff_r9;
  undefined1 *puVar22;
  byte *unaff_r10;
  int iVar23;
  byte *pbVar24;
  uint uVar25;
  uint in_r12;
  byte *pbVar26;
  uint in_lr;
  uint uVar27;
  char in_ZR;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  uint uVar32;
  float unaff_s16;
  undefined8 uVar33;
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
  
code_r0x0c87eca4:
  piVar12 = unaff_r8;
  puVar22 = unaff_r9;
  if (in_ZR == '\0') goto LAB_0c87ec8e;
LAB_0c87eca6:
  if (piVar12 == (int *)0x0) goto LAB_0c87ecf4;
  unaff_r9 = puVar22 + 0x10;
  if (unaff_r9 != (undefined1 *)(unaff_r7 + 0x200)) {
    *(undefined1 *)(piVar12 + 2) = *puVar22;
    *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r9;
    FUN_0c15daf8(piVar12 + 3,puVar22 + 4);
    unaff_r10 = (byte *)(piVar12 + 2);
    in_lr = (uint)*unaff_r10;
    unaff_r8 = (int *)*piVar12;
    piVar12[1] = in_lr;
    unaff_r6 = unaff_r4[1];
    if (unaff_r6 == 0) {
      fVar29 = (float)unaff_r4[4];
      fVar30 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)(fVar29 * unaff_s16 < fVar30) << 0x1f) < 0) {
        uVar16 = 0;
        goto LAB_0c88331a;
      }
      uVar18 = 1;
      goto LAB_0c882a12;
    }
    uVar16 = unaff_r6 - 1;
    param_1 = unaff_r6 & uVar16;
    *(uint *)(unaff_r7 + 0x28) = uVar16;
    if (param_1 != 0) {
      in_r12 = in_lr;
      if (unaff_r6 <= in_lr) {
        in_r12 = in_lr - unaff_r6 * (in_lr / unaff_r6);
      }
      param_2 = *unaff_r4;
      param_4 = *(int **)(param_2 + in_r12 * 4);
      if (param_4 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
      fVar29 = (float)unaff_r4[4];
      fVar30 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)((float)unaff_r6 * fVar29 < fVar30) << 0x1f) < 0) goto LAB_0c883154;
      goto LAB_0c882b00;
    }
    param_2 = *unaff_r4;
    in_r12 = in_lr & uVar16;
    param_4 = *(int **)(param_2 + in_r12 * 4);
    if (param_4 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c8835b8;
    *(int **)(unaff_r7 + 0x24) = piVar12;
    if (param_1 == 0) {
      *(int *)(unaff_r7 + 0x1c) = param_2;
      *(uint *)(unaff_r7 + 0x20) = unaff_r6;
      do {
        while (in_lr != param_4[1]) {
          if ((in_r12 != (param_4[1] & *(uint *)(unaff_r7 + 0x28))) ||
             (param_4 = (int *)*param_4, param_4 == (int *)0x0)) goto LAB_0c883bd6;
        }
        piVar12 = unaff_r8;
        puVar22 = unaff_r9;
        if (*(byte *)(param_4 + 2) == *unaff_r10) goto LAB_0c87eca6;
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
LAB_0c883bd6:
      param_2 = *(int *)(unaff_r7 + 0x1c);
      unaff_r6 = *(uint *)(unaff_r7 + 0x20);
      piVar12 = *(int **)(unaff_r7 + 0x24);
    }
    else {
      *(uint *)(unaff_r7 + 0x20) = uVar16;
      do {
        uVar16 = param_4[1];
        if (in_lr == uVar16) {
          in_ZR = *unaff_r10 == *(byte *)(param_4 + 2);
          goto code_r0x0c87eca4;
        }
        if (unaff_r6 <= uVar16) {
          uVar16 = uVar16 - unaff_r6 * (uVar16 / unaff_r6);
        }
        if (in_r12 != uVar16) break;
LAB_0c87ec8e:
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
      piVar12 = *(int **)(unaff_r7 + 0x24);
      uVar16 = *(uint *)(unaff_r7 + 0x20);
    }
    fVar29 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar31 = (float)unaff_r6 * fVar29;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
LAB_0c882b00:
      if (param_1 != 0) {
        if (unaff_r6 <= in_lr) {
          in_lr = in_lr - unaff_r6 * (in_lr / unaff_r6);
        }
        piVar13 = *(int **)(param_2 + in_lr * 4);
        goto joined_r0x0c882b18;
      }
    }
    else {
LAB_0c883154:
      uVar16 = unaff_r6 * 2;
      if (unaff_r6 < 3) {
LAB_0c88331a:
        uVar18 = uVar16 + 1;
LAB_0c882a12:
        fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
        uVar16 = (uint)(0.0 < fVar29) * (int)fVar29;
        if (uVar16 < uVar18) {
          uVar16 = uVar18;
        }
        if (uVar16 != 1) goto LAB_0c882a30;
        if (1 < unaff_r6) {
          uVar16 = 2;
          goto LAB_0c8832b6;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar23 = *unaff_r4;
        *unaff_r4 = (int)puVar11;
        if (iVar23 != 0) {
          uVar16 = 2;
          goto LAB_0c882a5a;
        }
        *puVar11 = 0;
        uVar16 = 2;
        unaff_r4[1] = 2;
LAB_0c882a74:
        iVar23 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar23) = 0;
          iVar23 = iVar23 + 4;
        } while (iVar23 != uVar16 * 4);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          uVar3 = uVar16 - 1;
          uVar18 = piVar13[1];
          if ((uVar3 & uVar16) == 0) goto LAB_0c884418;
          if (uVar16 <= uVar18) {
            uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
          }
          *(undefined4 *)(*unaff_r4 + uVar18 * 4) = 0x2013d0f4;
LAB_0c882ab0:
          uVar3 = uVar18;
          piVar9 = piVar13;
          piVar13 = (int *)*piVar9;
          if (piVar13 != (int *)0x0) {
            while( true ) {
              uVar18 = piVar13[1];
              if (uVar16 <= uVar18) {
                uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
              }
              if (uVar18 == uVar3) goto LAB_0c882ab0;
              if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) break;
              *piVar9 = *piVar13;
              *piVar13 = **(int **)(*unaff_r4 + uVar18 * 4);
              **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar13;
              piVar13 = (int *)*piVar9;
              if (piVar13 == (int *)0x0) goto LAB_0c882af0;
            }
            *(int **)(*unaff_r4 + uVar18 * 4) = piVar9;
            goto LAB_0c882ab0;
          }
        }
        goto LAB_0c882af0;
      }
      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
      uVar18 = (uint)(0.0 < fVar29) * (int)fVar29;
      if ((*(uint *)(unaff_r7 + 0x28) & unaff_r6) != 0) {
        uVar16 = uVar16 + 1;
      }
      if (uVar16 < uVar18) {
        uVar16 = uVar18;
      }
      if (uVar16 != 1) {
LAB_0c882a30:
        if ((uVar16 - 1 & uVar16) != 0) {
          uVar16 = FUN_0c14b6ec(uVar16);
          unaff_r6 = unaff_r4[1];
        }
        if (unaff_r6 < uVar16) {
          if (0x3fffffff < uVar16) goto LAB_0c885a04;
          puVar11 = (undefined4 *)FUN_0c689664(uVar16 << 2);
          iVar23 = *unaff_r4;
          *unaff_r4 = (int)puVar11;
          if (iVar23 != 0) {
LAB_0c882a5a:
            FUN_0c688864(iVar23,unaff_r4[1] << 2);
            puVar11 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = uVar16;
          *puVar11 = 0;
          if (uVar16 != 1) goto LAB_0c882a74;
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar3 = 0;
            uVar18 = piVar13[1];
LAB_0c884418:
            *(undefined4 *)(*unaff_r4 + (uVar18 & uVar3) * 4) = 0x2013d0f4;
            uVar16 = uVar18 & uVar3;
            piVar9 = (int *)*piVar13;
            while (piVar10 = piVar9, piVar10 != (int *)0x0) {
              uVar18 = piVar10[1] & uVar3;
              if (uVar18 != uVar16) {
                if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar18 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar10;
                  *piVar10 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
                  **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar10;
                  piVar10 = piVar13;
                  uVar18 = uVar16;
                }
              }
              uVar16 = uVar18;
              piVar13 = piVar10;
              piVar9 = (int *)*piVar10;
            }
          }
          goto LAB_0c882af0;
        }
LAB_0c8832b6:
        if (uVar16 < unaff_r6) goto LAB_0c88318c;
LAB_0c882af2:
        uVar16 = unaff_r6 - 1;
        in_lr = piVar12[1];
        param_2 = *unaff_r4;
        param_1 = unaff_r6 & uVar16;
        goto LAB_0c882b00;
      }
      uVar16 = 2;
LAB_0c88318c:
      fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      uVar18 = (uint)(0.0 < fVar29) * (int)fVar29;
      if ((2 < unaff_r6) && ((unaff_r6 - 1 & unaff_r6) == 0)) {
        if (1 < uVar18) {
          uVar18 = 1 << (0x20U - LZCOUNT(uVar18 - 1) & 0xff);
          if (uVar16 < uVar18) goto LAB_0c883e40;
          goto LAB_0c883e46;
        }
        if (uVar18 <= uVar16) goto LAB_0c8831c2;
        uVar16 = 1;
LAB_0c883e4e:
        *(uint *)(unaff_r7 + 0x28) = uVar16;
        puVar11 = (undefined4 *)FUN_0c689664(uVar16 * 4);
        iVar23 = *unaff_r4;
        uVar18 = *(uint *)(unaff_r7 + 0x28);
        *unaff_r4 = (int)puVar11;
        if (iVar23 == 0) {
          unaff_r4[1] = uVar18;
        }
        else {
          iVar20 = unaff_r4[1];
          *(uint *)(unaff_r7 + 0x28) = uVar18;
          FUN_0c688864(iVar23,iVar20 << 2);
          uVar18 = *(uint *)(unaff_r7 + 0x28);
          puVar11 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar18;
        }
        *puVar11 = 0;
        if (uVar18 == 1) {
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar3 = 0;
            uVar16 = piVar13[1];
LAB_0c8855b4:
            *(undefined4 *)(*unaff_r4 + (uVar16 & uVar3) * 4) = 0x2013d0f4;
            uVar16 = uVar16 & uVar3;
            piVar9 = (int *)*piVar13;
            while (piVar10 = piVar9, piVar10 != (int *)0x0) {
              uVar18 = piVar10[1] & uVar3;
              if (uVar16 != uVar18) {
                if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar18 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar10;
                  *piVar10 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
                  **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar10;
                  piVar10 = piVar13;
                  uVar18 = uVar16;
                }
              }
              uVar16 = uVar18;
              piVar13 = piVar10;
              piVar9 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar23 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar23) = 0;
            iVar23 = iVar23 + 4;
          } while (uVar16 * 4 - iVar23 != 0);
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar3 = uVar18 - 1;
            uVar16 = piVar13[1];
            if ((uVar3 & uVar18) == 0) goto LAB_0c8855b4;
            if (uVar18 <= uVar16) {
              uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
            }
            *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d0f4;
LAB_0c883eb2:
            uVar3 = uVar16;
            piVar9 = piVar13;
            piVar13 = (int *)*piVar9;
            if (piVar13 != (int *)0x0) {
              while( true ) {
                uVar16 = piVar13[1];
                if (uVar18 <= uVar16) {
                  uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
                }
                if (uVar16 == uVar3) goto LAB_0c883eb2;
                if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) break;
                *piVar9 = *piVar13;
                *piVar13 = **(int **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar13;
                piVar13 = (int *)*piVar9;
                if (piVar13 == (int *)0x0) goto LAB_0c882af0;
              }
              *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
              goto LAB_0c883eb2;
            }
          }
        }
LAB_0c882af0:
        unaff_r6 = unaff_r4[1];
        goto LAB_0c882af2;
      }
      uVar18 = FUN_0c14b6ec(uVar18);
      if (uVar16 < uVar18) {
LAB_0c883e40:
        uVar16 = uVar18;
        if (unaff_r6 <= uVar18) goto LAB_0c882af0;
LAB_0c883e46:
        if (0x3fffffff < uVar16) goto LAB_0c885a04;
        goto LAB_0c883e4e;
      }
LAB_0c8831c2:
      if (uVar16 != 0) goto LAB_0c883e46;
      iVar23 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar23 == 0) {
        unaff_r4[1] = 0;
        param_2 = 0;
      }
      else {
        FUN_0c688864(iVar23,unaff_r4[1] << 2);
        param_2 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      unaff_r6 = 0;
      uVar16 = 0xffffffff;
      in_lr = piVar12[1];
    }
    in_lr = in_lr & uVar16;
    piVar13 = *(int **)(param_2 + in_lr * 4);
    param_1 = 0;
joined_r0x0c882b18:
    if (piVar13 == (int *)0x0) {
      *piVar12 = unaff_r4[2];
      unaff_r4[2] = (int)piVar12;
      *(undefined4 *)(*unaff_r4 + in_lr * 4) = 0x2013d0f4;
      if (*piVar12 != 0) {
        uVar18 = *(uint *)(*piVar12 + 4);
        if (param_1 == 0) {
          uVar18 = uVar18 & uVar16;
        }
        else if (unaff_r6 <= uVar18) {
          uVar18 = uVar18 - unaff_r6 * (uVar18 / unaff_r6);
        }
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar13;
      *piVar13 = (int)piVar12;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar12 = unaff_r8;
    puVar22 = unaff_r9;
    goto LAB_0c87eca6;
  }
  bVar1 = *(byte *)(piVar12 + 3);
  piVar13 = (int *)*piVar12;
  while( true ) {
    piVar9 = piVar13;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar12[5],piVar12[3] & 0xfffffffe);
      FUN_0c688864(piVar12,0x18);
    }
    else {
      FUN_0c688864(piVar12,0x18);
    }
    if (piVar9 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar9 + 3);
    piVar13 = (int *)*piVar9;
    piVar12 = piVar9;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
    bVar1 = *(byte *)(unaff_r5 + 0x54);
    goto joined_r0x0c87f120;
  }
  *(int *)(unaff_r7 + 0x24) = unaff_r5;
  iVar23 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  while( true ) {
    uVar16 = unaff_r4[1];
    uVar18 = (uint)*(byte *)(iVar23 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar23;
    if (uVar16 == 0) break;
    uVar3 = uVar16 - 1;
    if ((uVar16 & uVar3) == 0) {
      uVar32 = uVar18 & uVar3;
    }
    else {
      uVar32 = uVar18;
      if (uVar16 <= uVar18) {
        uVar32 = uVar18 - uVar16 * (uVar18 / uVar16);
      }
    }
    iVar20 = uVar32 << 2;
    puVar11 = *(undefined4 **)(*unaff_r4 + uVar32 * 4);
    if ((puVar11 == (undefined4 *)0x0) || (piVar12 = (int *)*puVar11, piVar12 == (int *)0x0))
    goto LAB_0c87f17c;
    if ((uVar16 & uVar3) == 0) {
      do {
        if (uVar18 == piVar12[1]) {
          if (*(byte *)(piVar12 + 2) == uVar18) goto LAB_0c87f10a;
          piVar12 = (int *)*piVar12;
        }
        else {
          if (uVar32 != (piVar12[1] & uVar3)) break;
          piVar12 = (int *)*piVar12;
        }
      } while (piVar12 != (int *)0x0);
      goto LAB_0c87f17c;
    }
    while( true ) {
      uVar3 = piVar12[1];
      if (uVar18 != uVar3) {
        if (uVar16 <= uVar3) {
          uVar3 = uVar3 - uVar16 * (uVar3 / uVar16);
        }
        if (uVar32 == uVar3) goto LAB_0c87f0f8;
        goto LAB_0c87f17c;
      }
      if (*(byte *)(piVar12 + 2) == uVar18) break;
LAB_0c87f0f8:
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c87f17c;
    }
LAB_0c87f10a:
    iVar23 = iVar23 + 0x10;
    if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
LAB_0c87f118:
      unaff_r5 = *(int *)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(unaff_r5 + 0x54);
joined_r0x0c87f120:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x5c),*(uint *)(unaff_r5 + 0x54) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r5 + 0x44);
      }
      else {
        bVar1 = *(byte *)(unaff_r5 + 0x44);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x4c),*(uint *)(unaff_r5 + 0x44) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r5 + 0x34);
      }
      else {
        bVar1 = *(byte *)(unaff_r5 + 0x34);
      }
      puVar2 = (uint *)((uint)bVar1 << 0x1f);
      if ((int)puVar2 < 0) {
        puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),
                                      *(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r5 + 0x24);
      }
      else {
        bVar1 = *(byte *)(unaff_r5 + 0x24);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),
                                      *(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r5 + 0x14);
      }
      else {
        bVar1 = *(byte *)(unaff_r5 + 0x14);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),
                                      *(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r5 + 4);
      }
      else {
        bVar1 = *(byte *)(unaff_r5 + 4);
      }
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        return puVar2;
      }
      puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xc),
                                    *(uint *)(unaff_r5 + 4) & 0xfffffffe);
      return puVar2;
    }
  }
  iVar20 = 0;
LAB_0c87f17c:
  piVar12 = (int *)FUN_0c689664(0x18);
  if (piVar12 + 2 == (int *)0x0) {
LAB_0c87f1a6:
    fVar29 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)uVar16 * fVar29;
    piVar12[1] = uVar18;
    *piVar12 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (uVar16 == 0) {
        uVar3 = 1;
        goto LAB_0c87fa72;
      }
      iVar6 = *unaff_r4;
LAB_0c87f1de:
      piVar13 = *(int **)(iVar6 + iVar20);
      if (piVar13 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar12 = *piVar13;
      *piVar13 = (int)piVar12;
    }
    else {
      uVar3 = uVar16 * 2;
      if (uVar16 < 3) {
        uVar3 = uVar3 + 1;
      }
      else if ((uVar16 - 1 & uVar16) != 0) {
        uVar3 = uVar3 + 1;
      }
LAB_0c87fa72:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      uVar32 = (uint)(0.0 < fVar29) * (int)fVar29;
      if (uVar32 < uVar3) {
        uVar32 = uVar3;
      }
      if (uVar32 == 1) {
        uVar16 = unaff_r4[1];
        if (1 < uVar16) {
          uVar32 = 2;
          goto LAB_0c880c68;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar20 = *unaff_r4;
        *unaff_r4 = (int)puVar11;
        if (iVar20 != 0) {
          uVar32 = 2;
LAB_0c87faba:
          FUN_0c688864(iVar20,unaff_r4[1] << 2);
          puVar11 = (undefined4 *)*unaff_r4;
          goto LAB_0c87fac4;
        }
        *puVar11 = 0;
        uVar32 = 2;
        unaff_r4[1] = 2;
LAB_0c87fad4:
        iVar20 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar20) = 0;
          iVar20 = iVar20 + 4;
        } while (uVar32 * 4 != iVar20);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          uVar3 = uVar32 - 1;
          uVar16 = piVar13[1];
          if ((uVar3 & uVar32) == 0) {
LAB_0c88166e:
            *(undefined4 *)(*unaff_r4 + (uVar16 & uVar3) * 4) = 0x2013d0f4;
            uVar16 = uVar16 & uVar3;
            piVar9 = (int *)*piVar13;
            while (piVar10 = piVar9, piVar10 != (int *)0x0) {
              uVar32 = piVar10[1] & uVar3;
              if (uVar32 != uVar16) {
                if (*(int *)(*unaff_r4 + uVar32 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar32 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar10;
                  *piVar10 = **(undefined4 **)(*unaff_r4 + uVar32 * 4);
                  **(int **)(*unaff_r4 + uVar32 * 4) = (int)piVar10;
                  piVar10 = piVar13;
                  uVar32 = uVar16;
                }
              }
              uVar16 = uVar32;
              piVar13 = piVar10;
              piVar9 = (int *)*piVar10;
            }
          }
          else {
            if (uVar32 <= uVar16) {
              uVar16 = uVar16 - uVar32 * (uVar16 / uVar32);
            }
            *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d0f4;
LAB_0c87fb08:
            uVar3 = uVar16;
            piVar9 = piVar13;
            piVar13 = (int *)*piVar9;
            if (piVar13 != (int *)0x0) {
              while( true ) {
                uVar16 = piVar13[1];
                if (uVar32 <= uVar16) {
                  uVar16 = uVar16 - uVar32 * (uVar16 / uVar32);
                }
                if (uVar16 == uVar3) goto LAB_0c87fb08;
                if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) break;
                *piVar9 = *piVar13;
                *piVar13 = **(int **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar13;
                piVar13 = (int *)*piVar9;
                if (piVar13 == (int *)0x0) goto LAB_0c87fb48;
              }
              *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
              goto LAB_0c87fb08;
            }
          }
        }
LAB_0c87fb48:
        uVar16 = unaff_r4[1];
      }
      else {
        if ((uVar32 - 1 & uVar32) != 0) {
          uVar32 = FUN_0c14b6ec(uVar32);
        }
        uVar16 = unaff_r4[1];
        if (uVar16 < uVar32) {
          if (0x3fffffff < uVar32) goto LAB_0c885a04;
          puVar11 = (undefined4 *)FUN_0c689664(uVar32 << 2);
          iVar20 = *unaff_r4;
          *unaff_r4 = (int)puVar11;
          if (iVar20 != 0) goto LAB_0c87faba;
LAB_0c87fac4:
          unaff_r4[1] = uVar32;
          *puVar11 = 0;
          if (uVar32 != 1) goto LAB_0c87fad4;
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar3 = 0;
            uVar16 = piVar13[1];
            goto LAB_0c88166e;
          }
          goto LAB_0c87fb48;
        }
LAB_0c880c68:
        if (uVar32 < uVar16) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          uVar3 = (uint)(0.0 < fVar29) * (int)fVar29;
          if ((uVar16 < 3) || ((uVar16 - 1 & uVar16) != 0)) {
            uVar3 = FUN_0c14b6ec();
            if (uVar32 < uVar3) {
LAB_0c880d7a:
              uVar32 = uVar3;
              if (uVar16 <= uVar3) goto LAB_0c87fb48;
            }
            else {
LAB_0c881b30:
              if (uVar32 == 0) {
                iVar20 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar20 == 0) {
                  unaff_r4[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar20,unaff_r4[1] << 2);
                  iVar6 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                uVar16 = 0;
                iVar20 = uVar18 << 2;
                goto LAB_0c87f1de;
              }
            }
LAB_0c880cae:
            if (0x3fffffff < uVar32) goto LAB_0c885a04;
          }
          else {
            if (1 < uVar3) {
              uVar3 = 1 << (0x20U - LZCOUNT(uVar3 - 1) & 0xff);
              if (uVar32 < uVar3) goto LAB_0c880d7a;
              goto LAB_0c880cae;
            }
            if (uVar3 <= uVar32) goto LAB_0c881b30;
            uVar32 = 1;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar32;
          puVar11 = (undefined4 *)FUN_0c689664(uVar32 * 4);
          iVar20 = *unaff_r4;
          uVar16 = *(uint *)(unaff_r7 + 0x28);
          *unaff_r4 = (int)puVar11;
          if (iVar20 == 0) {
            unaff_r4[1] = uVar16;
          }
          else {
            iVar6 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x28) = uVar16;
            FUN_0c688864(iVar20,iVar6 << 2);
            uVar16 = *(uint *)(unaff_r7 + 0x28);
            puVar11 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar16;
          }
          uVar3 = 0;
          *puVar11 = 0;
          if (uVar16 == 1) {
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              uVar32 = piVar13[1];
              goto LAB_0c8850c8;
            }
          }
          else {
            iVar20 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar20) = 0;
              iVar20 = iVar20 + 4;
            } while (uVar32 * 4 - iVar20 != 0);
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              uVar3 = uVar16 - 1;
              uVar32 = piVar13[1];
              if ((uVar3 & uVar16) != 0) {
                if (uVar16 <= uVar32) {
                  uVar32 = uVar32 - uVar16 * (uVar32 / uVar16);
                }
                *(undefined4 *)(*unaff_r4 + uVar32 * 4) = 0x2013d0f4;
LAB_0c880d20:
                do {
                  piVar9 = piVar13;
                  uVar3 = uVar32;
                  piVar13 = (int *)*piVar9;
                  while( true ) {
                    if (piVar13 == (int *)0x0) goto LAB_0c87fb48;
                    uVar32 = piVar13[1];
                    if (uVar16 <= uVar32) {
                      uVar32 = uVar32 - uVar16 * (uVar32 / uVar16);
                    }
                    if (uVar32 == uVar3) goto LAB_0c880d20;
                    if (*(int *)(*unaff_r4 + uVar32 * 4) == 0) break;
                    *piVar9 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r4 + uVar32 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar32 * 4) = piVar13;
                    piVar13 = (int *)*piVar9;
                  }
                  *(int **)(*unaff_r4 + uVar32 * 4) = piVar9;
                } while( true );
              }
LAB_0c8850c8:
              *(undefined4 *)(*unaff_r4 + (uVar32 & uVar3) * 4) = 0x2013d0f4;
              uVar16 = uVar32 & uVar3;
              piVar9 = (int *)*piVar13;
              while (piVar10 = piVar9, piVar10 != (int *)0x0) {
                uVar32 = piVar10[1] & uVar3;
                if (uVar32 != uVar16) {
                  if (*(int *)(*unaff_r4 + uVar32 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar32 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar10;
                    *piVar10 = **(undefined4 **)(*unaff_r4 + uVar32 * 4);
                    **(int **)(*unaff_r4 + uVar32 * 4) = (int)piVar10;
                    uVar32 = uVar16;
                    piVar10 = piVar13;
                  }
                }
                uVar16 = uVar32;
                piVar13 = piVar10;
                piVar9 = (int *)*piVar10;
              }
            }
          }
          goto LAB_0c87fb48;
        }
      }
      iVar6 = *unaff_r4;
      if ((uVar16 - 1 & uVar16) == 0) {
        uVar18 = uVar18 & uVar16 - 1;
LAB_0c87fb9e:
        iVar20 = uVar18 << 2;
        goto LAB_0c87f1de;
      }
      if (uVar18 < uVar16) goto LAB_0c87fb9e;
      iVar20 = (uVar18 - uVar16 * (uVar18 / uVar16)) * 4;
      piVar13 = *(int **)(iVar6 + iVar20);
      if (piVar13 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      iVar8 = unaff_r4[2];
      unaff_r4[2] = (int)piVar12;
      *piVar12 = iVar8;
      *(undefined4 *)(iVar6 + iVar20) = 0x2013d0f4;
      if (*piVar12 != 0) {
        uVar18 = *(uint *)(*piVar12 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar18 = uVar18 & uVar16 - 1;
        }
        else if (uVar16 <= uVar18) {
          uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
        }
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar12;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    iVar23 = iVar23 + 0x10;
    if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
    goto LAB_0c87f0ae;
  }
  *(undefined1 *)(piVar12 + 2) = *(undefined1 *)(iVar23 + -0x10);
  if (-1 < (int)((uint)*(byte *)(iVar23 + -0xc) << 0x1f)) {
    iVar8 = *(int *)(iVar23 + -4);
    iVar6 = *(int *)(iVar23 + -8);
    piVar12[3] = *(int *)(iVar23 + -0xc);
    piVar12[4] = iVar6;
    piVar12[5] = iVar8;
    goto LAB_0c87f1a6;
  }
  uVar3 = *(uint *)(iVar23 + -8);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar23 + -4);
  if (uVar3 < 0xb) {
    *(char *)(piVar12 + 3) = (char)(uVar3 << 1);
    iVar6 = (int)piVar12 + 0xd;
LAB_0c8810d6:
    func_0x0c4c7d80(iVar6,*(undefined4 *)(unaff_r7 + 0x28),uVar3 + 1);
    goto LAB_0c87f1a6;
  }
  *(int **)(unaff_r7 + 0x18) = piVar12 + 2;
  if (uVar3 < 0xfffffff0) {
    uVar32 = uVar3 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x1c) = uVar3;
    *(uint *)(unaff_r7 + 0x20) = uVar32;
    iVar6 = FUN_0c689664(uVar32);
    uVar32 = *(uint *)(unaff_r7 + 0x20);
    iVar8 = *(int *)(unaff_r7 + 0x18);
    uVar3 = *(uint *)(unaff_r7 + 0x1c);
    *(uint *)(iVar8 + 8) = uVar3;
    *(int *)(iVar8 + 0xc) = iVar6;
    *(uint *)(iVar8 + 4) = uVar32 | 1;
    goto LAB_0c8810d6;
  }
LAB_0c885a04:
  uVar33 = heapcheck();
  puVar22 = (undefined1 *)((ulonglong)uVar33 >> 0x20);
  pbVar26 = (byte *)uVar33;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puVar2 = (uint *)FUN_0c15d314(pbVar26,0x28,0);
  if (puVar2 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar26);
  }
  else {
    puVar19 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar26 << 0x1f) < 0) {
      pbVar24 = *(byte **)(pbVar26 + 8);
      puVar15 = *(uint **)(pbVar26 + 4);
      if (puVar2 <= *(uint **)(pbVar26 + 4)) {
        puVar15 = puVar2;
      }
      if ((uint *)0xffffffef < puVar15) goto LAB_0c885bd0;
    }
    else {
      puVar15 = (uint *)(uint)(*pbVar26 >> 1);
      if (puVar2 <= puVar15) {
        puVar15 = puVar2;
      }
      pbVar24 = pbVar26 + 1;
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
      pbVar7 = (byte *)func_0x0c4c7d80(pbVar7,pbVar24,puVar15);
    }
    pbVar7[(int)puVar15] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar15 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar23 = FUN_0c15d314(pbVar26,0x29,puVar2);
    puVar21 = (uint *)((int)puVar2 + 1);
    if (iVar23 == -1) {
      bVar1 = *pbVar26;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar26 + 4);
        if (puVar2 < puVar21) goto LAB_0c885bd0;
        pbVar24 = *(byte **)(pbVar26 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar21) goto LAB_0c885bd0;
        pbVar24 = pbVar26 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar21);
    }
    else {
      bVar1 = *pbVar26;
      puVar4 = (uint *)((iVar23 - (int)puVar2) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar26 + 4);
        if (puVar2 < puVar21) goto LAB_0c885bd0;
        pbVar24 = *(byte **)(pbVar26 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar21) goto LAB_0c885bd0;
        pbVar24 = pbVar26 + 1;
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
      iVar23 = func_0x0c4c7d80(pbVar7,pbVar24 + (int)puVar21,puVar2);
      *(byte *)(iVar23 + (int)puVar2) = 0;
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
  uVar16 = uStack_4c;
  uVar18 = uRam2013d1a4;
  pbVar24 = pbStack_44;
  puVar2 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar24 = (byte *)((int)&uStack_4c + 1);
    puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar19 = puVar2;
  puVar15 = puVar2;
  pbVar7 = pbVar24;
  if ((uint *)0x3 < puVar2) {
    do {
      pbVar17 = pbVar7 + 4;
      puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                        (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar7 = pbVar17;
    } while (pbVar17 != pbVar24 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4);
    puVar19 = (uint *)((uint)puVar2 & 3);
    pbVar7 = pbVar24 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4;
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
    uVar32 = ((uint)puVar15 ^ (uint)puVar15 >> 0xd) * 0x5bd1e995;
    uVar27 = uRam2013d1a4 - 1;
    uVar3 = uRam2013d1a4 & uVar27;
    uVar32 = uVar32 ^ uVar32 >> 0xf;
    if (uVar3 == 0) {
      uVar25 = uVar32 & uVar27;
    }
    else {
      uVar25 = uVar32;
      if (uRam2013d1a4 <= uVar32) {
        uVar25 = uVar32 - uRam2013d1a4 * (uVar32 / uRam2013d1a4);
      }
    }
    piVar12 = *(int **)(iRam2013d1a0 + uVar25 * 4);
    if (piVar12 == (int *)0x0) goto LAB_0c885b82;
    piVar12 = (int *)*piVar12;
joined_r0x0c885c14:
    if (piVar12 == (int *)0x0) goto LAB_0c885b82;
    uVar14 = piVar12[1];
    if (uVar32 != uVar14) {
      if (uVar3 == 0) {
        while ((uVar25 == (uVar14 & uVar27) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)))
        {
          uVar14 = piVar12[1];
          if (uVar32 == uVar14) {
            bVar1 = *(byte *)(piVar12 + 2);
            goto joined_r0x0c885c8e;
          }
        }
      }
      else {
        while( true ) {
          if (uVar18 <= uVar14) {
            uVar14 = uVar14 - uVar18 * (uVar14 / uVar18);
          }
          if ((uVar25 != uVar14) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) break;
          uVar14 = piVar12[1];
          if (uVar32 == uVar14) goto LAB_0c885c4a;
        }
      }
      goto LAB_0c885b82;
    }
LAB_0c885c4a:
    bVar1 = *(byte *)(piVar12 + 2);
joined_r0x0c885c8e:
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c885c54;
    if (puVar2 != (uint *)(uint)(bVar1 >> 1)) goto LAB_0c885c6c;
    if (puVar2 != (uint *)0x0) {
      pbVar17 = pbVar24 + -1;
      pbVar7 = (byte *)(piVar12 + 2);
      do {
        pbVar7 = pbVar7 + 1;
        pbVar17 = pbVar17 + 1;
        if (*pbVar7 != *pbVar17) goto LAB_0c885c6c;
      } while ((byte *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar7)) != (byte *)0x0);
    }
LAB_0c885cb8:
    *puVar22 = (char)piVar12[5];
    if ((puVar2 == (uint *)0xc) &&
       (iVar23 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar16 = uStack_4c,
       iVar23 == 0)) {
      if ((int)puStack_54 - (int)puStack_58 != 0x30) {
LAB_0c88600e:
        if ((int)((uint)*pbVar26 << 0x1f) < 0) {
          pbVar26 = *(byte **)(pbVar26 + 8);
        }
        else {
          pbVar26 = pbVar26 + 1;
        }
        FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar26);
        goto LAB_0c885b82;
      }
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
        pbVar26 = (byte *)puStack_58[2];
      }
      else {
        pbVar26 = (byte *)((int)puStack_58 + 1);
      }
      uVar5 = FUN_0c96fbd4(pbVar26);
      *(undefined4 *)(puVar22 + 4) = uVar5;
      if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
        pbVar26 = (byte *)puStack_58[5];
      }
      else {
        pbVar26 = (byte *)((int)puStack_58 + 0xd);
      }
      uVar5 = FUN_0c96fbd4(pbVar26);
      *(undefined4 *)(puVar22 + 8) = uVar5;
      if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
        pbVar26 = (byte *)puStack_58[8];
      }
      else {
        pbVar26 = (byte *)((int)puStack_58 + 0x19);
      }
      uVar5 = FUN_0c96fbd4(pbVar26);
      *(undefined4 *)(puVar22 + 0xc) = uVar5;
      if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
        pbVar26 = (byte *)puStack_58[0xb];
      }
      else {
        pbVar26 = (byte *)((int)puStack_58 + 0x25);
      }
      uVar5 = FUN_0c96fbd4(pbVar26);
      *(undefined4 *)(puVar22 + 0x10) = uVar5;
LAB_0c885ce2:
      puVar19 = (uint *)0x0;
      goto LAB_0c885b84;
    }
    if ((uVar16 & 1) == 0) {
      puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
      if (puVar2 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
      if (puVar2 == (uint *)0xa) {
        iVar23 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
        if (iVar23 == 0) {
          puVar22[0x1c] = 4;
          goto LAB_0c885ce2;
        }
        puVar2 = puStack_48;
        if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
          puVar2 = (uint *)((uStack_4c & 0xff) >> 1);
        }
      }
      if ((puVar2 == (uint *)0x8) &&
         (iVar23 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar23 == 0)) {
        puVar22[0x1c] = 5;
      }
      goto LAB_0c885ce2;
    }
    puVar2 = puStack_48;
    if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
    iVar23 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
    puVar15 = puStack_54;
    puVar2 = puStack_58;
    uVar16 = uRam2013d104;
    if (iVar23 != 0) {
      puVar2 = puStack_48;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
      }
      goto joined_r0x0c885d82;
    }
    if ((int)puStack_54 - (int)puStack_58 == 0xc) {
      puVar22[0x1c] = 0;
      bVar1 = (byte)*puStack_58;
joined_r0x0c886084:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar26 = (byte *)puVar2[2];
      }
      else {
        pbVar26 = (byte *)((int)puVar2 + 1);
      }
      uVar5 = FUN_0c96fbec(pbVar26);
      *(undefined4 *)(puVar22 + 0x18) = uVar5;
      goto LAB_0c885ce2;
    }
    if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
    bVar1 = (byte)puStack_58[3];
    bVar28 = (bVar1 & 1) == 0;
    if (bVar28) {
      bVar1 = bVar1 >> 1;
    }
    uVar18 = (uint)bVar1;
    if (bVar28) {
      pbVar26 = (byte *)((int)puStack_58 + 0xd);
    }
    else {
      uVar18 = puStack_58[4];
      pbVar26 = (byte *)puStack_58[5];
    }
    pbVar24 = pbVar26;
    uVar3 = uVar18;
    uVar32 = uVar18;
    if (3 < uVar18) {
      do {
        pbVar7 = pbVar24 + 4;
        uVar32 = (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar32 * 0x5bd1e995;
        pbVar24 = pbVar7;
      } while (pbVar7 != pbVar26 + (uVar18 - 4 & 0xfffffffc) + 4);
      pbVar24 = pbVar26 + (uVar18 - 4 & 0xfffffffc) + 4;
      uVar3 = uVar18 & 3;
    }
    if (uVar3 == 2) {
LAB_0c8860f2:
      uVar32 = uVar32 ^ (uint)pbVar24[1] << 8;
LAB_0c885e6e:
      uVar32 = (*pbVar24 ^ uVar32) * 0x5bd1e995;
    }
    else {
      if (uVar3 == 3) {
        uVar32 = uVar32 ^ (uint)pbVar24[2] << 0x10;
        goto LAB_0c8860f2;
      }
      if (uVar3 == 1) goto LAB_0c885e6e;
    }
    if (uRam2013d104 != 0) {
      uVar27 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
      uVar32 = uRam2013d104 - 1;
      uVar3 = uRam2013d104 & uVar32;
      uVar27 = uVar27 ^ uVar27 >> 0xf;
      if (uVar3 == 0) {
        uVar25 = uVar27 & uVar32;
      }
      else {
        uVar25 = uVar27;
        if (uRam2013d104 <= uVar27) {
          uVar25 = uVar27 - uRam2013d104 * (uVar27 / uRam2013d104);
        }
      }
      piVar12 = *(int **)(iRam2013d100 + uVar25 * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar14 = piVar12[1];
          if (uVar27 != uVar14) {
            if (uVar3 == 0) {
              while ((uVar25 == (uVar14 & uVar32) &&
                     (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0))) {
                uVar14 = piVar12[1];
                if (uVar27 == uVar14) goto LAB_0c885ee8;
              }
            }
            else {
              while( true ) {
                if (uVar16 <= uVar14) {
                  uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
                }
                if ((uVar25 != uVar14) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) break;
                uVar14 = piVar12[1];
                if (uVar27 == uVar14) goto LAB_0c885ee8;
              }
            }
            break;
          }
LAB_0c885ee8:
          bVar1 = *(byte *)(piVar12 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar12[3] == uVar18) &&
               (iVar23 = FUN_0c130b48(piVar12[4],pbVar26,uVar18), iVar23 == 0)) goto LAB_0c8860c0;
          }
          else if (uVar18 == bVar1 >> 1) {
            if (uVar18 != 0) {
              pbVar7 = pbVar26 + -1;
              pbVar24 = (byte *)(piVar12 + 2);
              do {
                pbVar24 = pbVar24 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar24 != *pbVar7) goto LAB_0c885f10;
              } while ((byte *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar24)) !=
                       (byte *)0x0);
            }
LAB_0c8860c0:
            puVar22[0x1c] = (char)piVar12[5];
            bVar1 = (byte)*puVar2;
            goto joined_r0x0c886084;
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
LAB_0c885c54:
  if (((uint *)piVar12[3] == puVar2) && (iVar23 = FUN_0c130b48(piVar12[4],pbVar24), iVar23 == 0))
  goto LAB_0c885cb8;
LAB_0c885c6c:
  piVar12 = (int *)*piVar12;
  goto joined_r0x0c885c14;
}


