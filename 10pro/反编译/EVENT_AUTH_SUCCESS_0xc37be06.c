// EVENT_AUTH_SUCCESS @ 0xc37be06  (thumb)

void EVENT_AUTH_SUCCESS(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c2296fc(0x2cdc30a0,param_3,param_3,1,param_3);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_0c371b80(param_1);
  return;
}


