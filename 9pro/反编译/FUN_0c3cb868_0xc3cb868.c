// FUN_0c3cb868 @ 0xc3cb868  (thumb)

void FUN_0c3cb868(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = iRam200b5e3c;
  if (iRam200b5e3c != 0) {
    iRam200b5e3c = 0;
    FUN_0c3c87e8(0x2c6eed12);
    iVar2 = 1;
  }
  if (bRam200b5c30 == param_1) {
    if (iVar2 == 0) {
      return;
    }
    uVar1 = 0;
  }
  else {
    uVar3 = param_1;
    if (param_1 != 0) {
      uVar3 = 1;
    }
    bRam200b5c30 = (byte)param_1;
    uRam200b5c8c = (undefined1)uVar3;
    FUN_0c3c87e8(0x2c6eecd0,param_1);
    uVar1 = 1;
  }
  FUN_0c3cb6a8(uVar1);
  return;
}


