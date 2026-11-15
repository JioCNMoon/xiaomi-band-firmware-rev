//  @ 0xc2ae558  (thumb)

void FUN_0c2ae558(void)

{
  int in_r3;
  undefined1 *unaff_r7;
  
  if (in_r3 == 1) {
    func_0x0c4349c0();
    *(undefined2 *)(unaff_r7 + 6) = 4;
    func_0x0c3e33a4(0x30000);
  }
  else {
    if (in_r3 == 3) {
      func_0x0c06b0e8(6,0x2c689e05,0x2c6d33e4,0x2c6d4de5);
      func_0x0c4349c0();
      *unaff_r7 = 2;
      *(undefined2 *)(unaff_r7 + 8) = 0x204;
      *(undefined2 *)(unaff_r7 + 0xc) = 7;
      func_0x0c2f40fc();
    }
    else {
      if (in_r3 != 2) goto LAB_0c2ae574;
      func_0x0c06b0e8(6,0x2c6d33f6,0x2c6d33e4,0x2c6d4de5);
    }
    func_0x0c3e39a8(0x30000);
  }
LAB_0c2ae574:
  if (puRam200cf2bc != (undefined4 *)0x0) {
    func_0x0c46d8b0(*puRam200cf2bc,puRam200cf2bc[1],puRam200cf2bc[2]);
  }
  return;
}


