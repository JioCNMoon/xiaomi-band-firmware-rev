// addSelector @ 0xc5afcb4  (thumb)

void addSelector(int param_1)

{
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_154;
  
  FUN_0c130d20(6,0x2cbe920c,0x2cbe6f9c,0x2cd3ec90);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    if (*(char *)(*(int *)(param_1 + 0x18) + 1) != '\x06') {
      FUN_0c130d20(6,0x2cbe9230,0x2cbe6f9c,0x2cd3ec90);
      return;
    }
    func_0x0c4c8980(auStack_160,0,0x150);
    auStack_160[0] = 0xf060d;
    if (cRam2011ff64 != '\0') {
      uStack_154 = 3;
    }
    uStack_158 = 1;
    FUN_0c9e5204(auStack_160,0);
  }
  return;
}


