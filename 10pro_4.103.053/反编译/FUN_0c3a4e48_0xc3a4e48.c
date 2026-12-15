// FUN_0c3a4e48 @ 0xc3a4e48  (thumb)

uint FUN_0c3a4e48(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0xc);
  piVar3 = (int *)*piVar1;
  piVar2 = piVar1;
  if (piVar3 != (int *)0x0) {
    do {
      if ((uint)piVar3[4] < param_3) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
        piVar2 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    piVar3 = (int *)0x0;
    if (piVar1 != piVar2) {
      if (param_3 < (uint)piVar2[4]) {
        param_3 = 0;
      }
      return param_3;
    }
  }
  return (uint)piVar3;
}


