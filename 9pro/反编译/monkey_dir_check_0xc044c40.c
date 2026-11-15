// monkey_dir_check @ 0xc044c40  (thumb)

int monkey_dir_check(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0)) {
    piVar1 = (int *)func_0x0c064b8a(0x2c5d91ba,0x2b9,0,param_2);
  }
  if (*(code **)(*piVar1 + 0x10) == (code *)0x0) {
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (-1 < iVar2) {
      return iVar2;
    }
    if (iVar2 == -0x19) {
      return -0x19;
    }
  }
  func_0x0c06b0e8(3,0x2c5da9a4,0x2c5db727);
  return iVar2;
}


