// FUN_0cb296cc @ 0xcb296cc  (thumb)

int FUN_0cb296cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x7efff7fe;
  }
  else {
    uStack_14 = 0;
    uStack_10 = param_3;
    iVar1 = FUN_0cb29854(&uStack_14,param_1,0xffffffff,0,param_1);
    if (iVar1 == 0) {
      FUN_0cb2989c(uStack_14);
      FUN_0cb298a6(uStack_14);
      *param_1 = uStack_14;
      param_1[1] = 0;
    }
  }
  return iVar1;
}


