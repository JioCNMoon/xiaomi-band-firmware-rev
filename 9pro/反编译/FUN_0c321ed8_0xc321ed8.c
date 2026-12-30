// FUN_0c321ed8 @ 0xc321ed8  (thumb)

void FUN_0c321ed8(void)

{
  if ((int)(uRam200d52d4 << 0x14) < 0) {
    uninstall_db_delete();
    FUN_0c321d00();
    uRam200d52d4 = uRam200d52d4 & 0xfffff7ff;
  }
  return;
}


