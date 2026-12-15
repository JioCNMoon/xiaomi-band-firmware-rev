// FUN_0c9e9a4c @ 0xc9e9a4c  (thumb)

int FUN_0c9e9a4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c9e9500(param_1,param_3,&uStack_14);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf6c84,0x2ce25184,-iVar1);
    return iVar1;
  }
  iVar1 = FUN_0c9ffbfc(param_2,0x2ce251a0,0x1b6,uStack_14);
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf6ca8,0x2ce25184,-iVar1);
  FUN_0c9e9630(uStack_14);
  return iVar1;
}


