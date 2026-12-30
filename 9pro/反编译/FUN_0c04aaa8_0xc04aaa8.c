// FUN_0c04aaa8 @ 0xc04aaa8  (thumb)

void FUN_0c04aaa8(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_1 = FUN_0c064b8a(0x2c5da11d,0x448,0);
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x20) == 0 && *(int *)(iVar1 + 0x24) == 0) {
      mass_data_info_index_is_unused();
    }
    else {
      FUN_0c03d3ec(iVar1 + 0x28);
    }
  }
  return;
}


