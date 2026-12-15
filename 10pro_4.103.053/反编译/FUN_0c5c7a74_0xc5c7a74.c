// FUN_0c5c7a74 @ 0xc5c7a74  (thumb)

void FUN_0c5c7a74(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined1 auStack_208 [4];
  float fStack_204;
  undefined4 uStack_200;
  float fStack_1fc;
  char cStack_1f8;
  undefined1 auStack_1f4 [200];
  undefined1 auStack_12c [4];
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  
  uVar2 = FUN_0c56173c(*(undefined2 *)(param_1 + 0x48));
  *(undefined1 *)(param_1 + 0x79) = uVar2;
  uVar2 = FUN_0c924c18(*(undefined2 *)(param_1 + 0x48),1);
  *(undefined1 *)(param_1 + 0x78) = uVar2;
  uVar2 = FUN_0c924c18(*(undefined2 *)(param_1 + 0x48),2);
  *(undefined1 *)(param_1 + 0x7a) = uVar2;
  if ((*(char *)(param_1 + 0x78) == '\0') && (*(char *)(param_1 + 0x79) == '\0')) {
    FUN_0ca4ef40(3,0,0x2cc3ac28,0x2cc3aac8,*(undefined2 *)(param_1 + 0x48));
    return;
  }
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar17 = piVar5;
    }
    else {
      uVar9 = piRam20104224[4];
      piVar17 = (int *)0x20104224;
      bVar19 = uVar9 <= uVar3;
      piVar5 = piRam20104224;
      if (bVar19) goto LAB_0c5c7e4a;
      while (piVar10 = (int *)*piVar5, piVar17 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar19 = uVar9 <= uVar3;
          piVar5 = piVar10;
          if (!bVar19) break;
LAB_0c5c7e4a:
          if (!bVar19 || uVar3 == uVar9) {
            if (*piVar17 == 0) goto LAB_0c5c7e5c;
            goto LAB_0c5c7aca;
          }
          piVar10 = (int *)piVar5[1];
          piVar17 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar17 = piVar5 + 1;
            goto LAB_0c5c7e5c;
          }
        }
      }
    }
LAB_0c5c7e5c:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    piVar10[4] = uVar3;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar5;
    *piVar17 = (int)piVar10;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar17;
      piRam20104220 = piVar11;
    }
    bVar19 = piRam20104224 == piVar10;
    if (bVar19) {
      piVar11 = (int *)0x1;
    }
    uVar2 = SUB41(piVar11,0);
    if (!bVar19) {
      uVar2 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar2;
    if (!bVar19) {
      do {
        piVar17 = (int *)piVar10[2];
        if ((char)piVar17[3] != '\0') break;
        piVar12 = (int *)piVar17[2];
        piVar11 = (int *)*piVar12;
        if (piVar17 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar17 != piVar10) {
              piVar5 = (int *)piVar17[1];
              iVar4 = *piVar5;
              piVar17[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar17;
                piVar12 = (int *)piVar17[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar17 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar17 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar17;
              piVar17[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar17 = piVar5;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar15 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *(int *)(iVar15 + 4);
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            piVar17 = (int *)piVar12[2];
            *(int **)(iVar15 + 8) = piVar17;
            piVar5 = (int *)*piVar17;
            if (piVar5 == piVar12) {
              *piVar17 = iVar15;
            }
            if (piVar5 != piVar12) {
              piVar17[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar12;
            piVar12[2] = iVar15;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar17 == piVar10) {
            iVar4 = piVar10[1];
            *piVar17 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar17;
              piVar12 = (int *)piVar17[2];
            }
            piVar10[2] = (int)piVar12;
            piVar5 = (int *)*piVar12;
            if (piVar17 == piVar5) {
              *piVar12 = (int)piVar10;
            }
            if (piVar17 != piVar5) {
              piVar12[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar17;
            piVar17[2] = (int)piVar10;
            piVar12 = (int *)piVar10[2];
            piVar17 = piVar10;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *piVar5;
          piVar12[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          puVar6 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar6;
          piVar17 = (int *)*puVar6;
          if (piVar17 == piVar12) {
            *puVar6 = piVar5;
          }
          if (piVar17 != piVar12) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5c7aca:
  uVar2 = FUN_0c55e7d0(uRam20104198,4);
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar17 = piVar5;
    }
    else {
      uVar9 = piRam20104224[4];
      piVar17 = (int *)0x20104224;
      bVar19 = uVar9 <= uVar3;
      piVar5 = piRam20104224;
      if (bVar19) goto LAB_0c5c7ce8;
      while (piVar10 = (int *)*piVar5, piVar17 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar19 = uVar9 <= uVar3;
          piVar5 = piVar10;
          if (!bVar19) break;
LAB_0c5c7ce8:
          if (!bVar19 || uVar3 == uVar9) {
            if (*piVar17 == 0) goto LAB_0c5c7cfa;
            goto LAB_0c5c7ade;
          }
          piVar10 = (int *)piVar5[1];
          piVar17 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar17 = piVar5 + 1;
            goto LAB_0c5c7cfa;
          }
        }
      }
    }
LAB_0c5c7cfa:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = uVar3;
    piVar10[2] = (int)piVar5;
    *piVar17 = (int)piVar10;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar17;
      piRam20104220 = piVar11;
    }
    bVar19 = piRam20104224 == piVar10;
    if (bVar19) {
      piVar11 = (int *)0x1;
    }
    uVar7 = SUB41(piVar11,0);
    if (!bVar19) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar7;
    if (!bVar19) {
      do {
        piVar17 = (int *)piVar10[2];
        if ((char)piVar17[3] != '\0') break;
        piVar12 = (int *)piVar17[2];
        piVar11 = (int *)*piVar12;
        if (piVar17 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar10 != (int *)*piVar17) {
              piVar5 = (int *)piVar17[1];
              iVar4 = *piVar5;
              piVar17[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar17;
                piVar12 = (int *)piVar17[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar17 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar17 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar17;
              piVar17[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar17 = piVar5;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar15 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *(int *)(iVar15 + 4);
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            piVar5 = (int *)piVar12[2];
            *(int **)(iVar15 + 8) = piVar5;
            piVar17 = (int *)*piVar5;
            if (piVar17 == piVar12) {
              *piVar5 = iVar15;
            }
            if (piVar17 != piVar12) {
              piVar5[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar12;
            piVar12[2] = iVar15;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar5 = (int *)*piVar17;
          if (piVar10 == piVar5) {
            iVar4 = piVar5[1];
            *piVar17 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar17;
              piVar12 = (int *)piVar17[2];
            }
            piVar5[2] = (int)piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar17 == piVar10) {
              *piVar12 = (int)piVar5;
            }
            if (piVar17 != piVar10) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar17;
            piVar17[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar17 = piVar5;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *piVar5;
          piVar12[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          puVar6 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar6;
          piVar17 = (int *)*puVar6;
          if (piVar17 == piVar12) {
            *puVar6 = piVar5;
          }
          if (piVar17 != piVar12) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5c7ade:
  uVar3 = FUN_0c55e7d0(uRam20104198,5);
  fStack_1fc = (float)uVar3;
  fStack_204 = (float)bRam201041ac;
  cStack_1f8 = cRam201041ad;
  if (cRam201041ad != '\0') {
    cStack_1f8 = '\x01';
  }
  uStack_200 = uRam201041a4;
  auStack_208[0] = uVar2;
  iVar4 = FUN_0caf59e0(auStack_208);
  *(int *)(param_1 + 0x2c) = iVar4;
  if (iVar4 != 0) {
    FUN_0caf5a7c(iVar4,*(undefined2 *)(param_1 + 0x48),1);
    if (*(short *)(param_1 + 0x48) == 3) {
      func_0x0c596e18(auStack_1f4,0,0xcc);
      FUN_0c5c7580(auStack_1f4);
      uVar3 = FUN_0caf6ae0(*(undefined4 *)(param_1 + 0x2c),0xc5c7581);
      if (uVar3 == 0) {
        uStack_128 = uVar3;
        uStack_124 = uVar3;
        uStack_120 = uVar3;
        uStack_11c = uVar3;
        FUN_0ca61a5c(1,&uStack_128);
        uVar9 = uStack_128 * 0x7d;
        iVar4 = uStack_124 +
                ((((uStack_124 << 5 | uStack_128 >> 0x1b) - uStack_124) -
                 (uint)(uStack_128 * 0x20 < uStack_128)) * 4 | uStack_128 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_128 * 0x7c,uStack_128);
        uVar1 = (int)uStack_120 / 1000000;
        uVar13 = uStack_128 * 1000;
        uStack_128 = uVar3;
        uStack_124 = uVar3;
        uStack_120 = uVar3;
        uStack_11c = uVar3;
        FUN_0ca61a5c(2,&uStack_128);
        uVar3 = (int)uStack_120 / 1000000;
        FUN_0c5a24ac(param_1,0,0x2cc3ac80,auStack_1f4[0],uVar13 + uVar1,
                     (iVar4 * 8 | uVar9 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar13,uVar1)
                     ,uStack_128 * 1000 + uVar3,
                     ((uStack_124 +
                      ((((uStack_124 << 5 | uStack_128 >> 0x1b) - uStack_124) -
                       (uint)(uStack_128 * 0x20 < uStack_128)) * 4 | uStack_128 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_128 * 0x7c,uStack_128)) * 8 | uStack_128 * 0x7d >> 0x1d) +
                     ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_128 * 1000,uVar3),auStack_1f4[0]);
        puVar16 = auStack_1f4;
        do {
          uStack_128 = 0;
          uStack_124 = 0;
          uStack_120 = 0;
          uStack_11c = 0;
          FUN_0ca61a5c(1,&uStack_128);
          uVar9 = uStack_128 * 0x7d;
          iVar18 = uStack_124 +
                   ((((uStack_124 << 5 | uStack_128 >> 0x1b) - uStack_124) -
                    (uint)(uStack_128 * 0x20 < uStack_128)) * 4 | uStack_128 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_128 * 0x7c,uStack_128);
          uVar1 = (int)uStack_120 / 1000000;
          uVar8 = uStack_128 * 1000;
          uStack_11c = 0;
          uStack_128 = 0;
          uStack_124 = 0;
          uStack_120 = 0;
          FUN_0ca61a5c(2,&uStack_128);
          uVar3 = uStack_128 * 0x7d;
          iVar4 = uStack_124 +
                  ((((uStack_124 << 5 | uStack_128 >> 0x1b) - uStack_124) -
                   (uint)(uStack_128 * 0x20 < uStack_128)) * 4 | uStack_128 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_128 * 0x7c,uStack_128);
          uVar13 = (int)uStack_120 / 1000000;
          uVar14 = uStack_128 * 1000;
          iVar15 = uVar14 + uVar13;
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0x28));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0x24));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0x20));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0x1c));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0x18));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0x14));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0x10));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 0xc));
          FUN_0ca9d35c(*(undefined4 *)(puVar16 + 8));
          uVar20 = FUN_0ca9d35c(*(undefined4 *)(puVar16 + 4));
          FUN_0ca46938(&uStack_128,0x100,0x2cc3aca0,iVar15,uVar8 + uVar1,
                       (iVar18 * 8 | uVar9 >> 0x1d) +
                       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar8,uVar1),iVar15,
                       (iVar4 * 8 | uVar3 >> 0x1d) +
                       ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar14,uVar13),uVar20);
          FUN_0c5a24ac(param_1,0,0x2cbd9670,&uStack_128);
          puVar16 = puVar16 + 0x28;
        } while (auStack_12c != puVar16);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc3ac64,0x2cc3aac8,uVar3);
      }
    }
    FUN_0ca9d35c(fStack_1fc);
    FUN_0ca9d35c(uStack_200);
    FUN_0ca9d35c(fStack_204);
    FUN_0ca4ef40(6,0,0x2cc3ace0,0x2cc3aac8,auStack_208[0]);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    FUN_0ca61a5c(1,&uStack_128);
    uVar9 = uStack_128 * 0x7d;
    iVar15 = uStack_124 +
             ((((uStack_124 << 5 | uStack_128 >> 0x1b) - uStack_124) -
              (uint)(uStack_128 * 0x20 < uStack_128)) * 4 | uStack_128 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_128 * 0x7c,uStack_128);
    uVar1 = (int)uStack_120 / 1000000;
    uVar14 = uStack_128 * 1000;
    uStack_11c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    FUN_0ca61a5c(2,&uStack_128);
    uVar13 = (int)uStack_120 / 1000000;
    uVar3 = uStack_128 * 0x7d;
    iVar4 = uStack_124 +
            ((((uStack_124 << 5 | uStack_128 >> 0x1b) - uStack_124) -
             (uint)(uStack_128 * 0x20 < uStack_128)) * 4 | uStack_128 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_128 * 0x7c,uStack_128);
    uVar8 = uStack_128 * 1000;
    FUN_0ca9d35c(fStack_1fc);
    FUN_0ca9d35c(uStack_200);
    uVar20 = FUN_0ca9d35c(fStack_204);
    FUN_0c5a24ac(param_1,0,0x2cc3ad24,*(undefined2 *)(param_1 + 0x48),uVar14 + uVar1,
                 (iVar15 * 8 | uVar9 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar14,uVar1),
                 uVar8 + uVar13,
                 (iVar4 * 8 | uVar3 >> 0x1d) + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar8,uVar13),
                 *(undefined2 *)(param_1 + 0x48),auStack_208[0],uVar20);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3ac48,0x2cc3aac8);
  return;
}


