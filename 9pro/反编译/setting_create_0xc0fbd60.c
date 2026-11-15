// setting_create @ 0xc0fbd60  (thumb)

void setting_create(undefined4 param_1)

{
  char *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  widget_update();
  if (*unaff_r4 == '\0') {
    widget_update(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r6 + 0x4c));
    *(undefined4 *)(unaff_r7 + 0x18) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xffffffff;
    *(undefined1 *)(unaff_r7 + 8) = 7;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
    func_0x0c104a52(*(undefined4 *)(unaff_r7 + 4));
  }
  return;
}


