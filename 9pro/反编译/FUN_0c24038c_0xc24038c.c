//  @ 0xc24038c  (thumb)

void FUN_0c24038c(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    iVar2 = func_0x0c3c88ec();
    if (iVar2 == 0) {
      FUN_0c23e8c8();
    }
    else {
      FUN_0c240214();
    }
    if (cRam200cbf06 == '\x01') {
      func_0x0c3cb5c4();
    }
    else {
      if (cRam200cbf06 != '\x02') {
        return;
      }
      func_0x0c3cb5c4();
    }
    func_0x0c3b466c(0x16000b,0,1);
  }
  return;
}


