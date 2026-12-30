// FUN_0c66c8c8 @ 0xc66c8c8  (thumb)

void FUN_0c66c8c8(void)

{
  uint uVar1;
  
  uVar1 = bRam20128754 & 0xf7;
  if ((bRam20128754 & 0xf7) == 0) {
    bRam20128754 = (byte)uVar1;
    if (pcRam201286cc != (code *)0x0) {
      (*pcRam201286cc)(0x5001,uVar1);
      pcRam201286cc = (code *)uVar1;
      return;
    }
  }
  else {
    FUN_0c66e96c();
  }
  return;
}


