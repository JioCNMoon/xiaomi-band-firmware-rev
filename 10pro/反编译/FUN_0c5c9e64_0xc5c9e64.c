// FUN_0c5c9e64 @ 0xc5c9e64  (thumb)

void FUN_0c5c9e64(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  char *unaff_r9;
  undefined2 unaff_r11;
  
  func_0x0c4c8bf8();
  func_0x0c4c8420();
  func_0x0c4c8830();
  func_0x0c4c9188();
  func_0x0c4c9490();
  FUN_0c130d20(7,0x2cbf2244,**(undefined4 **)(unaff_r4 + 0x74));
  if (*(int *)(*(int *)(unaff_r4 + 0x74) + 0x10) != 0) {
    uVar1 = func_0x0c4c8f30();
    CheckRegActual(uVar1,0);
    *(undefined2 *)unaff_r7 = unaff_r11;
    *(char *)((int)unaff_r7 + 2) = (char)unaff_r11;
    func_0x0c4c8a70(uVar1,*unaff_r7,0);
    func_0x0c4c8da0(uVar1,0x99,0);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8420(uVar1,0x172);
    func_0x0c4c8830(uVar1,1,0);
    if (unaff_r6 != 0) {
      func_0x0c4c8ef0(uVar1);
    }
    func_0x0c4c9490(uVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x74) + 0x10));
    FUN_0c130d20(7,0x2cbf2188,*(undefined4 *)(*(int *)(unaff_r4 + 0x74) + 0x10));
  }
  uVar1 = FUN_0c5c4ec0(*unaff_r8);
  func_0x0c4c9550(uVar1,0);
  func_0x0c4c9550();
  if (*unaff_r9 == '\0') {
    lvx_imgbar(*unaff_r8);
  }
  return;
}


