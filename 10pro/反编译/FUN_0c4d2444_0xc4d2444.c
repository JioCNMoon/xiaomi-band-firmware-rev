// FUN_0c4d2444 @ 0xc4d2444  (thumb)

void FUN_0c4d2444(void)

{
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  cRam20114a70 = cRam20114a70 + '\x01';
  uStack_20 = 0x2cb99b74;
  uStack_1c = 2;
  FUN_0c130d20(6,0x2cbb76b8,0x2cb7aa24,0x2cd291d0,2,0x224);
  FUN_0c4d235c(0xb,9,&uStack_20,8);
  if ('\t' < cRam20114a70) {
    FUN_0c4dd4e4(1);
    uRam20114a78 = 0;
    if (iRam20114a74 != 0) {
      func_0x0c4c8c08();
      iRam20114a74 = 0;
      return;
    }
  }
  return;
}


