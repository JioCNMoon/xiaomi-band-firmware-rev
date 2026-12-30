// FUN_0c67cd2c @ 0xc67cd2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c67cd2c(int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam20128b31 == '\0') {
    if (param_1 == 0) {
      FUN_0c130d20(3,0x2cc19eac,0x2cd52e48,0x2cc1bfd0);
      return;
    }
    iRam20128ec4 = param_1;
    uRam20128ec8 = func_0x0c4c85b0();
    piVar1 = _FUN_0c67cde4;
    uRam20128ec9 = param_2;
    uVar2 = FUN_0c675368(*_FUN_0c67cde4);
    FUN_0c130d20(6,0x2cc1e220,0x2cd52e48,uVar2);
    FUN_0c675298(*piVar1,5000);
    iVar3 = FUN_0c6751c4(*piVar1 + 0x58,5,0x20128ec4);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cc1a57c,0x2cd52e48,0x2cc1e250);
      if (iRam20128ec4 != 0) {
        aod_alarm_cb(iRam20128ec4);
        iRam20128ec4 = 0;
      }
    }
  }
  else if (param_1 != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


