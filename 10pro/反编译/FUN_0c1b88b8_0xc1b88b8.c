// FUN_0c1b88b8 @ 0xc1b88b8  (thumb)

void FUN_0c1b88b8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  piVar8 = *(int **)(param_3 + 0x20);
  if (piVar8 != (int *)0x0) {
    piVar5 = (int *)piVar8[2];
    iVar7 = param_1;
    if (piVar5 == piVar8 + 1) {
LAB_0c1b8950:
      iVar7 = iVar7 + 0x10;
    }
    else {
      iVar7 = param_1 + 0x10;
      piVar6 = (int *)piVar5[1];
      do {
        piVar2 = piVar5 + -4;
        if (piVar5[-3] == 0) {
          piVar3 = (int *)piVar5[4];
          if (*piVar8 == 0) {
            if ((0xfffffff4 < (uint)piVar5[5]) &&
               (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
              FUN_0c1b81e0(param_1);
            }
          }
          else {
            piVar4 = (int *)piVar3[6];
            if (piVar4 == (int *)0x0) {
LAB_0c1b8944:
              iVar7 = FUN_0c124180(0x2cb3a3ec,0xb46e,0);
              goto LAB_0c1b8950;
            }
            if (piVar2 == piVar4) {
              piVar3 = piVar3 + 6;
            }
            else {
              do {
                piVar3 = piVar4;
                piVar4 = (int *)piVar3[3];
                if (piVar4 == (int *)0x0) goto LAB_0c1b8944;
              } while (piVar2 != piVar4);
              piVar3 = piVar3 + 3;
            }
            *piVar3 = piVar4[3];
          }
          if ((0xfffffff4 < (uint)piVar5[7]) &&
             (iVar1 = *(int *)piVar5[6] + -1, *(int *)piVar5[6] = iVar1, iVar1 < 1)) {
            FUN_0c1b81e0(param_1);
          }
        }
        (**(code **)(param_1 + 4))(iVar7,piVar2);
        bVar9 = piVar6 != piVar8 + 1;
        piVar5 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar9);
    }
    (**(code **)(param_1 + 4))(iVar7,piVar8[4]);
    (**(code **)(param_1 + 4))(iVar7,piVar8);
  }
  return;
}


