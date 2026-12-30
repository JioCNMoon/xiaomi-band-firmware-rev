// FUN_0c7be5d0 @ 0xc7be5d0  (FUN_0c3a2658)

undefined4 FUN_0c7be5d0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *in_stack_00000000;
  
  func_0x0c7be480(1,0x2cc8eefc,0x2cc8eedc,0x68);
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar2 = app_weather_get_local_icon(param_1);
    uVar1 = func_0x0c7be4a4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),*in_stack_00000000,
                            in_stack_00000000[1]);
    return uVar1;
  }
  func_0x0c7be45c(3,0x2cc8ef2c,0x2cc8eedc,0x6a);
  return 0;
}


