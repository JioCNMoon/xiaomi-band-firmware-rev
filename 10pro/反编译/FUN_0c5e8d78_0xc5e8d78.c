// FUN_0c5e8d78 @ 0xc5e8d78  (thumb)

void FUN_0c5e8d78(void)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20124300 != 0) {
    uStack_24 = uRam2cd437c4;
    uStack_20 = uRam2cd437c8;
    uStack_1c = uRam2cd437cc;
    uStack_18 = 0;
    uStack_14 = 0;
    (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_24,&UNK_0c6a70d1);
  }
  iRam200de3d8 = iRam200de3d8 + iRam200de384;
  FUN_0c5e8b20(1);
  return;
}


