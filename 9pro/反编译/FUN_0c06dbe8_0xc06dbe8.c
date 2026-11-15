//  @ 0xc06dbe8  (thumb)

undefined4 FUN_0c06dbe8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < iRam200b78e8 << 0x1f) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
    if (((uRam200b7914 & 1) == 0) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
      puVar2 = (undefined4 *)0x200b79f0;
      iVar1 = 0xe;
      do {
        iVar1 = iVar1 + -1;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2 = puVar2 + 3;
      } while (iVar1 != 0);
      func_0x0c49078c(0,&UNK_0c0ee661,0x20097d48);
      func_0x0c491688(0x200b7914);
    }
    func_0x0c0783be(0x200b79f0,0x2c5e470e);
    func_0x0c0783be(0x200b79fc,0x2c5e4715);
    func_0x0c0783be(0x200b7a08,0x2c5e471c);
    func_0x0c0783be(0x200b7a14,0x2c5e4724);
    func_0x0c0783be(0x200b7a20,0x2c5e472e);
    func_0x0c0783be(0x200b7a2c,0x2c5e4737);
    func_0x0c0783be(0x200b7a38,0x2c5e473e);
    func_0x0c0783be(0x200b7a44,0x2c5e46f2);
    func_0x0c0783be(0x200b7a50,0x2c5e46f6);
    func_0x0c0783be(0x200b7a5c,0x2c5e46fa);
    func_0x0c0783be(0x200b7a68,0x2c5e46fe);
    func_0x0c0783be(0x200b7a74,0x2c5e4702);
    func_0x0c0783be(0x200b7a80,0x2c5e4706);
    func_0x0c0783be(0x200b7a8c,0x2c5e470a);
    uRam200b7990 = 0x200b79f0;
    func_0x0c491688(0x200b78e8);
  }
  return uRam200b7990;
}


