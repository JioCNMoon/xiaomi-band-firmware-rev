//  @ 0xc06e414  (thumb)

undefined4 FUN_0c06e414(void)

{
  int iVar1;
  uint uVar2;
  
  if (((uRam200b7900 & 1) == 0) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
    uVar2 = uRam200b791c & 1;
    if ((uVar2 == 0) && (iVar1 = func_0x0c491650(0x200b791c), iVar1 != 0)) {
      uRam200b7bb8 = uVar2;
      uRam200b7bbc = uVar2;
      uRam200b7bc0 = uVar2;
      uRam200b7bc4 = uVar2;
      uRam200b7bc8 = uVar2;
      uRam200b7bcc = uVar2;
      func_0x0c49078c(0,&UNK_0c0ee6ed,0x20097d48);
      func_0x0c491688(0x200b791c);
    }
    func_0x0c477d5a(0x200b7bb8,0x2c5e5894);
    func_0x0c477d5a(0x200b7bc4,0x2c5e58a0);
    uRam200b79c8 = 0x200b7bb8;
    func_0x0c491688(0x200b7900);
  }
  return uRam200b79c8;
}


