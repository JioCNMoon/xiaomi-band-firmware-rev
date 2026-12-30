// FUN_0c5cccac @ 0xc5cccac  (thumb)

void FUN_0c5cccac(int param_1,undefined4 param_2,int param_3,code *param_4)

{
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar2 = *(code **)(param_3 + 8);
  if (pcVar2 == param_4) {
    pcVar3 = *(code **)(**(int **)(param_1 + 4) + 8);
    if (pcVar3 != pcVar2) {
      (*pcVar3)();
      return;
    }
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 8);
    if (pcVar2 == pcVar3) {
      (**(code **)(*(int *)piVar1[1] + 8))();
      return;
    }
  }
  (*pcVar2)();
  return;
}


