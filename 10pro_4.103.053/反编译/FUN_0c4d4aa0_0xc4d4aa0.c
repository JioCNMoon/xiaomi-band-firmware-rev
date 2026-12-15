// FUN_0c4d4aa0 @ 0xc4d4aa0  (thumb)

void FUN_0c4d4aa0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  
  piVar5 = *(int **)(param_1 + 0x1c);
  piVar3 = *(int **)(param_1 + 0x18);
  do {
    piVar2 = piVar3;
    if (piVar2 == piVar5) goto LAB_0c4d4ae4;
    piVar3 = piVar2 + 1;
  } while (param_2 != (int *)*piVar2);
  if (piVar5 != piVar2) {
    piVar1 = piVar2;
    if (piVar5 != piVar3) {
      do {
        piVar4 = piVar3 + 1;
        piVar2 = piVar1;
        if (param_2 != (int *)*piVar3) {
          piVar2 = piVar1 + 1;
          *piVar1 = *piVar3;
        }
        piVar1 = piVar2;
        piVar3 = piVar4;
      } while (piVar4 != piVar5);
      if (piVar2 == *(int **)(param_1 + 0x1c)) goto LAB_0c4d4ae4;
    }
    *(int **)(param_1 + 0x1c) = piVar2;
  }
LAB_0c4d4ae4:
                    /* WARNING: Could not recover jumptable at 0x0c4d4aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))();
  return;
}


