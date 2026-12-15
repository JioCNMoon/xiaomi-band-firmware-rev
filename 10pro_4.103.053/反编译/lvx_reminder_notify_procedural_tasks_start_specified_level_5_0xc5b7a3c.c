// lvx_reminder_notify_procedural_tasks_start_specified_level_5 @ 0xc5b7a3c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void lvx_reminder_notify_procedural_tasks_start_specified_level_5(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  short sVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_24;
  
  if (*param_2 != '\x02') {
    return;
  }
  sVar9 = *(short *)(param_2 + 8);
  if (sVar9 == 0x204) {
    if (*(short *)(param_2 + 0xc) != 8) {
      return;
    }
    if (uRam20104198 == 0) {
      uVar2 = FUN_0c9c1e5c(0x98);
      if (uVar2 != 0) {
        uStack_24 = uVar2;
        FUN_0c55d7f8(uVar2,0x2cc2f334);
        uVar2 = uStack_24;
      }
      uRam20104198 = uVar2;
      if (piRam20104224 == (int *)0x0) {
        piVar11 = (int *)0x20104224;
        piVar4 = piVar11;
      }
      else {
        piVar5 = piRam20104224;
        piVar4 = (int *)0x20104224;
        do {
          while( true ) {
            piVar11 = piVar5;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar2) break;
            piVar5 = (int *)*piVar11;
            piVar4 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c5b7d4a;
          }
          if (uVar10 > uVar2 || uVar2 == uVar10) {
            if (*piVar4 != 0) goto LAB_0c5b7abc;
            goto LAB_0c5b7d4a;
          }
          piVar4 = piVar11 + 1;
          piVar5 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar4 = piVar11 + 1;
      }
LAB_0c5b7d4a:
      uStack_24 = uVar2;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = uStack_24;
      puVar3[2] = piVar11;
      *piVar4 = (int)puVar3;
      piVar5 = piRam20104224;
      piVar11 = (int *)*piRam20104220;
      if (piVar11 != (int *)0x0) {
        piRam20104220 = piVar11;
      }
      piVar4 = (int *)*piVar4;
      bVar13 = piRam20104224 == piVar4;
      if (bVar13) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar13) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar8;
      if (!bVar13) {
        do {
          piVar11 = (int *)piVar4[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar6 = (int *)*piVar12;
          if (piVar11 == piVar6) {
            piVar6 = (int *)piVar12[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar11 != piVar4) {
                piVar4 = (int *)piVar11[1];
                iVar1 = *piVar4;
                piVar11[1] = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar4[2] = (int)piVar12;
                piVar5 = (int *)*piVar12;
                if (piVar11 == piVar5) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar11 != piVar5) {
                  piVar12[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar11;
                piVar11[2] = (int)piVar4;
                piVar4 = piVar11;
              }
              piVar5 = *(int **)(piVar4[2] + 8);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              iVar7 = *piVar5;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar1 = *(int *)(iVar7 + 4);
              *piVar5 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar5;
              }
              piVar4 = (int *)piVar5[2];
              *(int **)(iVar7 + 8) = piVar4;
              piVar11 = (int *)*piVar4;
              if (piVar5 == piVar11) {
                *piVar4 = iVar7;
              }
              if (piVar5 != piVar11) {
                piVar4[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar5;
              piVar5[2] = iVar7;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar11 == piVar4) {
              iVar1 = piVar4[1];
              *piVar11 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar11 == piVar5) {
                *piVar12 = (int)piVar4;
              }
              if (piVar11 != piVar5) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar4 = piVar11;
            }
            iVar7 = *(int *)(piVar4[2] + 8);
            *(undefined1 *)(piVar4[2] + 0xc) = 1;
            piVar4 = *(int **)(iVar7 + 4);
            *(undefined1 *)(iVar7 + 0xc) = 0;
            iVar1 = *piVar4;
            *(int *)(iVar7 + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 8) = iVar7;
            }
            piVar5 = *(int **)(iVar7 + 8);
            piVar4[2] = (int)piVar5;
            iVar1 = *piVar5;
            if (iVar7 == iVar1) {
              *piVar5 = (int)piVar4;
            }
            if (iVar7 != iVar1) {
              piVar5[1] = (int)piVar4;
            }
            *piVar4 = iVar7;
            *(int **)(iVar7 + 8) = piVar4;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar4 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5b7abc:
    FUN_0c55ead4(uRam20104198,0x20,1);
    sVar9 = *(short *)(param_2 + 8);
  }
  if (sVar9 != 0x90a) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc38918,0x2cc37ff0);
  *(undefined2 *)(param_1 + 0x18) = 0;
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar11 = (int *)0x20104224;
      piVar4 = piVar11;
    }
    else {
      piVar5 = piRam20104224;
      piVar4 = (int *)0x20104224;
      do {
        while( true ) {
          piVar11 = piVar5;
          uVar10 = piVar11[4];
          if (uVar10 <= uVar2) break;
          piVar5 = (int *)*piVar11;
          piVar4 = piVar11;
          if ((int *)*piVar11 == (int *)0x0) goto LAB_0c5b7c18;
        }
        if (uVar10 > uVar2 || uVar2 == uVar10) {
          if (*piVar4 != 0) goto LAB_0c5b7a86;
          goto LAB_0c5b7c18;
        }
        piVar4 = piVar11 + 1;
        piVar5 = (int *)piVar11[1];
      } while ((int *)piVar11[1] != (int *)0x0);
      piVar4 = piVar11 + 1;
    }
LAB_0c5b7c18:
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar3[2] = piVar11;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[4] = uVar2;
    *piVar4 = (int)puVar3;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piRam20104220 = piVar11;
    }
    piVar4 = (int *)*piVar4;
    bVar13 = piRam20104224 == piVar4;
    if (bVar13) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar13) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar8;
    if (!bVar13) {
      do {
        piVar11 = (int *)piVar4[2];
        if ((char)piVar11[3] != '\0') break;
        piVar12 = (int *)piVar11[2];
        piVar6 = (int *)*piVar12;
        if (piVar11 == piVar6) {
          piVar6 = (int *)piVar12[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar11 != piVar4) {
              piVar4 = (int *)piVar11[1];
              iVar1 = *piVar4;
              piVar11[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar11 == piVar5) {
                *piVar12 = (int)piVar4;
              }
              if (piVar11 != piVar5) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar4 = piVar11;
            }
            piVar5 = *(int **)(piVar4[2] + 8);
            *(undefined1 *)(piVar4[2] + 0xc) = 1;
            iVar7 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar1 = *(int *)(iVar7 + 4);
            *piVar5 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar5;
            }
            piVar11 = (int *)piVar5[2];
            *(int **)(iVar7 + 8) = piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar5 == piVar4) {
              *piVar11 = iVar7;
            }
            if (piVar5 != piVar4) {
              piVar11[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar5;
            piVar5[2] = iVar7;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar11 == piVar4) {
            iVar1 = piVar4[1];
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar12;
            piVar5 = (int *)*piVar12;
            if (piVar11 == piVar5) {
              *piVar12 = (int)piVar4;
            }
            if (piVar11 != piVar5) {
              piVar12[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar4 = piVar11;
          }
          iVar7 = *(int *)(piVar4[2] + 8);
          *(undefined1 *)(piVar4[2] + 0xc) = 1;
          piVar4 = *(int **)(iVar7 + 4);
          *(undefined1 *)(iVar7 + 0xc) = 0;
          iVar1 = *piVar4;
          *(int *)(iVar7 + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 8) = iVar7;
          }
          piVar5 = *(int **)(iVar7 + 8);
          piVar4[2] = (int)piVar5;
          iVar1 = *piVar5;
          if (iVar7 == iVar1) {
            *piVar5 = (int)piVar4;
          }
          if (iVar7 != iVar1) {
            piVar5[1] = (int)piVar4;
          }
          *piVar4 = iVar7;
          *(int **)(iVar7 + 8) = piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b7a86:
  FUN_0c55ead4(uRam20104198,0x18,0);
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar11 = (int *)0x20104224;
      piVar4 = piVar11;
    }
    else {
      piVar5 = piRam20104224;
      piVar4 = (int *)0x20104224;
      do {
        while( true ) {
          piVar11 = piVar5;
          uVar10 = piVar11[4];
          if (uVar10 <= uVar2) break;
          piVar5 = (int *)*piVar11;
          piVar4 = piVar11;
          if ((int *)*piVar11 == (int *)0x0) goto LAB_0c5b7b02;
        }
        if (uVar10 > uVar2 || uVar2 == uVar10) {
          if (*piVar4 != 0) goto code_r0x0c55ead4;
          goto LAB_0c5b7b02;
        }
        piVar4 = piVar11 + 1;
        piVar5 = (int *)piVar11[1];
      } while ((int *)piVar11[1] != (int *)0x0);
      piVar4 = piVar11 + 1;
    }
LAB_0c5b7b02:
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar3[2] = piVar11;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[4] = uVar2;
    *piVar4 = (int)puVar3;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piRam20104220 = piVar11;
    }
    piVar4 = (int *)*piVar4;
    bVar13 = piRam20104224 == piVar4;
    if (bVar13) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar13) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar8;
    if (!bVar13) {
      do {
        piVar11 = (int *)piVar4[2];
        if ((char)piVar11[3] != '\0') break;
        piVar12 = (int *)piVar11[2];
        piVar6 = (int *)*piVar12;
        if (piVar11 == piVar6) {
          piVar6 = (int *)piVar12[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            piVar5 = (int *)*piVar11;
            if (piVar4 != (int *)*piVar11) {
              piVar4 = (int *)piVar11[1];
              iVar1 = *piVar4;
              piVar11[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar11 == piVar5) {
                *piVar12 = (int)piVar4;
              }
              if (piVar11 != piVar5) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar5 = piVar11;
            }
            piVar4 = *(int **)(piVar5[2] + 8);
            *(undefined1 *)(piVar5[2] + 0xc) = 1;
            iVar7 = *piVar4;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar1 = *(int *)(iVar7 + 4);
            *piVar4 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
            }
            piVar11 = (int *)piVar4[2];
            *(int **)(iVar7 + 8) = piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar4 == piVar5) {
              *piVar11 = iVar7;
            }
            if (piVar4 != piVar5) {
              piVar11[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar4;
            piVar4[2] = iVar7;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar5 = (int *)*piVar11;
          if (piVar4 == piVar5) {
            iVar1 = piVar5[1];
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar5[2] = (int)piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar11 == piVar4) {
              *piVar12 = (int)piVar5;
            }
            if (piVar11 != piVar4) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar11;
            piVar11[2] = (int)piVar5;
            piVar4 = piVar11;
          }
          iVar7 = *(int *)(piVar4[2] + 8);
          *(undefined1 *)(piVar4[2] + 0xc) = 1;
          piVar4 = *(int **)(iVar7 + 4);
          *(undefined1 *)(iVar7 + 0xc) = 0;
          iVar1 = *piVar4;
          *(int *)(iVar7 + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 8) = iVar7;
          }
          piVar5 = *(int **)(iVar7 + 8);
          piVar4[2] = (int)piVar5;
          iVar1 = *piVar5;
          if (iVar7 == iVar1) {
            *piVar5 = (int)piVar4;
          }
          if (iVar7 != iVar1) {
            piVar5[1] = (int)piVar4;
          }
          *piVar4 = iVar7;
          *(int **)(iVar7 + 8) = piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
code_r0x0c55ead4:
  uVar2 = uRam20104198;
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
  if (*(char *)(uVar2 + 0x74) != '\0') {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0x20,0);
    FUN_0c55e674(uVar2,0x20,0);
    *(undefined1 *)(uVar2 + 0x7c) = 1;
  }
  return;
}


