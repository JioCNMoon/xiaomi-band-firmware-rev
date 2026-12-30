// FUN_0c33b9f0 @ 0xc33b9f0  (thumb)

undefined4 FUN_0c33b9f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_12;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6f947f,0x2c6fd53f,param_2,param_3);
    }
    if ((uRam200d52d4 & 0x300) == 0x300) {
      uStack_12 = (ushort)(param_3 << 3);
      if (param_2 == 1) {
        uStack_12 = uStack_12 | 4;
      }
      else if (param_2 == 2) {
        uStack_12 = 0xf;
      }
      if (iRam200d4eac != 0) {
        uVar2 = FUN_0c322858(0,0x10000f00,&uStack_12,2,0);
        pluginsInstalled(iRam200d4eac,&UNK_0c3a0c29,&UNK_0c3977b1,uVar2,1);
      }
      return 0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f94ae,0x2c6fd53f,0x101);
    }
  }
  return 0xffffffff;
}


