/* save_app_icon_file_bin @ 0xc952cf0 */

void save_app_icon_file_bin(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x25c);
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  func_0x0ca0080c(uVar1);
  if ((*(char *)(unaff_r4 + 0x2c7) != '\0') &&
     (8 < (uint)(*(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268)))) {
    func_0x0c952854();
    return;
  }
  if (*(char *)(unaff_r4 + 0x2cc) == '\0') {
    func_0x0c95260c();
  }
  else {
    func_0x0c95260c();
  }
  if (unaff_r6 != 0) {
    return;
  }
  func_0x0c952470();
  return;
}

