// FUN_0c241690 @ 0xc241690  (thumb)

void FUN_0c241690(int param_1)

{
  undefined1 auStack_18 [4];
  undefined2 uStack_14;
  undefined1 auStack_12 [6];
  
  FUN_0c06b0e8(6,0x2c6a95e7,0x2c6a98b9,0x2c6abd2c);
  if (param_1 != 0) {
    bRam200cc428 = bRam200cc428 + 1;
    if ((bRam200cc428 & 1) == 0) {
      param_1 = 0x20;
    }
    else {
      param_1 = 0x10;
    }
  }
  uStack_14 = 1;
  auStack_18[0] = (undefined1)param_1;
  func_0x0c4349f0(auStack_12,auStack_18);
  puRam200a499c = &uStack_14;
  FUN_0c433d4c(0x200a4998,&UNK_0c2c1671);
  return;
}


