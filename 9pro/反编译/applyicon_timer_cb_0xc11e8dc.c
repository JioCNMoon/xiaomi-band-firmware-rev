// applyicon_timer_cb @ 0xc11e8dc  (thumb)

int applyicon_timer_cb(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(byte *)(unaff_r4 + *(int *)(unaff_r7 + 0xc)) =
       *(byte *)(unaff_r4 + *(int *)(unaff_r7 + 0xc)) | 0x80;
  iVar2 = *(int *)(unaff_r7 + 8);
  *(char *)(unaff_r4 + param_2) = (char)((uint)unaff_r10 >> 8);
  *(char *)(iVar2 + 0x1a) = (char)unaff_r10;
  func_0x0c4349f0(unaff_r9 + 0x1b + unaff_r4,*(undefined4 *)(unaff_r7 + 0x14));
  iVar2 = *(int *)(unaff_r7 + 4);
  if (unaff_r11 != 0) {
    if (0xffff < unaff_r11) {
      func_0x0c12f298();
      unaff_r5 = 8;
      goto LAB_0c11e860;
    }
    *(byte *)(unaff_r4 + *(int *)(unaff_r7 + 0xc)) =
         *(byte *)(unaff_r4 + *(int *)(unaff_r7 + 0xc)) | 0x40;
    *(char *)(unaff_r4 + iVar2) = (char)(unaff_r11 >> 8);
    *(char *)(unaff_r4 + iVar2 + 1) = (char)unaff_r11;
    func_0x0c4349f0(iVar2 + 2 + unaff_r4,*(undefined4 *)(unaff_r7 + 0x10));
  }
  if (unaff_r5 == 0) {
    unaff_r5 = small_work_cb();
  }
LAB_0c11e860:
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


