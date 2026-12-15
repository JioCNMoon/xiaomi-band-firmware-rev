// FUN_0c56d144 @ 0xc56d144  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c56d144(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_24;
  
  if (0 < *param_1) {
    FUN_0c287554(*param_1,param_1 + 2,uRam2ce0a7c4);
    param_3 = (uint)*(byte *)(param_1 + 4);
  }
  uVar4 = uRam20104198;
  param_3 = param_3 | *(byte *)((int)param_1 + 0x11);
  *(char *)((int)param_1 + 0x11) = (char)param_3;
  *(undefined1 *)(param_1 + 4) = 0;
  if (uVar4 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      uStack_24 = uVar4;
      FUN_0c55d7f8(uVar4,0x2cc2f334);
      uVar4 = uStack_24;
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar9 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar9 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c56d30a;
      while (piVar10 = (int *)*piVar5, piVar13 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar14 = uVar9 <= uVar4;
          piVar5 = piVar10;
          if (!bVar14) break;
LAB_0c56d30a:
          if (!bVar14 || uVar4 == uVar9) {
            if (*piVar13 == 0) goto LAB_0c56d31c;
            param_3 = (uint)*(byte *)((int)param_1 + 0x11);
            goto LAB_0c56d168;
          }
          piVar10 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c56d31c;
          }
        }
      }
    }
LAB_0c56d31c:
    uStack_24 = uVar4;
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = uStack_24;
    piVar10[2] = (int)piVar5;
    *piVar13 = (int)piVar10;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar13;
      piRam20104220 = piVar11;
    }
    bVar14 = piRam20104224 == piVar10;
    if (bVar14) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar10[2];
        if ((char)piVar13[3] != '\0') break;
        piVar12 = (int *)piVar13[2];
        piVar11 = (int *)*piVar12;
        if (piVar13 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar13 != piVar10) {
              piVar5 = (int *)piVar13[1];
              iVar3 = *piVar5;
              piVar13[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar12 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar13 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar13 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar13 = piVar5;
            }
            piVar5 = (int *)piVar13[2];
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar2 = *piVar5;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
            }
            piVar10 = (int *)piVar5[2];
            *(int **)(iVar2 + 8) = piVar10;
            piVar13 = (int *)*piVar10;
            if (piVar5 == piVar13) {
              *piVar10 = iVar2;
            }
            if (piVar5 != piVar13) {
              piVar10[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar5;
            piVar5[2] = iVar2;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar13 == piVar10) {
            iVar3 = piVar10[1];
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar12 = (int *)piVar13[2];
            }
            piVar10[2] = (int)piVar12;
            piVar5 = (int *)*piVar12;
            if (piVar13 == piVar5) {
              *piVar12 = (int)piVar10;
            }
            if (piVar13 != piVar5) {
              piVar12[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar13;
            piVar13[2] = (int)piVar10;
            piVar12 = (int *)piVar10[2];
            piVar13 = piVar10;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *piVar5;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar7;
          piVar13 = (int *)*puVar7;
          if (piVar13 == piVar12) {
            *puVar7 = piVar5;
          }
          if (piVar13 != piVar12) {
            puVar7[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    param_3 = (uint)*(byte *)((int)param_1 + 0x11);
    iRam20104228 = iRam20104228 + 1;
    uVar4 = uRam20104198;
  }
LAB_0c56d168:
  FUN_0c55ead4(uVar4,7,param_3);
  cVar1 = FUN_0c56197c();
  uVar15 = FUN_0ca4fa14(0);
  iVar3 = FUN_0c915104((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar1);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar9 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar9 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c56d1e4;
      while (piVar10 = (int *)*piVar5, piVar13 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar14 = uVar9 <= uVar4;
          piVar5 = piVar10;
          if (!bVar14) break;
LAB_0c56d1e4:
          if (!bVar14 || uVar4 == uVar9) {
            if (*piVar13 == 0) goto LAB_0c56d1f6;
            goto code_r0x0c55ead4;
          }
          piVar10 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c56d1f6;
          }
        }
      }
    }
LAB_0c56d1f6:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    piVar10[4] = uVar4;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar5;
    *piVar13 = (int)piVar10;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar13;
      piRam20104220 = piVar11;
    }
    bVar14 = piRam20104224 == piVar10;
    if (bVar14) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar10[2];
        if ((char)piVar13[3] != '\0') break;
        piVar12 = (int *)piVar13[2];
        piVar11 = (int *)*piVar12;
        if (piVar13 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar10 != (int *)*piVar13) {
              piVar5 = (int *)piVar13[1];
              iVar2 = *piVar5;
              piVar13[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar13;
                piVar12 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar13 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar13 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar13 = piVar5;
            }
            piVar5 = (int *)piVar13[2];
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar6 = *piVar5;
            iVar2 = *(int *)(iVar6 + 4);
            *piVar5 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar5;
            }
            piVar10 = (int *)piVar5[2];
            *(int **)(iVar6 + 8) = piVar10;
            piVar13 = (int *)*piVar10;
            if (piVar5 == piVar13) {
              *piVar10 = iVar6;
            }
            if (piVar5 != piVar13) {
              piVar10[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar5;
            piVar5[2] = iVar6;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar5 = (int *)*piVar13;
          if (piVar10 == piVar5) {
            iVar2 = piVar5[1];
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
              piVar12 = (int *)piVar13[2];
            }
            piVar5[2] = (int)piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar13 == piVar10) {
              *piVar12 = (int)piVar5;
            }
            if (piVar13 != piVar10) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar13;
            piVar13[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar13 = piVar5;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar2 = *piVar5;
          piVar12[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar7;
          piVar13 = (int *)*puVar7;
          if (piVar13 == piVar12) {
            *puVar7 = piVar5;
          }
          if (piVar13 != piVar12) {
            puVar7[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
code_r0x0c55ead4:
  uVar4 = uRam20104198;
  func_0x0c596e18(auStack_80,0,0x68);
  iVar2 = FUN_0ca29b30(*(undefined4 *)(uVar4 + 4),auStack_80);
  if ((iVar2 == 0) &&
     (((iStack_44 != *(int *)(uVar4 + 0x84) || iStack_48 != *(int *)(uVar4 + 0x80) ||
       (iStack_40 != *(int *)(uVar4 + 0x88))) ||
      (iStack_5c != *(int *)(uVar4 + 0x94) || iStack_60 != *(int *)(uVar4 + 0x90))))) {
    FUN_0c55d830(uVar4);
    *(int *)(uVar4 + 0x80) = iStack_48;
    *(int *)(uVar4 + 0x84) = iStack_44;
    *(int *)(uVar4 + 0x90) = iStack_60;
    *(int *)(uVar4 + 0x94) = iStack_5c;
    *(int *)(uVar4 + 0x88) = iStack_40;
  }
  if (iVar3 != *(int *)(uVar4 + 0x10)) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0x16,iVar3);
    FUN_0c55e674(uVar4,0x16,iVar3);
    *(undefined1 *)(uVar4 + 0x7c) = 1;
  }
  return;
}


