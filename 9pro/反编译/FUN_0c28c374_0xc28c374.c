//  @ 0xc28c374  (thumb)

void FUN_0c28c374(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    uRam200cc785 = 0;
    func_0x0c068350(auStack_14,4,0x2c7af0ac,0);
    func_0x0c06b0e8(4,0x2c6acf95,0x2c6ba2a4,0x2c6c5e49,0);
    iVar2 = func_0x0c417d3a(0x2c6acfaf,auStack_14);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6acfc0,0x2c6ba2a4,0x2c6c5e49,0x2c6acfaf,iVar2);
    }
    func_0x0c3b466c(0x160018,0);
    func_0x0c2512e0();
    func_0x0c25131c();
    func_0x0c435c48();
    func_0x0c3e39a8(0x20001);
  }
  return;
}


