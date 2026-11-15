// FUN_0c594b66 @ 0xc594b66  (FUN_0c3a2658)

void FUN_0c594b66(void)

{
  int in_r3;
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(byte *)(in_r3 + 4) << 0x1c;
  uVar2 = uVar1 >> 0x1e;
  if (bRam2011eb0c != uVar2) {
    bRam2011eb0c = (byte)(uVar1 >> 0x1e);
    if (uVar2 == 2) {
      (*pcRam200eb67c)(0x51,1);
      if ((char)uRam2011eb3e != '\0') {
        func_0x0c130d20(6,0x2cbe3070,0x2cb71850,0x2cd3c63c);
        uRam2011eb3e = CONCAT11(1,(char)uRam2011eb3e);
        func_0x0c594790();
        return;
      }
      func_0x0c130d20(6,0x2cbe3094,0x2cb71850,0x2cd3c63c);
      return;
    }
    if (uVar2 == 1) {
      (*pcRam200eb67c)(0x51);
      if (uRam2011eb3e._1_1_ != '\0') {
        func_0x0c130d20(6,0x2cbe30b4,0x2cb71850,0x2cd3c63c);
        uRam2011eb3e = (ushort)(uVar1 >> 0x1e);
        func_0x0c5686a4(0x2011eb18,0x28);
      }
      func_0x0c594790();
      return;
    }
  }
  return;
}


