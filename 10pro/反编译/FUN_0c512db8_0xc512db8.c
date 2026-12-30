// FUN_0c512db8 @ 0xc512db8  (thumb)

void FUN_0c512db8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 8) != 0x24) {
    return;
  }
  if (iRam20117920 != 0) {
    FUN_0c130d20(6,0x2cbc35ac,0x2cb7aa24,0x2cd2cbfc,param_4);
    func_0x0c4c8c08(iRam20117920);
    iRam20117920 = 0;
    return;
  }
  FUN_0c130d20(6,0x2cbc35c8,0x2cb7aa24,0x2cd2cbfc,param_4);
  return;
}


