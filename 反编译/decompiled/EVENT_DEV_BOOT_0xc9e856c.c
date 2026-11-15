/* EVENT_DEV_BOOT @ 0xc9e856c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EVENT_DEV_BOOT(void)

{
  int unaff_r4;
  
  func_0x0c60c748();
  func_0x0c60c748();
  *(undefined4 *)(unaff_r4 + 0x60) = 0xfffffffe;
  *(undefined4 *)(unaff_r4 + 100) = 0xfffffffe;
  *(undefined4 *)(unaff_r4 + 0x68) = 0xfffffffe;
  *(undefined4 *)(unaff_r4 + 0x6c) = 0xfffffffe;
  *(undefined1 *)(unaff_r4 + 0x70) = 1;
  return;
}

