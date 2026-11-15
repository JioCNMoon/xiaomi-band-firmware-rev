// log_uploader_log_upload @ 0xc1e3fd4  (thumb)

void log_uploader_log_upload(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  
  iVar1 = func_0x0c434888();
  iVar2 = func_0x0c1d9b80(iVar1 * unaff_r8 + 1);
  iVar4 = 0;
  iVar3 = iVar2;
  do {
    *(int *)(unaff_r7 + 4) = iVar3;
    iVar4 = iVar4 + 1;
    func_0x0c1ba740(iVar3);
    iVar3 = *(int *)(unaff_r7 + 4) + iVar1;
  } while (unaff_r8 != iVar4);
  *(undefined1 *)(iVar2 + iVar1 * unaff_r8) = 0;
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x24),iVar2);
  func_0x0c1d99dc(iVar2);
  wdt_cb();
  return;
}


