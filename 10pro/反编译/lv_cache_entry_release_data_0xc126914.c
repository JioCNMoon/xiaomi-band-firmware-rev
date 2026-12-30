// lv_cache_entry_release_data @ 0xc126914  (thumb)

bool lv_cache_entry_release_data(undefined4 param_1)

{
  int iVar1;
  int iStack_c;
  
  iVar1 = FUN_0c12a2e8(param_1,&iStack_c);
  if (iVar1 < 0) {
    return false;
  }
  return iStack_c < 1;
}


