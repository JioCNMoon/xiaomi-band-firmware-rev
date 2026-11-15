// FUN_0c7a29ba @ 0xc7a29ba  (FUN_0c3a2658)

undefined4 FUN_0c7a29ba(int *param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  undefined1 *apuStack_10 [2];
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc88a30,0x21d);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_10[0] = &stack0x00000004;
      uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,in_stack_00000000,apuStack_10);
      return uVar1;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc88a30,0x21d);
  }
  return 0;
}


