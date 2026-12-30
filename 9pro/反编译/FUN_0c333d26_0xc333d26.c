// FUN_0c333d26 @ 0xc333d26  (thumb)

void FUN_0c333d26(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c330f78(*param_3);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) &&
     (iVar2 = param_3[1], iVar2 == *(int *)(iVar1 + 0x20))) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_0c333ca4(iVar1 + 0x10,0xe,iVar2,0,param_4);
  }
  FUN_0c070790(param_3);
  return;
}


