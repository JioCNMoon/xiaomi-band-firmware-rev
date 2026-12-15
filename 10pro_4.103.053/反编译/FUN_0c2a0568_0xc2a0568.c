// FUN_0c2a0568 @ 0xc2a0568  (thumb)

void FUN_0c2a0568(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  FUN_0c2b74b8(param_1,iVar1 + 0x240,0);
  *(bool *)param_2 = *(char *)(iVar1 + 0x2de) == '\0';
  return;
}


