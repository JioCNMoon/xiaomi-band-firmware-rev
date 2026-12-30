// FUN_0c4be4e8 @ 0xc4be4e8  (thumb)

void FUN_0c4be4e8(undefined4 param_1)

{
  char acStack_20 [12];
  
  cRam20113ce0 = cRam20113ce0 + '\x01';
  readjust_scroll(acStack_20);
  FUN_0c130d20(6,0x2cbb1690,0x2cb7aa24,0x2cd26df4,acStack_20[0],cRam20113ce0);
  if (acStack_20[0] == '\x02') {
    FUN_0c9e5204(0x20113b90,0);
  }
  else if (cRam20113ce0 != '\x05') {
    return;
  }
  FUN_0c2239dc(param_1);
  uRam20113ce1 = 0;
  return;
}


