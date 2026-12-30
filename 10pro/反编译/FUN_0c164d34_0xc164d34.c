// FUN_0c164d34 @ 0xc164d34  (thumb)

void FUN_0c164d34(void)

{
  if (iRam200f99c0 != 0) {
    iRam200f99c0 = 0;
    func_0x0c4c8128(0x12,7);
    func_0x0c4c7c20();
    FUN_0c164b64();
    if (iRam200c6878 != 0) {
      func_0x0c4c8548();
      FUN_0c164cc0();
    }
    func_0x0c4c8db8(0);
    func_0x0c4c8128(0x12,0);
    iRam200c6878 = 0;
  }
  return;
}


