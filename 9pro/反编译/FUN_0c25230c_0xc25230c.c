//  @ 0xc25230c  (thumb)

void FUN_0c25230c(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0x10;
    func_0x0c3ddc68(&uStack_1c);
    cVar2 = cRam200bd30c;
    func_0x0c06b0e8(6,0x2c6ae780,0x2c624167,0x2c6af98f,cRam200bd30c);
    if (cVar2 == '\0') {
      func_0x0c3caf40(0x2c6a8da8,0);
    }
    else {
      func_0x0c3caedc(0x2c6ae79d);
    }
  }
  return;
}


