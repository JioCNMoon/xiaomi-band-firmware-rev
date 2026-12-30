// FUN_0c8c5cf0 @ 0xc8c5cf0  (thumb)

undefined4 FUN_0c8c5cf0(uint param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 extraout_var;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int unaff_r4;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar14;
  uint unaff_r11;
  int *in_r12;
  uint in_lr;
  char in_ZR;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  undefined8 uVar19;
  
  while( true ) {
    if (in_ZR != '\0') {
      in_ZR = param_2 == unaff_r4;
    }
    if (in_ZR != '\0') break;
FUN_0c8c5cd4:
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c8c5e2c;
    if (unaff_r6 != param_4[1]) goto LAB_0c8c5cca;
    param_2 = param_4[2];
    unaff_r4 = *in_r12;
    in_ZR = param_4[3] == in_r12[1];
  }
  iVar9 = unaff_r7[2];
  FUN_0c688864(unaff_r7[3],0x20);
  goto LAB_0c8c5b34;
LAB_0c8c5cca:
  if (param_1 == (unaff_r11 & param_4[1])) goto FUN_0c8c5cd4;
LAB_0c8c5e2c:
  piVar10 = (int *)unaff_r7[3];
  unaff_r7[3] = unaff_r10;
  iVar4 = *unaff_r7;
  uVar14 = unaff_r7[1];
  iVar9 = unaff_r7[2];
  uVar8 = *(uint *)(iVar9 + 0x5c);
  fVar15 = *(float *)(iVar9 + 0x60);
  fVar17 = (float)(uVar8 + 1);
  fVar16 = (float)uVar14 * fVar15;
  if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) goto LAB_0c8c5b10;
  uVar12 = uVar14 * 2;
  if (uVar14 < 3) {
    fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    uVar13 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar13 < uVar12 + 1) {
      uVar13 = uVar12 + 1;
    }
    if (uVar13 != 1) goto LAB_0c8c5a2c;
    if (1 < uVar14) {
      uVar13 = 2;
      goto LAB_0c8c5c26;
    }
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar4 = *(int *)(iVar9 + 0x50);
    *(undefined4 **)(iVar9 + 0x50) = puVar3;
    if (iVar4 != 0) {
      uVar13 = 2;
LAB_0c8c5a50:
      FUN_0c688864(iVar4,*(int *)(iVar9 + 0x54) << 2);
      puVar3 = *(undefined4 **)(iVar9 + 0x50);
      goto LAB_0c8c5a5a;
    }
    uVar13 = 2;
    *puVar3 = 0;
    *(undefined4 *)(iVar9 + 0x54) = 2;
LAB_0c8c5a68:
    iVar4 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar3 + iVar4) = 0;
      iVar4 = iVar4 + 4;
      if (uVar13 * 4 - iVar4 == 0) break;
      puVar3 = *(undefined4 **)(iVar9 + 0x50);
    }
    piVar5 = *(int **)(iVar9 + 0x58);
    if (piVar5 != (int *)0x0) {
      uVar8 = uVar13 - 1;
      uVar14 = piVar5[1];
      if ((uVar8 & uVar13) == 0) {
LAB_0c8c5d14:
        *(int *)(*(int *)(iVar9 + 0x50) + (uVar8 & uVar14) * 4) = iVar9 + 0x58;
        uVar14 = uVar8 & uVar14;
        piVar6 = (int *)*piVar5;
        while (piVar7 = piVar6, piVar7 != (int *)0x0) {
          uVar12 = piVar7[1] & uVar8;
          if (uVar12 != uVar14) {
            if (*(int *)(*(int *)(iVar9 + 0x50) + uVar12 * 4) == 0) {
              *(int **)(*(int *)(iVar9 + 0x50) + uVar12 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar7;
              *piVar7 = **(undefined4 **)(*(int *)(iVar9 + 0x50) + uVar12 * 4);
              **(int **)(*(int *)(iVar9 + 0x50) + uVar12 * 4) = (int)piVar7;
              piVar7 = piVar5;
              uVar12 = uVar14;
            }
          }
          uVar14 = uVar12;
          piVar5 = piVar7;
          piVar6 = (int *)*piVar7;
        }
      }
      else {
        if (uVar13 <= uVar14) {
          uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
        }
        *(int *)(*(int *)(iVar9 + 0x50) + uVar14 * 4) = iVar9 + 0x58;
        for (piVar6 = (int *)*piVar5; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar8 = piVar6[1];
          if (uVar13 <= uVar8) {
            uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
          }
          if (uVar8 != uVar14) {
            if (*(int *)(*(int *)(iVar9 + 0x50) + uVar8 * 4) == 0) {
              *(int **)(*(int *)(iVar9 + 0x50) + uVar8 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar6;
              *piVar6 = **(int **)(*(int *)(iVar9 + 0x50) + uVar8 * 4);
              **(undefined4 **)(*(int *)(iVar9 + 0x50) + uVar8 * 4) = piVar6;
              piVar6 = piVar5;
              uVar8 = uVar14;
            }
          }
          piVar5 = piVar6;
          uVar14 = uVar8;
        }
      }
    }
  }
  else {
    fVar16 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    uVar18 = (uint)(0.0 < fVar16) * (int)fVar16;
    if ((unaff_r11 & uVar14) != 0) {
      uVar12 = uVar12 + 1;
    }
    uVar13 = uVar12;
    if (uVar12 < uVar18) {
      uVar13 = uVar18;
    }
    if (uVar13 == 1) {
      uVar13 = 2;
    }
    else {
LAB_0c8c5a2c:
      if ((uVar13 - 1 & uVar13) != 0) {
        uVar13 = FUN_0c14b6ec(uVar13);
        uVar14 = *(uint *)(iVar9 + 0x54);
      }
      if (uVar14 < uVar13) {
        if (0x3fffffff < uVar13) goto LAB_0c8c5eb6;
        puVar3 = (undefined4 *)FUN_0c689664(uVar13 << 2);
        iVar4 = *(int *)(iVar9 + 0x50);
        *(undefined4 **)(iVar9 + 0x50) = puVar3;
        if (iVar4 != 0) goto LAB_0c8c5a50;
LAB_0c8c5a5a:
        uVar8 = 0;
        *(uint *)(iVar9 + 0x54) = uVar13;
        *puVar3 = 0;
        if (uVar13 == 1) {
          piVar5 = *(int **)(iVar9 + 0x58);
          if (piVar5 == (int *)0x0) goto LAB_0c8c5afe;
          uVar14 = piVar5[1];
          goto LAB_0c8c5d14;
        }
        puVar3 = *(undefined4 **)(iVar9 + 0x50);
        goto LAB_0c8c5a68;
      }
LAB_0c8c5c26:
      if (uVar14 <= uVar13) goto LAB_0c8c5b02;
      fVar15 = *(float *)(iVar9 + 0x60);
      uVar8 = *(uint *)(iVar9 + 0x5c);
    }
    fVar15 = (float)FPRoundInt((float)uVar8 / fVar15,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar15) * (int)fVar15;
    if ((uVar14 < 3) || ((uVar14 - 1 & uVar14) != 0)) {
      uVar8 = FUN_0c14b6ec();
      if (uVar13 < uVar8) {
LAB_0c8c5d78:
        uVar13 = uVar8;
        if (uVar14 <= uVar8) goto LAB_0c8c5afe;
      }
      else {
LAB_0c8c5b56:
        if (uVar13 == 0) {
          iVar4 = *(int *)(iVar9 + 0x50);
          *(undefined4 *)(iVar9 + 0x50) = 0;
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,*(int *)(iVar9 + 0x54) << 2);
            iVar4 = *(int *)(iVar9 + 0x50);
          }
          uVar14 = 0;
          *(undefined4 *)(iVar9 + 0x54) = 0;
          unaff_r6 = piVar10[1];
          unaff_r7[3] = -1;
          goto LAB_0c8c5b7c;
        }
      }
LAB_0c8c5d7e:
      if (0x3fffffff < uVar13) {
LAB_0c8c5eb6:
        uVar19 = heapcheck();
        FUN_0c9704d8((int)((ulonglong)uVar19 >> 0x20));
        uVar11 = *(undefined4 *)((int)uVar19 + 0x14);
        uVar1 = FUN_0c971878();
        func_0x0ca007b0(uVar11,uVar1,0);
        uVar11 = func_0x0ca00908(*(undefined4 *)((int)uVar19 + 0x14),extraout_var,0);
        return uVar11;
      }
    }
    else {
      if (1 < uVar8) {
        uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
        if (uVar13 < uVar8) goto LAB_0c8c5d78;
        goto LAB_0c8c5d7e;
      }
      if (uVar8 < uVar13 || uVar8 - uVar13 == 0) goto LAB_0c8c5b56;
      uVar13 = 1;
    }
    puVar3 = (undefined4 *)FUN_0c689664(uVar13 * 4);
    iVar4 = *(int *)(iVar9 + 0x50);
    *(undefined4 **)(iVar9 + 0x50) = puVar3;
    if (iVar4 == 0) {
      *(uint *)(iVar9 + 0x54) = uVar13;
    }
    else {
      FUN_0c688864(iVar4,*(int *)(iVar9 + 0x54) << 2);
      puVar3 = *(undefined4 **)(iVar9 + 0x50);
      *(uint *)(iVar9 + 0x54) = uVar13;
    }
    uVar8 = 0;
    *puVar3 = 0;
    if (uVar13 == 1) {
      piVar5 = *(int **)(iVar9 + 0x58);
      if (piVar5 == (int *)0x0) goto LAB_0c8c5afe;
      uVar14 = piVar5[1];
      goto LAB_0c8c5e64;
    }
    iVar4 = 4;
    do {
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (uVar13 * 4 != iVar4);
    piVar5 = *(int **)(iVar9 + 0x58);
    if (piVar5 != (int *)0x0) {
      uVar8 = uVar13 - 1;
      uVar14 = piVar5[1];
      if ((uVar13 & uVar8) == 0) {
LAB_0c8c5e64:
        *(int *)(*(int *)(iVar9 + 0x50) + (uVar14 & uVar8) * 4) = iVar9 + 0x58;
        uVar14 = uVar14 & uVar8;
        piVar6 = (int *)*piVar5;
        while (piVar7 = piVar6, piVar7 != (int *)0x0) {
          uVar12 = piVar7[1] & uVar8;
          if (uVar14 != uVar12) {
            if (*(int *)(*(int *)(iVar9 + 0x50) + uVar12 * 4) == 0) {
              *(int **)(*(int *)(iVar9 + 0x50) + uVar12 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar7;
              *piVar7 = **(undefined4 **)(*(int *)(iVar9 + 0x50) + uVar12 * 4);
              **(int **)(*(int *)(iVar9 + 0x50) + uVar12 * 4) = (int)piVar7;
              piVar7 = piVar5;
              uVar12 = uVar14;
            }
          }
          uVar14 = uVar12;
          piVar5 = piVar7;
          piVar6 = (int *)*piVar7;
        }
      }
      else {
        if (uVar13 <= uVar14) {
          uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
        }
        *(int *)(*(int *)(iVar9 + 0x50) + uVar14 * 4) = iVar9 + 0x58;
        for (piVar6 = (int *)*piVar5; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar8 = piVar6[1];
          if (uVar13 <= uVar8) {
            uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
          }
          if (uVar8 != uVar14) {
            if (*(int *)(*(int *)(iVar9 + 0x50) + uVar8 * 4) == 0) {
              *(int **)(*(int *)(iVar9 + 0x50) + uVar8 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar6;
              *piVar6 = **(int **)(*(int *)(iVar9 + 0x50) + uVar8 * 4);
              **(undefined4 **)(*(int *)(iVar9 + 0x50) + uVar8 * 4) = piVar6;
              piVar6 = piVar5;
              uVar8 = uVar14;
            }
          }
          piVar5 = piVar6;
          uVar14 = uVar8;
        }
      }
    }
  }
LAB_0c8c5afe:
  uVar14 = *(uint *)(iVar9 + 0x54);
LAB_0c8c5b02:
  unaff_r6 = piVar10[1];
  iVar4 = *(int *)(iVar9 + 0x50);
  unaff_r7[3] = uVar14 - 1;
  in_lr = uVar14 & uVar14 - 1;
LAB_0c8c5b10:
  if (in_lr == 0) {
LAB_0c8c5b7c:
    in_lr = 0;
    unaff_r6 = unaff_r6 & unaff_r7[3];
    piVar5 = *(int **)(iVar4 + unaff_r6 * 4);
    if (piVar5 == (int *)0x0) goto LAB_0c8c5b8a;
LAB_0c8c5b28:
    *piVar10 = *piVar5;
    *piVar5 = (int)piVar10;
  }
  else {
    if (uVar14 <= unaff_r6) {
      unaff_r6 = unaff_r6 - uVar14 * (unaff_r6 / uVar14);
    }
    piVar5 = *(int **)(iVar4 + unaff_r6 * 4);
    if (piVar5 != (int *)0x0) goto LAB_0c8c5b28;
LAB_0c8c5b8a:
    iVar2 = *(int *)(iVar9 + 0x58);
    *(undefined4 *)(iVar9 + 0x58) = piVar10;
    *piVar10 = iVar2;
    *(undefined4 **)(iVar4 + unaff_r6 * 4) = (undefined4 *)(iVar9 + 0x58);
    if (*piVar10 != 0) {
      uVar8 = *(uint *)(*piVar10 + 4);
      if (in_lr == 0) {
        uVar8 = uVar8 & unaff_r7[3];
      }
      else if (uVar14 <= uVar8) {
        uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
      }
      *(int **)(*(int *)(iVar9 + 0x50) + uVar8 * 4) = piVar10;
    }
  }
  *(int *)(iVar9 + 0x5c) = *(int *)(iVar9 + 0x5c) + 1;
LAB_0c8c5b34:
  if (unaff_r9 == 0x40 && unaff_r8 == 0) {
    func_0x0ca00540(*(undefined4 *)(iVar9 + 0x14),0x8000);
  }
  return 0;
}


