// FUN_0c9de580 @ 0xc9de580  (thumb)

void FUN_0c9de580(void)

{
  uint uVar1;
  uint auStack_20 [3];
  
  readjust_scroll(auStack_20,0xc);
  uVar1 = (auStack_20[0] << 0xb) >> 0x1f;
  if (bRam201404a0 == uVar1) {
    return;
  }
  FUN_0c130d20(6,0x2ccb68d4,0x2ccb6388,0x2cdc0014,uVar1);
  bRam201404a0 = (byte)((auStack_20[0] << 0xb) >> 0x1f);
  if ((auStack_20[0] & 0x100000) == 0) {
    FUN_0c9de4cc();
  }
  uRam201404a1 = 1;
  FUN_0c2215a4(0x20140430);
  return;
}


