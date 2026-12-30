// report_git_status @ 0xc5f35c0  (thumb)

undefined4 report_git_status(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(1,0x2cbfdd80,0,1,in_r3);
  iVar1 = FUN_0c0e805c(1);
  FUN_0c130d20(1,0x2cbfddb0,iVar1);
  if (iVar1 != 3) {
    FUN_0c5ed29c(0x2cbfdddc);
    return 1;
  }
  FUN_0c0e7dfc(1,0);
  FUN_0c5ed29c(0x2cbfdddc);
  return 1;
}


