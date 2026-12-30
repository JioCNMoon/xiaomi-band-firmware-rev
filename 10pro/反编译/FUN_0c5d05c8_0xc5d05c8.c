// FUN_0c5d05c8 @ 0xc5d05c8  (thumb)

void FUN_0c5d05c8(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = puRam201220f0;
  if (param_1 == 0) {
    return;
  }
  if (puRam201220f0 == (ushort *)0x0) {
    FUN_0c130d20(3,0x2cbb77d4,0x2cbb23e4,0x2cd415e8);
  }
  else {
    uVar1 = *puRam201220f0;
    if (uVar1 != 0) {
      uVar4 = 0;
      do {
        iVar3 = FUN_0c130b48(puVar2 + (short)uVar4 * 0x1a + 3,param_1 + 2,6);
        if (iVar3 == 0) {
          FUN_0c5ce540(puVar2 + uVar4 * 0x1a + 2,0);
          return;
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < uVar1);
    }
  }
  func_0x0c4c8980(0x20121fb4,0,0x20);
  FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6),
     *(undefined1 *)(param_1 + 5),*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 3),
     *(undefined1 *)(param_1 + 2));
  FUN_0c130d20(4,0x2cbf4e60,0x2cbb23e4,0x2cd415ac,0x20121fb4);
  return;
}


