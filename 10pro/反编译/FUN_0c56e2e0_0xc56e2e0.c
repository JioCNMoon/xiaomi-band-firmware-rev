// FUN_0c56e2e0 @ 0xc56e2e0  (thumb)

void FUN_0c56e2e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbdae70,0x2cb8629c,0x2cd37de0);
  iRam2011d190 = param_3;
  uRam2011d194 = param_2;
  FUN_0c130d20(6,0x2cbdae9c,0x2cbdac74,0x2cd37de0,param_3);
  if (iRam2011d190 == 2) {
    iVar1 = FUN_0c3fb858();
    if (((iVar1 == 0) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x25)) ||
       (iVar1 = FUN_0c3fb858(), iVar1 == 0x1e)) {
      FUN_0c56dae0(param_2);
      return;
    }
    FUN_0c56df08(param_2);
  }
  else if (iRam2011d190 == 3) {
    FUN_0c56700c(param_2);
    return;
  }
  return;
}


