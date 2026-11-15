//  @ 0xc4fb060  (thumb)

undefined4 FUN_0c4fb060(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  func_0x0c201738(0x2c7c2b97,4,4,4,in_r3);
  if (iRam200efed1 == 0) {
    FUN_0c4faf9c();
    iVar1 = func_0x0c50fd2c(0x200efed1);
    if (iVar1 == 0) {
      return 6;
    }
    func_0x0c1ffcd4();
    FUN_0c4fac08();
    func_0x0c508934(0xc57d901);
    func_0x0c4fc940(&UNK_0c281739);
    func_0x0c4fcb1c(0xc57af79);
    uVar2 = FUN_0c4faa2c(0x200efed1);
    func_0x0c201738(0x2c7c2bbd,uVar2);
    iRam200efed1 = 1;
    func_0x0c201738(0x2c7c2bec,uRam200efed5);
  }
  return 0;
}


