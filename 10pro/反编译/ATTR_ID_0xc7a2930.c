// ATTR_ID @ 0xc7a2930  (thumb)

undefined4 ATTR_ID(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88a08,0x20f);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      uVar1 = (**(code **)(*param_1 + 0x24))();
      return uVar1;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc88a08,0x20f);
  }
  return 0;
}


