// FUN_0c5405a8 @ 0xc5405a8  (thumb)

char FUN_0c5405a8(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  char cVar12;
  bool bVar13;
  int iStack_28;
  char cStack_24;
  
  iStack_28 = param_1 + 0x18;
  cStack_24 = '\x01';
  FUN_0c9c1db4();
  cVar12 = *(char *)(param_1 + 0x14);
  if (cVar12 == '\0') {
LAB_0c5406ae:
    cVar12 = '\0';
LAB_0c5406b2:
    if (cStack_24 != '\0') {
      FUN_0c9c1dcc(iStack_28);
      return cVar12;
    }
    return cVar12;
  }
LAB_0c5405ea:
  if (*(int *)(param_1 + 0x7c) != 0) {
    piVar1 = (int *)param_2[4];
    iVar11 = *(int *)(*(int *)(param_1 + 0x6c) + (*(uint *)(param_1 + 0x78) / 0xaa) * 4) +
             (*(uint *)(param_1 + 0x78) % 0xaa) * 0x18;
    param_2[4] = 0;
    if (piVar1 == param_2) {
      (**(code **)(*param_2 + 0x10))(param_2);
    }
    else if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    iVar7 = *(int *)(iVar11 + 0x10);
    if (iVar7 == 0) {
      param_2[4] = 0;
    }
    else if (iVar7 == iVar11) {
      param_2[4] = (int)param_2;
      (**(code **)(**(int **)(iVar11 + 0x10) + 0xc))(*(int **)(iVar11 + 0x10),param_2);
    }
    else {
      param_2[4] = iVar7;
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
    uVar4 = *(uint *)(param_1 + 0x78);
    piVar8 = (int *)(*(int *)(*(int *)(param_1 + 0x6c) + (uVar4 / 0xaa) * 4) + (uVar4 % 0xaa) * 0x18
                    );
    piVar1 = (int *)piVar8[4];
    if (piVar1 == piVar8) {
      (**(code **)(*piVar1 + 0x10))();
      uVar4 = *(uint *)(param_1 + 0x78);
    }
    else if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
      uVar4 = *(uint *)(param_1 + 0x78);
    }
    *(uint *)(param_1 + 0x78) = uVar4 + 1;
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    if (0x153 < uVar4 + 1) {
      FUN_0c9c1eac(**(undefined4 **)(param_1 + 0x6c),0xff0);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 4;
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -0xaa;
    }
    goto LAB_0c5406b2;
  }
  if (*(int *)(param_1 + 0x88) <= *(int *)(param_1 + 0xc)) goto code_r0x0c5405dc;
  FUN_0c9c1db4(param_1 + 0x34);
  piVar1 = (int *)(param_1 + 0x84);
  piVar8 = (int *)*piVar1;
  piVar5 = piVar1;
  if (piVar8 != (int *)0x0) {
    iVar7 = piVar8[4];
    iVar11 = iVar7 - param_3;
    if (iVar7 <= param_3) goto LAB_0c5406fa;
    while (piVar9 = (int *)*piVar8, piVar1 = piVar8, piVar5 = piVar8, piVar9 != (int *)0x0) {
      while( true ) {
        iVar7 = piVar9[4];
        iVar11 = iVar7 - param_3;
        piVar8 = piVar9;
        if (param_3 < iVar7) break;
LAB_0c5406fa:
        piVar1 = piVar8;
        if (iVar11 < 0 == SBORROW4(iVar7,param_3)) {
          if (*piVar5 == 0) goto LAB_0c54070a;
          piVar8 = (int *)(*piVar5 + 0x10);
          goto LAB_0c5406a0;
        }
        piVar9 = (int *)piVar8[1];
        piVar5 = piVar8 + 1;
        if (piVar9 == (int *)0x0) {
          piVar5 = piVar8 + 1;
          goto LAB_0c54070a;
        }
      }
    }
  }
LAB_0c54070a:
  piVar9 = (int *)FUN_0c9c1e5c(0x18);
  piVar8 = piVar9 + 4;
  if (piVar8 != (int *)0x0) {
    piVar9[4] = param_3;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar1;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar5 = (int)piVar9;
  iVar11 = **(int **)(param_1 + 0x80);
  if (iVar11 != 0) {
    *(int *)(param_1 + 0x80) = iVar11;
    piVar9 = (int *)*piVar5;
  }
  piVar1 = *(int **)(param_1 + 0x84);
  bVar13 = piVar1 == piVar9;
  if (bVar13) {
    iVar11 = 1;
  }
  uVar6 = (undefined1)iVar11;
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar10 = (int *)piVar5[2];
      piVar2 = (int *)*piVar10;
      if (piVar5 != piVar2) {
        if ((piVar2 != (int *)0x0) && ((char)piVar2[3] == '\0')) goto LAB_0c54075a;
        if ((int *)*piVar5 == piVar9) {
          iVar11 = piVar9[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar10 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar10;
          piVar1 = (int *)*piVar10;
          if (piVar5 == piVar1) {
            *piVar10 = (int)piVar9;
          }
          if (piVar5 != piVar1) {
            piVar10[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar10 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar1 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar11 = *piVar1;
        piVar10[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar10;
        }
        puVar3 = (undefined4 *)piVar10[2];
        piVar1[2] = (int)puVar3;
        piVar5 = (int *)*puVar3;
        if (piVar5 == piVar10) {
          *puVar3 = piVar1;
        }
        if (piVar5 != piVar10) {
          puVar3[1] = piVar1;
        }
        *piVar1 = (int)piVar10;
        piVar10[2] = (int)piVar1;
        break;
      }
      piVar2 = (int *)piVar10[1];
      if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar5 != piVar9) {
          piVar1 = (int *)piVar5[1];
          iVar11 = *piVar1;
          piVar5[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar10 = (int *)piVar5[2];
          }
          piVar1[2] = (int)piVar10;
          piVar9 = (int *)*piVar10;
          if (piVar5 == piVar9) {
            *piVar10 = (int)piVar1;
          }
          if (piVar5 != piVar9) {
            piVar10[1] = (int)piVar1;
          }
          *piVar1 = (int)piVar5;
          piVar5[2] = (int)piVar1;
          piVar10 = (int *)piVar1[2];
          piVar5 = piVar1;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        iVar7 = *piVar10;
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar11 = *(int *)(iVar7 + 4);
        *piVar10 = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar10;
        }
        piVar5 = (int *)piVar10[2];
        *(int **)(iVar7 + 8) = piVar5;
        piVar1 = (int *)*piVar5;
        if (piVar1 == piVar10) {
          *piVar5 = iVar7;
        }
        if (piVar1 != piVar10) {
          piVar5[1] = iVar7;
        }
        *(int **)(iVar7 + 4) = piVar10;
        piVar10[2] = iVar7;
        break;
      }
LAB_0c54075a:
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar1 == piVar10;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar9 = piVar10;
    } while (piVar1 != piVar10);
  }
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
LAB_0c5406a0:
  *(undefined1 *)(piVar8[1] + 8) = 0;
  FUN_0c9c1dcc(param_1 + 0x34);
  goto LAB_0c5406ae;
code_r0x0c5405dc:
  FUN_0c9b1a5c(param_1 + 0x50,&iStack_28);
  if (*(char *)(param_1 + 0x14) == '\0') goto LAB_0c5406ae;
  goto LAB_0c5405ea;
}


