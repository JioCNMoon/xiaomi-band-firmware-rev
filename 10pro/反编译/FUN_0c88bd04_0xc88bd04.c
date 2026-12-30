// FUN_0c88bd04 @ 0xc88bd04  (thumb)

int * FUN_0c88bd04(undefined4 param_1,uint param_2,uint param_3,int *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint *puVar16;
  int unaff_r4;
  uint *puVar17;
  int unaff_r5;
  uint *puVar18;
  uint *puVar19;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  uint in_r12;
  uint *puVar23;
  int *piVar24;
  uint *puVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  int iStack_a4;
  uint *puStack_a0;
  int *piStack_9c;
  uint *puStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int *piStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint *puStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [2];
  uint uStack_40;
  uint *puStack_3c;
  int *piStack_38;
  int iStack_34;
  
  do {
    if (param_3 == param_2) {
      if (unaff_r5 == param_4[3] && unaff_r8 == param_4[2]) {
        return (int *)0x2;
      }
    }
    else {
      if (unaff_r6 <= param_2) {
        param_2 = param_2 - unaff_r6 * (param_2 / unaff_r6);
      }
      if (in_r12 != param_2) goto LAB_0c88bb4a;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c88bb4a;
    param_2 = param_4[1];
  } while( true );
LAB_0c88c43c:
  uVar2 = uVar2 + 1;
  FUN_0c688864(piStack_64,0x20);
  if (uVar2 == 0x25) {
LAB_0c88c450:
    uVar2 = uStack_60;
    iVar7 = *(int *)(iVar1 + 4);
    piStack_38 = (int *)0x0;
    iVar1 = *(int *)(iVar1 + 0x25c);
    piStack_38 = (int *)FUN_0c689664(0x18);
    if (piStack_38 != (int *)0x0) {
      piStack_38[2] = iVar1;
      *piStack_38 = 0x2cdb2038;
      piStack_38[4] = uStack_5c;
      piStack_38[5] = uVar2;
    }
    FUN_0c88e374(iVar7 + 0x4c,aiStack_48);
    if (piStack_38 == aiStack_48) {
      (**(code **)(aiStack_48[0] + 0x10))();
    }
    else if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return (int *)0x0;
  }
  goto LAB_0c88c2e4;
LAB_0c88ca4c:
  do {
    uVar13 = piVar4[1];
    if (uVar13 == uVar8) {
      piVar11 = (int *)piVar4[2];
      if (uVar2 == piVar4[3] && piVar22 == piVar11) goto LAB_0c88ca62;
    }
    else {
      if (uVar21 <= uVar13) {
        piVar11 = (int *)(uVar13 / uVar21);
        uVar13 = uVar13 - uVar21 * (int)piVar11;
      }
      if (uVar13 != uVar9) break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
  goto LAB_0c88ca88;
LAB_0c88ca62:
  piVar11 = *(int **)(iVar1 + 0x25c);
  piStack_9c = piVar4 + 4;
  iStack_a4 = iVar1;
  puStack_a0 = puVar6;
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0xd4))(piVar11,*(int *)(iVar1 + 4) + 0x9c,&iStack_a4);
    piVar11 = (int *)FUN_0c88f4d4(*(int *)(iVar1 + 4) + 200);
  }
  goto LAB_0c88ca88;
LAB_0c88bb4a:
  piVar11 = *(int **)(unaff_r7 + 0xa8);
  piVar22 = (int *)(unaff_r7 + 0x18);
  iVar1 = piVar11[1];
  iVar7 = piVar11[2];
  iVar12 = piVar11[3];
  *piVar22 = *piVar11;
  *(int *)(unaff_r7 + 0x1c) = iVar1;
  *(int *)(unaff_r7 + 0x20) = iVar7;
  *(int *)(unaff_r7 + 0x24) = iVar12;
  *(int *)(unaff_r7 + 0x18) = unaff_r8;
  *(int *)(unaff_r7 + 0x1c) = unaff_r5;
  *(int *)(unaff_r7 + 0x68) = *piVar22;
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x24);
  piVar11 = (int *)FUN_0c689664(0x20);
  piVar4 = piVar11 + 2;
  if (piVar4 != (int *)0x0) {
    *(int *)(unaff_r7 + 0x68) = unaff_r8;
    *(int *)(unaff_r7 + 0x6c) = unaff_r5;
    *(int *)(unaff_r7 + 0x70) = iVar7;
    piVar11[2] = unaff_r8;
    piVar11[3] = unaff_r5;
    iVar1 = *(int *)(unaff_r7 + 0x6c);
    iVar7 = *(int *)(unaff_r7 + 0x70);
    iVar12 = *(int *)(unaff_r7 + 0x74);
    piVar11[4] = *(int *)(unaff_r7 + 0x68);
    piVar11[5] = iVar1;
    piVar11[6] = iVar7;
    piVar11[7] = iVar12;
  }
  uVar8 = 0x5bd1e995;
  uVar21 = *(uint *)(unaff_r4 + 0x54);
  *piVar11 = 0;
  uVar2 = ((piVar11[2] * 0x5bd1e995 ^ (uint)(piVar11[2] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
          0xde8f4ca8) * 0x5bd1e995;
  uVar13 = (piVar11[3] * 0x5bd1e995 ^ (uint)(piVar11[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ uVar2;
  uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
  piVar11[1] = uVar13 ^ uVar13 >> 0xf;
  uVar2 = (piVar11[3] * 0x5bd1e995 ^ (uint)(piVar11[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ uVar2;
  uVar2 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
  uVar2 = uVar2 ^ uVar2 >> 0xf;
  piVar11[1] = uVar2;
  if (uVar21 == 0) {
    fVar26 = *(float *)(unaff_r4 + 0x60);
    fVar27 = fVar26 * 0.0;
    fVar28 = (float)(*(int *)(unaff_r4 + 0x5c) + 1);
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      uVar13 = 1;
    }
    else {
      uVar2 = 0;
LAB_0c88be54:
      uVar13 = uVar2 + 1;
    }
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    uVar2 = (uint)(0.0 < fVar26) * (int)fVar26;
    if (uVar2 < uVar13) {
      uVar2 = uVar13;
    }
    if (uVar2 == 1) {
      if (1 < uVar21) {
        uVar2 = 2;
        goto LAB_0c88c02c;
      }
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar1 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar14;
      if (iVar1 != 0) {
        uVar2 = 2;
LAB_0c88bdc0:
        FUN_0c688864(iVar1,*(int *)(unaff_r4 + 0x54) << 2);
        puVar14 = *(undefined4 **)(unaff_r4 + 0x50);
        goto LAB_0c88bdca;
      }
      uVar2 = 2;
      *puVar14 = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 2;
LAB_0c88bdd8:
      iVar1 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar14 + iVar1) = 0;
        iVar1 = iVar1 + 4;
        if (uVar2 * 4 - iVar1 == 0) break;
        puVar14 = *(undefined4 **)(unaff_r4 + 0x50);
      }
      piVar4 = *(int **)(unaff_r4 + 0x58);
      if (piVar4 != (int *)0x0) {
        uVar21 = uVar2 - 1;
        uVar8 = piVar4[1];
        iVar1 = unaff_r4 + 0x58;
        if ((uVar21 & uVar2) == 0) goto LAB_0c88c10c;
        if (uVar2 <= uVar8) {
          uVar8 = uVar8 - uVar2 * (uVar8 / uVar2);
        }
        *(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = iVar1;
        for (piVar24 = (int *)*piVar4; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
          uVar21 = piVar24[1];
          if (uVar2 <= uVar21) {
            uVar21 = uVar21 - uVar2 * (uVar21 / uVar2);
          }
          if (uVar21 != uVar8) {
            if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4) == 0) {
              *(int **)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4) = piVar4;
            }
            else {
              *piVar4 = *piVar24;
              *piVar24 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4);
              **(int **)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4) = (int)piVar24;
              piVar24 = piVar4;
              uVar21 = uVar8;
            }
          }
          piVar4 = piVar24;
          uVar8 = uVar21;
        }
      }
LAB_0c88be6e:
      uVar21 = *(uint *)(unaff_r4 + 0x54);
    }
    else {
LAB_0c88bd9c:
      uVar13 = uVar2 - 1;
      if ((uVar13 & uVar2) != 0) {
        uVar2 = FUN_0c14b6ec(uVar2);
        uVar21 = *(uint *)(unaff_r4 + 0x54);
      }
      if (uVar21 < uVar2) {
        if (0x3fffffff < uVar2) goto LAB_0c88c2aa;
        puVar14 = (undefined4 *)FUN_0c689664(uVar2 << 2);
        iVar1 = *(int *)(unaff_r4 + 0x50);
        *(undefined4 **)(unaff_r4 + 0x50) = puVar14;
        if (iVar1 != 0) goto LAB_0c88bdc0;
LAB_0c88bdca:
        uVar21 = 0;
        *(uint *)(unaff_r4 + 0x54) = uVar2;
        *puVar14 = 0;
        if (uVar2 != 1) {
          puVar14 = *(undefined4 **)(unaff_r4 + 0x50);
          goto LAB_0c88bdd8;
        }
        piVar4 = *(int **)(unaff_r4 + 0x58);
        if (piVar4 != (int *)0x0) {
          uVar8 = piVar4[1];
          iVar1 = unaff_r4 + 0x58;
LAB_0c88c10c:
          *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar21 & uVar8) * 4) = iVar1;
          uVar2 = uVar21 & uVar8;
          piVar24 = (int *)*piVar4;
          while (piVar5 = piVar24, piVar5 != (int *)0x0) {
            uVar8 = piVar5[1] & uVar21;
            if (uVar8 != uVar2) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar5;
                *piVar5 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4);
                **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar5;
                piVar5 = piVar4;
                uVar8 = uVar2;
              }
            }
            uVar2 = uVar8;
            piVar4 = piVar5;
            piVar24 = (int *)*piVar5;
          }
        }
        goto LAB_0c88be6e;
      }
LAB_0c88c02c:
      uVar13 = uVar2;
      if (uVar13 < uVar21) {
        fVar26 = *(float *)(unaff_r4 + 0x60);
        uVar9 = *(uint *)(unaff_r4 + 0x5c);
        goto LAB_0c88c038;
      }
    }
    *(uint *)(unaff_r7 + 0x10) = uVar21 - 1;
    uVar2 = piVar11[1];
    iVar1 = *(int *)(unaff_r4 + 0x50);
    *(uint *)(unaff_r7 + 0x14) = uVar21 & uVar21 - 1;
LAB_0c88be84:
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      if (uVar21 <= uVar2) {
        uVar2 = uVar2 - uVar21 * (uVar2 / uVar21);
      }
      piVar4 = *(int **)(iVar1 + uVar2 * 4);
      goto joined_r0x0c88be9c;
    }
  }
  else {
    uVar13 = uVar21 - 1;
    *(uint *)(unaff_r7 + 0x10) = uVar13;
    *(uint *)(unaff_r7 + 0x14) = uVar21 & uVar13;
    if ((uVar21 & uVar13) == 0) {
      uVar8 = uVar2 & uVar13;
    }
    else {
      uVar8 = uVar2;
      if (uVar21 <= uVar2) {
        uVar8 = uVar2 - uVar21 * (uVar2 / uVar21);
      }
    }
    iVar1 = *(int *)(unaff_r4 + 0x50);
    puVar14 = *(undefined4 **)(iVar1 + uVar8 * 4);
    if ((puVar14 != (undefined4 *)0x0) && (piVar24 = (int *)*puVar14, piVar24 != (int *)0x0)) {
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        *(int *)(unaff_r7 + 8) = unaff_r4;
        *(uint *)(unaff_r7 + 0xc) = uVar8;
        *(int *)(unaff_r7 + 4) = unaff_r5;
        do {
          if (uVar2 == piVar24[1]) {
            if (piVar24[3] == piVar11[3] && piVar24[2] == *piVar4) {
              unaff_r5 = *(int *)(unaff_r7 + 4);
              unaff_r4 = *(int *)(unaff_r7 + 8);
              goto LAB_0c88c0f2;
            }
          }
          else if (*(uint *)(unaff_r7 + 0xc) != (piVar24[1] & uVar13)) break;
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
        unaff_r5 = *(int *)(unaff_r7 + 4);
        unaff_r4 = *(int *)(unaff_r7 + 8);
      }
      else {
        *(int *)(unaff_r7 + 8) = unaff_r5;
        *(int *)(unaff_r7 + 0xc) = unaff_r4;
        *(int *)(unaff_r7 + 4) = iVar1;
        do {
          uVar9 = piVar24[1];
          if (uVar2 == uVar9) {
            if (piVar11[3] == piVar24[3] && *piVar4 == piVar24[2]) {
              unaff_r5 = *(int *)(unaff_r7 + 8);
              unaff_r4 = *(int *)(unaff_r7 + 0xc);
LAB_0c88c0f2:
              FUN_0c688864(piVar11,0x20);
              goto LAB_0c88beae;
            }
          }
          else {
            if (uVar21 <= uVar9) {
              uVar9 = uVar9 - uVar21 * (uVar9 / uVar21);
            }
            if (uVar8 != uVar9) break;
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
        unaff_r5 = *(int *)(unaff_r7 + 8);
        unaff_r4 = *(int *)(unaff_r7 + 0xc);
        iVar1 = *(int *)(unaff_r7 + 4);
      }
    }
    uVar9 = *(uint *)(unaff_r4 + 0x5c);
    fVar26 = *(float *)(unaff_r4 + 0x60);
    uVar8 = uVar9 + 1;
    fVar28 = (float)uVar8;
    fVar27 = (float)uVar21 * fVar26;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) goto LAB_0c88be84;
    uVar2 = uVar21 * 2;
    if (uVar21 < 3) goto LAB_0c88be54;
    fVar27 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar27) * (int)fVar27;
    if ((uVar13 & uVar21) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (uVar2 < uVar8) {
      uVar2 = uVar8;
    }
    if (uVar2 != 1) goto LAB_0c88bd9c;
    uVar13 = 2;
LAB_0c88c038:
    fVar26 = (float)FPRoundInt((float)uVar9 / fVar26,0x20,1,0);
    uVar2 = (uint)(0.0 < fVar26) * (int)fVar26;
    if ((2 < uVar21) && ((uVar21 - 1 & uVar21) == 0)) {
      if (1 < uVar2) {
        uVar8 = 0x20 - LZCOUNT(uVar2 - 1);
        uVar2 = 1 << (uVar8 & 0xff);
        if (uVar13 < uVar2) goto LAB_0c88c178;
        goto LAB_0c88c17e;
      }
      if (uVar2 < uVar13 || uVar2 - uVar13 == 0) goto LAB_0c88bf4c;
      uVar13 = 1;
LAB_0c88c186:
      *(uint *)(unaff_r7 + 0x14) = uVar13;
      puVar14 = (undefined4 *)FUN_0c689664(uVar13 * 4);
      iVar1 = *(int *)(unaff_r4 + 0x50);
      uVar2 = *(uint *)(unaff_r7 + 0x14);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar14;
      if (iVar1 == 0) {
        *(uint *)(unaff_r4 + 0x54) = uVar2;
      }
      else {
        iVar7 = *(int *)(unaff_r4 + 0x54);
        *(uint *)(unaff_r7 + 0x14) = uVar2;
        FUN_0c688864(iVar1,iVar7 << 2);
        uVar2 = *(uint *)(unaff_r7 + 0x14);
        puVar14 = *(undefined4 **)(unaff_r4 + 0x50);
        *(uint *)(unaff_r4 + 0x54) = uVar2;
      }
      uVar21 = 0;
      *puVar14 = 0;
      if (uVar2 == 1) {
        piVar4 = *(int **)(unaff_r4 + 0x58);
        if (piVar4 != (int *)0x0) {
          uVar8 = piVar4[1];
LAB_0c88c25e:
          *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar21 & uVar8) * 4) = unaff_r4 + 0x58;
          uVar2 = uVar21 & uVar8;
          piVar24 = (int *)*piVar4;
          while (piVar5 = piVar24, piVar5 != (int *)0x0) {
            uVar8 = piVar5[1] & uVar21;
            if (uVar8 != uVar2) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar5;
                *piVar5 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4);
                **(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = (int)piVar5;
                piVar5 = piVar4;
                uVar8 = uVar2;
              }
            }
            uVar2 = uVar8;
            piVar4 = piVar5;
            piVar24 = (int *)*piVar5;
          }
        }
      }
      else {
        iVar1 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar1) = 0;
          iVar1 = iVar1 + 4;
        } while (uVar13 * 4 - iVar1 != 0);
        piVar4 = *(int **)(unaff_r4 + 0x58);
        if (piVar4 != (int *)0x0) {
          uVar21 = uVar2 - 1;
          uVar8 = piVar4[1];
          if ((uVar2 & uVar21) == 0) goto LAB_0c88c25e;
          if (uVar2 <= uVar8) {
            uVar8 = uVar8 - uVar2 * (uVar8 / uVar2);
          }
          *(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = unaff_r4 + 0x58;
          for (piVar24 = (int *)*piVar4; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
            uVar21 = piVar24[1];
            if (uVar2 <= uVar21) {
              uVar21 = uVar21 - uVar2 * (uVar21 / uVar2);
            }
            if (uVar21 != uVar8) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar24;
                *piVar24 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4);
                **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar21 * 4) = piVar24;
                piVar24 = piVar4;
                uVar21 = uVar8;
              }
            }
            piVar4 = piVar24;
            uVar8 = uVar21;
          }
        }
      }
      goto LAB_0c88be6e;
    }
    uVar2 = FUN_0c14b6ec();
    if (uVar13 < uVar2) {
LAB_0c88c178:
      uVar13 = uVar2;
      if (uVar21 <= uVar2) goto LAB_0c88be6e;
LAB_0c88c17e:
      if (0x3fffffff < uVar13) {
LAB_0c88c2aa:
        iVar1 = heapcheck();
        uVar2 = 0;
        puStack_54 = (uint *)0x0;
        iStack_50 = 0;
        uStack_58 = 0;
        iStack_4c = 0;
        uStack_60 = uVar13;
        uStack_5c = uVar8;
LAB_0c88c2e4:
        do {
          puVar18 = (uint *)(1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff));
          uVar21 = 1 << (uVar2 & 0xff);
          if ((uStack_5c & uVar21) != 0 || (uStack_60 & (uint)puVar18) != 0) {
            iStack_50 = param_5;
            piStack_38 = (int *)param_5;
            iStack_34 = iStack_4c;
            uStack_58 = uVar21;
            puStack_54 = puVar18;
            uStack_40 = uVar21;
            puStack_3c = puVar18;
            piStack_64 = (int *)FUN_0c689664(0x20);
            puVar17 = (uint *)(piStack_64 + 2);
            puVar19 = puVar18;
            if (puVar17 != (uint *)0x0) {
              piStack_64[2] = uVar21;
              piStack_64[3] = (int)puVar18;
              piStack_38 = (int *)param_5;
              puVar19 = (uint *)(piStack_64 + 4);
              *puVar19 = uVar21;
              piStack_64[5] = (int)puVar18;
              piStack_64[6] = param_5;
              piStack_64[7] = iStack_34;
              uStack_40 = uVar21;
              puStack_3c = puVar18;
            }
            uVar21 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
            piStack_64[1] = uVar21 ^ uVar21 >> 0xf;
            *piStack_64 = 0;
            uVar21 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
            puVar20 = *(uint **)(iVar1 + 0x54);
            puVar18 = (uint *)(uVar21 ^ uVar21 >> 0xf);
            piStack_64[1] = (int)puVar18;
            if (puVar20 == (uint *)0x0) {
              fVar26 = *(float *)(iVar1 + 0x60);
              fVar27 = fVar26 * 0.0;
              fVar28 = (float)(*(int *)(iVar1 + 0x5c) + 1);
              if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
                puVar6 = (uint *)0x1;
              }
              else {
                puVar17 = (uint *)0x0;
LAB_0c88c80e:
                puVar6 = (uint *)((int)puVar17 + 1);
              }
              fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
              if (puVar17 < puVar6) {
                puVar17 = puVar6;
              }
              if (puVar17 == (uint *)0x1) {
                if ((uint *)0x1 < puVar20) {
                  puVar17 = (uint *)0x2;
                  goto LAB_0c88c5fa;
                }
                puVar14 = (undefined4 *)FUN_0c689664(8);
                iVar7 = *(int *)(iVar1 + 0x50);
                *(undefined4 **)(iVar1 + 0x50) = puVar14;
                if (iVar7 != 0) {
                  puVar17 = (uint *)0x2;
LAB_0c88c50e:
                  FUN_0c688864(iVar7,*(int *)(iVar1 + 0x54) << 2);
                  puVar14 = *(undefined4 **)(iVar1 + 0x50);
                  goto LAB_0c88c51c;
                }
                puVar17 = (uint *)0x2;
                *puVar14 = 0;
                *(undefined4 *)(iVar1 + 0x54) = 2;
LAB_0c88c52e:
                iVar7 = 4;
                while( true ) {
                  *(undefined4 *)((int)puVar14 + iVar7) = 0;
                  iVar7 = iVar7 + 4;
                  if ((int)puVar17 * 4 - iVar7 == 0) break;
                  puVar14 = *(undefined4 **)(iVar1 + 0x50);
                }
                piVar11 = *(int **)(iVar1 + 0x58);
                if (piVar11 != (int *)0x0) {
                  uVar21 = (int)puVar17 - 1;
                  puVar18 = (uint *)piVar11[1];
                  if ((uVar21 & (uint)puVar17) == 0) {
LAB_0c88c890:
                    *(int *)(*(int *)(iVar1 + 0x50) + ((uint)puVar18 & uVar21) * 4) = iVar1 + 0x58;
                    uVar8 = (uint)puVar18 & uVar21;
                    piVar22 = (int *)*piVar11;
                    while (piVar4 = piVar22, piVar4 != (int *)0x0) {
                      uVar13 = piVar4[1] & uVar21;
                      if (uVar13 != uVar8) {
                        if (*(int *)(*(int *)(iVar1 + 0x50) + uVar13 * 4) == 0) {
                          *(int **)(*(int *)(iVar1 + 0x50) + uVar13 * 4) = piVar11;
                        }
                        else {
                          *piVar11 = *piVar4;
                          *piVar4 = **(undefined4 **)(*(int *)(iVar1 + 0x50) + uVar13 * 4);
                          **(int **)(*(int *)(iVar1 + 0x50) + uVar13 * 4) = (int)piVar4;
                          piVar4 = piVar11;
                          uVar13 = uVar8;
                        }
                      }
                      uVar8 = uVar13;
                      piVar11 = piVar4;
                      piVar22 = (int *)*piVar4;
                    }
                  }
                  else {
                    if (puVar17 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar17 * ((uint)puVar18 / (uint)puVar17));
                    }
                    *(int *)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) = iVar1 + 0x58;
LAB_0c88c572:
                    puVar19 = puVar18;
                    piVar22 = piVar11;
                    piVar11 = (int *)*piVar22;
                    if (piVar11 != (int *)0x0) {
                      while( true ) {
                        puVar18 = (uint *)piVar11[1];
                        if (puVar17 <= puVar18) {
                          puVar18 = (uint *)((int)puVar18 -
                                            (int)puVar17 * ((uint)puVar18 / (uint)puVar17));
                        }
                        if (puVar18 == puVar19) goto LAB_0c88c572;
                        if (*(int *)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) == 0) break;
                        *piVar22 = *piVar11;
                        *piVar11 = **(int **)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4);
                        **(undefined4 **)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) = piVar11;
                        piVar11 = (int *)*piVar22;
                        if (piVar11 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) = piVar22;
                      goto LAB_0c88c572;
                    }
                  }
                }
                goto LAB_0c88c5b8;
              }
LAB_0c88c4e6:
              if (((int)puVar17 - 1U & (uint)puVar17) != 0) {
                puVar17 = (uint *)FUN_0c14b6ec(puVar17);
                puVar20 = *(uint **)(iVar1 + 0x54);
              }
              if (puVar20 < puVar17) {
                if (puVar17 < (uint *)0x40000000) {
                  puVar14 = (undefined4 *)FUN_0c689664((int)puVar17 << 2);
                  iVar7 = *(int *)(iVar1 + 0x50);
                  *(undefined4 **)(iVar1 + 0x50) = puVar14;
                  if (iVar7 != 0) goto LAB_0c88c50e;
LAB_0c88c51c:
                  uVar21 = 0;
                  *(uint **)(iVar1 + 0x54) = puVar17;
                  *puVar14 = 0;
                  if (puVar17 != (uint *)0x1) {
                    puVar14 = *(undefined4 **)(iVar1 + 0x50);
                    goto LAB_0c88c52e;
                  }
                  piVar11 = *(int **)(iVar1 + 0x58);
                  if (piVar11 != (int *)0x0) {
                    puVar18 = (uint *)piVar11[1];
                    goto LAB_0c88c890;
                  }
                  goto LAB_0c88c5b8;
                }
LAB_0c88c996:
                uVar3 = 0xc88c99b;
                uVar29 = heapcheck();
                puVar6 = (uint *)((ulonglong)uVar29 >> 0x20);
                uStack_84 = 0x5bd1e995;
                puStack_94 = puVar17;
                puStack_90 = puVar19;
                puStack_8c = puVar18;
                puStack_88 = (undefined1 *)&iStack_70;
                puStack_80 = puVar20;
                uStack_7c = uVar2;
                iStack_78 = iVar1;
                uStack_74 = uVar3;
                iVar1 = (**(code **)(*(int *)uVar29 + 0x40))();
                iVar12 = ((int *)uVar29)[1];
                iVar7 = FUN_0c8aadf4(iVar12);
                piVar11 = (int *)FUN_0c129b1c();
                if ((iVar1 == 0) ||
                   (piVar11 = (int *)FUN_0c8aade8(iVar12,iVar1), piVar11 == (int *)0x0))
                goto LAB_0c88ca88;
                piVar22 = (int *)*puVar6;
                uVar2 = puVar6[1];
                uVar21 = *(uint *)(iVar1 + 0x54);
                if (uVar21 == 0) goto LAB_0c88ca88;
                uVar8 = (uVar2 * 0x5bd1e995 ^ uVar2 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                        (((int)piVar22 * 0x5bd1e995 ^ (uint)((int)piVar22 * 0x5bd1e995) >> 0x18) *
                         0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
                uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
                uVar13 = uVar21 - 1;
                uVar8 = uVar8 ^ uVar8 >> 0xf;
                if ((uVar21 & uVar13) == 0) {
                  uVar9 = uVar8 & uVar13;
                }
                else {
                  uVar9 = uVar8;
                  if (uVar21 <= uVar8) {
                    uVar9 = uVar8 - uVar21 * (uVar8 / uVar21);
                  }
                }
                piVar4 = *(int **)(*(int *)(iVar1 + 0x50) + uVar9 * 4);
                if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
                goto LAB_0c88ca88;
                if ((uVar21 & uVar13) == 0) goto LAB_0c88caa2;
                goto LAB_0c88ca4c;
              }
LAB_0c88c5fa:
              if (puVar17 < puVar20) {
                fVar26 = *(float *)(iVar1 + 0x60);
                uVar21 = *(uint *)(iVar1 + 0x5c);
                goto LAB_0c88c606;
              }
LAB_0c88c5bc:
              puVar25 = (uint *)((int)puVar20 + -1);
              puVar18 = (uint *)piStack_64[1];
              iVar7 = *(int *)(iVar1 + 0x50);
              puVar6 = (uint *)((uint)puVar20 & (uint)puVar25);
LAB_0c88c5cc:
              if (puVar6 == (uint *)0x0) goto LAB_0c88c66a;
              if (puVar20 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)puVar20 * ((uint)puVar18 / (uint)puVar20));
              }
              piVar11 = *(int **)(iVar7 + (int)puVar18 * 4);
              if (piVar11 != (int *)0x0) goto LAB_0c88c5e4;
LAB_0c88c676:
              iVar12 = *(int *)(iVar1 + 0x58);
              *(undefined4 *)(iVar1 + 0x58) = piStack_64;
              *piStack_64 = iVar12;
              *(undefined4 **)(iVar7 + (int)puVar18 * 4) = (undefined4 *)(iVar1 + 0x58);
              if (*piStack_64 != 0) {
                puVar18 = *(uint **)(*piStack_64 + 4);
                if (puVar6 == (uint *)0x0) {
                  puVar18 = (uint *)((uint)puVar18 & (uint)puVar25);
                }
                else if (puVar20 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar20 * ((uint)puVar18 / (uint)puVar20));
                }
                *(int **)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) = piStack_64;
              }
            }
            else {
              puVar25 = (uint *)((int)puVar20 + -1);
              puVar6 = (uint *)((uint)puVar20 & (uint)puVar25);
              if (puVar6 == (uint *)0x0) {
                puVar23 = (uint *)((uint)puVar18 & (uint)puVar25);
              }
              else {
                puVar23 = puVar18;
                if (puVar20 <= puVar18) {
                  puVar23 = (uint *)((int)puVar18 - (int)puVar20 * ((uint)puVar18 / (uint)puVar20));
                }
              }
              iVar7 = *(int *)(iVar1 + 0x50);
              puVar14 = *(undefined4 **)(iVar7 + (int)puVar23 * 4);
              if ((puVar14 != (undefined4 *)0x0) &&
                 (puVar19 = (uint *)*puVar14, puVar19 != (uint *)0x0)) {
                iStack_70 = iVar7;
                if (puVar6 == (uint *)0x0) {
                  do {
                    while (puStack_6c = puVar25, puStack_68 = puVar20, puVar18 != (uint *)puVar19[1]
                          ) {
                      if (((uint *)((uint)puVar25 & puVar19[1]) != puVar23) ||
                         (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0)) goto LAB_0c88c6b0;
                    }
                    if (puVar19[3] == piStack_64[3] && puVar19[2] == *puVar17) goto LAB_0c88c43c;
                    puVar19 = (uint *)*puVar19;
                  } while (puVar19 != (uint *)0x0);
                }
                else {
                  do {
                    puVar16 = (uint *)puVar19[1];
                    puStack_6c = puVar6;
                    puStack_68 = puVar25;
                    if (puVar18 == puVar16) {
                      if (piStack_64[3] == puVar19[3] && *puVar17 == puVar19[2]) goto LAB_0c88c43c;
                    }
                    else {
                      if (puVar20 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar20 * ((uint)puVar16 / (uint)puVar20));
                      }
                      if (puVar23 != puVar16) break;
                    }
                    puVar19 = (uint *)*puVar19;
                  } while (puVar19 != (uint *)0x0);
                }
              }
LAB_0c88c6b0:
              uVar21 = *(uint *)(iVar1 + 0x5c);
              fVar26 = *(float *)(iVar1 + 0x60);
              fVar28 = (float)(uVar21 + 1);
              fVar27 = (float)puVar20 * fVar26;
              if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27)))
              goto LAB_0c88c5cc;
              puVar17 = (uint *)((int)puVar20 * 2);
              if (puVar20 < (uint *)0x3) goto LAB_0c88c80e;
              fVar27 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
              puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (((uint)puVar25 & (uint)puVar20) != 0) {
                puVar17 = (uint *)((int)puVar17 + 1);
              }
              if (puVar17 < puVar6) {
                puVar17 = puVar6;
              }
              if (puVar17 != (uint *)0x1) goto LAB_0c88c4e6;
              puVar17 = (uint *)0x2;
LAB_0c88c606:
              fVar26 = (float)FPRoundInt((float)uVar21 / fVar26,0x20,1,0);
              puVar6 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
              puVar19 = puVar17;
              if (((uint *)0x2 < puVar20) && (((int)puVar20 - 1U & (uint)puVar20) == 0)) {
                if ((uint *)0x1 < puVar6) {
                  puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                  if (puVar17 < puVar6) goto LAB_0c88c734;
                  goto LAB_0c88c73a;
                }
                if (puVar6 < puVar17 || (int)puVar6 - (int)puVar17 == 0) goto LAB_0c88c638;
                puVar19 = (uint *)0x1;
LAB_0c88c742:
                puVar14 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
                iVar7 = *(int *)(iVar1 + 0x50);
                *(undefined4 **)(iVar1 + 0x50) = puVar14;
                if (iVar7 == 0) {
                  *(uint **)(iVar1 + 0x54) = puVar19;
                }
                else {
                  FUN_0c688864(iVar7,*(int *)(iVar1 + 0x54) << 2);
                  puVar14 = *(undefined4 **)(iVar1 + 0x50);
                  *(uint **)(iVar1 + 0x54) = puVar19;
                }
                uVar21 = 0;
                *puVar14 = 0;
                if (puVar19 == (uint *)0x1) {
                  piVar11 = *(int **)(iVar1 + 0x58);
                  if (piVar11 != (int *)0x0) {
                    puVar18 = (uint *)piVar11[1];
LAB_0c88c93e:
                    *(int *)(*(int *)(iVar1 + 0x50) + ((uint)puVar18 & uVar21) * 4) = iVar1 + 0x58;
                    uVar8 = (uint)puVar18 & uVar21;
                    piVar22 = (int *)*piVar11;
                    while (piVar4 = piVar22, piVar4 != (int *)0x0) {
                      uVar13 = piVar4[1] & uVar21;
                      if (uVar13 != uVar8) {
                        if (*(int *)(*(int *)(iVar1 + 0x50) + uVar13 * 4) == 0) {
                          *(int **)(*(int *)(iVar1 + 0x50) + uVar13 * 4) = piVar11;
                        }
                        else {
                          *piVar11 = *piVar4;
                          *piVar4 = **(undefined4 **)(*(int *)(iVar1 + 0x50) + uVar13 * 4);
                          **(int **)(*(int *)(iVar1 + 0x50) + uVar13 * 4) = (int)piVar4;
                          piVar4 = piVar11;
                          uVar13 = uVar8;
                        }
                      }
                      uVar8 = uVar13;
                      piVar11 = piVar4;
                      piVar22 = (int *)*piVar4;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*(int *)(iVar1 + 0x50) + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar19 * 4 - iVar7 != 0);
                  piVar11 = *(int **)(iVar1 + 0x58);
                  if (piVar11 != (int *)0x0) {
                    uVar21 = (int)puVar19 - 1;
                    puVar18 = (uint *)piVar11[1];
                    if ((uVar21 & (uint)puVar19) == 0) goto LAB_0c88c93e;
                    if (puVar19 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar19 * ((uint)puVar18 / (uint)puVar19));
                    }
                    *(int *)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) = iVar1 + 0x58;
LAB_0c88c7b0:
                    puVar17 = puVar18;
                    piVar22 = piVar11;
                    piVar11 = (int *)*piVar22;
                    if (piVar11 != (int *)0x0) {
                      while( true ) {
                        puVar18 = (uint *)piVar11[1];
                        if (puVar19 <= puVar18) {
                          puVar18 = (uint *)((int)puVar18 -
                                            (int)puVar19 * ((uint)puVar18 / (uint)puVar19));
                        }
                        if (puVar18 == puVar17) goto LAB_0c88c7b0;
                        if (*(int *)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) == 0) break;
                        *piVar22 = *piVar11;
                        *piVar11 = **(int **)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4);
                        **(undefined4 **)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) = piVar11;
                        piVar11 = (int *)*piVar22;
                        if (piVar11 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar1 + 0x50) + (int)puVar18 * 4) = piVar22;
                      goto LAB_0c88c7b0;
                    }
                  }
                }
LAB_0c88c5b8:
                puVar20 = *(uint **)(iVar1 + 0x54);
                goto LAB_0c88c5bc;
              }
              puVar6 = (uint *)FUN_0c14b6ec();
              if (puVar17 < puVar6) {
LAB_0c88c734:
                puVar19 = puVar6;
                if (puVar20 <= puVar6) goto LAB_0c88c5b8;
LAB_0c88c73a:
                if ((uint *)0x3fffffff < puVar19) goto LAB_0c88c996;
                goto LAB_0c88c742;
              }
LAB_0c88c638:
              if (puVar17 != (uint *)0x0) goto LAB_0c88c73a;
              iVar7 = *(int *)(iVar1 + 0x50);
              *(undefined4 *)(iVar1 + 0x50) = 0;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar1 + 0x54) = 0;
                iVar7 = 0;
              }
              else {
                FUN_0c688864(iVar7,*(int *)(iVar1 + 0x54) << 2);
                iVar7 = *(int *)(iVar1 + 0x50);
                *(undefined4 *)(iVar1 + 0x54) = 0;
              }
              puVar20 = (uint *)0x0;
              puVar25 = (uint *)0xffffffff;
              puVar18 = (uint *)piStack_64[1];
LAB_0c88c66a:
              puVar18 = (uint *)((uint)puVar18 & (uint)puVar25);
              piVar11 = *(int **)(iVar7 + (int)puVar18 * 4);
              puVar6 = (uint *)0x0;
              if (piVar11 == (int *)0x0) goto LAB_0c88c676;
LAB_0c88c5e4:
              *piStack_64 = *piVar11;
              *piVar11 = (int)piStack_64;
            }
            *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 != 0x25);
        goto LAB_0c88c450;
      }
      goto LAB_0c88c186;
    }
LAB_0c88bf4c:
    if (uVar13 != 0) goto LAB_0c88c17e;
    iVar1 = *(int *)(unaff_r4 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      iVar1 = 0;
    }
    else {
      FUN_0c688864(iVar1,*(int *)(unaff_r4 + 0x54) << 2);
      iVar1 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
    }
    uVar21 = 0;
    uVar2 = piVar11[1];
    *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
  }
  uVar2 = uVar2 & *(uint *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  piVar4 = *(int **)(iVar1 + uVar2 * 4);
joined_r0x0c88be9c:
  if (piVar4 == (int *)0x0) {
    iVar7 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = piVar11;
    *piVar11 = iVar7;
    *(undefined4 **)(iVar1 + uVar2 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*piVar11 != 0) {
      uVar2 = *(uint *)(*piVar11 + 4);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar2 = uVar2 & *(uint *)(unaff_r7 + 0x10);
      }
      else if (uVar21 <= uVar2) {
        uVar2 = uVar2 - uVar21 * (uVar2 / uVar21);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar2 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar4;
    *piVar4 = (int)piVar11;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
LAB_0c88beae:
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x25c);
  iVar1 = *(int *)(unaff_r4 + 4);
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c94c99d;
  *(int *)(unaff_r7 + 0x48) = unaff_r8;
  *(int *)(unaff_r7 + 0x4c) = unaff_r5;
  *(int *)(unaff_r7 + 0x50) = *piVar22;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0x50) = unaff_r8;
  *(int *)(unaff_r7 + 0x54) = unaff_r5;
  *(undefined **)(unaff_r7 + 0x58) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  puVar14 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar14 != (undefined4 *)0x0) {
    *puVar14 = 0x2cdb2014;
    uVar3 = *(undefined4 *)(unaff_r7 + 100);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x68);
    uVar15 = *(undefined4 *)(unaff_r7 + 0x6c);
    puVar14[2] = *(undefined4 *)(unaff_r7 + 0x60);
    puVar14[3] = uVar3;
    puVar14[4] = uVar10;
    puVar14[5] = uVar15;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar15 = *(undefined4 *)(unaff_r7 + 0x7c);
    puVar14[6] = *(undefined4 *)(unaff_r7 + 0x70);
    puVar14[7] = uVar3;
    puVar14[8] = uVar10;
    puVar14[9] = uVar15;
  }
  *(undefined4 **)(unaff_r7 + 0x38) = puVar14;
  FUN_0c88e374(iVar1 + 0x4c,(int *)(unaff_r7 + 0x28));
  piVar11 = *(int **)(unaff_r7 + 0x38);
  if (piVar11 == (int *)(unaff_r7 + 0x28)) {
    (**(code **)(*(int *)(unaff_r7 + 0x28) + 0x10))();
  }
  else if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x14))();
  }
  return (int *)0x0;
LAB_0c88caa2:
  do {
    if (uVar8 == piVar4[1]) {
      piVar11 = (int *)piVar4[2];
      if (uVar2 == piVar4[3] && piVar22 == piVar11) goto LAB_0c88ca62;
    }
    else if (uVar9 != (uVar13 & piVar4[1])) break;
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
LAB_0c88ca88:
  if (iVar7 != 0) {
    piVar11 = (int *)FUN_0c144f08(iVar7);
  }
  return piVar11;
}


