// FUN_0c4591d4 @ 0xc4591d4  (thumb)

void FUN_0c4591d4(undefined4 param_1,int param_2)

{
  if (*(byte *)(iRam201103a8 + 0xd1) - 2 < 2) {
    if (param_2 == 1) {
LAB_0c459214:
      uRam201103ad = 1;
      FUN_0c45bc80(iRam201103a8 + 0xd0);
      return;
    }
  }
  else {
    if (1 < *(byte *)(iRam201103a8 + 1) - 2) {
      if (*(byte *)(iRam201103a8 + 0x1a1) - 2 < 2) {
LAB_0c459222:
        uRam201103ac = 2;
        uRam201103ad = 2;
        FUN_0c45bc80(iRam201103a8 + 0x1a0);
        return;
      }
      if (param_2 == 1) goto LAB_0c459214;
      if (param_2 == 2) goto LAB_0c459222;
    }
    uRam201103ac = 0;
    uRam201103ad = 0;
    FUN_0c45bc80();
  }
  return;
}


