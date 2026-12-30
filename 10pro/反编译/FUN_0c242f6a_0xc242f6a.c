// FUN_0c242f6a @ 0xc242f6a  (thumb)

void FUN_0c242f6a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  FUN_0c25a29c(param_1,iVar1 + 0x240,param_4);
  *(bool *)param_2 = *(char *)(iVar1 + 0x2de) == '\0';
  return;
}


