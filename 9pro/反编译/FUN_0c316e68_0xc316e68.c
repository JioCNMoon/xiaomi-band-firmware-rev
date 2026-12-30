// FUN_0c316e68 @ 0xc316e68  (thumb)

void FUN_0c316e68(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)*puRam200d4e88;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[-2];
    if (*piVar1 == param_1) {
      (*param_2)(piVar1,param_3);
    }
  }
  return;
}


