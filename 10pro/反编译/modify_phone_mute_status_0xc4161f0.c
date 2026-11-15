// modify_phone_mute_status @ 0xc4161f0  (FUN_0c3a2658)

void modify_phone_mute_status(int param_1)

{
  if (param_1 != 0) {
    func_0x0c4c8980(0x2010df88,0,0x400);
    func_0x0c12aa44(0x2010df88,0x3ff,param_1);
    func_0x0c130d20(4,0x2cb890b8,0x2cb8ec20,0x2cd1c460,0x2010df88);
  }
  return;
}


