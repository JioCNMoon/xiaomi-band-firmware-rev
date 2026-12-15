// FUN_0c88e50e @ 0xc88e50e  (thumb)

void FUN_0c88e50e(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597308();
  while (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar1 + 100) = 0;
    piVar1 = (int *)func_0x0c597628(param_1);
  }
  func_0x0c596ba8(param_1,0);
  (*(code *)0x1c066089)(param_1);
  return;
}


