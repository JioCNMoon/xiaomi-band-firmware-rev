// FUN_0c3cba68 @ 0xc3cba68  (thumb)

void FUN_0c3cba68(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = iRam200b5ef4;
  if (iRam200b5ef4 != 0) {
    iRam200b5ef4 = 0;
    FUN_0c3c87e8(0x2c6eed8b);
    iVar2 = 1;
  }
  if (bRam200b5ca1 == param_1) {
    if (iVar2 == 0) {
      return;
    }
    uVar1 = 0;
  }
  else {
    bRam200b5ca1 = (byte)param_1;
    FUN_0c3c87e8(0x2c6eed53,param_1);
    uVar1 = 1;
  }
  FUN_0c3cb98c(uVar1);
  return;
}


