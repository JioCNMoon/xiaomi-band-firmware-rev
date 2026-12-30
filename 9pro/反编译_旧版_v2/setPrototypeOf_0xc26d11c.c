// setPrototypeOf @ 0xc26d11c  (thumb)

void setPrototypeOf(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar1 != 7) {
    if (bVar1 == 0x23) {
      uRam200cda80 = 0;
      return;
    }
    if (bVar1 != 1) {
      return;
    }
  }
  FUN_0c26d088();
  return;
}


