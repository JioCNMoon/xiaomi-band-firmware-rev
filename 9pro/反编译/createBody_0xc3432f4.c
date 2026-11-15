// createBody @ 0xc3432f4  (thumb)

undefined4 createBody(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  puRam200d5568 = &UNK_0c3c34bd;
  func_0x0c4349f0(0x200d52b4,0x200ad61c,0x20);
  cVar1 = func_0x0c323de0(&UNK_0c3a18a9,0);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6ff187);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


