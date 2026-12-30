// FUN_0c599f78 @ 0xc599f78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c599f78(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c130d20(param_1,0x2cbe4020,0x2cbe3f14);
  iVar1 = hostname(0x2cb9aa74);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbe4020,0x2cbe3f14,0x2cd3c9fc);
  }
  else {
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 != 2) {
      FUN_0c1245bc();
      FUN_0c130d20(6,0x2cbe3ff8,0x2cbe3f14,0x2cd3c9fc);
    }
  }
  FUN_0c5c0128();
  FUN_0c130d20(6,0x2cbe403c,0x2cbe3f14,0x2cd3c9fc);
  FUN_0c41e970();
  FUN_0c130d20(6,_FUN_0c599fd8,0x2cbe3f14,0x2cd3c9fc);
  FUN_0c6f1a84();
  FUN_0c416adc(0);
  FUN_0c981584(0x1e0001,0,1);
  return;
}


