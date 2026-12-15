// FUN_0c3994c8 @ 0xc3994c8  (thumb)

void FUN_0c3994c8(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int iStack_74;
  int aiStack_70 [4];
  int *piStack_60;
  int aiStack_58 [4];
  int *piStack_48;
  int aiStack_40 [4];
  int *piStack_30;
  
  piVar1 = *(int **)(param_1 + 0x244);
  piVar9 = (int *)(param_1 + 0x244);
  piVar6 = piVar9;
  if (piVar1 != (int *)0x0) {
    do {
      if (piVar1[4] < param_2) {
        piVar2 = (int *)piVar1[1];
      }
      else {
        piVar2 = (int *)*piVar1;
        piVar6 = piVar1;
      }
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
    if ((piVar6 != piVar9) && (piVar6[4] <= param_2)) {
      piStack_60 = (int *)param_3[4];
      iVar8 = piVar6[5];
      if (piStack_60 == (int *)0x0) {
        piStack_60 = (int *)0x0;
      }
      else if (piStack_60 == param_3) {
        piStack_60 = aiStack_70;
        (**(code **)(*param_3 + 0xc))(param_3,piStack_60);
      }
      else {
        param_3[4] = 0;
      }
      piStack_48 = (int *)param_4[4];
      if (piStack_48 == (int *)0x0) {
        piStack_30 = (int *)param_5[4];
      }
      else {
        if (piStack_48 == param_4) {
          piStack_48 = aiStack_58;
          (**(code **)(*param_4 + 0xc))(param_4,piStack_48);
        }
        else {
          param_4[4] = 0;
        }
        piStack_30 = (int *)param_5[4];
      }
      if (piStack_30 != (int *)0x0) {
        if (piStack_30 == param_5) {
          piStack_30 = aiStack_40;
          (**(code **)(*param_5 + 0xc))(param_5,piStack_30);
        }
        else {
          param_5[4] = 0;
        }
      }
      FUN_0c398ed4(iVar8,aiStack_70,aiStack_58,aiStack_40);
      if (piStack_30 == aiStack_40) {
        (**(code **)(aiStack_40[0] + 0x10))(aiStack_40);
      }
      else if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 0x14))();
      }
      if (piStack_48 == aiStack_58) {
        (**(code **)(aiStack_58[0] + 0x10))(aiStack_58);
      }
      else if (piStack_48 != (int *)0x0) {
        (**(code **)(*piStack_48 + 0x14))();
      }
      if (piStack_60 != aiStack_70) {
        if (piStack_60 == (int *)0x0) {
          return;
        }
        (**(code **)(*piStack_60 + 0x14))();
        return;
      }
      (**(code **)(aiStack_70[0] + 0x10))(aiStack_70);
      return;
    }
  }
  iStack_74 = FUN_0c9c1e5c(0x50);
  if (iStack_74 != 0) {
    piStack_30 = (int *)param_3[4];
    if (piStack_30 != (int *)0x0) {
      if (piStack_30 == param_3) {
        piStack_30 = aiStack_40;
        (**(code **)(*param_3 + 0xc))(param_3,piStack_30);
      }
      else {
        param_3[4] = 0;
      }
    }
    piStack_48 = (int *)param_4[4];
    if (piStack_48 != (int *)0x0) {
      if (piStack_48 == param_4) {
        piStack_48 = aiStack_58;
        (**(code **)(*param_4 + 0xc))(param_4,piStack_48);
      }
      else {
        param_4[4] = 0;
      }
    }
    piStack_60 = (int *)param_5[4];
    if (piStack_60 != (int *)0x0) {
      if (piStack_60 == param_5) {
        piStack_60 = aiStack_70;
        (**(code **)(*param_5 + 0xc))(param_5,piStack_60);
      }
      else {
        param_5[4] = 0;
      }
    }
    FUN_0c3991b4(iStack_74,param_2,aiStack_40,aiStack_58,aiStack_70,*(undefined4 *)(param_1 + 0x14))
    ;
    if (piStack_60 == aiStack_70) {
      (**(code **)(aiStack_70[0] + 0x10))(aiStack_70);
    }
    else if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 0x14))();
    }
    if (piStack_48 == aiStack_58) {
      (**(code **)(aiStack_58[0] + 0x10))(aiStack_58);
    }
    else if (piStack_48 != (int *)0x0) {
      (**(code **)(*piStack_48 + 0x14))();
    }
    if (piStack_30 == aiStack_40) {
      (**(code **)(aiStack_40[0] + 0x10))(aiStack_40);
    }
    else if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  piVar6 = *(int **)(param_1 + 0x244);
  piVar1 = piVar9;
  if (piVar6 != (int *)0x0) {
    iVar3 = piVar6[4];
    iVar8 = iVar3 - param_2;
    piVar1 = piVar6;
    if (iVar3 <= param_2) goto LAB_0c399660;
    while (piVar2 = (int *)*piVar6, piVar1 = piVar6, piVar9 = piVar6, piVar2 != (int *)0x0) {
      while( true ) {
        iVar3 = piVar2[4];
        iVar8 = iVar3 - param_2;
        piVar6 = piVar2;
        piVar1 = piVar2;
        if (param_2 < iVar3) break;
LAB_0c399660:
        if (iVar8 < 0 == SBORROW4(iVar3,param_2)) {
          if (*piVar9 == 0) goto LAB_0c399702;
          goto LAB_0c3997f4;
        }
        piVar2 = (int *)piVar1[1];
        piVar9 = piVar1 + 1;
        if (piVar2 == (int *)0x0) {
          piVar9 = piVar1 + 1;
          goto LAB_0c399702;
        }
      }
    }
  }
LAB_0c399702:
  piVar6 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar6 != (int *)0xfffffff0) {
    piVar6[4] = param_2;
    piVar6[5] = iStack_74;
    iStack_74 = 0;
  }
  piVar6[2] = (int)piVar1;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar9 = (int)piVar6;
  iVar8 = **(int **)(param_1 + 0x240);
  if (iVar8 != 0) {
    *(int *)(param_1 + 0x240) = iVar8;
    piVar6 = (int *)*piVar9;
  }
  piVar1 = *(int **)(param_1 + 0x244);
  bVar10 = piVar1 == piVar6;
  if (bVar10) {
    iVar8 = 1;
  }
  uVar5 = (undefined1)iVar8;
  if (!bVar10) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar5;
  if (!bVar10) {
    do {
      piVar9 = (int *)piVar6[2];
      if ((char)piVar9[3] != '\0') break;
      piVar7 = (int *)piVar9[2];
      piVar2 = (int *)*piVar7;
      if (piVar9 == piVar2) {
        piVar2 = (int *)piVar7[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar9 != piVar6) {
            piVar6 = (int *)piVar9[1];
            iVar8 = *piVar6;
            piVar9[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
              piVar7 = (int *)piVar9[2];
            }
            piVar6[2] = (int)piVar7;
            piVar1 = (int *)*piVar7;
            if (piVar9 == piVar1) {
              *piVar7 = (int)piVar6;
            }
            if (piVar9 != piVar1) {
              piVar7[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar9;
            piVar9[2] = (int)piVar6;
            piVar7 = (int *)piVar6[2];
            piVar9 = piVar6;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar3 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar8 = *(int *)(iVar3 + 4);
          *piVar7 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar7;
          }
          piVar1 = (int *)piVar7[2];
          *(int **)(iVar3 + 8) = piVar1;
          piVar6 = (int *)*piVar1;
          if (piVar6 == piVar7) {
            *piVar1 = iVar3;
          }
          if (piVar6 != piVar7) {
            piVar1[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar7;
          piVar7[2] = iVar3;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar9 == piVar6) {
          iVar8 = piVar6[1];
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
            piVar7 = (int *)piVar9[2];
          }
          piVar6[2] = (int)piVar7;
          piVar1 = (int *)*piVar7;
          if (piVar9 == piVar1) {
            *piVar7 = (int)piVar6;
          }
          if (piVar9 != piVar1) {
            piVar7[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar9;
          piVar9[2] = (int)piVar6;
          piVar7 = (int *)piVar6[2];
          piVar9 = piVar6;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar6 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar8 = *piVar6;
        piVar7[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar7;
        }
        puVar4 = (undefined4 *)piVar7[2];
        piVar6[2] = (int)puVar4;
        piVar1 = (int *)*puVar4;
        if (piVar1 == piVar7) {
          *puVar4 = piVar6;
        }
        if (piVar1 != piVar7) {
          puVar4[1] = piVar6;
        }
        *piVar6 = (int)piVar7;
        piVar7[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar1 == piVar7;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar6 = piVar7;
    } while (piVar1 != piVar7);
  }
  *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
LAB_0c3997f4:
  if (iStack_74 == 0) {
    return;
  }
  FUN_0c397e78(iStack_74);
  FUN_0c9c1e9c(iStack_74,0x50);
  return;
}


