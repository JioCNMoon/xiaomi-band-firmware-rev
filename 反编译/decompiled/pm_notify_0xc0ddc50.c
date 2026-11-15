/* pm_notify @ 0xc0ddc50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pm_notify(void)

{
  int unaff_r4;
  
  func_0x0c1241d4(_DAT_0c0ddca0,0x312);
  if (*(char *)(unaff_r4 + 0x1c) == -1) {
    **(undefined1 **)(unaff_r4 + 8) = (char)**(undefined4 **)(unaff_r4 + 4);
    *(char *)(*(int *)(unaff_r4 + 8) + 1) = (char)*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4);
    *(undefined4 *)(*(int *)(unaff_r4 + 8) + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8);
    *(undefined1 *)(*(int *)(unaff_r4 + 8) + 9) = *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0xd);
    func_0x0c161132(*(undefined4 *)(unaff_r4 + 8));
  }
  else {
    func_0x0c161122();
  }
  func_0x0c0ddbac();
  func_0x0c147124();
  return 0xfffffffb;
}

