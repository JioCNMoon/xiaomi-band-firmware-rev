// FUN_0c7c2574 @ 0xc7c2574  (FUN_0c3a2658)

int FUN_0c7c2574(void)

{
  int iVar1;
  char *in_stack_00000000;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    func_0x0c7c1344(3,0x2cc88208,0x2cc90ddc,0x27e,0x2cc90e48,0x2cc90df4,0x2cb343d8,0x2cc90580);
  }
  if ((in_stack_00000000 != (char *)0x0) && (*in_stack_00000000 != '\0')) {
    iVar1 = func_0x0c7c0938(0x2cc2494c,in_stack_00000000);
    if (iVar1 == 0) {
      func_0x0c7c1344(3,0x2cc90db0,0x2cc90ddc,0x287,uRam2013ce3c);
    }
    return iVar1;
  }
  func_0x0c7c1344(3,0x2cc90d84,0x2cc90ddc,0x282);
  return 0;
}


