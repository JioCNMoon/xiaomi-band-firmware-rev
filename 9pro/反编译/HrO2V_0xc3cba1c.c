// HrO2V @ 0xc3cba1c  (thumb)

void HrO2V(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = iRam200b5ef4;
  if (iRam200b5ef4 != 0) {
    iRam200b5ef4 = 0;
    FUN_0c3c87e8(0x2c6eed8b);
    iVar2 = 1;
  }
  if (bRam200b5ca0 == param_1) {
    if (iVar2 == 0) {
      return;
    }
    uVar1 = 0;
  }
  else {
    bRam200b5ca0 = (byte)param_1;
    FUN_0c3c87e8(0x2c6eed31,param_1);
    uVar1 = 1;
  }
  FUN_0c3cb98c(uVar1);
  return;
}


