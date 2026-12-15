// FUN_0c8efb54 @ 0xc8efb54  (thumb)

int FUN_0c8efb54(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0ca29d0c();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd1b08,0x2ccd1a58,0x2ce03444,*puVar2);
  }
  else {
    if ((*(uint *)(param_2 + 8) & 0xf000) == 0x4000) {
      iVar1 = FUN_0ca3e3b0(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccd1b74,0x2ccd1a58,0x2ce03444,*puVar2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccd1b4c,0x2ccd1a58,0x2ce03444);
  }
  return 0;
}


