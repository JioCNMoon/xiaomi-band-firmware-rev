// FUN_0c88e50c @ 0xc88e50c  (thumb)

void FUN_0c88e50c(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)func_0x0c597308();
    while (piVar1 != (int *)0x0) {
      *(undefined4 *)(*piVar1 + 100) = 0;
      piVar1 = (int *)func_0x0c597628(param_1);
    }
    func_0x0c596ba8(param_1,0);
    (*(code *)0x1c066089)(param_1);
    return;
  }
  return;
}


