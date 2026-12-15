// FUN_0c216ca8 @ 0xc216ca8  (thumb)

void FUN_0c216ca8(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  int *piVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r7;
  undefined4 *puVar8;
  undefined4 in_lr;
  
  piVar2 = *(int **)(param_3 + 0x28);
  if ((piVar2 != (int *)0x0) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4();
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
              FUN_0ca3dfe4(0x2cbe1774,0x14e7,0);
LAB_0c216e0e:
              *(undefined1 *)(param_1 + 0x68) = 0;
LAB_0c216d12:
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
LAB_0c216dd2:
                    iVar5 = *piVar3;
                    *piVar3 = iVar5 + -1;
                    if (iVar5 + -1 < 1) {
                      FUN_0c2149a4(param_1);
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
                          FUN_0ca3dfe4(0x2cbe1774,0x15df);
                          goto LAB_0c216dd2;
                        }
                        FUN_0c216590(param_1,iVar5 + -8);
                        iVar5 = *(int *)(param_1 + 0x5c);
                      }
                      goto LAB_0c216e0e;
                    }
                  }
                }
                goto LAB_0c216d12;
              }
            }
            iVar5 = piVar2[0xf];
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      (**(code **)(param_1 + 4))(param_1 + 0x10,iVar4);
    }
    iVar4 = *piVar2;
    *piVar2 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if (*(char *)(param_1 + 0x68) != '\x02') {
        iVar4 = piVar2[2];
        piVar6 = (int *)piVar2[3];
        *(int **)(iVar4 + 4) = piVar6;
        *piVar6 = iVar4;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar6 = *(int **)(param_1 + 0x5c);
        *(int **)(param_1 + 0x5c) = piVar2 + 2;
        piVar2[2] = param_1 + 0x58;
        piVar2[3] = (int)piVar6;
        *piVar6 = (int)(piVar2 + 2);
        if (*(char *)(param_1 + 0x68) == '\0') {
          iVar4 = *(int *)(param_1 + 0x5c);
          *(undefined1 *)(param_1 + 0x68) = 1;
          do {
            if (param_1 + 0x58 == iVar4) {
code_r0x0c214a4e:
              *(undefined1 *)(param_1 + 0x68) = 0;
              return;
            }
            if (*(int *)(iVar4 + -8) != 0) {
              FUN_0ca3dfe4(0x2cbe1774,0x15df,0,*(int *)(iVar4 + -8),unaff_r4,unaff_r5,unaff_r7,in_lr
                          );
              FUN_0ca4ef40(6,0,0x2cbe1960);
              FUN_0ca47fd4();
              goto code_r0x0c214a4e;
            }
            FUN_0c216590(param_1,iVar4 + -8);
            iVar4 = *(int *)(param_1 + 0x5c);
          } while( true );
        }
      }
      return;
    }
  }
  return;
}


