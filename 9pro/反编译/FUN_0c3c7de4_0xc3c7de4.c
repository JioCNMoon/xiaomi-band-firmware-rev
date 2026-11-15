//  @ 0xc3c7de4  (thumb)

void FUN_0c3c7de4(void)

{
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c1c2f4a();
  if (*(int *)(unaff_r4 + 0x24) == 0) {
    func_0x0c1baf58();
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x2c);
    func_0x0c1c0ad4();
    if (*(short *)(unaff_r7 + 4) <= *(short *)(unaff_r4 + 0x4c)) {
      if (((*(short *)(unaff_r7 + 6) <= *(short *)(unaff_r4 + 0x4e)) &&
          (*(short *)(unaff_r4 + 0x4c) != 0x27d1)) && (*(short *)(unaff_r4 + 0x4e) != 0x27d1)) {
        func_0x0c1baf58();
        func_0x0c434002();
        func_0x0c43401c();
        goto LAB_0c3c7e00;
      }
    }
    func_0x0c1baf58();
    func_0x0c1f0074();
  }
LAB_0c3c7e00:
  func_0x0c1bb38a();
  return;
}


