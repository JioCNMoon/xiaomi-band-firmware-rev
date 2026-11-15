// screen_state_on_cb @ 0xc12c8b0  (thumb)

uint screen_state_on_cb(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = (uint)(param_2 == 0);
  }
  else if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = free_incoming_data();
  }
  return uVar1;
}


