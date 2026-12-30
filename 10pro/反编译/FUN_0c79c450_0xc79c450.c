// FUN_0c79c450 @ 0xc79c450  (thumb)

void FUN_0c79c450(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c85c415) {
    piVar1 = param_1 + 0xf;
    piVar2 = (int *)*piVar1;
    piVar4 = piVar1;
    if (piVar2 != (int *)0x0) {
      do {
        if (piVar2[4] < param_2) {
          piVar3 = (int *)piVar2[1];
        }
        else {
          piVar3 = (int *)*piVar2;
          piVar4 = piVar2;
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
      if ((piVar1 != piVar4) && (piVar4[4] <= param_2)) {
        piVar1 = (int *)piVar4[5];
        goto LAB_0c79c494;
      }
    }
    piVar1 = (int *)FUN_0c79c21c(param_1,param_2);
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x34))();
  }
LAB_0c79c494:
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(4,0x2cc87718,0x2cc87704,0x2cc87700,param_2);
  }
  else {
    (**(code **)(*piVar1 + 0x54))(piVar1,param_3);
  }
  return;
}


