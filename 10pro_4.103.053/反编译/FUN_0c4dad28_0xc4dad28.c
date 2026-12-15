// FUN_0c4dad28 @ 0xc4dad28  (thumb)

uint * FUN_0c4dad28(uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  bool bVar25;
  int *piStack_2c;
  
  piVar17 = (int *)param_1[1];
  piVar18 = (int *)param_1[2];
  uVar22 = (int)piVar18 - (int)piVar17;
  uVar5 = param_1[4];
  uVar11 = param_1[5];
  puVar9 = (uint *)(uVar11 + uVar5);
  if (piVar18 == piVar17) {
    puVar1 = param_1;
    if (puVar9 != (uint *)0x0) goto LAB_0c4dad6a;
LAB_0c4dad7e:
    piVar10 = (int *)param_1[3];
    if (uVar5 < 0x1000) {
      if (uVar22 < (int)piVar10 - *param_1) {
        if (piVar18 == piVar10) {
          puVar9 = (uint *)FUN_0c9c1e5c(0x1000);
          puVar15 = (undefined4 *)param_1[1];
          puVar1 = puVar9;
          puVar20 = puVar15;
          if (puVar15 == (undefined4 *)*param_1) {
            puVar7 = (undefined4 *)param_1[2];
            puVar20 = (undefined4 *)param_1[3];
            if (puVar7 < puVar20) {
              iVar12 = ((int)puVar20 - (int)puVar7 >> 2) + 1 >> 1;
              puVar20 = puVar15 + iVar12;
              if (puVar7 != puVar15) {
                puVar1 = (uint *)func_0x0c595c58(puVar20,puVar15);
                puVar7 = (undefined4 *)param_1[2];
              }
              param_1[1] = (uint)puVar20;
              param_1[2] = (uint)(puVar7 + iVar12);
            }
            else {
              iVar12 = (int)puVar20 - (int)puVar15 >> 2;
              uVar5 = iVar12 * 2;
              if (uVar5 == 0) {
                uVar5 = 4;
                iVar12 = 4;
              }
              else {
                if (0x3fffffff < uVar5) goto LAB_0c4db25c;
                iVar12 = iVar12 << 3;
                uVar5 = uVar5 + 3 & 0xfffffffc;
              }
              uVar11 = FUN_0c9c1e5c(iVar12);
              puVar15 = (undefined4 *)param_1[1];
              puVar20 = (undefined4 *)(uVar11 + uVar5);
              puVar7 = (undefined4 *)((int)puVar20 + (param_1[2] - (int)puVar15));
              if (puVar20 != puVar7) {
                uVar5 = (param_1[2] - (int)puVar15) - 4;
                if ((uVar5 < 0x19) || (puVar20 == puVar15 + 1)) {
                  puVar15 = puVar15 + -1;
                  puVar8 = puVar20;
                  do {
                    puVar15 = puVar15 + 1;
                    puVar21 = puVar8 + 1;
                    *puVar8 = *puVar15;
                    puVar8 = puVar21;
                  } while (puVar7 != puVar21);
                }
                else {
                  uVar5 = (uVar5 >> 2) + 1;
                  puVar8 = puVar20;
                  puVar21 = puVar15;
                  do {
                    uVar4 = puVar21[1];
                    *puVar8 = *puVar21;
                    puVar8[1] = uVar4;
                    puVar8 = puVar8 + 2;
                    puVar21 = puVar21 + 2;
                  } while (puVar8 != puVar20 + (uVar5 & 0xfffffffe));
                  if ((int)(uVar5 * -0x80000000) < 0) {
                    puVar20[uVar5 & 0xfffffffe] = puVar15[uVar5 & 0xfffffffe];
                  }
                }
              }
              puVar1 = (uint *)*param_1;
              uVar5 = param_1[3];
              param_1[2] = (uint)puVar7;
              param_1[1] = (uint)puVar20;
              param_1[3] = iVar12 + uVar11;
              *param_1 = uVar11;
              if (puVar1 != (uint *)0x0) {
                puVar1 = (uint *)FUN_0c9c1eac(puVar1,uVar5 - (int)puVar1);
                puVar20 = (undefined4 *)param_1[1];
              }
            }
          }
          puVar20[-1] = puVar9;
          uVar5 = param_1[1];
          piVar18 = (int *)param_1[2];
          param_1[1] = uVar5 - 4;
          puVar9 = *(uint **)(uVar5 - 4);
          param_1[1] = uVar5;
          if (piVar18 == (int *)param_1[3]) {
            uVar11 = *param_1;
            if (uVar11 < uVar5) goto LAB_0c4db0f6;
            iVar12 = (int)((int)piVar18 - uVar11) >> 2;
            uVar5 = iVar12 << 1;
            if (uVar5 == 0) {
              iVar12 = 4;
              uVar5 = 0;
            }
            else {
              if (0x3fffffff < uVar5) goto LAB_0c4db25c;
              iVar12 = iVar12 << 3;
              uVar5 = uVar5 & 0xfffffffc;
            }
            uVar11 = FUN_0c9c1e5c(iVar12);
            piVar17 = (int *)param_1[1];
            piVar2 = (int *)(uVar11 + uVar5);
            piVar18 = (int *)(((int)param_1[2] - (int)piVar17) + (int)piVar2);
            bVar25 = piVar2 != piVar18;
            piVar10 = (int *)param_1[2];
            if (bVar25) {
              piVar10 = piVar2;
            }
            uVar5 = iVar12 + uVar11;
            while (bVar25) {
              if (piVar10 != (int *)0x0) {
                *piVar10 = *piVar17;
              }
              piVar10 = piVar10 + 1;
              bVar25 = piVar18 != piVar10;
              piVar17 = piVar17 + 1;
            }
LAB_0c4daf66:
            param_1[1] = (uint)piVar2;
            puVar1 = (uint *)*param_1;
            uVar22 = param_1[3];
            *param_1 = uVar11;
            param_1[2] = (uint)piVar18;
            param_1[3] = uVar5;
            if (puVar1 == (uint *)0x0) goto LAB_0c4dada8;
            puVar1 = (uint *)FUN_0c9c1eac(puVar1,uVar22 - (int)puVar1);
            piVar18 = (int *)param_1[2];
            if (piVar18 != (int *)0x0) goto LAB_0c4dadaa;
            piVar18 = (int *)0x0;
          }
          else {
LAB_0c4dada8:
            if (piVar18 != (int *)0x0) goto LAB_0c4dadaa;
          }
        }
        else {
          puVar1 = (uint *)FUN_0c9c1e5c(0x1000);
          piVar18 = (int *)param_1[2];
          puVar9 = puVar1;
          if (piVar18 != (int *)param_1[3]) goto LAB_0c4dada8;
          uVar11 = *param_1;
          uVar5 = param_1[1];
          if (uVar5 <= uVar11) {
            iVar12 = (int)((int)piVar18 - uVar11) >> 2;
            uVar5 = iVar12 << 1;
            if (uVar5 == 0) {
              iVar12 = 4;
              uVar5 = 0;
            }
            else {
              if (0x3fffffff < uVar5) goto LAB_0c4db25c;
              iVar12 = iVar12 << 3;
              uVar5 = uVar5 & 0xfffffffc;
            }
            uVar11 = FUN_0c9c1e5c(iVar12);
            piVar17 = (int *)param_1[1];
            piVar2 = (int *)(uVar11 + uVar5);
            piVar18 = (int *)(((int)param_1[2] - (int)piVar17) + (int)piVar2);
            bVar25 = piVar2 != piVar18;
            piVar10 = (int *)param_1[2];
            if (bVar25) {
              piVar10 = piVar2;
            }
            uVar5 = iVar12 + uVar11;
            while (bVar25) {
              if (piVar10 != (int *)0x0) {
                *piVar10 = *piVar17;
              }
              piVar10 = piVar10 + 1;
              bVar25 = piVar10 != piVar18;
              piVar17 = piVar17 + 1;
            }
            goto LAB_0c4daf66;
          }
LAB_0c4db0f6:
          iVar12 = ((int)(uVar5 - uVar11) >> 2) + 1 >> 1;
          iVar19 = (int)piVar18 - uVar5;
          puVar16 = (uint *)(uVar5 + iVar12 * -4);
          puVar6 = puVar16;
          if (iVar19 != 0) {
            puVar1 = (uint *)func_0x0c595c58(puVar16,uVar5,iVar19);
            puVar16 = (uint *)(param_1[1] + iVar12 * -4);
            puVar6 = puVar1;
          }
          piVar18 = (int *)(iVar19 + (int)puVar6);
          param_1[1] = (uint)puVar16;
          param_1[2] = (uint)piVar18;
LAB_0c4dadaa:
          *piVar18 = (int)puVar9;
          piVar18 = (int *)param_1[2];
        }
        goto LAB_0c4dadc8;
      }
      iVar12 = (int)((int)piVar10 - *param_1) >> 2;
      uVar5 = iVar12 << 1;
      if (uVar5 == 0) {
        iVar12 = 4;
      }
      else {
        if (0x3fffffff < uVar5) goto LAB_0c4db25c;
        iVar12 = iVar12 << 3;
      }
      piVar2 = (int *)FUN_0c9c1e5c(iVar12);
      piStack_2c = (int *)((int)piVar2 + iVar12);
      iVar19 = FUN_0c9c1e5c(0x1000);
      piVar17 = (int *)((int)piVar2 + uVar22);
      piVar10 = piVar2;
      if (piVar17 == piStack_2c) {
        if (piVar17 <= piVar2) {
          if (0x3fffffff < (uint)(iVar12 >> 1)) {
LAB_0c4db25c:
            iVar12 = FUN_0ca47fd4();
            return (uint *)(uint)*(byte *)(iVar12 + 0x18);
          }
          piVar10 = (int *)FUN_0c9c1e5c((iVar12 >> 2) * 8);
          piStack_2c = piVar10 + (iVar12 >> 2) * 2;
          FUN_0c9c1eac(piVar2,iVar12);
          piVar17 = (int *)((iVar12 >> 1 & 0xfffffffcU) + (int)piVar10);
          goto LAB_0c4dae7a;
        }
        piVar17 = piVar17 + -(((int)uVar22 >> 2) + 1 >> 1);
LAB_0c4dae80:
        piVar18 = piVar17 + 1;
        *piVar17 = iVar19;
        piVar10 = piVar2;
      }
      else {
LAB_0c4dae7a:
        piVar2 = piVar10;
        if (piVar17 != (int *)0x0) goto LAB_0c4dae80;
        piVar18 = (int *)0x4;
      }
      piVar24 = (int *)param_1[1];
      piVar2 = (int *)param_1[2];
      piVar3 = piVar10;
      if (piVar2 != piVar24) {
        do {
          piVar23 = piVar17;
          piVar3 = piVar10;
          if (piVar10 == piVar17) {
            if (piVar18 < piStack_2c) {
              iVar12 = ((int)piStack_2c - (int)piVar18 >> 2) + 1 >> 1;
              piVar23 = piVar10 + iVar12;
              if (piVar18 == piVar10) {
                piVar18 = piVar18 + iVar12;
              }
              else {
                func_0x0c595c58(piVar23,piVar10);
                piVar18 = piVar18 + iVar12;
              }
            }
            else {
              iVar19 = (int)piStack_2c - (int)piVar10;
              iVar12 = iVar19 >> 2;
              uVar5 = iVar12 * 2;
              if (uVar5 == 0) {
                uVar5 = 4;
                iVar12 = 4;
              }
              else {
                if (0x3fffffff < uVar5) goto LAB_0c4db25c;
                iVar12 = iVar12 << 3;
                uVar5 = uVar5 + 3 & 0xfffffffc;
              }
              piVar3 = (int *)FUN_0c9c1e5c(iVar12);
              iVar13 = (int)piVar18 - (int)piVar17;
              piVar23 = (int *)(uVar5 + (int)piVar3);
              piVar18 = (int *)((int)piVar23 + iVar13);
              piStack_2c = (int *)(iVar12 + (int)piVar3);
              if (piVar23 != piVar18) {
                uVar5 = iVar13 - 4;
                if ((uVar5 < 0x19) || (piVar23 == piVar17 + 1)) {
                  piVar17 = piVar17 + -1;
                  piVar24 = piVar23;
                  do {
                    piVar17 = piVar17 + 1;
                    piVar14 = piVar24 + 1;
                    *piVar24 = *piVar17;
                    piVar24 = piVar14;
                  } while (piVar18 != piVar14);
                }
                else {
                  uVar5 = (uVar5 >> 2) + 1;
                  piVar24 = piVar17;
                  piVar14 = piVar23;
                  do {
                    iVar12 = piVar24[1];
                    *piVar14 = *piVar24;
                    piVar14[1] = iVar12;
                    piVar14 = piVar14 + 2;
                    piVar24 = piVar24 + 2;
                  } while (piVar14 != piVar23 + (uVar5 & 0xfffffffe));
                  if ((uVar5 & 1) != 0) {
                    piVar23[uVar5 & 0xfffffffe] = piVar17[uVar5 & 0xfffffffe];
                  }
                }
              }
              if (piVar10 == (int *)0x0) {
                piVar24 = (int *)param_1[1];
              }
              else {
                FUN_0c9c1eac(piVar10,iVar19);
                piVar24 = (int *)param_1[1];
              }
            }
          }
          piVar2 = piVar2 + -1;
          piVar17 = piVar23 + -1;
          *piVar17 = *piVar2;
          piVar10 = piVar3;
        } while (piVar2 != piVar24);
      }
      puVar1 = (uint *)*param_1;
      uVar5 = param_1[3];
      *param_1 = (uint)piVar3;
      param_1[1] = (uint)piVar17;
      param_1[2] = (uint)piVar18;
      param_1[3] = (uint)piStack_2c;
      if (puVar1 != (uint *)0x0) {
        puVar1 = (uint *)FUN_0c9c1eac(puVar1,uVar5 - (int)puVar1);
        piVar17 = (int *)param_1[1];
        piVar18 = (int *)param_1[2];
      }
    }
    else {
      param_1[4] = uVar5 - 0x1000;
      piVar2 = piVar17 + 1;
      iVar12 = *piVar17;
      param_1[1] = (uint)piVar2;
      if (piVar18 == piVar10) {
        piVar17 = (int *)*param_1;
        if (piVar2 <= piVar17) {
          iVar19 = (int)piVar18 - (int)piVar17 >> 2;
          uVar5 = iVar19 << 1;
          if (uVar5 == 0) {
            iVar19 = 4;
            uVar5 = 0;
          }
          else {
            if (0x3fffffff < uVar5) goto LAB_0c4db25c;
            iVar19 = iVar19 << 3;
            uVar5 = uVar5 & 0xfffffffc;
          }
          puVar1 = (uint *)FUN_0c9c1e5c(iVar19);
          piVar17 = (int *)param_1[1];
          piVar2 = (int *)((int)puVar1 + uVar5);
          piVar18 = (int *)((param_1[2] - (int)piVar17) + (int)piVar2);
          for (piVar10 = piVar2; piVar10 != piVar18; piVar10 = piVar10 + 1) {
            if (piVar10 != (int *)0x0) {
              *piVar10 = *piVar17;
            }
            piVar17 = piVar17 + 1;
          }
          uVar11 = *param_1;
          param_1[1] = (uint)piVar2;
          *param_1 = (uint)puVar1;
          uVar5 = param_1[3];
          param_1[2] = (uint)piVar18;
          param_1[3] = iVar19 + (int)puVar1;
          if (uVar11 != 0) {
            puVar1 = (uint *)FUN_0c9c1eac(uVar11,uVar5 - uVar11);
            piVar18 = (int *)param_1[2];
          }
          goto LAB_0c4dadc0;
        }
        iVar19 = ((int)piVar2 - (int)piVar17 >> 2) + 1 >> 1;
        iVar13 = (int)piVar18 - (int)piVar2;
        puVar6 = (uint *)(piVar2 + -iVar19);
        puVar9 = puVar6;
        if (iVar13 != 0) {
          puVar1 = (uint *)func_0x0c595c58(puVar6,piVar2,iVar13);
          puVar6 = (uint *)(param_1[1] + iVar19 * -4);
          puVar9 = puVar1;
        }
        piVar18 = (int *)(iVar13 + (int)puVar9);
        param_1[1] = (uint)puVar6;
        param_1[2] = (uint)piVar18;
      }
      else {
LAB_0c4dadc0:
        if (piVar18 == (int *)0x0) goto LAB_0c4dadc8;
      }
      *piVar18 = iVar12;
      piVar18 = (int *)param_1[2];
LAB_0c4dadc8:
      piVar18 = piVar18 + 1;
      piVar17 = (int *)param_1[1];
      param_1[2] = (uint)piVar18;
    }
    uVar11 = param_1[5];
    if (piVar17 == piVar18) goto LAB_0c4dad6a;
    puVar9 = (uint *)(param_1[4] + uVar11);
  }
  else {
    puVar1 = (uint *)(((int)uVar22 >> 2) * 0x1000 + -1);
    if (puVar1 == puVar9) goto LAB_0c4dad7e;
  }
  if (piVar17[(uint)puVar9 >> 0xc] + ((uint)puVar9 & 0xfff) != 0) {
    *(char *)(piVar17[(uint)puVar9 >> 0xc] + ((uint)puVar9 & 0xfff)) = (char)param_1[6];
    uVar11 = param_1[5];
  }
LAB_0c4dad6a:
  param_1[5] = uVar11 + 1;
  *(undefined1 *)(param_1 + 6) = 1;
  return puVar1;
}


