// charge_state_handle_worker @ 0xc95e7e5  (thumb)

undefined4 charge_state_handle_worker(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (byte *)0x0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *param_2 = *(byte *)(param_1 + 0x9b) ^ 1;
  }
  return uVar1;
}


