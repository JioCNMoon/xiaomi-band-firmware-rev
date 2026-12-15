// FUN_0c388f28 @ 0xc388f28  (thumb)

int * FUN_0c388f28(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c9c1e5c(0x28);
  if (piVar1 != (int *)0x0) {
    FUN_0c388c68();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined2 *)(*(int *)(param_1 + 0x20) + 0x10));
    piVar2 = (int *)(**(code **)(*piVar1 + 0x24))(piVar1);
    if (*(code **)(*piVar2 + 0x10) != (code *)0xc382c71) {
      (**(code **)(*piVar2 + 0x10))(piVar2,*(int *)(param_1 + 0x20) + 0x28);
      return piVar1;
    }
  }
  return piVar1;
}


