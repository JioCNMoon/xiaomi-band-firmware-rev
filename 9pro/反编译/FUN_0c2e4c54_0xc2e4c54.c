//  @ 0xc2e4c54  (thumb)

void FUN_0c2e4c54(void)

{
  char cVar1;
  uint uVar2;
  
  uRam200d0b6c = uRam200d0b6c + 1;
  uVar2 = (uint)uRam200d0b6c;
  func_0x0c06b0e8(6,0x2c6e7534,0x2c6e6851,0x2c6e8c20,uVar2);
  if (cRam200d0b65 == '\0') {
    cVar1 = cRam200d0b64;
    if ((uRam200d0b6c == 1) || (cVar1 = cRam200d0b65, cRam200d0b64 != '\0')) {
      cRam200d0b64 = cVar1;
      uRam200d0d6e = uRam200d0b6c;
      uRam200d0d82 = uRam200d0d82 + 1;
      FUN_0c2e4950();
      return;
    }
    if ((uint)uRam200d0b6c == uRam200d0d6e + 2) {
      func_0x0c06b0e8(6,0x2c6e7559,0x2c6e6851,0x2c6e8c20,uVar2);
      func_0x0c1bbaba(uRam200d07b8,1);
      func_0x0c1bbaba(uRam200d07c4,1);
      return;
    }
  }
  if ((int)((uint)uRam200d0d82 * -0x16 + 299) < (int)(uint)uRam200d0b6c) {
    func_0x0c06b0e8(6,0x2c6e757f,0x2c6e6851,0x2c6e8c20,uVar2);
    FUN_0c2e2838();
    FUN_0c2df13c(uRam200d0ba4);
  }
  return;
}


