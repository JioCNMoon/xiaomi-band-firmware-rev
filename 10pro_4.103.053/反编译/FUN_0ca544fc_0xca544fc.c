// FUN_0ca544fc @ 0xca544fc  (thumb)

void FUN_0ca544fc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iStack_14;
  
  if (param_2 == 0) {
    param_2 = *(int *)(iRam200b8060 + 0x34);
  }
  iVar1 = FUN_0ca66ed8(param_2,&iStack_14);
  if (-1 < iVar1) {
    iStack_14 = 100 - param_3;
    FUN_0ca66c54(param_2,&iStack_14);
  }
  return;
}


