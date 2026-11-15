//  @ 0xc06df24  (thumb)

undefined4 FUN_0c06df24(void)

{
  int iVar1;
  uint uVar2;
  
  if (((uRam200b78e4 & 1) == 0) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
    uVar2 = uRam200b7910 & 1;
    if ((uVar2 == 0) && (iVar1 = func_0x0c491650(0x200b7910), iVar1 != 0)) {
      uRam200b79d8 = uVar2;
      uRam200b79dc = uVar2;
      uRam200b79e0 = uVar2;
      uRam200b79e4 = uVar2;
      uRam200b79e8 = uVar2;
      uRam200b79ec = uVar2;
      func_0x0c49078c(0,&UNK_0c0ee699,0x20097d48);
      func_0x0c491688(0x200b7910);
    }
    func_0x0c0783be(0x200b79d8,0x2c64dd29);
    func_0x0c0783be(0x200b79e4,0x2c6bf489);
    uRam200b798c = 0x200b79d8;
    func_0x0c491688(0x200b78e4);
  }
  return uRam200b798c;
}


