// alarms_timeout_cb @ 0xc134178  (thumb)

undefined1 alarms_timeout_cb(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 5U & 0xff;
  if (uVar2 < 4) {
    uVar1 = *(undefined1 *)(uVar2 + 0x2c657008);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


