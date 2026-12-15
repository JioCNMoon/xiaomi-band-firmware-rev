// FUN_0c2150ac @ 0xc2150ac  (thumb)

void FUN_0c2150ac(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  piVar7 = *(int **)(param_3 + 0x20);
  if (piVar7 == (int *)0x0) {
    return;
  }
  piVar5 = (int *)piVar7[2];
  if (piVar5 != piVar7 + 1) {
    piVar6 = (int *)piVar5[1];
    do {
      piVar2 = piVar5 + -4;
      if (piVar5[-3] == 0) {
        piVar3 = (int *)piVar5[4];
        if (*piVar7 == 0) {
          if ((0xfffffff4 < (uint)piVar5[5]) &&
             (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
            FUN_0c2149a4(param_1);
          }
        }
        else {
          piVar4 = (int *)piVar3[6];
          if (piVar4 == (int *)0x0) {
LAB_0c215138:
            FUN_0ca3dfe4(0x2cbe1774,0xb458,0);
            return;
          }
          if (piVar2 == piVar4) {
            piVar3 = piVar3 + 6;
          }
          else {
            do {
              piVar3 = piVar4;
              piVar4 = (int *)piVar3[3];
              if (piVar4 == (int *)0x0) goto LAB_0c215138;
            } while (piVar2 != piVar4);
            piVar3 = piVar3 + 3;
          }
          *piVar3 = piVar4[3];
        }
        if ((0xfffffff4 < (uint)piVar5[7]) &&
           (iVar1 = *(int *)piVar5[6] + -1, *(int *)piVar5[6] = iVar1, iVar1 < 1)) {
          FUN_0c2149a4(param_1);
        }
      }
      (**(code **)(param_1 + 4))(param_1 + 0x10,piVar2);
      bVar8 = piVar6 != piVar7 + 1;
      piVar5 = piVar6;
      piVar6 = (int *)piVar6[1];
    } while (bVar8);
  }
  (**(code **)(param_1 + 4))(param_1 + 0x10,piVar7[4]);
                    /* WARNING: Could not recover jumptable at 0x0c21516c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10,piVar7);
  return;
}


