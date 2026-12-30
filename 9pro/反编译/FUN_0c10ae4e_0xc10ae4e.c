// FUN_0c10ae4e @ 0xc10ae4e  (thumb)

undefined4 FUN_0c10ae4e(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c0ffea4(param_1,1);
  if (iVar1 == 8) {
    *param_2 = 1;
    param_1 = FUN_0c106e66(param_1);
  }
  else {
    *param_2 = 0;
  }
  return param_1;
}


