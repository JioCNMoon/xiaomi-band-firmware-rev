// spp_pty_timer_start @ 0xc050464  (thumb)

undefined4 spp_pty_timer_start(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c5dbf93);
    uVar1 = 0xffffffea;
  }
  else {
    func_0x0c06b0e8(6,0x2c5dbfab);
    if (param_3 == 0xa69) {
      uVar1 = miwear_timer_create(param_1);
    }
    else {
      func_0x0c06b0e8(3,0x2c5dbfc7,0xffffffe7);
      uVar1 = 0xffffffe7;
    }
  }
  return uVar1;
}


