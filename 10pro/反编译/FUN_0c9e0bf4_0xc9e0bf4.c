// FUN_0c9e0bf4 @ 0xc9e0bf4  (thumb)

bool FUN_0c9e0bf4(uint param_1)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbd8574,0x2cb893c8,0x2cdc0284,param_1);
  if (bRam200eb921 != param_1) {
    FUN_0c130d20(6,0x2ccb742c,0x2cb893c8,0x2cdc0284,param_1);
    iVar1 = FUN_0c31b9a0(param_1);
    if (-1 < iVar1) {
      bRam200eb921 = (byte)param_1;
    }
    FUN_0c130d20(6,0x2ccb7450,0x2cb893c8,0x2cdc0284,iVar1);
    return iVar1 == 0;
  }
  return true;
}


