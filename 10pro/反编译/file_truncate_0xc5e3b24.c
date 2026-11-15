// file_truncate @ 0xc5e3b24  (FUN_0c3a2658)

void file_truncate(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c4c8310();
  if (4 < uVar2) {
    return;
  }
  uVar1 = *(undefined1 *)(uVar2 + 0x2cd42f44);
  func_0x0c5e0da0();
  uRam201243d0 = func_0x0c4c7f80();
  func_0x0c130d20(6,0x2cbf8c00,0x2cbf71b0,0x2cd42f68,uRam201243d0);
  uVar3 = func_0x0c5e0da0();
  func_0x0c5e0ea8(uVar3,uVar1,0);
  return;
}


