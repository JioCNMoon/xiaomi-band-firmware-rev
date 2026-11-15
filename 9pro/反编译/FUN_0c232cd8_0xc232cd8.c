//  @ 0xc232cd8  (thumb)

void FUN_0c232cd8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  func_0x0c3e9fd8(2,5,&UNK_0c2b0071,0);
  func_0x0c3e9fd8(2,4,&UNK_0c2b2951,0);
  uRam200cb9a4 = func_0x0c3b4534(0x15,&UNK_0c2b025d,0);
  func_0x0c3b4534(0x190001,&UNK_0c2b0e39,0);
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x3c);
  func_0x0c068300(&uStack_50,0x2c6a31c5,0x2c640d0a);
  puVar2 = &uStack_50;
  func_0x0c06b0e8(6,0x2c6a327a,0x2c6b6236,0x2c6a4b1a,&uStack_50);
  iVar1 = func_0x0c06e7a6(&uStack_50,0);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c6a329a,0x2c6b6236,0x2c6a4b1a,puVar2);
    uRam200cbb7c = func_0x0c3dbca6(0x2c6418a8,&UNK_0c2b0d31,0);
    uRam200cb9a0 = func_0x0c3b4534(8,&UNK_0c2b0de5,0,0);
    func_0x0c3b4678(&UNK_0c2b0d9d);
    FUN_0c230c10();
  }
  else {
    func_0x0c06b0e8(6,0x2c6a32bb,0x2c6b6236,0x2c6a4b1a,puVar2);
  }
  return;
}


