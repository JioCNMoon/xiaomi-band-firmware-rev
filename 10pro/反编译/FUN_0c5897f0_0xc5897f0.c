// FUN_0c5897f0 @ 0xc5897f0  (thumb)

int FUN_0c5897f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  if (((*(char *)(param_2 + 8) == 'J') && (iRam2011e694 == 3)) &&
     (iVar1 = FUN_0c58c700(), iVar1 != 0)) {
    FUN_0c130d20(6,0x2cbdac3c,0x2cbe1664,0x2cd3bbd8);
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0xe0001;
    uStack_38 = 4;
    puStack_30 = &UNK_0ca46249;
    puStack_24 = &UNK_0ca462d9;
    (*pcRam200eb6e4)(auStack_44);
    FUN_0c58c714(0);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


