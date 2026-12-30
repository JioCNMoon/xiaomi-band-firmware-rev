// FUN_0c5204cc @ 0xc5204cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5204cc(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbc6a5c,0x2cbc5fe8,_FUN_0c52057c,uRam20118a88);
  iVar1 = iRam200d8854;
  FUN_0c130d20(6,0x2cbc6a90,0x2cbc5fe8,_FUN_0c52057c,iRam200d8854);
  if (0 < iRam200d8854) {
    iRam200d8854 = iRam200d8854 + -1;
    if (iRam200d8854 == 1) {
      __createDynamicComponent(1);
      if (iRam20118cb0 == 0) {
        FUN_0c130d20(6,0x2cbc6970,0x2cbc5fe8,0x2cd2da30,iVar1);
      }
      FUN_0c9e5108(iRam20118cb0);
      iRam20118cb0 = 0;
      return;
    }
  }
  if (iRam200d8854 != 0) {
    return;
  }
  FUN_0c2239dc(0x20118c28);
  iRam200d8854 = 0x1f;
  FUN_0c2239dc(0x20118a00);
  if (uRam20118a88 < 0x1e) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = (uRam20118a88 - 0x1e) * 1000;
    iVar2 = iVar1 >> 0x1f;
  }
  FUN_0c223b84(0x20118a00,&UNK_0c5e028d,iVar1,iVar2,0,0);
  return;
}


