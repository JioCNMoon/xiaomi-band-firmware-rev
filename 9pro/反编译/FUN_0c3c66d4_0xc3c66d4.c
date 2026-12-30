// FUN_0c3c66d4 @ 0xc3c66d4  (thumb)

code * FUN_0c3c66d4(code *param_1)

{
  if ((param_1 != (code *)0x0) && (param_1 = *(code **)(param_1 + 0x28), param_1 != (code *)0x0)) {
    param_1 = (code *)(*param_1)();
  }
  return param_1;
}


