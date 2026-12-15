// FUN_0c5eacfc @ 0xc5eacfc  (thumb)

void FUN_0c5eacfc(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint unaff_r11;
  bool bVar11;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 != (undefined4 *)0x2ce0a758) {
    unaff_r11 = 0;
  }
  piVar9 = (int *)(param_1 + 0x18);
  if (param_2 == (undefined4 *)0x2ce0a758) {
    unaff_r11 = (uint)*(byte *)(param_4 + 8);
  }
  iStack_2c = CONCAT31(iStack_2c._1_3_,(char)unaff_r11);
  puStack_34 = param_2;
  iStack_30 = param_3;
  if ((int *)*piVar9 != (int *)0x0) {
    piVar10 = (int *)*piVar9;
    piVar4 = piVar9;
    do {
      while (piVar7 = piVar10, iVar1 = FUN_0c5ea5fc(piVar7 + 4,&puStack_34), iVar1 == 0) {
        piVar10 = (int *)*piVar7;
        piVar4 = piVar7;
        if ((int *)*piVar7 == (int *)0x0) goto LAB_0c5ead4c;
      }
      piVar10 = (int *)piVar7[1];
    } while ((int *)piVar7[1] != (int *)0x0);
LAB_0c5ead4c:
    if ((piVar9 != piVar4) && (iVar1 = FUN_0c5ea5fc(&puStack_34,piVar4 + 4), iVar1 == 0)) {
      piVar10 = *(int **)(param_1 + 0x18);
      piVar4 = piVar9;
      if (piVar10 != (int *)0x0) {
        piVar4 = piVar10 + 4;
        iVar1 = FUN_0c5ea5fc(&puStack_34,piVar4);
        if (iVar1 == 0) goto LAB_0c5eadb0;
        while (piVar9 = piVar10, piVar7 = (int *)*piVar9, piVar4 = piVar9, piVar7 != (int *)0x0) {
          while( true ) {
            piVar4 = piVar7 + 4;
            iVar1 = FUN_0c5ea5fc(&puStack_34,piVar4);
            piVar10 = piVar7;
            if (iVar1 != 0) break;
LAB_0c5eadb0:
            iVar1 = FUN_0c5ea5fc(piVar4,&puStack_34);
            piVar4 = piVar10;
            if (iVar1 == 0) {
              if (*piVar9 == 0) goto LAB_0c5eadd8;
              piVar10 = (int *)(*piVar9 + 0x10);
              goto LAB_0c5eaebc;
            }
            piVar7 = (int *)piVar10[1];
            piVar9 = piVar10 + 1;
            if (piVar7 == (int *)0x0) {
              piVar9 = piVar10 + 1;
              goto LAB_0c5eadd8;
            }
          }
        }
      }
LAB_0c5eadd8:
      piVar7 = (int *)FUN_0c9c1e5c(0x20);
      piVar10 = piVar7 + 4;
      if (piVar10 != (int *)0x0) {
        piVar7[7] = 0;
        *piVar10 = (int)puStack_34;
        piVar7[5] = iStack_30;
        piVar7[6] = iStack_2c;
      }
      piVar7[2] = (int)piVar4;
      *piVar7 = 0;
      piVar7[1] = 0;
      *piVar9 = (int)piVar7;
      piVar4 = piVar7;
      if (**(int **)(param_1 + 0x14) != 0) {
        *(int *)(param_1 + 0x14) = **(int **)(param_1 + 0x14);
        piVar4 = (int *)*piVar9;
      }
      piVar9 = *(int **)(param_1 + 0x18);
      bVar11 = piVar4 == piVar9;
      if (bVar11) {
        piVar7 = (int *)0x1;
      }
      uVar6 = SUB41(piVar7,0);
      if (!bVar11) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar6;
      if (!bVar11) {
        do {
          piVar7 = (int *)piVar4[2];
          if ((char)piVar7[3] != '\0') break;
          piVar8 = (int *)piVar7[2];
          piVar3 = (int *)*piVar8;
          if (piVar7 == piVar3) {
            piVar3 = (int *)piVar8[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if (piVar4 != (int *)*piVar7) {
                piVar9 = (int *)piVar7[1];
                iVar1 = *piVar9;
                piVar7[1] = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar7;
                  piVar8 = (int *)piVar7[2];
                }
                piVar9[2] = (int)piVar8;
                piVar4 = (int *)*piVar8;
                if (piVar7 == piVar4) {
                  *piVar8 = (int)piVar9;
                }
                if (piVar7 != piVar4) {
                  piVar8[1] = (int)piVar9;
                }
                *piVar9 = (int)piVar7;
                piVar7[2] = (int)piVar9;
                piVar8 = (int *)piVar9[2];
                piVar7 = piVar9;
              }
              *(undefined1 *)(piVar7 + 3) = 1;
              *(undefined1 *)(piVar8 + 3) = 0;
              iVar5 = *piVar8;
              iVar1 = *(int *)(iVar5 + 4);
              *piVar8 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar8;
              }
              piVar9 = (int *)piVar8[2];
              *(int **)(iVar5 + 8) = piVar9;
              piVar4 = (int *)*piVar9;
              if (piVar4 == piVar8) {
                *piVar9 = iVar5;
              }
              if (piVar4 != piVar8) {
                piVar9[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar8;
              piVar8[2] = iVar5;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar9 = (int *)*piVar7;
            if (piVar4 == piVar9) {
              iVar1 = piVar9[1];
              *piVar7 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar7;
                piVar8 = (int *)piVar7[2];
              }
              piVar9[2] = (int)piVar8;
              piVar4 = (int *)*piVar8;
              if (piVar7 == piVar4) {
                *piVar8 = (int)piVar9;
              }
              if (piVar7 != piVar4) {
                piVar8[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar7;
              piVar7[2] = (int)piVar9;
              piVar8 = (int *)piVar9[2];
              piVar7 = piVar9;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar8 + 3) = 0;
            piVar9 = (int *)piVar8[1];
            iVar1 = *piVar9;
            piVar8[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
            }
            puVar2 = (undefined4 *)piVar8[2];
            piVar9[2] = (int)puVar2;
            piVar4 = (int *)*puVar2;
            if (piVar4 == piVar8) {
              *puVar2 = piVar9;
            }
            if (piVar4 != piVar8) {
              puVar2[1] = piVar9;
            }
            *piVar9 = (int)piVar8;
            piVar8[2] = (int)piVar9;
            break;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar9 == piVar8;
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar4 = piVar8;
        } while (piVar9 != piVar8);
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
LAB_0c5eaebc:
      (**(code **)(*(int *)piVar10[3] + 0x10))((int *)piVar10[3],param_2,param_3,param_4,param_5);
      return;
    }
  }
  FUN_0ca4ef40(4,0,0x2cc3f9f0,0x2cc3f990,0x2cc0608c,*param_2,param_2,unaff_r11);
  return;
}


