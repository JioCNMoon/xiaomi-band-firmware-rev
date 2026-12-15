// FUN_0cb29724 @ 0xcb29724  (thumb)

int FUN_0cb29724(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == -1)) {
    iVar1 = -0x7bcff7fe;
  }
  else {
    uStack_14 = 0;
    iVar1 = FUN_0cb29854(&uStack_14,param_1,param_2,0,param_1);
    if (iVar1 == 0) {
      uVar2 = FUN_0cb298bc(*param_1);
      FUN_0cb2989c(uVar2,uStack_14);
      FUN_0cb298a6(uStack_14,uVar2);
      FUN_0cb2989c(uStack_14,*param_1);
      FUN_0cb298a6(*param_1,uStack_14);
      param_1[1] = param_1[1] + 1;
    }
  }
  return iVar1;
}


