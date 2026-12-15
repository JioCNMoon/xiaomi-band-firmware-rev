// FUN_0c77e500 @ 0xc77e500  (thumb)

undefined4 FUN_0c77e500(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 5) {
    return 1;
  }
  iVar1 = FUN_0c77f5dc();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x44) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x44))();
  }
  return 1;
}


