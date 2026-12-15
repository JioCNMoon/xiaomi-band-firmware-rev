// FUN_0c3ca664 @ 0xc3ca664  (thumb)

void FUN_0c3ca664(int param_1,int param_2,uint param_3,byte *param_4,byte *param_5,
                 undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  int iStack_40;
  undefined *puStack_3c;
  int *piStack_30;
  
  if (param_2 == 0) {
    iVar1 = FUN_0c9c1e5c(0xa8);
    if (iVar1 != 0) {
      func_0x0c5974a8();
      uVar3 = func_0x0c597228();
      FUN_0c3cb6bc(iVar1,uVar3,param_6);
    }
  }
  else {
    iVar1 = FUN_0c9c1e5c(0xa8);
    if (iVar1 != 0) {
      FUN_0c3cb6bc(iVar1,param_2,param_6);
    }
  }
  if ((int)((uint)*param_4 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_4 + 4);
  }
  else {
    uVar8 = (uint)(*param_4 >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c3cb8d8(iVar1,param_4);
  }
  if ((int)((uint)*param_5 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_5 + 4);
  }
  else {
    uVar8 = (uint)(*param_5 >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c3cb8e8(iVar1,param_5);
  }
  iStack_40 = 0x2cda5bcc;
  puStack_3c = &UNK_0c3cab99;
  piStack_30 = &iStack_40;
  FUN_0c3cb918(iVar1,&iStack_40);
  if (piStack_30 == &iStack_40) {
    if (*(code **)(iStack_40 + 0x10) != (code *)0xc3c7341) {
      (**(code **)(iStack_40 + 0x10))(&iStack_40);
    }
  }
  else if (piStack_30 != (int *)0x0) {
    if (*(code **)(*piStack_30 + 0x14) == (code *)0xc3c734d) {
      FUN_0c9c1eac(piStack_30,8);
    }
    else {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  iStack_40 = 0x2cda5bcc;
  puStack_3c = &UNK_0c3cad01;
  piStack_30 = &iStack_40;
  FUN_0c3cb970(iVar1,&iStack_40);
  if (piStack_30 == &iStack_40) {
    if (*(code **)(iStack_40 + 0x10) != (code *)0xc3c7341) {
      (**(code **)(iStack_40 + 0x10))(&iStack_40);
    }
  }
  else if (piStack_30 != (int *)0x0) {
    if (*(code **)(*piStack_30 + 0x14) == (code *)0xc3c734d) {
      FUN_0c9c1eac(piStack_30,8);
    }
    else {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  iStack_40 = 0x2cda5bcc;
  puStack_3c = &UNK_0c3cafd1;
  piStack_30 = &iStack_40;
  FUN_0c3cb9c8(iVar1,&iStack_40);
  if (piStack_30 == &iStack_40) {
    if (*(code **)(iStack_40 + 0x10) != (code *)0xc3c7341) {
      (**(code **)(iStack_40 + 0x10))(&iStack_40);
    }
  }
  else if (piStack_30 != (int *)0x0) {
    if (*(code **)(*piStack_30 + 0x14) == (code *)0xc3c734d) {
      FUN_0c9c1eac(piStack_30,8);
    }
    else {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  piVar2 = (int *)FUN_0c9c1e5c(0xc);
  iVar10 = iRam00000008;
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = param_3;
    piVar2[2] = iVar1;
    iVar10 = iVar1;
    iVar1 = 0;
  }
  if ((iVar10 != 0) && (FUN_0c3cb8f8(iVar10,piVar2), piVar2[2] != 0)) {
    FUN_0c3cbde0();
  }
  piVar13 = (int *)(param_1 + 0x1c);
  piVar12 = (int *)*piVar13;
  piVar5 = piVar13;
  if (piVar12 != (int *)0x0) {
    bVar14 = param_3 <= (uint)piVar12[4];
    if (!bVar14 || piVar12[4] == param_3) goto LAB_0c3ca792;
    while (piVar9 = (int *)*piVar12, piVar13 = piVar12, piVar5 = piVar12, piVar9 != (int *)0x0) {
      while (bVar14 = param_3 <= (uint)piVar9[4], piVar12 = piVar9, (uint)piVar9[4] <= param_3) {
LAB_0c3ca792:
        piVar13 = piVar12;
        if (bVar14) {
          if (*piVar5 != 0) goto LAB_0c3ca8be;
          goto LAB_0c3ca7a4;
        }
        piVar9 = (int *)piVar12[1];
        piVar5 = piVar12 + 1;
        if (piVar9 == (int *)0x0) {
          piVar5 = piVar12 + 1;
          goto LAB_0c3ca7a4;
        }
      }
    }
  }
LAB_0c3ca7a4:
  piVar12 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar12 != (int *)0xfffffff0) {
    piVar12[4] = param_3;
    piVar12[5] = (int)piVar2;
    piVar2 = (int *)0x0;
  }
  piVar12[2] = (int)piVar13;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar5 = (int)piVar12;
  iVar10 = **(int **)(param_1 + 0x18);
  if (iVar10 != 0) {
    *(int *)(param_1 + 0x18) = iVar10;
    piVar12 = (int *)*piVar5;
  }
  piVar13 = *(int **)(param_1 + 0x1c);
  bVar14 = piVar12 == piVar13;
  if (bVar14) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar12[2];
      if ((char)piVar5[3] != '\0') break;
      piVar11 = (int *)piVar5[2];
      piVar9 = (int *)*piVar11;
      if (piVar5 == piVar9) {
        iVar10 = piVar11[1];
        if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar12) {
            piVar13 = (int *)piVar5[1];
            iVar10 = *piVar13;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar13[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar5 == piVar12) {
              *piVar11 = (int)piVar13;
            }
            if (piVar5 != piVar12) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar5;
            piVar5[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar5 = piVar13;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar6 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar12 = (int *)piVar11[2];
          *(int **)(iVar6 + 8) = piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar13 == piVar11) {
            *piVar12 = iVar6;
          }
          if (piVar13 != piVar11) {
            piVar12[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(iVar10 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar5 == piVar12) {
            iVar10 = piVar12[1];
            *piVar5 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar12[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar5 == piVar13) {
              *piVar11 = (int)piVar12;
            }
            if (piVar5 != piVar13) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar5;
            piVar5[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar5 = piVar12;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar13 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *piVar13;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar4 = (undefined4 *)piVar11[2];
          piVar13[2] = (int)puVar4;
          piVar12 = (int *)*puVar4;
          if (piVar12 == piVar11) {
            *puVar4 = piVar13;
          }
          if (piVar12 != piVar11) {
            puVar4[1] = piVar13;
          }
          *piVar13 = (int)piVar11;
          piVar11[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar12 = piVar11;
    } while (piVar13 != piVar11);
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  if (piVar2 != (int *)0x0) {
LAB_0c3ca8be:
    if (piVar2[2] != 0) {
      FUN_0c3cb8f8(piVar2[2],0);
      iVar10 = piVar2[2];
      piVar2[2] = 0;
      if (iVar10 != 0) {
        FUN_0c3cb8c0();
      }
    }
    FUN_0c9c1eac(piVar2,0xc);
  }
  if (iVar1 != 0) {
    FUN_0c3cb79c();
    FUN_0c9c1e9c(iVar1,0xa8);
    return;
  }
  return;
}


