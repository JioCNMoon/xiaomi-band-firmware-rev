// FUN_0c59e8b6 @ 0xc59e8b6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59e8b6(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  if (**(char **)(param_1 + 8) == '\0') {
    cVar1 = FUN_0c31afe0(0x2cbe4d18,0);
    uVar2 = FUN_0c31afe0(0x2cbe4d30,0);
    uRam2011f218 = FUN_0c31afe0(0x2cbe4d40,0);
    if (cVar1 != '\0') {
      cRam2011f219 = cVar1;
    }
    uRam2011f21d = uVar2;
    FUN_0c130d20(6,0x2cbe4d5c,0x2cbe4d50,_FUN_0c59e978,uRam2011f218,cRam2011f219,uVar2);
  }
  else {
    FUN_0c31af80(0x2cbe4d18,cRam2011f219);
    FUN_0c31af80(0x2cbe4d30,uRam2011f21d);
    FUN_0c31af80(0x2cbe4d40,uRam2011f218);
    FUN_0c130d20(6,0x2cbe4dac,0x2cbe4da0,_FUN_0c59e978,uRam2011f218,cRam2011f219,uRam2011f21d);
    uRam2011f21d = 2;
    uRam2011f218 = 2;
  }
  FUN_0c5684ec(0x2011f218,0x15);
  FUN_0c59e7cc(0);
  FUN_0c59e7cc(1);
  FUN_0c981584(0x50003,0,1);
  return;
}


