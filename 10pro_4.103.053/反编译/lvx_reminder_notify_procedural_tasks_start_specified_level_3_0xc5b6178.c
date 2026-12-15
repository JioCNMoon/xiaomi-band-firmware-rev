// lvx_reminder_notify_procedural_tasks_start_specified_level_3 @ 0xc5b6178  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void lvx_reminder_notify_procedural_tasks_start_specified_level_3
               (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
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
  undefined4 uStack_20;
  
  if ((((*param_2 != '\x02') || (-1 < *(int *)(param_2 + 200) << 0x13)) ||
      (*(short *)(param_2 + 8) != 0x204)) || (*(short *)(param_2 + 0xc) != 2)) {
    return;
  }
  uStack_20 = param_4;
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar8 = (int *)0x20104224;
      piVar10 = piVar8;
    }
    else {
      piVar11 = piRam20104224;
      piVar10 = (int *)0x20104224;
      do {
        while( true ) {
          piVar8 = piVar11;
          uVar7 = piVar8[4];
          if (uVar7 <= uVar3) break;
          piVar11 = (int *)*piVar8;
          piVar10 = piVar8;
          if ((int *)*piVar8 == (int *)0x0) goto LAB_0c5b6202;
        }
        if (uVar7 > uVar3 || uVar3 == uVar7) {
          if (*piVar10 == 0) goto LAB_0c5b6202;
          goto LAB_0c5b61a4;
        }
        piVar10 = piVar8 + 1;
        piVar11 = (int *)piVar8[1];
      } while ((int *)piVar8[1] != (int *)0x0);
      piVar10 = piVar8 + 1;
    }
LAB_0c5b6202:
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar4[2] = piVar8;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = uVar3;
    *piVar10 = (int)puVar4;
    piVar11 = piRam20104224;
    piVar8 = (int *)*piRam20104220;
    if (piVar8 != (int *)0x0) {
      piRam20104220 = piVar8;
    }
    piVar10 = (int *)*piVar10;
    bVar12 = piRam20104224 == piVar10;
    if (bVar12) {
      piVar8 = (int *)0x1;
    }
    uVar6 = SUB41(piVar8,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar8 = (int *)piVar10[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar5 = (int *)*piVar9;
        if (piVar8 == piVar5) {
          piVar5 = (int *)piVar9[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar8 != piVar10) {
              piVar10 = (int *)piVar8[1];
              iVar1 = *piVar10;
              piVar8[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar10[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar8 == piVar11) {
                *piVar9 = (int)piVar10;
              }
              if (piVar8 != piVar11) {
                piVar9[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar8;
              piVar8[2] = (int)piVar10;
              piVar10 = piVar8;
            }
            piVar11 = *(int **)(piVar10[2] + 8);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            iVar2 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar1 = *(int *)(iVar2 + 4);
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
            }
            piVar10 = (int *)piVar11[2];
            *(int **)(iVar2 + 8) = piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = iVar2;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar11;
            piVar11[2] = iVar2;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar8 == piVar10) {
            iVar1 = piVar10[1];
            *piVar8 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar10[2] = (int)piVar9;
            piVar11 = (int *)*piVar9;
            if (piVar8 == piVar11) {
              *piVar9 = (int)piVar10;
            }
            if (piVar8 != piVar11) {
              piVar9[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar8;
            piVar8[2] = (int)piVar10;
            piVar10 = piVar8;
          }
          iVar2 = *(int *)(piVar10[2] + 8);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          piVar10 = *(int **)(iVar2 + 4);
          *(undefined1 *)(iVar2 + 0xc) = 0;
          iVar1 = *piVar10;
          *(int *)(iVar2 + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 8) = iVar2;
          }
          piVar11 = *(int **)(iVar2 + 8);
          piVar10[2] = (int)piVar11;
          iVar1 = *piVar11;
          if (iVar2 == iVar1) {
            *piVar11 = (int)piVar10;
          }
          if (iVar2 != iVar1) {
            piVar11[1] = (int)piVar10;
          }
          *piVar10 = iVar2;
          *(int **)(iVar2 + 8) = piVar10;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar10 = piVar9;
      } while (piVar11 != piVar9);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b61a4:
  FUN_0c55ead4(uRam20104198,10,1);
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar8 = (int *)0x20104224;
      piVar10 = piVar8;
    }
    else {
      piVar11 = piRam20104224;
      piVar10 = (int *)0x20104224;
      do {
        while( true ) {
          piVar8 = piVar11;
          uVar7 = piVar8[4];
          if (uVar7 <= uVar3) break;
          piVar11 = (int *)*piVar8;
          piVar10 = piVar8;
          if ((int *)*piVar8 == (int *)0x0) goto LAB_0c5b6322;
        }
        if (uVar7 > uVar3 || uVar3 == uVar7) {
          if (*piVar10 == 0) goto LAB_0c5b6322;
          goto code_r0x0c55ead4;
        }
        piVar10 = piVar8 + 1;
        piVar11 = (int *)piVar8[1];
      } while ((int *)piVar8[1] != (int *)0x0);
      piVar10 = piVar8 + 1;
    }
LAB_0c5b6322:
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar4[2] = piVar8;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = uVar3;
    *piVar10 = (int)puVar4;
    piVar11 = piRam20104224;
    piVar8 = (int *)*piRam20104220;
    if (piVar8 != (int *)0x0) {
      piRam20104220 = piVar8;
    }
    piVar10 = (int *)*piVar10;
    bVar12 = piRam20104224 == piVar10;
    if (bVar12) {
      piVar8 = (int *)0x1;
    }
    uVar6 = SUB41(piVar8,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar8 = (int *)piVar10[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar5 = (int *)*piVar9;
        if (piVar8 == piVar5) {
          piVar5 = (int *)piVar9[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar8 != piVar10) {
              piVar10 = (int *)piVar8[1];
              iVar1 = *piVar10;
              piVar8[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar10[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar8 == piVar11) {
                *piVar9 = (int)piVar10;
              }
              if (piVar8 != piVar11) {
                piVar9[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar8;
              piVar8[2] = (int)piVar10;
              piVar10 = piVar8;
            }
            piVar11 = *(int **)(piVar10[2] + 8);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            iVar2 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar1 = *(int *)(iVar2 + 4);
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
            }
            piVar10 = (int *)piVar11[2];
            *(int **)(iVar2 + 8) = piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = iVar2;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar11;
            piVar11[2] = iVar2;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar8 == piVar10) {
            iVar1 = piVar10[1];
            *piVar8 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar10[2] = (int)piVar9;
            piVar11 = (int *)*piVar9;
            if (piVar8 == piVar11) {
              *piVar9 = (int)piVar10;
            }
            if (piVar8 != piVar11) {
              piVar9[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar8;
            piVar8[2] = (int)piVar10;
            piVar10 = piVar8;
          }
          iVar2 = *(int *)(piVar10[2] + 8);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          piVar10 = *(int **)(iVar2 + 4);
          *(undefined1 *)(iVar2 + 0xc) = 0;
          iVar1 = *piVar10;
          *(int *)(iVar2 + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 8) = iVar2;
          }
          piVar11 = *(int **)(iVar2 + 8);
          piVar10[2] = (int)piVar11;
          iVar1 = *piVar11;
          if (iVar2 == iVar1) {
            *piVar11 = (int)piVar10;
          }
          if (iVar2 != iVar1) {
            piVar11[1] = (int)piVar10;
          }
          *piVar10 = iVar2;
          *(int **)(iVar2 + 8) = piVar10;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar10 = piVar9;
      } while (piVar11 != piVar9);
    }
    iRam20104228 = iRam20104228 + 1;
  }
code_r0x0c55ead4:
  uVar3 = uRam20104198;
  iVar2 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_80,0,0x68,uStack_20);
  iVar1 = FUN_0ca29b30(*(undefined4 *)(uVar3 + 4),auStack_80);
  if ((iVar1 == 0) &&
     (((iStack_44 != *(int *)(uVar3 + 0x84) || iStack_48 != *(int *)(uVar3 + 0x80) ||
       (iStack_40 != *(int *)(uVar3 + 0x88))) ||
      (iStack_5c != *(int *)(uVar3 + 0x94) || iStack_60 != *(int *)(uVar3 + 0x90))))) {
    FUN_0c55d830(uVar3);
    *(int *)(uVar3 + 0x80) = iStack_48;
    *(int *)(uVar3 + 0x84) = iStack_44;
    *(int *)(uVar3 + 0x90) = iStack_60;
    *(int *)(uVar3 + 0x94) = iStack_5c;
    *(int *)(uVar3 + 0x88) = iStack_40;
  }
  if (iVar2 != *(int *)(uVar3 + 0x20)) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0xb,iVar2);
    FUN_0c55e674(uVar3,0xb,iVar2);
    *(undefined1 *)(uVar3 + 0x7c) = 1;
  }
  return;
}


