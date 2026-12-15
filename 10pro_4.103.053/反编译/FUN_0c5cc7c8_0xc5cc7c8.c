// FUN_0c5cc7c8 @ 0xc5cc7c8  (thumb)

void FUN_0c5cc7c8(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_88 [8];
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int aiStack_70 [17];
  
  func_0x0c596e18(param_1 + 0xf0,0,0x34);
  aiStack_70[0] = 0;
  aiStack_70[1] = 0;
  aiStack_70[2] = 0;
  aiStack_70[3] = 0;
  FUN_0ca61a5c(1,aiStack_70);
  iVar3 = aiStack_70[0];
  if (uRam20104198 == 0) {
    uVar17 = FUN_0c9c1e5c(0x98);
    if (uVar17 != 0) {
      FUN_0c55d7f8(uVar17,0x2cc2f334);
    }
    uRam20104198 = uVar17;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar18 = piVar6;
    }
    else {
      uVar4 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar19 = uVar4 <= uVar17;
      piVar6 = piRam20104224;
      if (bVar19) goto LAB_0c5ccc7a;
      while (piVar8 = (int *)*piVar6, piVar18 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar4 = piVar8[4];
          bVar19 = uVar4 <= uVar17;
          piVar6 = piVar8;
          if (!bVar19) break;
LAB_0c5ccc7a:
          if (!bVar19 || uVar17 == uVar4) {
            if (*piVar18 == 0) goto LAB_0c5cd09a;
            goto LAB_0c5cc804;
          }
          piVar8 = (int *)piVar6[1];
          piVar18 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar18 = piVar6 + 1;
            goto LAB_0c5cd09a;
          }
        }
      }
    }
LAB_0c5cd09a:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar17;
    piVar8[2] = (int)piVar6;
    *piVar18 = (int)piVar8;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar18;
      piRam20104220 = piVar15;
    }
    bVar19 = piVar8 == piRam20104224;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar1 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar8) {
              piVar6 = (int *)piVar18[1];
              iVar2 = *piVar6;
              piVar18[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar18 == piVar8) {
                *piVar16 = (int)piVar6;
              }
              if (piVar18 != piVar8) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar16 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar14 = *piVar16;
            iVar2 = *(int *)(iVar14 + 4);
            *piVar16 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar14 + 8) = piVar6;
            piVar18 = (int *)*piVar6;
            if (piVar18 == piVar16) {
              *piVar6 = iVar14;
            }
            if (piVar18 != piVar16) {
              piVar6[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar16;
            piVar16[2] = iVar14;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar8) {
            iVar2 = piVar8[1];
            *piVar18 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar8[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar18 == piVar6) {
              *piVar16 = (int)piVar8;
            }
            if (piVar18 != piVar6) {
              piVar16[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar18;
            piVar18[2] = (int)piVar8;
            piVar16 = (int *)piVar8[2];
            piVar18 = piVar8;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar6 = (int *)piVar16[1];
          iVar2 = *piVar6;
          piVar16[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar16) {
            *puVar9 = piVar6;
          }
          if (piVar18 != piVar16) {
            puVar9[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5cc804:
  iVar2 = FUN_0c55e7d0(uRam20104198,0x1b);
  uVar17 = iVar3 - iVar2 & ~(iVar3 - iVar2 >> 0x1f);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar18 = piVar6;
    }
    else {
      uVar11 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar19 = uVar11 <= uVar4;
      piVar6 = piRam20104224;
      if (bVar19) goto LAB_0c5cccce;
      while (piVar8 = (int *)*piVar6, piVar18 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar8[4];
          bVar19 = uVar11 <= uVar4;
          piVar6 = piVar8;
          if (!bVar19) break;
LAB_0c5cccce:
          if (!bVar19 || uVar4 == uVar11) {
            if (*piVar18 == 0) goto LAB_0c5ccf9a;
            goto LAB_0c5cc81c;
          }
          piVar8 = (int *)piVar6[1];
          piVar18 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar18 = piVar6 + 1;
            goto LAB_0c5ccf9a;
          }
        }
      }
    }
LAB_0c5ccf9a:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[2] = (int)piVar6;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar4;
    *piVar18 = (int)piVar8;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar18;
      piRam20104220 = piVar15;
    }
    bVar19 = piRam20104224 == piVar8;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar1 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar8 != (int *)*piVar18) {
              piVar6 = (int *)piVar18[1];
              iVar3 = *piVar6;
              piVar18[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar18 == piVar8) {
                *piVar16 = (int)piVar6;
              }
              if (piVar18 != piVar8) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar16 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar2 = *piVar16;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar16 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar2 + 8) = piVar6;
            piVar18 = (int *)*piVar6;
            if (piVar18 == piVar16) {
              *piVar6 = iVar2;
            }
            if (piVar18 != piVar16) {
              piVar6[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar16;
            piVar16[2] = iVar2;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar6 = (int *)*piVar18;
          if (piVar8 == piVar6) {
            iVar3 = piVar6[1];
            *piVar18 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar6[2] = (int)piVar16;
            piVar8 = (int *)*piVar16;
            if (piVar18 == piVar8) {
              *piVar16 = (int)piVar6;
            }
            if (piVar18 != piVar8) {
              piVar16[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar18;
            piVar18[2] = (int)piVar6;
            piVar16 = (int *)piVar6[2];
            piVar18 = piVar6;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar6 = (int *)piVar16[1];
          iVar3 = *piVar6;
          piVar16[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar16) {
            *puVar9 = piVar6;
          }
          if (piVar18 != piVar16) {
            puVar9[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5cc81c:
  iVar3 = FUN_0c55e7d0(uRam20104198,0x1c);
  uVar4 = uRam20104198;
  if ((int)uVar17 < iVar3) {
    iVar3 = iVar3 - uVar17;
  }
  else {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x134) = iVar3;
  if (uVar4 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar18 = piVar6;
    }
    else {
      uVar11 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar19 = uVar11 <= uVar4;
      piVar6 = piRam20104224;
      if (bVar19) goto LAB_0c5ccd22;
      while (piVar8 = (int *)*piVar6, piVar18 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar8[4];
          bVar19 = uVar11 <= uVar4;
          piVar6 = piVar8;
          if (!bVar19) break;
LAB_0c5ccd22:
          if (!bVar19 || uVar4 == uVar11) {
            if (*piVar18 == 0) goto LAB_0c5cd4a0;
            goto LAB_0c5cc83a;
          }
          piVar8 = (int *)piVar6[1];
          piVar18 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar18 = piVar6 + 1;
            goto LAB_0c5cd4a0;
          }
        }
      }
    }
LAB_0c5cd4a0:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[2] = (int)piVar6;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar4;
    *piVar18 = (int)piVar8;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar18;
      piRam20104220 = piVar15;
    }
    bVar19 = piRam20104224 == piVar8;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar1 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar8) {
              piVar6 = (int *)piVar18[1];
              iVar3 = *piVar6;
              piVar18[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar18 == piVar8) {
                *piVar16 = (int)piVar6;
              }
              if (piVar18 != piVar8) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar16 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar2 = *piVar16;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar16 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar2 + 8) = piVar6;
            piVar18 = (int *)*piVar6;
            if (piVar18 == piVar16) {
              *piVar6 = iVar2;
            }
            if (piVar18 != piVar16) {
              piVar6[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar16;
            piVar16[2] = iVar2;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar8) {
            iVar3 = piVar8[1];
            *piVar18 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar8[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar18 == piVar6) {
              *piVar16 = (int)piVar8;
            }
            if (piVar18 != piVar6) {
              piVar16[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar18;
            piVar18[2] = (int)piVar8;
            piVar16 = (int *)piVar8[2];
            piVar18 = piVar8;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar6 = (int *)piVar16[1];
          iVar3 = *piVar6;
          piVar16[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar16) {
            *puVar9 = piVar6;
          }
          if (piVar18 != piVar16) {
            puVar9[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar4 = uRam20104198;
  }
LAB_0c5cc83a:
  uVar4 = FUN_0c55e7d0(uVar4,0x1a);
  cVar10 = cRam201041ad;
  *(float *)(param_1 + 0x13c) = (float)uVar4;
  if (cVar10 != '\0') {
    cVar10 = '\x01';
  }
  *(char *)(param_1 + 0x129) = cVar10;
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar18 = piVar6;
    }
    else {
      uVar11 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar19 = uVar11 <= uVar4;
      piVar6 = piRam20104224;
      if (bVar19) goto LAB_0c5ccd76;
      while (piVar8 = (int *)*piVar6, piVar18 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar8[4];
          bVar19 = uVar11 <= uVar4;
          piVar6 = piVar8;
          if (!bVar19) break;
LAB_0c5ccd76:
          if (!bVar19 || uVar4 == uVar11) {
            if (*piVar18 == 0) goto LAB_0c5cd39e;
            goto LAB_0c5cc868;
          }
          piVar8 = (int *)piVar6[1];
          piVar18 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar18 = piVar6 + 1;
            goto LAB_0c5cd39e;
          }
        }
      }
    }
LAB_0c5cd39e:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar6;
    *piVar18 = (int)piVar8;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar18;
      piRam20104220 = piVar15;
    }
    bVar19 = piRam20104224 == piVar8;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar1 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar8) {
              piVar6 = (int *)piVar18[1];
              iVar3 = *piVar6;
              piVar18[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar18 == piVar8) {
                *piVar16 = (int)piVar6;
              }
              if (piVar18 != piVar8) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar16 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar3 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar2 = *(int *)(iVar3 + 4);
            *piVar16 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar3 + 8) = piVar6;
            piVar18 = (int *)*piVar6;
            if (piVar18 == piVar16) {
              *piVar6 = iVar3;
            }
            if (piVar18 != piVar16) {
              piVar6[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar16;
            piVar16[2] = iVar3;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar8) {
            iVar3 = piVar8[1];
            *piVar18 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar8[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar18 == piVar6) {
              *piVar16 = (int)piVar8;
            }
            if (piVar18 != piVar6) {
              piVar16[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar18;
            piVar18[2] = (int)piVar8;
            piVar16 = (int *)piVar8[2];
            piVar18 = piVar8;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar6 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar3 = *piVar6;
          piVar16[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar16) {
            *puVar9 = piVar6;
          }
          if (piVar18 != piVar16) {
            puVar9[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5cc868:
  uVar1 = FUN_0c55e7d0(uRam20104198,4);
  uVar4 = uRam20104198;
  bVar19 = 0.0 < fRam201041a4;
  iVar3 = (int)fRam201041a4;
  *(undefined1 *)(param_1 + 0x12a) = uRam201041ac;
  *(undefined1 *)(param_1 + 0x128) = uVar1;
  *(ushort *)(param_1 + 300) = (ushort)bVar19 * (short)iVar3;
  if (uVar4 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar18 = piVar6;
    }
    else {
      uVar11 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar19 = uVar11 <= uVar4;
      piVar6 = piRam20104224;
      if (bVar19) goto LAB_0c5ccdca;
      while (piVar8 = (int *)*piVar6, piVar18 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar8[4];
          bVar19 = uVar11 <= uVar4;
          piVar6 = piVar8;
          if (!bVar19) break;
LAB_0c5ccdca:
          if (!bVar19 || uVar4 == uVar11) {
            if (*piVar18 == 0) goto LAB_0c5cd29e;
            goto LAB_0c5cc894;
          }
          piVar8 = (int *)piVar6[1];
          piVar18 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar18 = piVar6 + 1;
            goto LAB_0c5cd29e;
          }
        }
      }
    }
LAB_0c5cd29e:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[2] = (int)piVar6;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar4;
    *piVar18 = (int)piVar8;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar18;
      piRam20104220 = piVar15;
    }
    bVar19 = piRam20104224 == piVar8;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar1 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar8) {
              piVar6 = (int *)piVar18[1];
              iVar3 = *piVar6;
              piVar18[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar18 == piVar8) {
                *piVar16 = (int)piVar6;
              }
              if (piVar18 != piVar8) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar16 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar2 = *piVar16;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar16 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar2 + 8) = piVar6;
            piVar18 = (int *)*piVar6;
            if (piVar18 == piVar16) {
              *piVar6 = iVar2;
            }
            if (piVar18 != piVar16) {
              piVar6[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar16;
            piVar16[2] = iVar2;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar8) {
            iVar3 = piVar8[1];
            *piVar18 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar8[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar18 == piVar6) {
              *piVar16 = (int)piVar8;
            }
            if (piVar18 != piVar6) {
              piVar16[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar18;
            piVar18[2] = (int)piVar8;
            piVar16 = (int *)piVar8[2];
            piVar18 = piVar8;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar6 = (int *)piVar16[1];
          iVar3 = *piVar6;
          piVar16[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar16) {
            *puVar9 = piVar6;
          }
          if (piVar18 != piVar16) {
            puVar9[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar4 = uRam20104198;
  }
LAB_0c5cc894:
  uVar1 = FUN_0c55e7d0(uVar4,6);
  uVar4 = uRam20104198;
  *(undefined1 *)(param_1 + 0x12e) = uVar1;
  if (uVar4 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar18 = piVar6;
    }
    else {
      uVar11 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar19 = uVar11 <= uVar4;
      piVar6 = piRam20104224;
      if (bVar19) goto LAB_0c5cce1e;
      while (piVar8 = (int *)*piVar6, piVar18 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar8[4];
          bVar19 = uVar11 <= uVar4;
          piVar6 = piVar8;
          if (!bVar19) break;
LAB_0c5cce1e:
          if (!bVar19 || uVar4 == uVar11) {
            if (*piVar18 == 0) goto LAB_0c5cd19e;
            goto LAB_0c5cc8a8;
          }
          piVar8 = (int *)piVar6[1];
          piVar18 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar18 = piVar6 + 1;
            goto LAB_0c5cd19e;
          }
        }
      }
    }
LAB_0c5cd19e:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[2] = (int)piVar6;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar4;
    *piVar18 = (int)piVar8;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar18;
      piRam20104220 = piVar15;
    }
    bVar19 = piRam20104224 == piVar8;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar1 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar8) {
              piVar6 = (int *)piVar18[1];
              iVar3 = *piVar6;
              piVar18[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar18 == piVar8) {
                *piVar16 = (int)piVar6;
              }
              if (piVar18 != piVar8) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar16 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar2 = *piVar16;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar16 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar2 + 8) = piVar6;
            piVar18 = (int *)*piVar6;
            if (piVar18 == piVar16) {
              *piVar6 = iVar2;
            }
            if (piVar18 != piVar16) {
              piVar6[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar16;
            piVar16[2] = iVar2;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar8) {
            iVar3 = piVar8[1];
            *piVar18 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar8[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar18 == piVar6) {
              *piVar16 = (int)piVar8;
            }
            if (piVar18 != piVar6) {
              piVar16[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar18;
            piVar18[2] = (int)piVar8;
            piVar16 = (int *)piVar8[2];
            piVar18 = piVar8;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar6 = (int *)piVar16[1];
          iVar3 = *piVar6;
          piVar16[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar16) {
            *puVar9 = piVar6;
          }
          if (piVar18 != piVar16) {
            puVar9[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar4 = uRam20104198;
  }
LAB_0c5cc8a8:
  uVar1 = FUN_0c55e7d0(uVar4,1);
  *(undefined1 *)(param_1 + 0x12f) = uVar1;
  uVar4 = uRam20104198;
  *(undefined2 *)(param_1 + 0x130) = *(undefined2 *)(param_2 + 8);
  *(short *)(param_1 + 0x132) = (short)uVar17;
  if (uVar4 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar18 = piVar6;
    }
    else {
      uVar17 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar19 = uVar17 <= uVar4;
      piVar6 = piRam20104224;
      if (bVar19) goto LAB_0c5cce88;
      while (piVar8 = (int *)*piVar6, piVar18 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar17 = piVar8[4];
          bVar19 = uVar17 <= uVar4;
          piVar6 = piVar8;
          if (!bVar19) break;
LAB_0c5cce88:
          if (!bVar19 || uVar4 == uVar17) {
            if (*piVar18 == 0) goto LAB_0c5ccea2;
            goto LAB_0c5cc8c8;
          }
          piVar8 = (int *)piVar6[1];
          piVar18 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar18 = piVar6 + 1;
            goto LAB_0c5ccea2;
          }
        }
      }
    }
LAB_0c5ccea2:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar4;
    piVar8[2] = (int)piVar6;
    *piVar18 = (int)piVar8;
    piVar6 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar18;
      piRam20104220 = piVar15;
    }
    bVar19 = piRam20104224 == piVar8;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar1 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar8 != (int *)*piVar18) {
              piVar6 = (int *)piVar18[1];
              iVar3 = *piVar6;
              piVar18[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar6[2] = (int)piVar16;
              piVar8 = (int *)*piVar16;
              if (piVar18 == piVar8) {
                *piVar16 = (int)piVar6;
              }
              if (piVar18 != piVar8) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar18;
              piVar18[2] = (int)piVar6;
              piVar16 = (int *)piVar6[2];
              piVar18 = piVar6;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar2 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar16 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar16;
            }
            piVar18 = (int *)piVar16[2];
            *(int **)(iVar2 + 8) = piVar18;
            piVar6 = (int *)*piVar18;
            if (piVar6 == piVar16) {
              *piVar18 = iVar2;
            }
            if (piVar6 != piVar16) {
              piVar18[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar16;
            piVar16[2] = iVar2;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar6 = (int *)*piVar18;
          if (piVar8 == piVar6) {
            iVar3 = piVar6[1];
            *piVar18 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar6[2] = (int)piVar16;
            piVar8 = (int *)*piVar16;
            if (piVar18 == piVar8) {
              *piVar16 = (int)piVar6;
            }
            if (piVar18 != piVar8) {
              piVar16[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar18;
            piVar18[2] = (int)piVar6;
            piVar16 = (int *)piVar6[2];
            piVar18 = piVar6;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar6 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar3 = *piVar6;
          piVar16[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar16) {
            *puVar9 = piVar6;
          }
          if (piVar18 != piVar16) {
            puVar9[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar16;
      } while (piVar6 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar4 = uRam20104198;
  }
LAB_0c5cc8c8:
  uVar1 = FUN_0c55e7d0(uVar4,3);
  *(undefined1 *)(param_1 + 0x138) = uVar1;
  *(undefined1 *)(param_1 + 0xf1) = uVar1;
  FUN_0ca4ef40(6,0,0x2cc3b9d8,0x2cc3b414,*(undefined4 *)(param_1 + 0x248),
               *(undefined4 *)(param_1 + 0x24c));
  uVar20 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x13c));
  FUN_0ca4ef40(6,0,0x2cc3b9f0,0x2cc3b414,*(undefined1 *)(param_1 + 0x129),
               *(undefined1 *)(param_1 + 0x128),*(undefined1 *)(param_1 + 0x12a),
               *(undefined2 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12e),
               *(undefined1 *)(param_1 + 0x12f),*(undefined2 *)(param_1 + 0x130),
               *(undefined2 *)(param_1 + 0x132),*(undefined1 *)(param_1 + 0x138),
               *(undefined4 *)(param_1 + 0x134),uVar20);
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x164));
  uVar11 = (uint)*(byte *)(param_1 + 0x160);
  uVar20 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x15c));
  uVar12 = (uint)*(ushort *)(param_1 + 0x158);
  uVar17 = (uint)*(ushort *)(param_1 + 0x156);
  uVar4 = (uint)*(byte *)(param_1 + 0x155);
  uVar13 = (uint)*(byte *)(param_1 + 0x154);
  uVar21 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x150));
  uVar22 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x14c));
  FUN_0ca4ef40(6,0,0x2cc3ba84,0x2cc3b414,*(undefined2 *)(param_1 + 0x148),
               *(undefined1 *)(param_1 + 0x14a),uVar22,uVar21,uVar13,uVar4,uVar17,uVar12,uVar20,
               uVar11);
  uVar7 = *(undefined4 *)(param_1 + 300);
  auStack_88[2] = *(undefined1 *)(param_1 + 0x12a);
  auStack_88._0_2_ =
       (ushort)((*(ushort *)(param_1 + 0x128) & 0xff) << 8) | *(ushort *)(param_1 + 0x128) >> 8;
  uVar5 = FUN_0cafe67c();
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  FUN_0cafe75c(uVar5,auStack_88._0_3_,uVar7);
  FUN_0cafe824(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x130));
  FUN_0cafe970(*(undefined4 *)(param_1 + 0x2c),*(ushort *)(param_1 + 0x132) / 0x3c);
  FUN_0cafe988(*(undefined4 *)(param_1 + 0x2c),*(int *)(param_1 + 0x134) / 0x3c & 0xffff,
               *(int *)(param_1 + 0x134) * -0x77777777);
  FUN_0cafe9a0(*(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x2c));
  piVar6 = (int *)(param_1 + 0x1b8);
  piVar18 = aiStack_70;
  do {
    piVar15 = piVar18;
    piVar8 = piVar6;
    iVar3 = piVar8[1];
    iVar2 = piVar8[2];
    iVar14 = piVar8[3];
    piVar6 = piVar8 + 4;
    *piVar15 = *piVar8;
    piVar15[1] = iVar3;
    piVar15[2] = iVar2;
    piVar15[3] = iVar14;
    piVar18 = piVar15 + 4;
  } while (piVar6 != (int *)(param_1 + 0x1e8));
  iVar2 = piVar8[6];
  iVar3 = piVar8[5];
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
  uVar1 = *(undefined1 *)(param_1 + 0x1a0);
  piVar15[4] = *piVar6;
  piVar15[5] = iVar3;
  piVar15[6] = iVar2;
  uVar20 = *(undefined8 *)(param_1 + 0x240);
  uStack_80 = 0;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  FUN_0ca61a5c(1,&uStack_80);
  iVar3 = iStack_7c;
  uVar17 = uStack_80;
  iVar2 = FUN_0c56197c();
  uVar4 = iVar2 * 900;
  FUN_0cafe8c4(uVar5,param_1 + 500,uVar1,aiStack_70,uVar20,uVar4 + uVar17,
               iVar3 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar17));
  uVar17 = (uint)*(ushort *)(param_1 + 0x1a4);
  FUN_0ca4ef40(6,0,0x2cc3bb70,0x2cc3b414,*(undefined1 *)(param_1 + 0x1a0),
               (int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(param_1 + 0x240),
               *(undefined4 *)(param_1 + 0x244),*(undefined4 *)(param_1 + 0x230),
               *(undefined4 *)(param_1 + 0x234),*(undefined4 *)(param_1 + 0x238),
               *(undefined4 *)(param_1 + 0x23c),*(undefined2 *)(param_1 + 0x1a2),uVar17,
               *(undefined2 *)(param_1 + 0x1a6),*(undefined2 *)(param_1 + 0x1a8),
               *(undefined2 *)(param_1 + 0x1aa),*(undefined2 *)(param_1 + 0x1ac),
               *(undefined2 *)(param_1 + 0x1ae));
  FUN_0ca4ef40(6,0,0x2cc3bbf8,0x2cc3b414,*(undefined2 *)(param_1 + 500),
               *(undefined2 *)(param_1 + 0x1f6),*(undefined2 *)(param_1 + 0x1f8),
               *(undefined2 *)(param_1 + 0x1fa),*(undefined2 *)(param_1 + 0x1fc),
               *(undefined2 *)(param_1 + 0x1fe),*(undefined2 *)(param_1 + 0x200));
  uVar20 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x13c));
  FUN_0c5a24ac(param_1,0,0x2cc3bc40,*(undefined1 *)(param_1 + 0x129),
               *(undefined1 *)(param_1 + 0x128),*(undefined1 *)(param_1 + 0x12a),
               *(undefined2 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12e),
               *(undefined1 *)(param_1 + 0x12f),*(undefined2 *)(param_1 + 0x130),
               *(undefined2 *)(param_1 + 0x132),*(undefined4 *)(param_1 + 0x134),
               *(undefined1 *)(param_1 + 0x138),uVar17,uVar20);
  uVar20 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x13c));
  FUN_0ca4ef40(6,0,0x2cc3bcb8,0x2cc3b414,*(undefined1 *)(param_1 + 0x129),
               *(undefined1 *)(param_1 + 0x128),*(undefined1 *)(param_1 + 0x12a),
               *(undefined2 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12e),
               *(undefined1 *)(param_1 + 0x12f),*(undefined2 *)(param_1 + 0x130),
               *(undefined2 *)(param_1 + 0x132),*(undefined4 *)(param_1 + 0x134),
               *(undefined1 *)(param_1 + 0x138),uVar20);
  uVar5 = FUN_0cafe65a();
  FUN_0c5a24ac(param_1,0,0x2cc3bd38,uVar5);
  FUN_0ca4ef40(6,0,0x2cc3bd4c,0x2cc3b414,uVar5);
  return;
}


