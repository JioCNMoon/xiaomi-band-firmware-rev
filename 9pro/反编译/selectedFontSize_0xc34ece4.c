// selectedFontSize @ 0xc34ece4  (thumb)

void selectedFontSize(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c35c2f8();
  uVar2 = func_0x0c35c2f8();
  iVar3 = func_0x0c06683a(iVar1,0x2c706c28);
  if (iVar3 == 0) {
    func_0x0c35e5e0(3,0x2c706c3c,0x2c706c32,0x16);
  }
  else {
    func_0x0c35e5e0(1,0x2c706c6e,0x2c706c32,0x1a);
    iVar3 = func_0x0c434888(0x2c706c28);
    if (cRam200d5752 == '\0') {
      func_0x0c09bc3c(uRam200c8d8c,0x200d5710,&UNK_0c2be63d);
      uRam200d5710 = 0x200d575c;
      cRam200d5752 = '\x01';
    }
    func_0x0c0669c8(0x200d575c,iVar1 + iVar3,0x100);
    func_0x0c0669c8(0x200d585c,uVar2,0x100);
    func_0x0c09ba60(0x200d5710);
  }
  func_0x0c14c12c();
  func_0x0c14c12c();
  return;
}


