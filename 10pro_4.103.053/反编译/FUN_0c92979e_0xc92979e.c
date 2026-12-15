// FUN_0c92979e @ 0xc92979e  (thumb)

undefined4 FUN_0c92979e(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    do {
      if (*(char *)(param_1 + 0xc) == '\x03') {
        return 0;
      }
      iVar1 = param_2;
      if (9 < param_2) {
        iVar1 = 10;
      }
      param_2 = param_2 - iVar1;
      FUN_0ca545cc(iVar1 * 1000);
    } while (0 < param_2);
  }
  return 1;
}


