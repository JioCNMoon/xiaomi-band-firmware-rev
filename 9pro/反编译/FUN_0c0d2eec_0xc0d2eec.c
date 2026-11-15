//  @ 0xc0d2eec  (thumb)

int FUN_0c0d2eec(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    func_0x0c0bc790();
    func_0x0c0b4f04();
    func_0x0c4349f0(0x200b92d5,param_1,0x15);
    uRam200b92d4 = 0xa5;
    uRam200b92f2 = func_0x0c0b4ed2(0x200b92d4,0x1e);
    iVar1 = func_0x0c45f93c(0x2807c000,0x200b926c);
    func_0x0c0bc7b4();
    if (iVar1 != 0) {
      FUN_0c0d2228(0x2c63b443);
      return iVar1;
    }
  }
  FUN_0c0d2228(0x2c63b42b);
  return 0;
}


