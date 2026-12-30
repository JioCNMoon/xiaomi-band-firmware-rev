// FUN_0c2bf878 @ 0xc2bf878  (thumb)

void FUN_0c2bf878(void)

{
  int unaff_r4;
  undefined1 *unaff_r7;
  
  func_0x0c4349c0();
  *unaff_r7 = 2;
  *(undefined2 *)(unaff_r7 + 8) = 0x204;
  if (unaff_r4 == 8) {
    FUN_0c06b0e8(6,0x2c6d8296,0x2c6d828a,0x2c6d9719);
    *(undefined2 *)(unaff_r7 + 0xc) = 8;
  }
  FUN_0c2f40fc();
  if (puRam200cfee8 != (undefined4 *)0x0) {
    FUN_0c46d8b0(*puRam200cfee8,puRam200cfee8[1],puRam200cfee8[2]);
  }
  FUN_0c3e39a8(0x360000);
  return;
}


