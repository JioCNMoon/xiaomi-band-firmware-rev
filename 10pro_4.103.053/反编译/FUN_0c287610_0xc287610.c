// FUN_0c287610 @ 0xc287610  (thumb)

int FUN_0c287610(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0ca27b7c(param_1,0xa9d,param_2);
  if (-1 < iVar1) {
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


