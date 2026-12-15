// FUN_0cb34110 @ 0xcb34110  (thumb)

undefined4 FUN_0cb34110(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  param_1[2] = iVar1 + 1;
  FUN_0cb3376a(param_2,*param_1 + iVar1 * 0xc);
  return 1;
}


