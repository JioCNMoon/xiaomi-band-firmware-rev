// FUN_0c487b30 @ 0xc487b30  (thumb)

void FUN_0c487b30(undefined4 param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (iRam2011184c == 0) {
    FUN_0c130d20(6,0x2cba71f8,0x2cba699c,0x2cd23cf8);
  }
  else {
    if (*(char *)(iRam2011184c + 0x1e) == '\0') {
      FUN_0c130d20(6,0x2cba7210,0x2cba699c,0x2cd23cf8);
      return;
    }
    cRam20111848 = param_2 == 1;
    uVar1 = 0x2cb52dac;
    if ((bool)cRam20111848) {
      uVar1 = 0x2cba71f0;
    }
    uVar2 = (ulonglong)uVar1;
    FUN_0c130d20(6,0x2cba723c,0x2cba699c,0x2cd23cf8,uVar1);
    if (*(char *)(iRam2011184c + 0x3b) != '\x06') {
      FUN_0c130d20(6,0x2cba7250,0x2cba699c,0x2cd23cf8,uVar2);
      return;
    }
    if (cRam20111848 == '\0') {
      FUN_0c130d20(6,0x2cba7298,0x2cba699c,0x2cd23cf8,uVar2);
      FUN_0c223b84(iRam2011184c + 0x40,&UNK_0c5471fd,300000,0,0);
      return;
    }
    FUN_0c130d20(6,0x2cba7270,0x2cba699c,0x2cd23cf8,uVar2);
    FUN_0c2239dc(iRam2011184c + 0x40);
  }
  return;
}


