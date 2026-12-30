// FUN_0c333d2c @ 0xc333d2c  (thumb)

void FUN_0c333d2c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c330f78();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) &&
     (*(int *)(param_3 + 4) == *(int *)(iVar1 + 0x20))) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_0c333ca4(iVar1 + 0x10,0xe);
  }
  FUN_0c070790(param_3);
  return;
}


