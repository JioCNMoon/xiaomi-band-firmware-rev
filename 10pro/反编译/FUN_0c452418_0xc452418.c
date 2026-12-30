// FUN_0c452418 @ 0xc452418  (thumb)

void FUN_0c452418(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_2 = 0x100006;
  }
  else {
    *(undefined1 *)(unaff_r7 + 0xc) = param_4;
  }
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  (*pcRam200eb6e4)();
  return;
}


