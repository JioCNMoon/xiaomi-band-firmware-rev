// FUN_0c004840 @ 0xc004840  (thumb)

undefined4 FUN_0c004840(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0c003dc4();
  FUN_0c002b34(param_1);
  FUN_0c002a8c(param_1,0x7a,0);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) == -0x7b) {
    uVar1 = 0xfa;
  }
  else {
    uVar1 = 100;
  }
  w11xx_check_dataready(uVar1);
  uVar1 = FUN_0c003f5c(param_1,param_2);
  FUN_0c003e14(param_1);
  return uVar1;
}


