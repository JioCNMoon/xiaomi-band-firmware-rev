// FUN_0c06e0d8 @ 0xc06e0d8  (thumb)

undefined4 FUN_0c06e0d8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < iRam200b7904 << 0x1f) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
    if (((uRam200b7920 & 1) == 0) && (iVar1 = func_0x0c491650(), iVar1 != 0)) {
      puVar2 = (undefined4 *)0x200b7bd0;
      iVar1 = 0xe;
      do {
        iVar1 = iVar1 + -1;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2 = puVar2 + 3;
      } while (iVar1 != 0);
      func_0x0c49078c(0,&UNK_0c0ee6b5,0x20097d48);
      func_0x0c491688(0x200b7920);
    }
    func_0x0c477d5a(0x200b7bd0,0x2c5e5538);
    func_0x0c477d5a(0x200b7bdc,0x2c5e5554);
    func_0x0c477d5a(0x200b7be8,0x2c5e5570);
    func_0x0c477d5a(0x200b7bf4,0x2c5e5590);
    func_0x0c477d5a(0x200b7c00,0x2c5e55b8);
    func_0x0c477d5a(0x200b7c0c,0x2c5e55dc);
    func_0x0c477d5a(0x200b7c18,0x2c5e55f8);
    func_0x0c477d5a(0x200b7c24,0x2c5e561c);
    func_0x0c477d5a(0x200b7c30,0x2c5e562c);
    func_0x0c477d5a(0x200b7c3c,0x2c5e563c);
    func_0x0c477d5a(0x200b7c48,0x2c5e564c);
    func_0x0c477d5a(0x200b7c54,0x2c5e565c);
    func_0x0c477d5a(0x200b7c60,0x2c5e566c);
    func_0x0c477d5a(0x200b7c6c,0x2c5e567c);
    uRam200b79cc = 0x200b7bd0;
    func_0x0c491688(0x200b7904);
  }
  return uRam200b79cc;
}


