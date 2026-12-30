// FUN_0c33bd18 @ 0xc33bd18  (thumb)

undefined4 FUN_0c33bd18(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      uVar2 = (param_2 & 0x7f) << 1;
      if (param_3 != 0) {
        uVar2 = uVar2 | 1;
      }
      pluginsInstalled(uRam200d4e84,&UNK_0c38e011,&UNK_0c38e351,0,uVar2);
      return 0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9584,0x2c6fcc26,0x101);
    }
  }
  return 0xffffffff;
}


