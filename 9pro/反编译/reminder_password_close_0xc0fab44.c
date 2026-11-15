// reminder_password_close @ 0xc0fab44  (thumb)

void reminder_password_close(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = uVar1 - 1;
  if ((uVar1 & 0xffff) < 0x51) {
    FUN_0c0f8202();
    uVar1 = (uint)*(ushort *)(param_1 + 0x60);
    if (uVar1 < 0x51) {
      if (uVar1 < 0xd) {
        FUN_0c0f896c(param_1,5);
      }
      if (0x43 < (int)uVar1) {
        *(undefined4 *)(param_1 + 0x60) = 0x43;
        FUN_0c0fa220(param_1,0x2c64aa65);
      }
    }
  }
  return;
}


