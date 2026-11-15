//  @ 0xc26a558  (thumb)

void FUN_0c26a558(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((cRam200cd952 != '\0') && ((*(byte *)(param_1 + 8) & 0x7f) == 4)) {
    func_0x0c06b0e8(4,0x2c6b754c,0x2c6bf31a,0x2c6b8eff,param_4);
    func_0x0c271788(0x2c6d039c,2);
    if (iRam200cd908 == 0) {
      uRam200cd900 = 0;
      iRam200cd908 = func_0x0c1da288(&UNK_0c2f17f5,1000);
    }
    uRam200cd901 = 1;
    func_0x0c1bba44(uRam200cd984,1);
    func_0x0c1bbaba(uRam200cd95c,1);
    func_0x0c1bba44(uRam200cd99c,1);
  }
  return;
}


