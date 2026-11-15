// scrollElastic @ 0xc34c030  (thumb)

int * scrollElastic(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)func_0x0c4916d8(0x28);
  piVar1[2] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  *piVar1 = 0x2c70884c;
  piVar1[8] = 0;
  func_0x0c4349c0(piVar1 + 5,0,0xc);
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined2 *)(*(int *)(param_1 + 0x20) + 0x10));
    piVar2 = (int *)(**(code **)(*piVar1 + 0x24))(piVar1);
    (**(code **)(*piVar2 + 0x10))(piVar2,*(int *)(param_1 + 0x20) + 0x28);
  }
  return piVar1;
}


