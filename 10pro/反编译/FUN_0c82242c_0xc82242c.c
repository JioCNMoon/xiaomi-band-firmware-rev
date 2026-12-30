// FUN_0c82242c @ 0xc82242c  (thumb)

void FUN_0c82242c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x30) == '\x01') {
    pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0xc);
    (*pcVar2)(*(int **)(param_1 + 4),0,0,pcVar2,param_4);
    piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x28));
      return;
    }
  }
  return;
}


