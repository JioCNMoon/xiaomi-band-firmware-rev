// check_on_resume @ 0xc325da8  (thumb)

void check_on_resume(void)

{
  int iVar1;
  
  if (iRam201056dc == 0) {
    return;
  }
  iVar1 = FUN_0c172e88(uRam200cb290);
  if (iVar1 != 0) {
    FUN_0c172d98(uRam200cb290);
  }
  iRam201056dc = 0;
  return;
}


