// FUN_0c4a1e2c @ 0xc4a1e2c  (thumb)

void FUN_0c4a1e2c(void)

{
  int iVar1;
  
  if (iRam20112d60 != 0) {
    if (iRam200d33b4 * -0x55555555 + 0x2aaaaaaaU < 0x55555555) {
      iVar1 = FUN_0c2ef578();
      if (iVar1 != 0) {
        FUN_0c2ef550(iRam20112d60);
      }
    }
    else {
      iVar1 = FUN_0c2ef578();
      if (iVar1 == 0) {
        FUN_0c2ef524(iRam20112d60,2);
      }
    }
    iRam200d33b4 = iRam200d33b4 + 1;
    if (0x14 < iRam200d33b4) {
      FUN_0c21b874(uRam20112d74,&UNK_0c561411);
      uRam20112d74 = 0;
      iRam200d33b4 = 1;
      uRam20112d55 = 0;
      return;
    }
    FUN_0c223b84(uRam20112d74,&UNK_0c561e2d,1000,0,0,0);
  }
  return;
}


