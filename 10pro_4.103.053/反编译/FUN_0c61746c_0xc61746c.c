// FUN_0c61746c @ 0xc61746c  (thumb)

void FUN_0c61746c(int param_1,int param_2)

{
  undefined1 uStack_3c;
  undefined1 auStack_3b [39];
  
  if (*(char *)(param_1 + 0x238) == '\0') {
    FUN_0ca4ef40(4,0,0x2cc4acc4,0x2cc4a27c,0x2cdc6828);
    return;
  }
  if (iRam201055d0 != 0) {
    if (param_2 == 0) {
      param_2 = 0x2cbbd4ec;
    }
    FUN_0ca4ef40(6,0,0x2cc4ad18,0x2cc4a27c,0x2cdc6828,param_2);
    FUN_0ca4ef40(3,0,0x2cc4ad40,0x2cc4a27c,0x2cdc6828);
    func_0x0c596e18(auStack_3b,0,0x20);
    uStack_3c = 3;
    if (iRam201057e0 != 0) {
      FUN_0c5f5820(iRam201057e0,5,&uStack_3c);
    }
    *(undefined1 *)(param_1 + 0x238) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4acec,0x2cc4a27c,0x2cdc6828);
  return;
}


