// FUN_0c4bf134 @ 0xc4bf134  (thumb)

void FUN_0c4bf134(undefined4 param_1)

{
  char acStack_20 [12];
  
  cRam20113f40 = cRam20113f40 + '\x01';
  readjust_scroll(acStack_20);
  FUN_0c130d20(6,0x2cbb1690,0x2cb7aa24,0x2cd26f80,acStack_20[0],cRam20113f40);
  if (acStack_20[0] == '\x02') {
    FUN_0c9e5204(0x20113df0,0);
  }
  else if (cRam20113f40 != '\x05') {
    return;
  }
  FUN_0c2239dc(param_1);
  FUN_0c21b874(param_1,&UNK_0c57efa1);
  return;
}


