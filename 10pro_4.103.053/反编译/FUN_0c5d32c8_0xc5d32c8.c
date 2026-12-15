// FUN_0c5d32c8 @ 0xc5d32c8  (thumb)

void FUN_0c5d32c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  uVar1 = FUN_0c54f31c(param_1,0x2cdbc27c,0,3);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0688c,0,0,0);
  uVar1 = func_0x0c596780(0,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  iVar2 = FUN_0c5d2f14();
  if (iVar2 != 0) {
    uStack_4 = 0x2cc3cc08;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(6,0,0x2cc3cc58,&puStack_24);
    }
    return;
  }
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar12 = piVar4;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar7 <= uVar3;
      piVar4 = piRam20104224;
      if (bVar13) goto LAB_0c5d3532;
      while (piVar8 = (int *)*piVar4, piVar12 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar3;
          piVar4 = piVar8;
          if (!bVar13) break;
LAB_0c5d3532:
          if (!bVar13 || uVar3 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c5d3544;
            goto LAB_0c5d3348;
          }
          piVar8 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c5d3544;
          }
        }
      }
    }
LAB_0c5d3544:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar3;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar12 = (int)piVar8;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam20104220 = piVar9;
    }
    bVar13 = piRam20104224 == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar12 != piVar8) {
              piVar4 = (int *)piVar12[1];
              iVar2 = *piVar4;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar12 = piVar4;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *(int *)(iVar11 + 4);
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar4 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar12 == piVar8) {
            iVar2 = piVar8[1];
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar8[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar12 == piVar4) {
              *piVar10 = (int)piVar8;
            }
            if (piVar12 != piVar4) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar12;
            piVar12[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar12 = piVar8;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *piVar4;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d3348:
  FUN_0c55ead4(uRam20104198,9,0);
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar12 = piVar4;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar7 <= uVar3;
      piVar4 = piRam20104224;
      if (bVar13) goto LAB_0c5d33fc;
      while (piVar8 = (int *)*piVar4, piVar12 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar3;
          piVar4 = piVar8;
          if (!bVar13) break;
LAB_0c5d33fc:
          if (!bVar13 || uVar3 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c5d340e;
            goto LAB_0c5d3358;
          }
          piVar8 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c5d340e;
          }
        }
      }
    }
LAB_0c5d340e:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar3;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar12 = (int)piVar8;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam20104220 = piVar9;
    }
    bVar13 = piRam20104224 == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar4 = (int *)piVar12[1];
              iVar2 = *piVar4;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar12 = piVar4;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *(int *)(iVar11 + 4);
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar4 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar12;
          if (piVar8 == piVar4) {
            iVar2 = piVar4[1];
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar12 = piVar4;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *piVar4;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d3358:
  uVar3 = uRam20104198;
  uVar1 = FUN_0ca4fa14(0);
  FUN_0c55ead4(uVar3,8,uVar1);
  if ((*(char *)(param_1 + 0x2c) == '\0') && (*(char *)(param_1 + 0x2d) == '\0')) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    FUN_0c54f0a8(param_1,0x2ce0a7b0,0,0,0);
    FUN_0c54f0a8(param_1,0x2cd80e58,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc23c,0,0,0);
    return;
  }
  return;
}


