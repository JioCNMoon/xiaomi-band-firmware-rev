// FUN_0c39da08 @ 0xc39da08  (thumb)

void FUN_0c39da08(int param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  
  iVar13 = (int)param_2 + 10;
  uVar14 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x868);
  iVar2 = func_0x0c4c85b0(iVar13);
  if (*(char *)((int)param_2 + 9) != '\0') {
    piVar10 = (int *)(param_1 + 0x14);
    piVar4 = (int *)*piVar10;
    piVar6 = piVar10;
    piVar3 = piVar10;
    if (piVar4 != (int *)0x0) {
      bVar1 = *(byte *)(param_2 + 1);
      bVar16 = bVar1 <= *(byte *)(piVar4 + 4);
      if (!bVar16 || *(byte *)(piVar4 + 4) == bVar1) goto LAB_0c39dade;
      while (piVar7 = (int *)*piVar4, piVar6 = piVar4, piVar3 = piVar4, piVar7 != (int *)0x0) {
        while (bVar16 = bVar1 <= *(byte *)(piVar7 + 4), piVar4 = piVar7,
              *(byte *)(piVar7 + 4) <= bVar1) {
LAB_0c39dade:
          piVar6 = piVar4;
          if (bVar16) {
            if (*piVar3 == 0) goto LAB_0c39daf0;
            piVar4 = (int *)(*piVar3 + 0x10);
            goto LAB_0c39de96;
          }
          piVar7 = (int *)piVar4[1];
          piVar3 = piVar4 + 1;
          if (piVar7 == (int *)0x0) {
            piVar3 = piVar4 + 1;
            goto LAB_0c39daf0;
          }
        }
      }
    }
LAB_0c39daf0:
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar4 = piVar7 + 4;
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)(piVar7 + 4) = *(undefined1 *)(param_2 + 1);
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar3 = (int)piVar7;
    iVar2 = **(int **)(param_1 + 0x10);
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x10) = iVar2;
      piVar7 = (int *)*piVar3;
    }
    piVar6 = *(int **)(param_1 + 0x14);
    bVar16 = piVar6 == piVar7;
    if (bVar16) {
      iVar2 = 1;
    }
    uVar9 = (undefined1)iVar2;
    if (!bVar16) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar9;
    if (!bVar16) {
      do {
        piVar3 = (int *)piVar7[2];
        if ((char)piVar3[3] != '\0') break;
        piVar12 = (int *)piVar3[2];
        piVar11 = (int *)*piVar12;
        if (piVar3 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar7 != (int *)*piVar3) {
              piVar6 = (int *)piVar3[1];
              iVar2 = *piVar6;
              piVar3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
                piVar12 = (int *)piVar3[2];
              }
              piVar6[2] = (int)piVar12;
              piVar7 = (int *)*piVar12;
              if (piVar3 == piVar7) {
                *piVar12 = (int)piVar6;
              }
              if (piVar3 != piVar7) {
                piVar12[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar3;
              piVar3[2] = (int)piVar6;
              piVar12 = (int *)piVar6[2];
              piVar3 = piVar6;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar15 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar2 = *(int *)(iVar15 + 4);
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
            }
            piVar6 = (int *)piVar12[2];
            *(int **)(iVar15 + 8) = piVar6;
            piVar3 = (int *)*piVar6;
            if (piVar3 == piVar12) {
              *piVar6 = iVar15;
            }
            if (piVar3 != piVar12) {
              piVar6[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar12;
            piVar12[2] = iVar15;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar6 = (int *)*piVar3;
          if (piVar7 == piVar6) {
            iVar2 = piVar6[1];
            *piVar3 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
              piVar12 = (int *)piVar3[2];
            }
            piVar6[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar3 == piVar7) {
              *piVar12 = (int)piVar6;
            }
            if (piVar3 != piVar7) {
              piVar12[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar3;
            piVar3[2] = (int)piVar6;
            piVar12 = (int *)piVar6[2];
            piVar3 = piVar6;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar6 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar2 = *piVar6;
          piVar12[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar6[2] = (int)puVar5;
          piVar3 = (int *)*puVar5;
          if (piVar3 == piVar12) {
            *puVar5 = piVar6;
          }
          if (piVar3 != piVar12) {
            puVar5[1] = piVar6;
          }
          *piVar6 = (int)piVar12;
          piVar12[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar6 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar7 = piVar12;
      } while (piVar6 != piVar12);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
LAB_0c39de96:
    piVar4[1] = piVar4[1] + 1;
    iVar2 = iRam2010b2b8 + 0x2010af82;
    piVar4 = *(int **)(param_1 + 0x14);
    piVar6 = piVar10;
    if (piVar4 != (int *)0x0) {
      bVar1 = *(byte *)(param_2 + 1);
      bVar16 = bVar1 <= *(byte *)(piVar4 + 4);
      if (!bVar16 || *(byte *)(piVar4 + 4) == bVar1) goto LAB_0c39dec4;
      while (piVar10 = piVar4, piVar3 = (int *)*piVar10, piVar6 = piVar10, piVar3 != (int *)0x0) {
        while (bVar16 = bVar1 <= *(byte *)(piVar3 + 4), piVar4 = piVar3,
              *(byte *)(piVar3 + 4) <= bVar1) {
LAB_0c39dec4:
          piVar6 = piVar4;
          if (bVar16) {
            if (*piVar10 == 0) goto LAB_0c39ded2;
            piVar4 = (int *)(*piVar10 + 0x10);
            goto LAB_0c39dfe0;
          }
          piVar3 = (int *)piVar4[1];
          piVar10 = piVar4 + 1;
          if (piVar3 == (int *)0x0) {
            piVar10 = piVar4 + 1;
            goto LAB_0c39ded2;
          }
        }
      }
    }
LAB_0c39ded2:
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar4 = piVar3 + 4;
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)(piVar3 + 4) = *(undefined1 *)(param_2 + 1);
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar6;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar10 = (int)piVar3;
    iVar15 = **(int **)(param_1 + 0x10);
    if (iVar15 != 0) {
      *(int *)(param_1 + 0x10) = iVar15;
      piVar3 = (int *)*piVar10;
    }
    piVar10 = *(int **)(param_1 + 0x14);
    bVar16 = piVar10 == piVar3;
    if (bVar16) {
      iVar15 = 1;
    }
    uVar9 = (undefined1)iVar15;
    if (!bVar16) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar9;
    if (!bVar16) {
      do {
        piVar6 = (int *)piVar3[2];
        if ((char)piVar6[3] != '\0') break;
        piVar12 = (int *)piVar6[2];
        piVar7 = (int *)*piVar12;
        if (piVar6 == piVar7) {
          piVar7 = (int *)piVar12[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar6 != piVar3) {
              piVar10 = (int *)piVar6[1];
              iVar15 = *piVar10;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar12 = (int *)piVar6[2];
              }
              piVar10[2] = (int)piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar6 == piVar3) {
                *piVar12 = (int)piVar10;
              }
              if (piVar6 != piVar3) {
                piVar12[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar6;
              piVar6[2] = (int)piVar10;
              piVar12 = (int *)piVar10[2];
              piVar6 = piVar10;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar15 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar8 = *(int *)(iVar15 + 4);
            *piVar12 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar12;
            }
            piVar10 = (int *)piVar12[2];
            *(int **)(iVar15 + 8) = piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar6 == piVar12) {
              *piVar10 = iVar15;
            }
            if (piVar6 != piVar12) {
              piVar10[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar12;
            piVar12[2] = iVar15;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar6 == piVar3) {
            iVar15 = piVar3[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar12 = (int *)piVar6[2];
            }
            piVar3[2] = (int)piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar6 == piVar10) {
              *piVar12 = (int)piVar3;
            }
            if (piVar6 != piVar10) {
              piVar12[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar6;
            piVar6[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar6 = piVar3;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar10 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar15 = *piVar10;
          piVar12[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar10[2] = (int)puVar5;
          piVar6 = (int *)*puVar5;
          if (piVar6 == piVar12) {
            *puVar5 = piVar10;
          }
          if (piVar6 != piVar12) {
            puVar5[1] = piVar10;
          }
          *piVar10 = (int)piVar12;
          piVar12[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar10 == piVar12;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = piVar12;
      } while (piVar10 != piVar12);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
LAB_0c39dfe0:
    FUN_0c12a8bc(iVar2,399,0x2cb78248,piVar4[1],iVar13);
    uRam2010af80 = *(undefined1 *)(param_2 + 1);
    cRam2010af81 = *(undefined1 *)((int)param_2 + 9);
    uRam2010af78 = *param_2;
    FUN_0c2297a0(uVar14,0x2010af78,uRam2cd46418);
    func_0x0c4c8980(0x2010af82,0,400);
    iRam2010b2b8 = 0;
    return;
  }
  if ((uint)(iVar2 + iRam2010b2b8) < 0x180) {
    piVar10 = *(int **)(param_1 + 0x14);
    if (piVar10 == (int *)0x0) {
LAB_0c39dc00:
      piVar10 = (int *)(param_1 + 0x14);
      piVar4 = piVar10;
      goto LAB_0c39dc04;
    }
  }
  else {
    uRam2010af80 = *(undefined1 *)(param_2 + 1);
    uRam2010af78 = *param_2;
    cRam2010af81 = *(char *)((int)param_2 + 9);
    FUN_0c2297a0(uVar14,0x2010af78,uRam2cd46418);
    func_0x0c4c8980(0x2010af82,0,400);
    piVar10 = *(int **)(param_1 + 0x14);
    iRam2010b2b8 = 0;
    if (piVar10 == (int *)0x0) {
      iRam2010b2b8 = 0;
      goto LAB_0c39dc00;
    }
  }
  piVar4 = (int *)(param_1 + 0x14);
  bVar1 = *(byte *)(param_2 + 1);
  bVar16 = bVar1 <= *(byte *)(piVar10 + 4);
  if (!bVar16 || *(byte *)(piVar10 + 4) == bVar1) goto LAB_0c39da64;
  while (piVar6 = (int *)*piVar10, piVar4 = piVar10, piVar6 != (int *)0x0) {
    while (bVar16 = bVar1 <= *(byte *)(piVar6 + 4), piVar10 = piVar6, *(byte *)(piVar6 + 4) <= bVar1
          ) {
LAB_0c39da64:
      if (bVar16) {
        if (*piVar4 == 0) goto LAB_0c39dc04;
        piVar6 = (int *)(*piVar4 + 0x10);
        iVar2 = iRam2010b2b8;
        goto LAB_0c39dd34;
      }
      piVar6 = (int *)piVar10[1];
      piVar4 = piVar10 + 1;
      if (piVar6 == (int *)0x0) {
        piVar4 = piVar10 + 1;
        goto LAB_0c39dc04;
      }
    }
  }
LAB_0c39dc04:
  piVar3 = (int *)FUN_0c689664(0x18);
  piVar6 = piVar3 + 4;
  if (piVar6 != (int *)0x0) {
    *(undefined1 *)(piVar3 + 4) = *(undefined1 *)(param_2 + 1);
    piVar3[5] = 0;
  }
  piVar3[2] = (int)piVar10;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar4 = (int)piVar3;
  iVar2 = **(int **)(param_1 + 0x10);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x10) = iVar2;
    piVar3 = (int *)*piVar4;
  }
  piVar10 = *(int **)(param_1 + 0x14);
  bVar16 = piVar10 == piVar3;
  if (bVar16) {
    iVar2 = 1;
  }
  uVar9 = (undefined1)iVar2;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar4 = (int *)piVar3[2];
      if ((char)piVar4[3] != '\0') break;
      piVar7 = (int *)piVar4[2];
      piVar12 = (int *)*piVar7;
      if (piVar4 == piVar12) {
        piVar12 = (int *)piVar7[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if (piVar3 != (int *)*piVar4) {
            piVar10 = (int *)piVar4[1];
            iVar2 = *piVar10;
            piVar4[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar4;
              piVar7 = (int *)piVar4[2];
            }
            piVar10[2] = (int)piVar7;
            piVar3 = (int *)*piVar7;
            if (piVar4 == piVar3) {
              *piVar7 = (int)piVar10;
            }
            if (piVar4 != piVar3) {
              piVar7[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar4;
            piVar4[2] = (int)piVar10;
            piVar7 = (int *)piVar10[2];
            piVar4 = piVar10;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar15 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar2 = *(int *)(iVar15 + 4);
          *piVar7 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          piVar4 = (int *)piVar7[2];
          *(int **)(iVar15 + 8) = piVar4;
          piVar10 = (int *)*piVar4;
          if (piVar10 == piVar7) {
            *piVar4 = iVar15;
          }
          if (piVar10 != piVar7) {
            piVar4[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar7;
          piVar7[2] = iVar15;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        piVar10 = (int *)*piVar4;
        if (piVar3 == piVar10) {
          iVar2 = piVar10[1];
          *piVar4 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar4;
            piVar7 = (int *)piVar4[2];
          }
          piVar10[2] = (int)piVar7;
          piVar3 = (int *)*piVar7;
          if (piVar4 == piVar3) {
            *piVar7 = (int)piVar10;
          }
          if (piVar4 != piVar3) {
            piVar7[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar4;
          piVar4[2] = (int)piVar10;
          piVar7 = (int *)piVar10[2];
          piVar4 = piVar10;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar10 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar2 = *piVar10;
        piVar7[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar7;
        }
        puVar5 = (undefined4 *)piVar7[2];
        piVar10[2] = (int)puVar5;
        piVar4 = (int *)*puVar5;
        if (piVar4 == piVar7) {
          *puVar5 = piVar10;
        }
        if (piVar4 != piVar7) {
          puVar5[1] = piVar10;
        }
        *piVar10 = (int)piVar7;
        piVar7[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar10 == piVar7;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar3 = piVar7;
    } while (piVar10 != piVar7);
  }
  iVar2 = iRam2010b2b8;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
LAB_0c39dd34:
  piVar6[1] = piVar6[1] + 1;
  piVar10 = (int *)(param_1 + 0x14);
  piVar4 = (int *)*piVar10;
  piVar6 = piVar10;
  if (piVar4 != (int *)0x0) {
    bVar1 = *(byte *)(param_2 + 1);
    bVar16 = bVar1 <= *(byte *)(piVar4 + 4);
    if (!bVar16 || *(byte *)(piVar4 + 4) == bVar1) goto LAB_0c39dd5e;
    while (piVar3 = (int *)*piVar4, piVar10 = piVar4, piVar6 = piVar4, piVar3 != (int *)0x0) {
      while (bVar16 = bVar1 <= *(byte *)(piVar3 + 4), piVar4 = piVar3,
            *(byte *)(piVar3 + 4) <= bVar1) {
LAB_0c39dd5e:
        piVar10 = piVar4;
        if (bVar16) {
          if (*piVar6 == 0) goto LAB_0c39dd6e;
          piVar4 = (int *)(*piVar6 + 0x10);
          goto LAB_0c39de60;
        }
        piVar3 = (int *)piVar4[1];
        piVar6 = piVar4 + 1;
        if (piVar3 == (int *)0x0) {
          piVar6 = piVar4 + 1;
          goto LAB_0c39dd6e;
        }
      }
    }
  }
LAB_0c39dd6e:
  piVar3 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar3 + 4;
  if (piVar4 != (int *)0x0) {
    *(undefined1 *)(piVar3 + 4) = *(undefined1 *)(param_2 + 1);
    piVar3[5] = 0;
  }
  piVar3[2] = (int)piVar10;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar6 = (int)piVar3;
  iVar15 = **(int **)(param_1 + 0x10);
  if (iVar15 != 0) {
    *(int *)(param_1 + 0x10) = iVar15;
    piVar3 = (int *)*piVar6;
  }
  piVar10 = *(int **)(param_1 + 0x14);
  bVar16 = piVar10 == piVar3;
  if (bVar16) {
    iVar15 = 1;
  }
  uVar9 = (undefined1)iVar15;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar6 = (int *)piVar3[2];
      if ((char)piVar6[3] != '\0') break;
      piVar12 = (int *)piVar6[2];
      piVar7 = (int *)*piVar12;
      if (piVar6 == piVar7) {
        piVar7 = (int *)piVar12[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if (piVar3 != (int *)*piVar6) {
            piVar10 = (int *)piVar6[1];
            iVar15 = *piVar10;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar12 = (int *)piVar6[2];
            }
            piVar10[2] = (int)piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar6 == piVar3) {
              *piVar12 = (int)piVar10;
            }
            if (piVar6 != piVar3) {
              piVar12[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar6;
            piVar6[2] = (int)piVar10;
            piVar12 = (int *)piVar10[2];
            piVar6 = piVar10;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar15 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar8 = *(int *)(iVar15 + 4);
          *piVar12 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar12;
          }
          piVar10 = (int *)piVar12[2];
          *(int **)(iVar15 + 8) = piVar10;
          piVar6 = (int *)*piVar10;
          if (piVar6 == piVar12) {
            *piVar10 = iVar15;
          }
          if (piVar6 != piVar12) {
            piVar10[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar12;
          piVar12[2] = iVar15;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        piVar10 = (int *)*piVar6;
        if (piVar3 == piVar10) {
          iVar15 = piVar10[1];
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
            piVar12 = (int *)piVar6[2];
          }
          piVar10[2] = (int)piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar6 == piVar3) {
            *piVar12 = (int)piVar10;
          }
          if (piVar6 != piVar3) {
            piVar12[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar6;
          piVar6[2] = (int)piVar10;
          piVar12 = (int *)piVar10[2];
          piVar6 = piVar10;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar10 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar15 = *piVar10;
        piVar12[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar12;
        }
        puVar5 = (undefined4 *)piVar12[2];
        piVar10[2] = (int)puVar5;
        piVar6 = (int *)*puVar5;
        if (piVar6 == piVar12) {
          *puVar5 = piVar10;
        }
        if (piVar6 != piVar12) {
          puVar5[1] = piVar10;
        }
        *piVar10 = (int)piVar12;
        piVar12[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar10 == piVar12;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar3 = piVar12;
    } while (piVar10 != piVar12);
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
LAB_0c39de60:
  iVar2 = FUN_0c12a8bc(iVar2 + 0x2010af82,399,0x2cb78248,piVar4[1],iVar13);
  iRam2010b2b8 = iVar2 + iRam2010b2b8;
  return;
}


