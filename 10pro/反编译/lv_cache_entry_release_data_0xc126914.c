// lv_cache_entry_release_data @ 0xc126914  (FUN_0c3a2658)

bool lv_cache_entry_release_data(undefined4 param_1)

{
  int iVar1;
  int iStack_c;
  
  iVar1 = func_0x0c12a2e8(param_1,&iStack_c);
  if (iVar1 < 0) {
    return false;
  }
  return iStack_c < 1;
}


