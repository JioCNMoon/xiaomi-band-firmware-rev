// FUN_0c215114 @ 0xc215114  (thumb)

void FUN_0c215114(int param_1,undefined4 param_2)

{
  int unaff_r7;
  
  if (param_1 == 0) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c217d6c(0,param_2,8,1);
    FUN_0c20f4b0(0x28,*(undefined4 *)(unaff_r7 + 0xc));
  }
  else {
    func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
    *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
    *(undefined4 *)(unaff_r7 + 0x20) = 3;
    FUN_0c3ca7b4(unaff_r7 + 0x14);
  }
  return;
}


