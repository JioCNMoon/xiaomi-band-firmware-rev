// FUN_0c58f468 @ 0xc58f468  (thumb)

void FUN_0c58f468(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cbe1dcc,0x2cd3c0a8);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cbe1dcc,0x2cd3c0a8);
    return;
  }
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\b') {
    if (pcVar2[1] != '#') {
      if (pcVar2[1] == '$') {
        FUN_0c130d20(6,0x2cbe1ed0,0x2cbe1dcc,0x2cd3c0a8);
        uRam2011e788 = *(ushort *)(pcVar2 + 0x10);
        FUN_0c130d20(6,0x2cbe1f0c,0x2cbe1d54,0x2cd3c0a8,((uint)uRam2011e788 << 0x17) >> 0x1f);
        if (uRam2011e788._1_1_ == '\0') {
          uVar1 = FUN_0c31ae44(0x2cbe1f2c);
          FUN_0c130d20(6,0x2cbe1f70,0x2cbe1d54,0x2cd3c0a8,uVar1);
        }
        else {
          uVar1 = FUN_0c31ae44(0x2cbe1f2c,1);
          FUN_0c130d20(6,0x2cbe1f50,0x2cbe1d54,0x2cd3c0a8,uVar1);
        }
        if ((char)uRam2011e788 == '\0') {
          uVar1 = FUN_0c31ae44(0x2cbe1f94);
          FUN_0c130d20(6,0x2cbe1fd4,0x2cbe1d54,0x2cd3c0a8,uVar1);
        }
        else {
          uVar1 = FUN_0c31ae44(0x2cbe1f94,1);
          FUN_0c130d20(6,0x2cbe1fb8,0x2cbe1d54,0x2cd3c0a8,uVar1);
        }
        FUN_0c58f408();
      }
      return;
    }
    FUN_0c130d20(6,0x2cbe1e94,0x2cbe1dcc,0x2cd3c0a8);
    FUN_0c58f2f0();
    return;
  }
  FUN_0c130d20(3,0x2cb87abc,0x2cbe1dcc,0x2cd3c0a8);
  return;
}


