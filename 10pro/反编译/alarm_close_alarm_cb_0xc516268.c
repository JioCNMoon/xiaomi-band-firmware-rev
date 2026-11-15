// alarm_close_alarm_cb @ 0xc516268  (FUN_0c3a2658)

void alarm_close_alarm_cb(int param_1)

{
  func_0x0c130d20(6,0x2cb88528,0x2cbc41d0,0x2cd2d344);
  if ((param_1 != 0) && (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0)) {
    func_0x0c130d20(6,0x2cbc41f0,0x2cbc41d0,0x2cd2d344,**(undefined1 **)(param_1 + 8));
    return;
  }
  func_0x0c130d20(6,0x2cbc41e0,0x2cbc41d0,0x2cd2d344);
  return;
}


