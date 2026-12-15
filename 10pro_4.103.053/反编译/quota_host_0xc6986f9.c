// quota_host @ 0xc6986f9  (thumb)

undefined4 quota_host(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c69825c();
  if (param_1 != (int *)0x0) {
    if (iVar1 != 0) {
      *param_1 = iVar1 + 0x91c;
      return 1;
    }
    *param_1 = 0;
  }
  return 0;
}


