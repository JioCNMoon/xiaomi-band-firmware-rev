// FUN_0c4a54e6 @ 0xc4a54e6  (thumb)

void FUN_0c4a54e6(void)

{
  int in_r3;
  byte bVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  bVar1 = *(byte *)(in_r3 + 0x14) & 0x10;
  if ((*(byte *)(in_r3 + 0x14) & 0x10) != 0) {
    return;
  }
  FUN_0c130d20(4,0x2cbad05c,0x2cbace98,0x2cd25730,0x38);
  func_0x0c4c8980(auStack_3c,bVar1,0x2c);
  uStack_38 = 0x160038;
  (*pcRam200eb6e0)(auStack_3c);
  FUN_0c4a50b0();
  func_0x0c4c8980(auStack_3c,bVar1,0x2c);
  uStack_38 = 0x160002;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


