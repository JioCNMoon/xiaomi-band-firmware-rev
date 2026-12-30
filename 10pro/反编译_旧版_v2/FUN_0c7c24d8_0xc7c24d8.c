// FUN_0c7c24d8 @ 0xc7c24d8  (FUN_0c3a2658)

int FUN_0c7c24d8(void)

{
  int iVar1;
  char *in_stack_00000000;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    func_0x0c7c1344(3,0x2cc88208,0x2cc90cdc,0x26a,0x2cc90d48,0x2cc90cf4,0x2cb343d8,0x2cc90580);
  }
  if ((in_stack_00000000 != (char *)0x0) && (*in_stack_00000000 != '\0')) {
    iVar1 = func_0x0c7c0938(0x2cc2584c,in_stack_00000000);
    if (iVar1 == 0) {
      func_0x0c7c1344(3,0x2cc90db0,0x2cc90cdc,0x273,uRam2013ce3c);
    }
    return iVar1;
  }
  func_0x0c7c1344(3,0x2cc90d84,0x2cc90cdc,0x26e);
  return 0;
}


