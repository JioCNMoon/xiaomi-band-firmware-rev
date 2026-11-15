// backOut @ 0xc223808  (thumb)

char backOut(void)

{
  int iVar1;
  undefined4 in_r3;
  char cVar2;
  
  iVar1 = FUN_0c21f860();
  cVar2 = cRam200a3fc0;
  if (iVar1 == 0) {
    cVar2 = '\x01';
  }
  else if (cRam200a3fc0 == '\0') {
    func_0x0c06b0e8(6,0x2c69ceb5,0x2c69ecb0,0x2c69e3f8,in_r3);
  }
  else {
    cRam200a3fc0 = '\0';
  }
  return cVar2;
}


