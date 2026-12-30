// FUN_0c798768 @ 0xc798768  (thumb)

int * FUN_0c798768(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c689664(0x28);
  if (piVar1 != (int *)0x0) {
    FUN_0c7984a8();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined2 *)(*(int *)(param_1 + 0x20) + 0x10));
    piVar2 = (int *)(**(code **)(*piVar1 + 0x24))(piVar1);
    if (*(code **)(*piVar2 + 0x10) != (code *)&UNK_0c853971) {
      (**(code **)(*piVar2 + 0x10))(piVar2,*(int *)(param_1 + 0x20) + 0x28);
      return piVar1;
    }
  }
  return piVar1;
}


