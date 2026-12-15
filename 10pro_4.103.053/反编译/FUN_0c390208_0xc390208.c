// FUN_0c390208 @ 0xc390208  (thumb)

void FUN_0c390208(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_2 + 0x1c);
    FUN_0c39008c(param_1,param_2);
    param_2 = iVar1;
  } while (iVar1 != 0);
  return;
}


