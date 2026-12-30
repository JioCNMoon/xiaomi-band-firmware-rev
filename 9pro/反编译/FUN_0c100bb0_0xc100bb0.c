// FUN_0c100bb0 @ 0xc100bb0  (thumb)

void FUN_0c100bb0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c434888(param_3);
  while (iVar2 = FUN_0c06683a(param_2,param_3), iVar2 != 0) {
    FUN_0c100b6a(param_1,param_2,iVar2 - param_2);
    FUN_0c100b90(param_1,param_4);
    param_2 = iVar2 + iVar1;
  }
  FUN_0c100b90(param_1,param_2);
  return;
}


