// FUN_0c1d8c92 @ 0xc1d8c92  (thumb)

void FUN_0c1d8c92(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    for (piVar2 = (int *)param_1[4]; piVar2 != (int *)0x0;
        piVar2 = *(int **)((int)piVar2 + param_1[3] + 4)) {
      (*(code *)param_1[9])(*(undefined4 *)(*piVar2 + 0x10),param_2);
    }
    piVar2 = (int *)*param_1;
    while (piVar3 = piVar2, piVar3 != (int *)0x0) {
      piVar2 = (int *)piVar3[1];
      if (((int *)piVar3[1] == (int *)0x0) &&
         (piVar2 = (int *)piVar3[2], (int *)piVar3[2] == (int *)0x0)) {
        piVar2 = (int *)*piVar3;
        if (piVar2 != (int *)0x0) {
          piVar1 = (int *)piVar2[1];
          if (piVar3 == piVar1) {
            piVar2[1] = 0;
          }
          if (piVar3 != piVar1) {
            piVar2[2] = 0;
          }
        }
        FUN_0c1d8498(piVar3[4]);
        FUN_0c1d8498(piVar3);
      }
    }
    FUN_0c1d84c4(param_1 + 3);
    param_1[7] = 0;
    FUN_0c1d8498(param_1);
  }
  return;
}


