//  @ 0xc4b1290  (thumb)

void FUN_0c4b1290(void)

{
  bool bVar1;
  
  func_0x0c4349d0();
  bVar1 = cRam200eafa0 == '\0';
  if (bVar1) {
    cRam200eafa0 = '\x01';
  }
  func_0x0c4347c8();
  if (bVar1) {
    func_0x0c498c44(uRam200eaf74);
    func_0x0c498c24(uRam200eaf74,0x28);
  }
  return;
}


