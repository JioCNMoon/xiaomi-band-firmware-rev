// runningcorse @ 0xc43f514  (thumb)

void runningcorse(void)

{
  int iVar1;
  
  uRam2010fd9c = 0;
  if (iRam2010fcc8 != 0) {
    func_0x0c4c7aa8();
    iRam2010fcc8 = 0;
  }
  iVar1 = FUN_0c131664(0);
  if ((iRam2010fcd0 != 0 || iRam2010fcd4 != 0) && (1 < iVar1 - iRam2010fcd0)) {
    FUN_0c9e43b4(0x2cb95b3c);
    FUN_0c43f2a0();
    FUN_0c4405e4();
    return;
  }
  FUN_0c43f2a0();
  FUN_0c4405e4();
  return;
}


