// check_on_resume @ 0xc325da8  (FUN_0c3a2658)

void check_on_resume(void)

{
  int iVar1;
  
  if (iRam201056dc == 0) {
    return;
  }
  iVar1 = func_0x0c172e88(uRam200cb290);
  if (iVar1 != 0) {
    func_0x0c172d98(uRam200cb290);
  }
  iRam201056dc = 0;
  return;
}


