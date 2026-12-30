// FUN_0c48b2d8 @ 0xc48b2d8  (thumb)

void FUN_0c48b2d8(int param_1)

{
  char cVar1;
  undefined1 auStack_4b0 [4];
  undefined4 uStack_4ac;
  undefined1 uStack_4a8;
  
  cVar1 = *(char *)(param_1 + 8);
  if (cVar1 == '1') {
    FUN_0c130d20(6,0x2cba8834,0x2cba859c,0x2cd24240);
    uRam20111bd4 = *(undefined4 *)(param_1 + 4);
    LOG10E(0x1b);
    return;
  }
  if ((cVar1 != '8') && (cVar1 != '6')) {
    return;
  }
  FUN_0c130d20(6,0x2cba885c,0x2cba859c,0x2cd24240);
  func_0x0c4c8980(auStack_4b0,0,0x4a0);
  uStack_4ac = *(undefined4 *)(param_1 + 4);
  uStack_4a8 = 6;
  FUN_0c9a8fc8(auStack_4b0);
  uRam20111bd4 = 0;
  return;
}


