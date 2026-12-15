// FUN_0c60adc0 @ 0xc60adc0  (thumb)

void FUN_0c60adc0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (1 < param_2) {
    piVar4 = param_1 + param_2 + -1;
    do {
      for (; piVar3 = param_1, param_2 < 2; param_2 = param_2 + -1) {
        piVar4 = piVar4 + -1;
      }
      do {
        iVar2 = *piVar3;
        piVar1 = piVar3 + 1;
        if (*piVar1 < iVar2) {
          *piVar3 = *piVar1;
          *piVar1 = iVar2;
        }
        piVar3 = piVar1;
      } while (piVar1 != piVar4);
      param_2 = param_2 + -1;
      piVar4 = piVar4 + -1;
    } while (param_2 != 1);
    return;
  }
  return;
}


