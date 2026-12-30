// FUN_0c47533c @ 0xc47533c  (thumb)

void FUN_0c47533c(int param_1,int *param_2)

{
  int iVar1;
  
  iRam200e2780 = iRam200e2780 + 1;
  *param_2 = iRam200e2780;
  iVar1 = FUN_0c1433c6(0x200bd804,0x2c79b927);
  if ((((iVar1 == 0) && (iVar1 = FUN_0c1433c6(0x200bd800,0x2c79b93a,*param_2), iVar1 == 0)) &&
      (iVar1 = FUN_0c1433c6(0x200bd7fc,0x2c79b949,*param_2), iVar1 == 0)) &&
     (((iVar1 = FUN_0c1433c6(0x200bd7f8,0x2c79b967,*param_2), iVar1 == 0 &&
       (iVar1 = FUN_0c1433c6(0x200bd7f8,0x2c79b93a,*param_2), iVar1 == 0)) &&
      ((*(int *)(param_1 + 0x24) != 0 &&
       (iVar1 = FUN_0c1433c6(0x200bd804,0x2c79b97f,*param_2), iVar1 == 0)))))) {
    FUN_0c4753cc(*(undefined4 *)(param_1 + 0x24),*param_2);
  }
  return;
}


