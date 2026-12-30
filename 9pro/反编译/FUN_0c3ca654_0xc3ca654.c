// FUN_0c3ca654 @ 0xc3ca654  (thumb)

uint FUN_0c3ca654(void)

{
  uint uVar1;
  
  uVar1 = FUN_0c3ca5ac(0xffffffff);
  if (uVar1 != 0) {
    uVar1 = (uint)((*(ushort *)(uVar1 + 0x18) & 0x180) == 0x80);
  }
  return uVar1;
}


