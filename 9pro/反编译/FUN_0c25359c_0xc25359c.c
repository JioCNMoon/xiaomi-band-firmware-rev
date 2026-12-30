// FUN_0c25359c @ 0xc25359c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c25359c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c071170(8);
  *_FUN_0c2535f0 = iVar1;
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6ab117,0x2c6923b3,0x2c6af8bd);
  }
  else {
    FUN_0c066740(iVar1,8);
    uRam200cd184 = param_2;
    FUN_0c3be6bc(param_2,1);
    uVar2 = FUN_0c0645e0(0x2c6a8d0a);
    uRam200ccfb0 = FUN_0c4340b0(param_2,uVar2,1,0,param_4);
    quickapp_proxy_init();
    FUN_0c24f260(param_2);
  }
  return;
}


