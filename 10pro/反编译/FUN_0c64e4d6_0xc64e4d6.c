// FUN_0c64e4d6 @ 0xc64e4d6  (thumb)

void FUN_0c64e4d6(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [128];
  undefined1 auStack_90 [132];
  
  uVar2 = *param_1;
  func_0x0c4c8980(auStack_110,0,0x7f);
  func_0x0c4c8980(auStack_90,0,0x7f);
  iVar1 = FUN_0c31ab5c(uVar2,auStack_110,auStack_90,0x7f);
  if (-1 < iVar1) {
    FUN_0c130d20(6,0x2cb87a08,0x2cb9da58,0x2cd4af6c,auStack_110,auStack_90);
    iVar1 = func_0x0c4c9518(auStack_110,0x2cbc8330);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4c9518(auStack_90,0x2cbab0a0);
      uRam201269f4 = iVar1 == 0;
      FUN_0c7206d4();
    }
  }
  return;
}


