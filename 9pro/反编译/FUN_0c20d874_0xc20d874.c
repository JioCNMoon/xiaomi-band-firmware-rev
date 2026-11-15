//  @ 0xc20d874  (thumb)

void FUN_0c20d874(void)

{
  undefined4 uVar1;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  if (iRam200ca944 != 0) {
    if (iRam200ca9e4 != 0) {
      uRam200ca8be = FUN_0c20d61c();
      func_0x0c3c2c24(iRam200ca9e4);
    }
    if (iRam200ca9e8 != 0) {
      uStack_50 = 0;
      func_0x0c4349c0(auStack_4c,0,0x3c);
      uVar1 = func_0x0c0645e0(0x2c6950f4);
      func_0x0c068350(&uStack_50,0x40,uVar1,*(int *)(iRam200ca9cc + 0x14) + 0x76c,
                      *(int *)(iRam200ca9cc + 0x10) + 1);
      FUN_0c1f01be(iRam200ca9e8,&uStack_50);
    }
  }
  return;
}


