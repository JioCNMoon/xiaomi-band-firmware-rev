// quota_testhost @ 0xc698719  (thumb)

undefined4 quota_testhost(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c69825c();
  if (param_1 != (int *)0x0) {
    if (iVar1 != 0) {
      *param_1 = iVar1 + 0x6c4;
      return 0x1e;
    }
    *param_1 = 0;
  }
  return 0;
}


