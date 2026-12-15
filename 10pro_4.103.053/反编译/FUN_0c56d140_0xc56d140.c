// FUN_0c56d140 @ 0xc56d140  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c56d140(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_24;
  
  bVar6 = *(byte *)(param_1 + 4);
  if (bVar6 == 0) {
    return;
  }
  if (0 < *param_1) {
    FUN_0c287554(*param_1,param_1 + 2,uRam2ce0a7c4);
    bVar6 = *(byte *)(param_1 + 4);
  }
  uVar4 = uRam20104198;
  bVar6 = bVar6 | *(byte *)((int)param_1 + 0x11);
  *(byte *)((int)param_1 + 0x11) = bVar6;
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
      piVar14 = piVar5;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar10 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar15) goto LAB_0c56d30a;
      while (piVar11 = (int *)*piVar5, piVar14 = piVar5, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar15 = uVar10 <= uVar4;
          piVar5 = piVar11;
          if (!bVar15) break;
LAB_0c56d30a:
          if (!bVar15 || uVar4 == uVar10) {
            if (*piVar14 == 0) goto LAB_0c56d31c;
            bVar6 = *(byte *)((int)param_1 + 0x11);
            goto LAB_0c56d168;
          }
          piVar11 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar11 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c56d31c;
          }
        }
      }
    }
LAB_0c56d31c:
    uStack_24 = uVar4;
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uStack_24;
    piVar11[2] = (int)piVar5;
    *piVar14 = (int)piVar11;
    piVar5 = piRam20104224;
    piVar12 = (int *)*piRam20104220;
    if (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar14;
      piRam20104220 = piVar12;
    }
    bVar15 = piRam20104224 == piVar11;
    if (bVar15) {
      piVar12 = (int *)0x1;
    }
    uVar9 = SUB41(piVar12,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar11[2];
        if ((char)piVar14[3] != '\0') break;
        piVar13 = (int *)piVar14[2];
        piVar12 = (int *)*piVar13;
        if (piVar14 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar14 != piVar11) {
              piVar5 = (int *)piVar14[1];
              iVar3 = *piVar5;
              piVar14[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
                piVar13 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar14 == piVar11) {
                *piVar13 = (int)piVar5;
              }
              if (piVar14 != piVar11) {
                piVar13[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar14 = piVar5;
            }
            piVar5 = (int *)piVar14[2];
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar2 = *piVar5;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
            }
            piVar11 = (int *)piVar5[2];
            *(int **)(iVar2 + 8) = piVar11;
            piVar14 = (int *)*piVar11;
            if (piVar5 == piVar14) {
              *piVar11 = iVar2;
            }
            if (piVar5 != piVar14) {
              piVar11[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar5;
            piVar5[2] = iVar2;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar14 == piVar11) {
            iVar3 = piVar11[1];
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
              piVar13 = (int *)piVar14[2];
            }
            piVar11[2] = (int)piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar14 == piVar5) {
              *piVar13 = (int)piVar11;
            }
            if (piVar14 != piVar5) {
              piVar13[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar14;
            piVar14[2] = (int)piVar11;
            piVar13 = (int *)piVar11[2];
            piVar14 = piVar11;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *piVar5;
          piVar13[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar5[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar13) {
            *puVar8 = piVar5;
          }
          if (piVar14 != piVar13) {
            puVar8[1] = piVar5;
          }
          *piVar5 = (int)piVar13;
          piVar13[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar5 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar11 = piVar13;
      } while (piVar5 != piVar13);
    }
    bVar6 = *(byte *)((int)param_1 + 0x11);
    iRam20104228 = iRam20104228 + 1;
    uVar4 = uRam20104198;
  }
LAB_0c56d168:
  FUN_0c55ead4(uVar4,7,bVar6);
  cVar1 = FUN_0c56197c();
  uVar16 = FUN_0ca4fa14(0);
  iVar3 = FUN_0c915104((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)cVar1);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar14 = piVar5;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar10 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar15) goto LAB_0c56d1e4;
      while (piVar11 = (int *)*piVar5, piVar14 = piVar5, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar15 = uVar10 <= uVar4;
          piVar5 = piVar11;
          if (!bVar15) break;
LAB_0c56d1e4:
          if (!bVar15 || uVar4 == uVar10) {
            if (*piVar14 == 0) goto LAB_0c56d1f6;
            goto code_r0x0c55ead4;
          }
          piVar11 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar11 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c56d1f6;
          }
        }
      }
    }
LAB_0c56d1f6:
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    piVar11[4] = uVar4;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar5;
    *piVar14 = (int)piVar11;
    piVar5 = piRam20104224;
    piVar12 = (int *)*piRam20104220;
    if (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar14;
      piRam20104220 = piVar12;
    }
    bVar15 = piRam20104224 == piVar11;
    if (bVar15) {
      piVar12 = (int *)0x1;
    }
    uVar9 = SUB41(piVar12,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar11[2];
        if ((char)piVar14[3] != '\0') break;
        piVar13 = (int *)piVar14[2];
        piVar12 = (int *)*piVar13;
        if (piVar14 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if (piVar11 != (int *)*piVar14) {
              piVar5 = (int *)piVar14[1];
              iVar2 = *piVar5;
              piVar14[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar14;
                piVar13 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar14 == piVar11) {
                *piVar13 = (int)piVar5;
              }
              if (piVar14 != piVar11) {
                piVar13[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar14 = piVar5;
            }
            piVar5 = (int *)piVar14[2];
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar7 = *piVar5;
            iVar2 = *(int *)(iVar7 + 4);
            *piVar5 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar5;
            }
            piVar11 = (int *)piVar5[2];
            *(int **)(iVar7 + 8) = piVar11;
            piVar14 = (int *)*piVar11;
            if (piVar5 == piVar14) {
              *piVar11 = iVar7;
            }
            if (piVar5 != piVar14) {
              piVar11[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar5;
            piVar5[2] = iVar7;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar5 = (int *)*piVar14;
          if (piVar11 == piVar5) {
            iVar2 = piVar5[1];
            *piVar14 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar14;
              piVar13 = (int *)piVar14[2];
            }
            piVar5[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar14 == piVar11) {
              *piVar13 = (int)piVar5;
            }
            if (piVar14 != piVar11) {
              piVar13[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar14;
            piVar14[2] = (int)piVar5;
            piVar13 = (int *)piVar5[2];
            piVar14 = piVar5;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar2 = *piVar5;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar5[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar13) {
            *puVar8 = piVar5;
          }
          if (piVar14 != piVar13) {
            puVar8[1] = piVar5;
          }
          *piVar5 = (int)piVar13;
          piVar13[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar5 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar11 = piVar13;
      } while (piVar5 != piVar13);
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


