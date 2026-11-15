// media_protocol_parse_list_add_song @ 0xc11fb50  (thumb)

void media_protocol_parse_list_add_song(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c111f94();
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c650a5f,0x2c653b30);
  }
  iVar1 = FUN_0c1121a4(param_1);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c650a7f,0x2c653b30);
  }
  FUN_0c110cc0(0x200a19fa,5,0x200bd498,0xff,0x200bd598,10000);
  func_0x0c06b0e8(4,0x2c650aa1,0x2c653b30);
  iVar1 = FUN_0c110834(0);
  if ((iVar1 != 0) && (iVar1 != 0xe5)) {
    func_0x0c06b0e8(3,0x2c650aeb,0x2c653b30);
  }
  uRam200bd278 = 0;
  func_0x0c06b0e8(7,0x2c650b19,0);
  FUN_0c11f9fc(0x200bd17c,0xb,0);
  return;
}


