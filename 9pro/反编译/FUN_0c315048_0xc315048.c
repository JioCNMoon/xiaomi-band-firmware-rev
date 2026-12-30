// FUN_0c315048 @ 0xc315048  (thumb)

void FUN_0c315048(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c310ad4(*param_3);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
    FUN_0c313cf0(iVar1,0x16);
  }
  FUN_0c070790(param_3);
  return;
}


