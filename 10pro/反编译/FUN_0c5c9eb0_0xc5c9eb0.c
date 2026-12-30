// FUN_0c5c9eb0 @ 0xc5c9eb0  (thumb)

void FUN_0c5c9eb0(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined2 *unaff_r7;
  undefined4 *unaff_r8;
  char *unaff_r9;
  undefined2 unaff_r11;
  
  CheckRegActual(param_1,0);
  *unaff_r7 = unaff_r11;
  *(char *)(unaff_r7 + 1) = (char)unaff_r11;
  func_0x0c4c8a70();
  func_0x0c4c8da0();
  func_0x0c4c8bf8();
  func_0x0c4c8420();
  func_0x0c4c8830();
  if (unaff_r6 != 0) {
    func_0x0c4c8ef0();
  }
  func_0x0c4c9490();
  FUN_0c130d20(7,0x2cbf2188,*(undefined4 *)(*(int *)(unaff_r4 + 0x74) + 0x10));
  uVar1 = FUN_0c5c4ec0(*unaff_r8);
  func_0x0c4c9550(uVar1,0);
  func_0x0c4c9550();
  if (*unaff_r9 == '\0') {
    lvx_imgbar(*unaff_r8);
  }
  return;
}


