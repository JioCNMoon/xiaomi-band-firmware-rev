// FUN_0c07dea0 @ 0xc07dea0  (thumb)

undefined4 FUN_0c07dea0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  
  if (*(int **)(param_2 + 100) == (int *)0x0) {
    iVar6 = *(int *)(param_2 + 0x68);
    if (iVar6 == 0) {
      return 0;
    }
    if (*(char *)(param_2 + 0x70) == '\0') {
      return 0;
    }
LAB_0c07dff2:
    for (piVar8 = *(int **)(iVar6 + 100); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      if (((*(char *)(piVar8 + 1) == '\x06') && (piVar8[0x1b] == 0)) &&
         (*(int *)(piVar8[0x1c] + 0x1c) == param_2)) {
        piVar8[0x1b] = 1;
        uRam201032ac = 1;
        return 0;
      }
    }
  }
  else {
    bVar1 = false;
    piVar8 = *(int **)(param_2 + 100);
    piVar11 = (int *)0x0;
    do {
      while (piVar7 = piVar8, piVar8 = (int *)*piVar7, piVar7[0x1b] == 3) {
        if (piVar11 == (int *)0x0) {
          *(int **)(param_2 + 100) = piVar8;
        }
        else {
          *piVar11 = (int)piVar8;
        }
        if ((char)piVar7[1] == '\x06') {
          piVar10 = *(int **)(piVar7[0x1c] + 0x1c);
          if (*piVar10 != 0) {
            uVar5 = (uint)*(ushort *)(*piVar10 + 8);
            uVar5 = (piVar10[4] - piVar10[2]) * uVar5 + uVar5;
            if (uVar5 < 0x400) {
              uVar5 = 1;
            }
            else {
              uVar5 = uVar5 >> 10;
            }
            iRam201032a8 = iRam201032a8 - uVar5;
            FUN_0c07ee04(*piVar10);
            *piVar10 = 0;
          }
          if (param_1 != 0) {
            piVar3 = *(int **)(param_1 + 0x2a8);
            do {
              piVar2 = piVar3;
              if (piVar2 == (int *)0x0) goto LAB_0c07df98;
              piVar3 = (int *)piVar2[0x1b];
            } while ((int *)piVar2[0x1b] != piVar10);
            piVar2[0x1b] = piVar10[0x1b];
LAB_0c07df98:
            if (*(code **)(param_1 + 0x2b0) != (code *)0x0) {
              (**(code **)(param_1 + 0x2b0))(param_1,piVar10);
            }
            FUN_0c0adae4(piVar10);
          }
        }
        iVar6 = FUN_0c0802d4(piVar7);
        if ((iVar6 != 0) && ((int)((uint)*(byte *)(iVar6 + 0x5c) << 0x19) < 0)) {
          FUN_0c0adae4(*(undefined4 *)(iVar6 + 0x1c));
          *(undefined4 *)(iVar6 + 0x1c) = 0;
        }
        if ((((char)piVar7[1] == '\x05') &&
            (iVar6 = piVar7[0x1c], (int)((uint)*(byte *)(iVar6 + 0x4d) << 0x19) < 0)) &&
           (iVar4 = FUN_0c07fc54(*(undefined4 *)(iVar6 + 0x1c)), iVar4 == 1)) {
          FUN_0c0adae4(*(undefined4 *)(iVar6 + 0x1c));
          *(undefined4 *)(iVar6 + 0x1c) = 0;
        }
        FUN_0c0adae4(piVar7);
        bVar1 = true;
        if (piVar8 == (int *)0x0) goto LAB_0c07dec6;
      }
      piVar11 = piVar7;
    } while (piVar8 != (int *)0x0);
LAB_0c07dec6:
    iVar6 = *(int *)(param_2 + 0x68);
    if ((iVar6 == 0) || (*(char *)(param_2 + 0x70) == '\0')) {
      if ((!bVar1) && (*(int *)(param_2 + 100) == 0)) {
        return 0;
      }
    }
    else if (*(int *)(param_2 + 100) == 0) goto LAB_0c07dff2;
    if (piRam201032a4 != (int *)0x0) {
      uVar9 = 0;
      piVar8 = piRam201032a4;
      do {
        iVar6 = (*(code *)piVar8[4])(piVar8,param_2);
        piVar8 = (int *)*piVar8;
        if (-1 < iVar6) {
          uVar9 = 1;
        }
      } while (piVar8 != (int *)0x0);
      return uVar9;
    }
  }
  return 0;
}


