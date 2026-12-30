// FUN_0c36e0c8 @ 0xc36e0c8  (thumb)

void FUN_0c36e0c8(int param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r9;
  bool bVar12;
  
  *(int *)(param_3 + 4) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = param_3;
    param_4 = *(int **)(param_3 + 8);
  }
  param_2[2] = (int)param_4;
  iVar2 = *param_4;
  if (param_3 == iVar2) {
    *param_4 = (int)param_2;
  }
  if (param_3 != iVar2) {
    param_4[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar10 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  iVar5 = *piVar10;
  *(undefined1 *)(piVar10 + 3) = 0;
  iVar2 = *(int *)(iVar5 + 4);
  *piVar10 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar10;
  }
  piVar4 = (int *)piVar10[2];
  *(int **)(iVar5 + 8) = piVar4;
  piVar3 = (int *)*piVar4;
  if (piVar10 == piVar3) {
    *piVar4 = iVar5;
  }
  if (piVar10 != piVar3) {
    piVar4[1] = iVar5;
  }
  *(int **)(iVar5 + 4) = piVar10;
  piVar10[2] = iVar5;
  uVar11 = *unaff_r9;
  unaff_r8[2] = unaff_r8[2] + 1;
  FUN_0c36d448(uVar11);
  FUN_0c31ae44(0x2cb71890,1);
  puVar1 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x2cb718c0;
    *puVar1 = 0x2cd114f0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  piVar10 = (int *)unaff_r8[1];
  piVar3 = unaff_r6;
  piVar4 = unaff_r6;
  puRam2010a120 = puVar1;
  if (piVar10 != (int *)0x0) {
    puVar7 = (undefined4 *)piVar10[4];
    bVar12 = puVar7 <= puVar1;
    if (bVar12) goto LAB_0c36de06;
    while (piVar8 = (int *)*piVar10, piVar3 = piVar10, piVar4 = piVar10, piVar8 != (int *)0x0) {
      while( true ) {
        puVar7 = (undefined4 *)piVar8[4];
        bVar12 = puVar7 <= puVar1;
        piVar10 = piVar8;
        if (!bVar12) break;
LAB_0c36de06:
        piVar3 = piVar10;
        if (!bVar12 || puVar1 == puVar7) {
          if (*piVar4 != 0) goto joined_r0x0c36decc;
          goto LAB_0c36de16;
        }
        piVar8 = (int *)piVar10[1];
        piVar4 = piVar10 + 1;
        if (piVar8 == (int *)0x0) {
          piVar4 = piVar10 + 1;
          goto LAB_0c36de16;
        }
      }
    }
  }
LAB_0c36de16:
  piVar10 = (int *)FUN_0c689664(0x14);
  piVar10[4] = (int)puVar1;
  *piVar10 = 0;
  piVar10[1] = 0;
  piVar10[2] = (int)piVar3;
  *piVar4 = (int)piVar10;
  iVar2 = *(int *)*unaff_r8;
  if (iVar2 != 0) {
    *unaff_r8 = iVar2;
    piVar10 = (int *)*piVar4;
  }
  piVar3 = (int *)unaff_r8[1];
  bVar12 = piVar3 == piVar10;
  if (bVar12) {
    iVar2 = 1;
  }
  uVar6 = (undefined1)iVar2;
  if (!bVar12) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar6;
  if (!bVar12) {
    do {
      piVar4 = (int *)piVar10[2];
      if ((char)piVar4[3] != '\0') break;
      piVar9 = (int *)piVar4[2];
      piVar8 = (int *)*piVar9;
      if (piVar4 == piVar8) {
        iVar2 = piVar9[1];
        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
          if (piVar10 != (int *)*piVar4) {
            piVar10 = (int *)piVar4[1];
            iVar2 = *piVar10;
            piVar4[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar4;
              piVar9 = (int *)piVar4[2];
            }
            piVar10[2] = (int)piVar9;
            piVar3 = (int *)*piVar9;
            if (piVar4 == piVar3) {
              *piVar9 = (int)piVar10;
            }
            if (piVar4 != piVar3) {
              piVar9[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar4;
            piVar4[2] = (int)piVar10;
            piVar9 = (int *)piVar10[2];
            piVar4 = piVar10;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar5 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *(int *)(iVar5 + 4);
          *piVar9 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          piVar3 = (int *)piVar9[2];
          *(int **)(iVar5 + 8) = piVar3;
          piVar10 = (int *)*piVar3;
          if (piVar10 == piVar9) {
            *piVar3 = iVar5;
          }
          if (piVar10 != piVar9) {
            piVar3[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar9;
          piVar9[2] = iVar5;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar3 == piVar9;
        *(undefined1 *)(iVar2 + 0xc) = 1;
      }
      else {
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar3 = (int *)*piVar4;
          if (piVar10 == piVar3) {
            iVar2 = piVar3[1];
            *piVar4 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar4;
              piVar9 = (int *)piVar4[2];
            }
            piVar3[2] = (int)piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar4 == piVar10) {
              *piVar9 = (int)piVar3;
            }
            if (piVar4 != piVar10) {
              piVar9[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar4;
            piVar4[2] = (int)piVar3;
            piVar9 = (int *)piVar3[2];
            piVar4 = piVar3;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar10 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *piVar10;
          piVar9[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          puVar1 = (undefined4 *)piVar9[2];
          piVar10[2] = (int)puVar1;
          piVar3 = (int *)*puVar1;
          if (piVar3 == piVar9) {
            *puVar1 = piVar10;
          }
          if (piVar3 != piVar9) {
            puVar1[1] = piVar10;
          }
          *piVar10 = (int)piVar9;
          piVar9[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar3 == piVar9;
        *(undefined1 *)(piVar8 + 3) = 1;
      }
      piVar10 = piVar9;
    } while (piVar3 != piVar9);
  }
  puVar1 = puRam2010a120;
  unaff_r8[2] = unaff_r8[2] + 1;
joined_r0x0c36decc:
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0x2cb718c0;
      *puVar1 = 0x2cd114f0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    piVar10 = (int *)unaff_r8[1];
    piVar3 = unaff_r6;
    puRam2010a120 = puVar1;
    if (piVar10 != (int *)0x0) {
      puVar7 = (undefined4 *)piVar10[4];
      bVar12 = puVar7 <= puVar1;
      piVar3 = piVar10;
      if (bVar12) goto LAB_0c36dfdc;
      while (piVar4 = (int *)*piVar10, piVar3 = piVar10, unaff_r6 = piVar10, piVar4 != (int *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)piVar4[4];
          bVar12 = puVar7 <= puVar1;
          piVar10 = piVar4;
          piVar3 = piVar4;
          if (!bVar12) break;
LAB_0c36dfdc:
          if (!bVar12 || puVar1 == puVar7) {
            if (*unaff_r6 == 0) goto LAB_0c36e258;
            goto LAB_0c36dece;
          }
          piVar4 = (int *)piVar3[1];
          unaff_r6 = piVar3 + 1;
          if (piVar4 == (int *)0x0) {
            unaff_r6 = piVar3 + 1;
            goto LAB_0c36e258;
          }
        }
      }
    }
LAB_0c36e258:
    piVar10 = (int *)FUN_0c689664(0x14);
    piVar10[2] = (int)piVar3;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = (int)puVar1;
    *unaff_r6 = (int)piVar10;
    iVar2 = *(int *)*unaff_r8;
    if (iVar2 != 0) {
      *unaff_r8 = iVar2;
      piVar10 = (int *)*unaff_r6;
    }
    piVar3 = (int *)unaff_r8[1];
    bVar12 = piVar3 == piVar10;
    if (bVar12) {
      iVar2 = 1;
    }
    uVar6 = (undefined1)iVar2;
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar4 = (int *)piVar10[2];
        if ((char)piVar4[3] != '\0') break;
        piVar9 = (int *)piVar4[2];
        piVar8 = (int *)*piVar9;
        if (piVar4 == piVar8) {
          piVar8 = (int *)piVar9[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar10 != (int *)*piVar4) {
              piVar10 = (int *)piVar4[1];
              iVar2 = *piVar10;
              piVar4[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar4;
                piVar9 = (int *)piVar4[2];
              }
              piVar10[2] = (int)piVar9;
              piVar3 = (int *)*piVar9;
              if (piVar4 == piVar3) {
                *piVar9 = (int)piVar10;
              }
              if (piVar4 != piVar3) {
                piVar9[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar4;
              piVar4[2] = (int)piVar10;
              piVar9 = (int *)piVar10[2];
              piVar4 = piVar10;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar5 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar2 = *(int *)(iVar5 + 4);
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
            }
            piVar3 = (int *)piVar9[2];
            *(int **)(iVar5 + 8) = piVar3;
            piVar10 = (int *)*piVar3;
            if (piVar10 == piVar9) {
              *piVar3 = iVar5;
            }
            if (piVar10 != piVar9) {
              piVar3[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar9;
            piVar9[2] = iVar5;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar3 = (int *)*piVar4;
          if (piVar10 == piVar3) {
            iVar2 = piVar3[1];
            *piVar4 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar4;
              piVar9 = (int *)piVar4[2];
            }
            piVar3[2] = (int)piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar4 == piVar10) {
              *piVar9 = (int)piVar3;
            }
            if (piVar4 != piVar10) {
              piVar9[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar4;
            piVar4[2] = (int)piVar3;
            piVar9 = (int *)piVar3[2];
            piVar4 = piVar3;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar10 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *piVar10;
          piVar9[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          puVar1 = (undefined4 *)piVar9[2];
          piVar10[2] = (int)puVar1;
          piVar3 = (int *)*puVar1;
          if (piVar3 == piVar9) {
            *puVar1 = piVar10;
          }
          if (piVar3 != piVar9) {
            puVar1[1] = piVar10;
          }
          *piVar10 = (int)piVar9;
          piVar9[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar3 == piVar9;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar10 = piVar9;
      } while (piVar3 != piVar9);
    }
    puVar1 = puRam2010a120;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c36dece:
  (**(code **)*puVar1)(puVar1);
  return;
}


