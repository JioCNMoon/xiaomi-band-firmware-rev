// app_flash_sector_erase @ 0xc5f50d4  (thumb)

undefined4 app_flash_sector_erase(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  
  if (param_1 != 0) {
    auStack_14[0] = 0;
    iVar1 = FUN_0c31ba88(0x3002,auStack_14,1);
    if (iVar1 < 0) {
      FUN_0c12a810(0x2cbfeb14,iVar1);
      FUN_0c5ed29c(0x2cbfeb34,iVar1);
    }
    else {
      FUN_0c12a810(0x2cbfeb50,iVar1);
      FUN_0c5ed29c(0x2cbfeb74,iVar1);
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbfeae4);
  return 0;
}


