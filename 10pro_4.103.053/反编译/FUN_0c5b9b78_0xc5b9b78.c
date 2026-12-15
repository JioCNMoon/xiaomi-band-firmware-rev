// FUN_0c5b9b78 @ 0xc5b9b78  (thumb)

void FUN_0c5b9b78(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (uRam20104198 == 0) {
    uVar6 = FUN_0c9c1e5c(0x98);
    if (uVar6 != 0) {
      FUN_0c55d7f8(uVar6,0x2cc2f334);
    }
    uRam20104198 = uVar6;
    if (piRam20104224 == (int *)0x0) {
      piVar7 = (int *)0x20104224;
      piVar14 = piVar7;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar10 <= uVar6;
      piVar7 = piRam20104224;
      if (bVar15) goto LAB_0c5b9c86;
      while (piVar11 = (int *)*piVar7, piVar14 = piVar7, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar15 = uVar10 <= uVar6;
          piVar7 = piVar11;
          if (!bVar15) break;
LAB_0c5b9c86:
          if (!bVar15 || uVar6 == uVar10) {
            if (*piVar14 == 0) goto LAB_0c5b9db6;
            goto LAB_0c5b9b8e;
          }
          piVar11 = (int *)piVar7[1];
          piVar14 = piVar7 + 1;
          if (piVar11 == (int *)0x0) {
            piVar14 = piVar7 + 1;
            goto LAB_0c5b9db6;
          }
        }
      }
    }
LAB_0c5b9db6:
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    piVar11[4] = uVar6;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar7;
    *piVar14 = (int)piVar11;
    piVar7 = piRam20104224;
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
              piVar7 = (int *)piVar14[1];
              iVar3 = *piVar7;
              piVar14[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
                piVar13 = (int *)piVar14[2];
              }
              piVar7[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar14 == piVar11) {
                *piVar13 = (int)piVar7;
              }
              if (piVar14 != piVar11) {
                piVar13[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar14;
              piVar14[2] = (int)piVar7;
              piVar13 = (int *)piVar7[2];
              piVar14 = piVar7;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar4 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar3 = *(int *)(iVar4 + 4);
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
            }
            piVar14 = (int *)piVar13[2];
            *(int **)(iVar4 + 8) = piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar7 == piVar13) {
              *piVar14 = iVar4;
            }
            if (piVar7 != piVar13) {
              piVar14[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar13;
            piVar13[2] = iVar4;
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
            piVar7 = (int *)*piVar13;
            if (piVar14 == piVar7) {
              *piVar13 = (int)piVar11;
            }
            if (piVar14 != piVar7) {
              piVar13[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar14;
            piVar14[2] = (int)piVar11;
            piVar13 = (int *)piVar11[2];
            piVar14 = piVar11;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar7 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *piVar7;
          piVar13[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar7[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar13) {
            *puVar8 = piVar7;
          }
          if (piVar14 != piVar13) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar13;
          piVar13[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar7 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar11 = piVar13;
      } while (piVar7 != piVar13);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b9b8e:
  uVar6 = uRam20104198;
  uVar2 = FUN_0c55e7d0(uRam20104198,0x13);
  iVar3 = FUN_0c55e7d0(uVar6,0x12);
  cVar1 = FUN_0c56197c();
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uStack_2c._0_2_ = (short)cVar1;
  iVar4 = FUN_0c565ba8(&uStack_30);
  uStack_2c = CONCAT22(uStack_2c._2_2_,(short)cVar1);
  uStack_30 = uVar2;
  iVar5 = FUN_0c565ba8(&uStack_30);
  FUN_0ca4ef40(6,0,0x2cc38b64,0x2cc3898c,iVar4,iVar5,iVar3);
  if (iVar4 == iVar5) {
    *param_1 = iVar3 == 1;
    return;
  }
  *param_1 = 0;
  if (uRam20104198 == 0) {
    uVar6 = FUN_0c9c1e5c(0x98);
    if (uVar6 != 0) {
      FUN_0c55d7f8(uVar6,0x2cc2f334);
    }
    uRam20104198 = uVar6;
    if (piRam20104224 == (int *)0x0) {
      piVar7 = (int *)0x20104224;
      piVar14 = piVar7;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar10 <= uVar6;
      piVar7 = piRam20104224;
      if (bVar15) goto LAB_0c5b9cd4;
      while (piVar11 = (int *)*piVar7, piVar14 = piVar7, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar15 = uVar10 <= uVar6;
          piVar7 = piVar11;
          if (!bVar15) break;
LAB_0c5b9cd4:
          if (!bVar15 || uVar6 == uVar10) {
            if (*piVar14 == 0) goto LAB_0c5b9ce2;
            goto LAB_0c5b9c0c;
          }
          piVar11 = (int *)piVar7[1];
          piVar14 = piVar7 + 1;
          if (piVar11 == (int *)0x0) {
            piVar14 = piVar7 + 1;
            goto LAB_0c5b9ce2;
          }
        }
      }
    }
LAB_0c5b9ce2:
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    piVar11[4] = uVar6;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar7;
    *piVar14 = (int)piVar11;
    piVar7 = piRam20104224;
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
              piVar7 = (int *)piVar14[1];
              iVar3 = *piVar7;
              piVar14[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
                piVar13 = (int *)piVar14[2];
              }
              piVar7[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar14 == piVar11) {
                *piVar13 = (int)piVar7;
              }
              if (piVar14 != piVar11) {
                piVar13[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar14;
              piVar14[2] = (int)piVar7;
              piVar14 = piVar7;
            }
            piVar7 = (int *)piVar14[2];
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar4 = *piVar7;
            iVar3 = *(int *)(iVar4 + 4);
            *piVar7 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7;
            }
            piVar11 = (int *)piVar7[2];
            *(int **)(iVar4 + 8) = piVar11;
            piVar14 = (int *)*piVar11;
            if (piVar7 == piVar14) {
              *piVar11 = iVar4;
            }
            if (piVar7 != piVar14) {
              piVar11[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar7;
            piVar7[2] = iVar4;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar7 = (int *)*piVar14;
          if (piVar11 == piVar7) {
            iVar3 = piVar7[1];
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
              piVar13 = (int *)piVar14[2];
            }
            piVar7[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar14 == piVar11) {
              *piVar13 = (int)piVar7;
            }
            if (piVar14 != piVar11) {
              piVar13[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar14;
            piVar14[2] = (int)piVar7;
            piVar13 = (int *)piVar7[2];
            piVar14 = piVar7;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar7 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *piVar7;
          piVar13[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar7[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar13) {
            *puVar8 = piVar7;
          }
          if (piVar14 != piVar13) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar13;
          piVar13[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar7 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar11 = piVar13;
      } while (piVar7 != piVar13);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b9c0c:
  uVar6 = uRam20104198;
  FUN_0c55ead4(uRam20104198,0x12,0);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  FUN_0c55ead4(uVar6,0x13,uStack_30);
  FUN_0ca4ef40(6,0,0x2cc38ad4,0x2cc3898c,0);
  return;
}


