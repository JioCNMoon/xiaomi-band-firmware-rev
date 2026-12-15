// FUN_0c42a680 @ 0xc42a680  (thumb)

void FUN_0c42a680(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  FUN_0c433184();
  iVar7 = *(int *)(param_1[0x3d] + 0x20);
  if (iVar7 != 0) {
    if (param_2 == 0) {
      if (*(char *)((int)param_1 + 0xe9) == '\0') {
        iVar1 = func_0x0c597818(iVar7,0xc42380d);
        *(bool *)((int)param_1 + 0xe9) = iVar1 != 0;
        if (iVar1 != 0) {
          (*(code *)0x1c05e259)(iVar7,0xc42380d);
          return;
        }
      }
    }
    else if (*(char *)((int)param_1 + 0xe9) != '\0') {
      uVar3 = param_1[0x3f];
      *(undefined1 *)((int)param_1 + 0xe9) = 0;
      if (uVar3 != 0) {
        uVar6 = uVar3 - 1;
        if ((uVar3 & uVar6) == 0) {
          uVar2 = uVar6 & 0x85;
          iVar7 = uVar2 << 2;
        }
        else if (uVar3 < 0x86) {
          uVar2 = 0x85 - uVar3 * (0x85 / uVar3);
          iVar7 = uVar2 * 4;
        }
        else {
          iVar7 = 0x214;
          uVar2 = 0x85;
        }
        if ((*(int **)(param_1[0x3e] + iVar7) != (int *)0x0) &&
           (piVar5 = (int *)**(int **)(param_1[0x3e] + iVar7), piVar5 != (int *)0x0)) {
          if ((uVar3 & uVar6) == 0) {
            do {
              if (piVar5[1] == 0x85) {
                if (piVar5[2] == 0x85) goto LAB_0c42a71e;
              }
              else if (uVar2 != (uVar6 & piVar5[1])) {
                return;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
          else {
            do {
              uVar6 = piVar5[1];
              if (uVar6 == 0x85) {
                if (piVar5[2] == 0x85) {
LAB_0c42a71e:
                  piVar4 = piVar5 + 2;
                  if ((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0) {
                    uVar3 = piVar5[4];
                  }
                  else {
                    uVar3 = (uint)(*(byte *)(piVar5 + 3) >> 1);
                  }
                  if (uVar3 == 0) {
                    return;
                  }
                  bVar8 = (int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0;
                  if (bVar8) {
                    piVar4 = (int *)piVar5[5];
                  }
                  if (!bVar8) {
                    piVar4 = (int *)((int)piVar4 + 5);
                  }
                    /* WARNING: Could not recover jumptable at 0x0c42a746. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(*param_1 + 0x50))(param_1,0x85,piVar4);
                  return;
                }
              }
              else {
                if (uVar3 <= uVar6) {
                  uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
                }
                if (uVar2 != uVar6) {
                  return;
                }
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
      }
    }
  }
  return;
}


