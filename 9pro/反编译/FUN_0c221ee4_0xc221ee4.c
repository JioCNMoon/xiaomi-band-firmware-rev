//  @ 0xc221ee4  (thumb)

void FUN_0c221ee4(void)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c69c9bb,0x2c69c996,0x2c69e6f8);
  iVar1 = func_0x0c1c073c(uRam200cae00,0);
  uRam200cae00 = 0;
  if (iVar1 != 0) {
    func_0x0c1c2840(iVar1,uRam200cae60);
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c1c2840(*(int *)(iVar1 + 0x48),uRam200cae60);
    }
    if (*(int *)(iVar1 + 0x4c) != 0) {
      func_0x0c1c2840(*(int *)(iVar1 + 0x4c),uRam200cae60);
    }
  }
  return;
}


