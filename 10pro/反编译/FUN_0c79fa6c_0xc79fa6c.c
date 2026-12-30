// FUN_0c79fa6c @ 0xc79fa6c  (thumb)

void FUN_0c79fa6c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_2 + 0x1c);
    FUN_0c79f8fc(param_1,param_2);
    param_2 = iVar1;
  } while (iVar1 != 0);
  return;
}


