// FUN_0c4faa08 @ 0xc4faa08  (thumb)

void FUN_0c4faa08(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_110 [264];
  
  if (((cRam200efd84 != '\0') && (param_1 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_0c4fad5c(), iVar1 == 2)) {
    FUN_0c201738(0x2c7c295b,*param_1,param_1[1]);
    ecdhFactor(param_1,auStack_110);
    FUN_0c4fac58(auStack_110);
    return;
  }
  return;
}


