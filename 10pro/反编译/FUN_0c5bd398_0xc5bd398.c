// FUN_0c5bd398 @ 0xc5bd398  (thumb)

void FUN_0c5bd398(int param_1)

{
  int iVar1;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd40340);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd40340,0x2cb3b368);
  }
  else if (*(int *)(param_1 + 8) == 1) {
    FUN_0c130d20(4,0x2cbefd54,0x2cbe9948);
    if (cRam2012018e == '\0') {
      if (iRam20120218 == 0) {
        FUN_0c130d20(4,0x2cbefd6c,0x2cbe9948,0x2cd40340);
        iRam20120218 = FUN_0c21e814();
        FUN_0c223994(iRam20120218,0x20120190);
      }
      FUN_0c223b84(0x20120190,&UNK_0c67d4ad,5000,0,0);
      cRam2012018e = 1;
      return;
    }
  }
  else {
    FUN_0c130d20(4,0x2cbefd9c,0x2cbe9948);
    iVar1 = FUN_0c65f38c();
    if (iVar1 == 1) {
      uRam20120184 = 1;
    }
    uRam20120181 = uRam20120183;
    uRam20120180 = 2;
    iVar1 = FUN_0c6751c4(iRam201202ac + 0x58,0x26);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbefdb4,0x2cbe9948,0x2cd40340);
      return;
    }
  }
  return;
}


