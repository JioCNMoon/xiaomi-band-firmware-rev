// FUN_0c7af15c @ 0xc7af15c  (FUN_0c3a2658)

int * FUN_0c7af15c(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    piVar1 = param_1 + 3;
    piVar2 = (int *)*piVar1;
    piVar4 = piVar1;
    if (piVar2 != (int *)0x0) {
      do {
        if ((uint)piVar2[4] < param_2) {
          piVar3 = (int *)piVar2[1];
        }
        else {
          piVar3 = (int *)*piVar2;
          piVar4 = piVar2;
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
      piVar2 = (int *)0x0;
      if ((piVar1 != piVar4) && ((uint)piVar4[4] <= param_2)) {
        uStack_18 = *(undefined4 *)(param_2 + 0x10);
        uStack_1c = *(undefined4 *)(param_2 + 0x20);
        uStack_14 = FUN_0c7af0d8(param_2);
        (*(code *)*param_1)(param_2,&uStack_1c,param_1[1]);
        piVar2 = (int *)0x1;
      }
    }
  }
  return piVar2;
}


