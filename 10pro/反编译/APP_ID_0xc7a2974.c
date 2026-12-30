// APP_ID @ 0xc7a2974  (thumb)

undefined4 APP_ID(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88a1c,0x216);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      uVar1 = (**(code **)(*param_1 + 0x28))();
      return uVar1;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc88a1c,0x216);
  }
  return 0;
}


