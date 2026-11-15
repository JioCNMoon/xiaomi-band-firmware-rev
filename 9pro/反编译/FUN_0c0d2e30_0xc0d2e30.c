//  @ 0xc0d2e30  (thumb)

int FUN_0c0d2e30(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    func_0x0c0bc790();
    func_0x0c0b4f04();
    func_0x0c4349f0(0x200b9275,param_1,0x18);
    uRam200b9274 = 0xa5;
    uRam200b92a2 = func_0x0c0b4ed2(0x200b9274,0x2e);
    iVar1 = func_0x0c45f93c(0x2807c000,0x200b926c);
    func_0x0c0bc7b4();
    if (iVar1 != 0) {
      FUN_0c0d2228(0x2c63b422);
      return iVar1;
    }
  }
  FUN_0c0d2228(0x2c63b40a);
  return 0;
}


