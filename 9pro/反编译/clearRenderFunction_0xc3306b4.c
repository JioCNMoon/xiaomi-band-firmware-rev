// clearRenderFunction @ 0xc3306b4  (thumb)

void clearRenderFunction(int param_1)

{
  int iVar1;
  int unaff_r7;
  int unaff_r11;
  
  func_0x0c4349f0(param_1 + 8);
  FUN_0c327780();
  if ((int)((uint)*(byte *)(unaff_r11 + 10) << 0x1e) < 0) {
    *(byte *)(unaff_r11 + 10) = *(byte *)(unaff_r11 + 10) & 0xfd;
    FUN_0c32abe0(*(undefined2 *)(unaff_r11 + 4),*(undefined1 *)(unaff_r11 + 0xb));
    FUN_0c32ecc0();
  }
  iVar1 = marginTop();
  if (iVar1 == 0) {
    FUN_0c32934c();
  }
  FUN_0c32914c();
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


