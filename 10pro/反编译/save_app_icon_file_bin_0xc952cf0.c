// save_app_icon_file_bin @ 0xc952cf0  (FUN_0c3a2658)

void save_app_icon_file_bin(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = **(int **)(param_2 + 4);
  if (-1 < iVar1) {
    big_after_work_cb(param_1,iVar1,1);
    return;
  }
  func_0x0c9089b4(2,0x2cca7a74,0x2cca7a60,iVar1);
  return;
}


