// FUN_0c321ea0 @ 0xc321ea0  (thumb)

void FUN_0c321ea0(void)

{
  if ((int)(uRam200d52d4 << 0x15) < 0) {
    FUN_0c321d00();
    FUN_0c32a2f8(0);
    uninstall_db_delete();
    startPullUpRefresh(&UNK_0c3a5c61);
    uRam200d52d4 = uRam200d52d4 & 0xfffff3ff;
  }
  return;
}


