// FUN_0c5c5748 @ 0xc5c5748  (thumb)

void FUN_0c5c5748(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_1 + 0x10);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_2,param_3,param_3,pcVar2,param_4);
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3);
  }
  return;
}


