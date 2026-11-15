//  @ 0xc06dd38  (thumb)

undefined4 FUN_0c06dd38(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < iRam200b78ec << 0x1f) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
    if (((uRam200b7918 & 1) == 0) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
      puVar2 = (undefined4 *)0x200b7a98;
      iVar1 = 0x18;
      do {
        iVar1 = iVar1 + -1;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2 = puVar2 + 3;
      } while (iVar1 != 0);
      func_0x0c49078c(0,&UNK_0c0ee67d,0x20097d48);
      func_0x0c491688(0x200b7918);
    }
    func_0x0c0783be(0x200b7a98,0x2c5e4777);
    func_0x0c0783be(0x200b7aa4,0x2c5e477f);
    func_0x0c0783be(0x200b7ab0,0x2c5e4788);
    func_0x0c0783be(0x200b7abc,0x2c5e478e);
    func_0x0c0783be(0x200b7ac8,0x2c5e4757);
    func_0x0c0783be(0x200b7ad4,0x2c5e4794);
    func_0x0c0783be(0x200b7ae0,0x2c5e4799);
    func_0x0c0783be(0x200b7aec,0x2c5e479e);
    func_0x0c0783be(0x200b7af8,0x2c5e47a5);
    func_0x0c0783be(0x200b7b04,0x2c5e47af);
    func_0x0c0783be(0x200b7b10,0x2c5e47b7);
    func_0x0c0783be(0x200b7b1c,0x2c5e47c0);
    func_0x0c0783be(0x200b7b28,0x2c5e4747);
    func_0x0c0783be(0x200b7b34,0x2c5e474b);
    func_0x0c0783be(0x200b7b40,0x2c5e474f);
    func_0x0c0783be(0x200b7b4c,0x2c5e4753);
    func_0x0c0783be(0x200b7b58,0x2c5e4757);
    func_0x0c0783be(0x200b7b64,0x2c5e475b);
    func_0x0c0783be(0x200b7b70,0x2c5e475f);
    func_0x0c0783be(0x200b7b7c,0x2c5e4763);
    func_0x0c0783be(0x200b7b88,0x2c5e4767);
    func_0x0c0783be(0x200b7b94,0x2c5e476b);
    func_0x0c0783be(0x200b7ba0,0x2c5e476f);
    func_0x0c0783be(0x200b7bac,0x2c5e4773);
    uRam200b7994 = 0x200b7a98;
    func_0x0c491688(0x200b78ec);
  }
  return uRam200b7994;
}


