// FUN_0c3f8450 @ 0xc3f8450  (thumb)

void FUN_0c3f8450(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c21bd2c(0x2010c0b8);
    if (iVar1 != 0) {
      if (param_2 != 0) {
        FUN_0c0e78f0(0x200ceb80);
        iVar1 = func_0x0c4c7ca8();
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        FUN_0c223b84(0x2010c0b8,&UNK_0c4b8389,iVar1,0,0,0);
        FUN_0c0e79b4(0x200ceb80);
      }
      FUN_0c2239dc(0x2010c0b8);
      return;
    }
  }
  else {
    iVar1 = FUN_0c21bd2c(0x2010c0b8);
    if (iVar1 == 0) {
      FUN_0c21bd0c(uRam20125700);
      FUN_0c223b84(0x2010c0b8,&UNK_0c4b8389,0,0,0,0);
    }
    if (param_2 != 0) {
      FUN_0c0e78f0(0x200ceb80);
      iVar1 = func_0x0c4c7ca8();
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      FUN_0c223b84(0x2010c0b8,&UNK_0c4b8389,iVar1,0,0,0);
      FUN_0c0e79b4(0x200ceb80);
      return;
    }
  }
  return;
}


