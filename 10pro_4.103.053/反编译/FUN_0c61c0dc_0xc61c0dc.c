// FUN_0c61c0dc @ 0xc61c0dc  (thumb)

int FUN_0c61c0dc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c61b640();
  if (iVar1 != -1) {
    uVar2 = FUN_0ca26840(iVar1,2);
    FUN_0ca26840(iVar1,9,uVar2 | 0x40);
    iVar1 = FUN_0ca5ce20(iVar1,param_2,param_3,0,param_4);
    if ((0 < iVar1) && (iVar1 <= param_3)) {
      return iVar1;
    }
  }
  return -2;
}


