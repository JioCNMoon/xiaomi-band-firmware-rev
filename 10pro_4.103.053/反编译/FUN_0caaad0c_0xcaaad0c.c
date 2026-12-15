// FUN_0caaad0c @ 0xcaaad0c  (thumb)

int FUN_0caaad0c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (cRam200cebe2 == '\0') {
    if ((1 < bRam200cebe3) && (bRam200cebe3 != 4)) {
LAB_0caaad3e:
      iVar1 = FUN_0caaf2b4(0x2cd05abc);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd05bd8,bRam200cebe3);
      }
      return 6;
    }
  }
  else if ((bRam200cebe3 & 0xf9) != 0) goto LAB_0caaad3e;
  if (param_1 != 0) {
    iRam2013af60 = param_1;
  }
  iVar1 = FUN_0c1e78a8();
  if (iVar1 == 0) {
    FUN_0cab9118();
    FUN_0cab915c();
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2cd05abc);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd05c08,0x2ce45ff8);
    }
  }
  return iVar1;
}


