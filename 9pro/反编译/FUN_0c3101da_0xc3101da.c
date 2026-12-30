// FUN_0c3101da @ 0xc3101da  (thumb)

void FUN_0c3101da(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = subscribeBaromteter(*(undefined4 *)(param_3 + 4));
  if (iVar1 == 0) {
    FUN_0c070790(param_3);
  }
  else {
    FUN_0c30fba8(iVar1,0);
  }
  return;
}


