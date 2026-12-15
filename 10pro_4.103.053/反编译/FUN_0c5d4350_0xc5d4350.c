// FUN_0c5d4350 @ 0xc5d4350  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c5d4350(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined8 uStack_30;
  
  if (param_1 != 0) {
    if (param_1 != 1) {
      return;
    }
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      FUN_0c9fbb04(4,0,0x2cc3ccb0,&stack0xffffffdc);
    }
    return;
  }
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar11 = piVar4;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar12 = uVar7 <= uVar2;
      piVar4 = piRam20104224;
      if (bVar12) goto LAB_0c5d4422;
      while (piVar8 = (int *)*piVar4, piVar11 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar12 = uVar7 <= uVar2;
          piVar4 = piVar8;
          if (!bVar12) break;
LAB_0c5d4422:
          if (!bVar12 || uVar2 == uVar7) {
            if (*piVar11 == 0) goto LAB_0c5d4434;
            goto LAB_0c5d436a;
          }
          piVar8 = (int *)piVar4[1];
          piVar11 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar11 = piVar4 + 1;
            goto LAB_0c5d4434;
          }
        }
      }
    }
LAB_0c5d4434:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar11 = (int)piVar8;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar11;
      piRam20104220 = piVar9;
    }
    bVar12 = piRam20104224 == piVar8;
    if (bVar12) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar11 = (int *)piVar8[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar9 = (int *)*piVar10;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 != piVar8) {
              piVar4 = (int *)piVar11[1];
              iVar1 = *piVar4;
              piVar11[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar11 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar11 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar11 = piVar4;
            }
            piVar4 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar3 = *piVar4;
            iVar1 = *(int *)(iVar3 + 4);
            *piVar4 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
            }
            piVar8 = (int *)piVar4[2];
            *(int **)(iVar3 + 8) = piVar8;
            piVar11 = (int *)*piVar8;
            if (piVar4 == piVar11) {
              *piVar8 = iVar3;
            }
            if (piVar4 != piVar11) {
              piVar8[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar4;
            piVar4[2] = iVar3;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar8) {
            iVar1 = piVar8[1];
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar8[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar11 == piVar4) {
              *piVar10 = (int)piVar8;
            }
            if (piVar11 != piVar4) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar11;
            piVar11[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar11 = piVar8;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar1 = *piVar4;
          piVar10[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar11 = (int *)*puVar5;
          if (piVar11 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar11 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d436a:
  uVar2 = uRam20104198;
  FUN_0c56197c();
  uStack_30 = FUN_0c561990();
  uVar2 = FUN_0c55e90c(uVar2,0x19,0x22);
  if (((uVar2 & 0xff) != 0) && ((int)(uVar2 & 0xff) < param_2)) {
    return;
  }
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar11 = piVar4;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar12 = uVar7 <= uVar2;
      piVar4 = piRam20104224;
      if (bVar12) goto LAB_0c5d4554;
      while (piVar8 = (int *)*piVar4, piVar11 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar12 = uVar7 <= uVar2;
          piVar4 = piVar8;
          if (!bVar12) break;
LAB_0c5d4554:
          if (!bVar12 || uVar2 == uVar7) {
            if (*piVar11 == 0) goto LAB_0c5d460e;
            goto LAB_0c5d4394;
          }
          piVar8 = (int *)piVar4[1];
          piVar11 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar11 = piVar4 + 1;
            goto LAB_0c5d460e;
          }
        }
      }
    }
LAB_0c5d460e:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar11 = (int)piVar8;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar11;
      piRam20104220 = piVar9;
    }
    bVar12 = piRam20104224 == piVar8;
    if (bVar12) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar11 = (int *)piVar8[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar9 = (int *)*piVar10;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 != piVar8) {
              piVar4 = (int *)piVar11[1];
              iVar1 = *piVar4;
              piVar11[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar11 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar11 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar11 = piVar4;
            }
            piVar4 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar3 = *piVar4;
            iVar1 = *(int *)(iVar3 + 4);
            *piVar4 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
            }
            piVar8 = (int *)piVar4[2];
            *(int **)(iVar3 + 8) = piVar8;
            piVar11 = (int *)*piVar8;
            if (piVar4 == piVar11) {
              *piVar8 = iVar3;
            }
            if (piVar4 != piVar11) {
              piVar8[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar4;
            piVar4[2] = iVar3;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar8) {
            iVar1 = piVar8[1];
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar8[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar11 == piVar4) {
              *piVar10 = (int)piVar8;
            }
            if (piVar11 != piVar4) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar11;
            piVar11[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar11 = piVar8;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar1 = *piVar4;
          piVar10[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar11 = (int *)*puVar5;
          if (piVar11 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar11 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d4394:
  FUN_0c55ead4(uRam20104198,6,param_2);
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar11 = piVar4;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar12 = uVar7 <= uVar2;
      piVar4 = piRam20104224;
      if (bVar12) goto LAB_0c5d45f4;
      while (piVar8 = (int *)*piVar4, piVar11 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar12 = uVar7 <= uVar2;
          piVar4 = piVar8;
          if (!bVar12) break;
LAB_0c5d45f4:
          if (!bVar12 || uVar2 == uVar7) {
            if (*piVar11 == 0) goto LAB_0c5d4704;
            goto LAB_0c5d43a8;
          }
          piVar8 = (int *)piVar4[1];
          piVar11 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar11 = piVar4 + 1;
            goto LAB_0c5d4704;
          }
        }
      }
    }
LAB_0c5d4704:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar11 = (int)piVar8;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar11;
      piRam20104220 = piVar9;
    }
    bVar12 = piRam20104224 == piVar8;
    if (bVar12) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar11 = (int *)piVar8[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar9 = (int *)*piVar10;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar11) {
              piVar4 = (int *)piVar11[1];
              iVar1 = *piVar4;
              piVar11[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar11 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar11 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar11 = piVar4;
            }
            piVar4 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar3 = *piVar4;
            iVar1 = *(int *)(iVar3 + 4);
            *piVar4 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
            }
            piVar8 = (int *)piVar4[2];
            *(int **)(iVar3 + 8) = piVar8;
            piVar11 = (int *)*piVar8;
            if (piVar4 == piVar11) {
              *piVar8 = iVar3;
            }
            if (piVar4 != piVar11) {
              piVar8[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar4;
            piVar4[2] = iVar3;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar11;
          if (piVar8 == piVar4) {
            iVar1 = piVar4[1];
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar11 = piVar4;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar1 = *piVar4;
          piVar10[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar11 = (int *)*puVar5;
          if (piVar11 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar11 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d43a8:
  FUN_0c55ead4(uRam20104198,0x19,param_2);
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar11 = piVar4;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar12 = uVar7 <= uVar2;
      piVar4 = piRam20104224;
      if (bVar12) goto LAB_0c5d45a6;
      while (piVar8 = (int *)*piVar4, piVar11 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar12 = uVar7 <= uVar2;
          piVar4 = piVar8;
          if (!bVar12) break;
LAB_0c5d45a6:
          if (!bVar12 || uVar2 == uVar7) {
            if (*piVar11 == 0) goto LAB_0c5d47e4;
            goto code_r0x0c55ead4;
          }
          piVar8 = (int *)piVar4[1];
          piVar11 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar11 = piVar4 + 1;
            goto LAB_0c5d47e4;
          }
        }
      }
    }
LAB_0c5d47e4:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[2] = (int)piVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar2;
    *piVar11 = (int)piVar8;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar11;
      piRam20104220 = piVar9;
    }
    bVar12 = piRam20104224 == piVar8;
    if (bVar12) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar11 = (int *)piVar8[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar9 = (int *)*piVar10;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar11) {
              piVar4 = (int *)piVar11[1];
              iVar1 = *piVar4;
              piVar11[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar11 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar11 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar11 = piVar4;
            }
            piVar4 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar3 = *piVar4;
            iVar1 = *(int *)(iVar3 + 4);
            *piVar4 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
            }
            piVar8 = (int *)piVar4[2];
            *(int **)(iVar3 + 8) = piVar8;
            piVar11 = (int *)*piVar8;
            if (piVar4 == piVar11) {
              *piVar8 = iVar3;
            }
            if (piVar4 != piVar11) {
              piVar8[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar4;
            piVar4[2] = iVar3;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar11;
          if (piVar8 == piVar4) {
            iVar1 = piVar4[1];
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar11 = piVar4;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar1 = *piVar4;
          piVar10[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar11 = (int *)*puVar5;
          if (piVar11 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar11 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
code_r0x0c55ead4:
  uVar2 = uRam20104198;
  iVar3 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_80,0,0x68);
  iVar1 = FUN_0ca29b30(*(undefined4 *)(uVar2 + 4),auStack_80);
  if ((iVar1 == 0) &&
     (((iStack_44 != *(int *)(uVar2 + 0x84) || iStack_48 != *(int *)(uVar2 + 0x80) ||
       (iStack_40 != *(int *)(uVar2 + 0x88))) ||
      (iStack_5c != *(int *)(uVar2 + 0x94) || iStack_60 != *(int *)(uVar2 + 0x90))))) {
    FUN_0c55d830(uVar2);
    *(int *)(uVar2 + 0x80) = iStack_48;
    *(int *)(uVar2 + 0x84) = iStack_44;
    *(int *)(uVar2 + 0x90) = iStack_60;
    *(int *)(uVar2 + 0x94) = iStack_5c;
    *(int *)(uVar2 + 0x88) = iStack_40;
  }
  if (iVar3 != *(int *)(uVar2 + 0x78)) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0x22,iVar3);
    FUN_0c55e674(uVar2,0x22,iVar3);
    *(undefined1 *)(uVar2 + 0x7c) = 1;
  }
  return;
}


