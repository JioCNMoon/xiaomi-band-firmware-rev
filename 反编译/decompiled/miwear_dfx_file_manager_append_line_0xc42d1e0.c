/* miwear_dfx_file_manager_append_line @ 0xc42d1e0 */

undefined4 miwear_dfx_file_manager_append_line(void)

{
  undefined4 uVar1;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x60) + -1;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x5c) + -0x76c;
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 100);
  func_0x0c134b78(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
  func_0x0c134b78(unaff_r7 + 0x24);
  func_0x0c4313cc(unaff_r7 + 0x14,*(int *)(unaff_r7 + 0x38) + 0x76c,*(int *)(unaff_r7 + 0x34) + 1,
                  *(undefined4 *)(unaff_r7 + 0x30));
  if ((*(int *)(unaff_r7 + 0x18) == 1) && (*(int *)(unaff_r7 + 0x1c) == 1)) {
    uVar1 = 10;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

