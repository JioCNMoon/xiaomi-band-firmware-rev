// FUN_0c0f01f4 @ 0xc0f01f4  (FUN_0c3a2658)

code * FUN_0c0f01f4(int param_1)

{
  code *pcVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    pcVar1 = (code *)0xffffffea;
  }
  else if ((*(ushort *)(param_1 + 0xe) & 0xf) == 2) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 4);
    if (pcVar1 != (code *)0x0) {
      pcVar1 = (code *)(*pcVar1)();
    }
    func_0x0c0fa7e4(param_1);
  }
  else {
    func_0x0c130d20(3,0x2cb25594,0x2ccbed2c);
    pcVar1 = (code *)0xfffffff1;
  }
  return pcVar1;
}


