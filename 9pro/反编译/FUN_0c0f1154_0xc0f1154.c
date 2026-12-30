// FUN_0c0f1154 @ 0xc0f1154  (thumb)

undefined4 FUN_0c0f1154(void)

{
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a2fd,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    (**(code **)(iRam200bad94 + 0x74))(iRam200bad90,0xb);
    return 0;
  }
  return 0xffffffff;
}


