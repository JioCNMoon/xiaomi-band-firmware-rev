// FUN_0c33e1e0 @ 0xc33e1e0  (thumb)

int FUN_0c33e1e0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = iRam200d54c0;
  while( true ) {
    if (iVar1 == 0x200d54bc) {
      iVar1 = FUN_0c3413d0(4);
      if (iVar1 != 0) {
        FUN_0c06b0e8(4,0x2c6faffa,0x2c6fc7a9,param_1,param_4);
        iVar1 = 0;
      }
      return iVar1;
    }
    if (*(ushort *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


