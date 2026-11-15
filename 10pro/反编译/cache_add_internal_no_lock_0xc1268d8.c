// cache_add_internal_no_lock @ 0xc1268d8  (FUN_0c3a2658)

int cache_add_internal_no_lock(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c12a25c(param_1,0,1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    func_0x0c12a2b8(param_1,4);
  }
  return iVar1;
}


