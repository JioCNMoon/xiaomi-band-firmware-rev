// FUN_0c63deb8 @ 0xc63deb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90effa) */

void FUN_0c63deb8(int param_1,int param_2)

{
  int iVar1;
  
  *(char *)(param_1 + 0x1b9) = (char)param_2;
  if (param_2 != 0) {
    return;
  }
  iVar1 = func_0x0c597308(0x200eb6ec);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 4) == 0x200000) break;
    iVar1 = func_0x0c597628(0x200eb6ec);
  }
  FUN_0c90e2b4(iVar1);
  return;
}


