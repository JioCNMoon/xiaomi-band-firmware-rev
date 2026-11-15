//  @ 0xc2d0370  (thumb)

void FUN_0c2d0370(void)

{
  int unaff_r7;
  int unaff_r11;
  
  func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6);
  func_0x0c070790();
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    if (**(int **)(unaff_r7 + 0x1c) != 0) {
      func_0x0c070790();
      **(undefined4 **)(unaff_r7 + 0x1c) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 8) != 0) {
      func_0x0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 8) = 0;
    }
    func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r11 + 4) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r11 + 4) = 0;
  }
  if (*(int *)(unaff_r11 + 0xc) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r11 + 0xc) = 0;
  }
  func_0x0c070790();
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e12d6);
  return;
}


