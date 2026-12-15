// FUN_0c8be830 @ 0xc8be830  (thumb)

void FUN_0c8be830(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (((param_3 != 0) || (iVar2 = FUN_0c8b91fc((undefined4 *)(param_1 + 0x1c)), iVar2 == 0)) ||
     (*(char *)((int)param_2 + 9) != *(char *)(param_1 + 0x25))) {
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    piVar1 = (int *)(param_1 + 8);
    uStack_2c = *param_2;
    uStack_28 = param_2[1];
    uVar3 = param_2[2];
    for (piVar5 = (int *)*piVar1; piVar5 != piVar1; piVar5 = (int *)*piVar5) {
      while( true ) {
        uStack_2c = CONCAT22(uStack_2c._2_2_,(short)piVar5[2]);
        if (*(char *)(param_2 + 2) == '\0') {
          uStack_28 = FUN_0c8bd7d4(param_2[1]);
          pcVar6 = (code *)piVar5[4];
        }
        else {
          pcVar6 = (code *)piVar5[4];
        }
        if (pcVar6 != (code *)0x0) break;
        piVar5 = (int *)*piVar5;
        if (piVar5 == piVar1) {
          return;
        }
      }
      (*pcVar6)(piVar5[3],uStack_2c,uStack_28,uVar3,piVar5[6]);
    }
  }
  return;
}


