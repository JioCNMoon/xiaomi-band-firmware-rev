// media_data_init @ 0xc11e91c  (thumb)

int media_data_init(int param_1,int param_2,undefined1 param_3,int param_4)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r11;
  
  *(undefined1 *)(unaff_r4 + param_2) = param_3;
  *(char *)(unaff_r4 + param_4) = (char)((uint)unaff_r11 >> 8);
  *(char *)(unaff_r4 + param_4 + 1) = (char)unaff_r11;
  func_0x0c4349f0(param_1 + unaff_r4,*(undefined4 *)(unaff_r7 + 0x10));
  if (unaff_r5 == 0) {
    unaff_r5 = small_work_cb();
  }
  (*pcRam200a19cc)();
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r6 + 0xc7c));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(unaff_r6 + 0xc7c) = 0;
  (*pcVar1)(*(undefined4 *)(unaff_r6 + 0xc80));
  *(undefined4 *)(unaff_r6 + 0xc80) = 0;
  if (unaff_r5 == 0) {
    *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x2a4) = 0x200;
  }
  else {
    func_0x0c12f298();
  }
  return unaff_r5;
}


