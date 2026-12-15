// FUN_0c2a056a @ 0xc2a056a  (thumb)

void FUN_0c2a056a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  FUN_0c2b74b8(param_1,iVar1 + 0x240,param_4);
  *(bool *)param_2 = *(char *)(iVar1 + 0x2de) == '\0';
  return;
}


