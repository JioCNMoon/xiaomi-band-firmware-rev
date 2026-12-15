// quota_path @ 0xc6986d5  (thumb)

undefined4 quota_path(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c69825c();
  if (param_1 != (int *)0x0) {
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x938) != 0)) {
      *param_1 = *(int *)(iVar1 + 0x938);
      return 1;
    }
    *param_1 = 0;
  }
  return 0;
}


