// algo_rhr @ 0xc0a3720  (thumb)

int algo_rhr(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x18) == '\0')) {
    iVar1 = -0x1c;
  }
  else {
    iVar1 = func_0x0c03cc28();
    if (iVar1 != 0) {
      iVar1 = -0x1e;
    }
  }
  return iVar1;
}


