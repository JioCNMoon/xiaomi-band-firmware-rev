// FUN_0c33b31c @ 0xc33b31c  (thumb)

undefined4 FUN_0c33b31c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6f91d3,0x2c6fd437,param_2);
    }
    if ((uRam200d52d4 & 0x300) == 0x300) {
      uStack_14 = (undefined2)param_2;
      uStack_12 = (undefined1)((uint)param_2 >> 0x10);
      if (iRam200d4eac != 0) {
        uVar2 = FUN_0c322858(0,0x10001000,&uStack_14,3,0);
        pluginsInstalled(iRam200d4eac,&UNK_0c3a4ef9,&UNK_0c3977b1,uVar2,1);
      }
      return 0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f91f5,0x2c6fd437,0x101);
    }
  }
  return 0xffffffff;
}


