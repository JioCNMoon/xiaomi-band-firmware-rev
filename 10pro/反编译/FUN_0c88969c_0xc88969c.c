// FUN_0c88969c @ 0xc88969c  (thumb)

undefined4 FUN_0c88969c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char in_NG;
  
  if (in_NG == '\0') {
    iVar1 = param_4 + 9;
  }
  else {
    iVar1 = *(int *)(param_4 + 0x10);
  }
  (**(code **)(param_2 + 0xc0))(param_1,iVar1,*(undefined4 *)(param_4 + 0x14));
  return 0;
}


