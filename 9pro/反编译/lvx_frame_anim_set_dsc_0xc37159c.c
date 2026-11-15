// lvx_frame_anim_set_dsc @ 0xc37159c  (thumb)

void lvx_frame_anim_set_dsc(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int iVar2;
  
  func_0x0c34dfc8();
  if (unaff_r4 != 0) {
    func_0x0c4727de();
    func_0x0c4908d4();
  }
  func_0x0c187518(unaff_r5 + 0x140);
  iVar2 = *(int *)(unaff_r5 + 0x134);
  if (iVar2 != 0) {
    for (iVar1 = *(int *)(unaff_r5 + 0x138); iVar2 != iVar1; iVar1 = iVar1 + -0x10) {
      func_0x0c0761d8(iVar1 + -0xc);
    }
    *(int *)(unaff_r5 + 0x138) = iVar2;
    func_0x0c4908d4(*(int *)(unaff_r5 + 0x134),
                    *(int *)(unaff_r5 + 0x13c) - *(int *)(unaff_r5 + 0x134));
  }
  func_0x0c03cd1c(unaff_r5 + 0x11c);
  func_0x0c474e56(unaff_r5 + 0x110);
  func_0x0c187518(unaff_r5 + 0x104);
  func_0x0c4908d4();
  return;
}


