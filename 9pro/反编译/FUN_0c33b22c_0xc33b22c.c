// FUN_0c33b22c @ 0xc33b22c  (thumb)

undefined4 FUN_0c33b22c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6f9168,0x2c6fd4dc,param_2);
    }
    if ((uRam200d52d4 & 0x300) == 0x300) {
      pluginsInstalled(uRam200d4e84,&UNK_0c38e35d,&UNK_0c38e35d,0,param_2);
      return 0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9193,0x2c6fd4dc,0x101);
    }
  }
  return 0xffffffff;
}


