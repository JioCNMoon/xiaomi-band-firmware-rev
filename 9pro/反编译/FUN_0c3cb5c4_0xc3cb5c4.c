// FUN_0c3cb5c4 @ 0xc3cb5c4  (thumb)

void FUN_0c3cb5c4(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = iRam200b5d90;
  if (iRam200b5d90 != 0) {
    iRam200b5d90 = 0;
    FUN_0c3c87e8(0x2c6eecb8);
    iVar2 = 1;
  }
  if (bRam200b5bd4 == param_1) {
    if (iVar2 == 0) {
      return;
    }
    uVar1 = 0;
  }
  else {
    if ((bRam200b5bd4 == 0) || (param_1 == 0)) {
      FUN_0c3caae8();
    }
    FUN_0c3c885c(param_1);
    bRam200b5bd4 = (byte)param_1;
    FUN_0c3c87e8(0x2c6eec84,param_1);
    uVar1 = 1;
  }
  FUN_0c3cb3cc(uVar1);
  return;
}


