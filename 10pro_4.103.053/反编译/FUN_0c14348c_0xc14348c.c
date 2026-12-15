// FUN_0c14348c @ 0xc14348c  (thumb)

void FUN_0c14348c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  FUN_0c172d78(auStack_30,0,0,0xffffffff,0xffffffff);
  FUN_0c172d78(auStack_20,0,0,0xffffffff,0xffffffff);
  iVar1 = FUN_0c13d740(param_1,0x10);
  if (iVar1 != 0) {
    FUN_0c1417fc(param_1,auStack_30,auStack_20);
  }
  iVar1 = FUN_0c172db8(auStack_30);
  if ((iVar1 != 0) || (iVar1 = FUN_0c172db8(auStack_20), iVar1 != 0)) {
    iVar1 = FUN_0c172db8(auStack_30);
    if (iVar1 == 0) {
      iVar1 = FUN_0c172db8(auStack_20);
    }
    else {
      FUN_0c13fbc0(param_1,auStack_30);
      iVar1 = FUN_0c172db8(auStack_20);
    }
    if (iVar1 != 0) {
      FUN_0c13fbc0(param_1,auStack_20);
      return;
    }
  }
  return;
}


