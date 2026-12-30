// FUN_0c06e228 @ 0xc06e228  (thumb)

undefined4 FUN_0c06e228(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < iRam200b7908 << 0x1f) && (iVar1 = FUN_0c491650(), iVar1 != 0)) {
    if (((uRam200b7924 & 1) == 0) && (iVar1 = FUN_0c491650(), iVar1 != 0)) {
      puVar2 = (undefined4 *)0x200b7c78;
      iVar1 = 0x18;
      do {
        iVar1 = iVar1 + -1;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2 = puVar2 + 3;
      } while (iVar1 != 0);
      FUN_0c49078c(0,&UNK_0c0ee6d1,0x20097d48);
      FUN_0c491688(0x200b7924);
    }
    FUN_0c477d5a(0x200b7c78,0x2c5e568c);
    FUN_0c477d5a(0x200b7c84,0x2c5e56ac);
    FUN_0c477d5a(0x200b7c90,0x2c5e56d0);
    FUN_0c477d5a(0x200b7c9c,0x2c5e56e8);
    FUN_0c477d5a(0x200b7ca8,0x2c5e5700);
    FUN_0c477d5a(0x200b7cb4,0x2c5e5710);
    FUN_0c477d5a(0x200b7cc0,0x2c5e5724);
    FUN_0c477d5a(0x200b7ccc,0x2c5e5738);
    FUN_0c477d5a(0x200b7cd8,0x2c5e5754);
    FUN_0c477d5a(0x200b7ce4,0x2c5e577c);
    FUN_0c477d5a(0x200b7cf0,0x2c5e579c);
    FUN_0c477d5a(0x200b7cfc,0x2c5e57c0);
    FUN_0c477d5a(0x200b7d08,0x2c5e57e4);
    FUN_0c477d5a(0x200b7d14,0x2c5e57f4);
    FUN_0c477d5a(0x200b7d20,0x2c5e5804);
    FUN_0c477d5a(0x200b7d2c,0x2c5e5814);
    FUN_0c477d5a(0x200b7d38,0x2c5e5700);
    FUN_0c477d5a(0x200b7d44,0x2c5e5824);
    FUN_0c477d5a(0x200b7d50,0x2c5e5834);
    FUN_0c477d5a(0x200b7d5c,0x2c5e5844);
    FUN_0c477d5a(0x200b7d68,0x2c5e5854);
    FUN_0c477d5a(0x200b7d74,0x2c5e5864);
    FUN_0c477d5a(0x200b7d80,0x2c5e5874);
    FUN_0c477d5a(0x200b7d8c,0x2c5e5884);
    uRam200b79d0 = 0x200b7c78;
    FUN_0c491688(0x200b7908);
  }
  return uRam200b79d0;
}


