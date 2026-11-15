//  @ 0xc232c94  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c232c94(void)

{
  int iVar1;
  int unaff_r4;
  
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c068300();
  func_0x0c06b0e8(6,0x2c6a327a,0x2c6b6236,0x2c6a4b1a);
  iVar1 = func_0x0c06e7a6();
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c6a329a,0x2c6b6236,0x2c6a4b1a);
    uRam200cbb7c = func_0x0c3dbca6(0x2c6418a8,&UNK_0c2b0d31,0);
    uRam200cb9a0 = func_0x0c3b4534(8,&UNK_0c2b0de5,0,0);
    func_0x0c3b4678(&UNK_0c2b0d9d);
    FUN_0c230c10();
  }
  else {
    func_0x0c06b0e8(6,0x2c6a32bb,0x2c6b6236,0x2c6a4b1a);
  }
  return;
}


