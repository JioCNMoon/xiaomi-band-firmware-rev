// FUN_0c1ba444 @ 0xc1ba444  (thumb)

void FUN_0c1ba444(int param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_r1;
  int *piVar1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  
  piVar2 = *(int **)(param_3 + 0x28);
  if ((piVar2 != (int *)0x0) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0();
    param_2 = extraout_r1_00;
  }
  piVar2 = *(int **)(param_3 + 0x20);
  if (piVar2 != (int *)0x0) {
    iVar4 = *(int *)(param_3 + 0x24);
    if (iVar4 != 0) {
      iVar5 = piVar2[0xf];
      if (0 < iVar5) {
        iVar7 = 0;
        puVar8 = (undefined4 *)(iVar4 + -4);
        do {
          puVar8 = puVar8 + 1;
          piVar6 = (int *)*puVar8;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 < 1) {
              FUN_0c124180(0x2cb3a3ec,0x150c,0);
LAB_0c1ba5aa:
              *(undefined1 *)(param_1 + 0x68) = 0;
LAB_0c1ba4ae:
              iVar5 = piVar6[2];
              piVar3 = (int *)piVar6[3];
              *(int **)(iVar5 + 4) = piVar3;
              *piVar3 = iVar5;
              piVar6[2] = 0;
              piVar6[3] = 0;
              (**(code **)(param_1 + 4))(param_1 + 0x10,piVar6);
            }
            else {
              iVar5 = *piVar6 + -1;
              *piVar6 = iVar5;
              if (iVar5 == 0) {
                if ((int)((uint)*(byte *)((int)piVar6 + 5) << 0x1f) < 0) {
                  piVar3 = (int *)piVar6[6];
                  if (0xfffffff4 < (uint)piVar6[7]) {
LAB_0c1ba56e:
                    iVar5 = *piVar3;
                    *piVar3 = iVar5 + -1;
                    if (iVar5 + -1 < 1) {
                      FUN_0c1b81e0(param_1);
                    }
                  }
                }
                else {
                  iVar5 = piVar6[6];
                  piVar3 = (int *)piVar6[7];
                  *(int **)(iVar5 + 4) = piVar3;
                  *piVar3 = iVar5;
                  piVar3 = (int *)piVar6[8];
                  piVar6[6] = 0;
                  piVar6[7] = 0;
                  if (((piVar3 != (int *)0x0) &&
                      (iVar5 = *piVar3, *piVar3 = iVar5 + -1, iVar5 + -1 == 0)) &&
                     (*(char *)(param_1 + 0x68) != '\x02')) {
                    iVar5 = piVar3[2];
                    piVar1 = (int *)piVar3[3];
                    *(int **)(iVar5 + 4) = piVar1;
                    *piVar1 = iVar5;
                    piVar3[2] = 0;
                    piVar3[3] = 0;
                    piVar1 = *(int **)(param_1 + 0x5c);
                    *(int **)(param_1 + 0x5c) = piVar3 + 2;
                    piVar3[3] = (int)piVar1;
                    piVar3[2] = param_1 + 0x58;
                    *piVar1 = (int)(piVar3 + 2);
                    if (*(char *)(param_1 + 0x68) == '\0') {
                      iVar5 = *(int *)(param_1 + 0x5c);
                      *(undefined1 *)(param_1 + 0x68) = 1;
                      while (iVar5 != param_1 + 0x58) {
                        if (*(int *)(iVar5 + -8) != 0) {
                          piVar3 = (int *)0x0;
                          FUN_0c124180(0x2cb3a3ec,0x1604);
                          goto LAB_0c1ba56e;
                        }
                        FUN_0c1b9d48(param_1,iVar5 + -8);
                        iVar5 = *(int *)(param_1 + 0x5c);
                      }
                      goto LAB_0c1ba5aa;
                    }
                  }
                }
                goto LAB_0c1ba4ae;
              }
            }
            iVar5 = piVar2[0xf];
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      (**(code **)(param_1 + 4))(param_1 + 0x10,iVar4);
      param_2 = extraout_r1;
    }
    iVar4 = *piVar2;
    *piVar2 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(param_1,param_2,piVar2,0xfffffffe);
      return;
    }
  }
  return;
}


