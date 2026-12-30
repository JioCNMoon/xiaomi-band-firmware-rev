// edieresis @ 0xc7be5d0  (thumb)

undefined4 edieresis(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *in_stack_00000000;
  
  FUN_0c7be480(1,0x2cc8eefc,0x2cc8eedc,0x68);
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar2 = app_weather_get_local_icon(param_1);
    uVar1 = FUN_0c7be4a4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),*in_stack_00000000,
                         in_stack_00000000[1]);
    return uVar1;
  }
  FUN_0c7be45c(3,0x2cc8ef2c,0x2cc8eedc,0x6a);
  return 0;
}


