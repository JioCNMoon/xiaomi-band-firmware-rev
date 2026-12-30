// FUN_0c32424c @ 0xc32424c  (thumb)

void FUN_0c32424c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((*(char *)(param_3 + 0x17) == '\0') && (iVar1 = FUN_0c329990(param_3 + 0xe), iVar1 != 0)) {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffeff;
    scaleX(iVar1,0,5,0);
  }
  FUN_0c070790(param_3);
  return;
}


