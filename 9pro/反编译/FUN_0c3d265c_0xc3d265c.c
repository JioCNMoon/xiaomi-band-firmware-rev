//  @ 0xc3d265c  (thumb)

void FUN_0c3d265c(void)

{
  char cVar1;
  int unaff_r4;
  char *unaff_r5;
  
  func_0x0c44f140(*(undefined4 *)(unaff_r4 + 0x28),*(uint *)(unaff_r5 + 4) | 0xff000000);
  if (*(int *)(unaff_r4 + 0x4c) != 0) {
    if ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x4c) + 9) << 0x1f) < 0) {
      cVar1 = *unaff_r5;
      if (cVar1 != '\0') {
        cVar1 = -1;
      }
      func_0x0c44f130(*(undefined4 *)(unaff_r4 + 0x3c),cVar1);
      func_0x0c44f140(*(undefined4 *)(unaff_r4 + 0x3c),*(uint *)(unaff_r5 + 4) | 0xff000000);
    }
  }
  if ((*(int *)(unaff_r4 + 0x60) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x60) + 9) << 0x1f) < 0)) {
    cVar1 = *unaff_r5;
    if (cVar1 != '\0') {
      cVar1 = -1;
    }
    func_0x0c44f130(*(undefined4 *)(unaff_r4 + 0x50),cVar1);
    func_0x0c44f140(*(undefined4 *)(unaff_r4 + 0x50),*(uint *)(unaff_r5 + 4) | 0xff000000);
  }
  return;
}


