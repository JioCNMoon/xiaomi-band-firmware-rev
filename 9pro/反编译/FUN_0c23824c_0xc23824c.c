// FUN_0c23824c @ 0xc23824c  (thumb)

void FUN_0c23824c(void)

{
  int iVar1;
  
  iRam200cbd88 = iRam200cbd88 + 1;
  iVar1 = iRam200cbd88;
  FUN_0c06b0e8(6,0x2c6a534e,0x2c6a5183,0x2c6a870e,iRam200cbd88);
  if ((iRam200cbd88 == 1) && (iRam200cbd84 == 0)) {
    FUN_0c06b0e8(6,0x2c6a5386,0x2c6a5183,0x2c6a870e,iVar1);
    iRam200cbd84 = FUN_0c3ea00a(0x2c63c578,0,&UNK_0c2b81f9,0);
    FUN_0c43521c(1);
  }
  return;
}


