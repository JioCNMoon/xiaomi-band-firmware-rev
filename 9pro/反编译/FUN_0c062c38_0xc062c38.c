// FUN_0c062c38 @ 0xc062c38  (thumb)

void FUN_0c062c38(uint param_1)

{
  ftp_entry_path(0x20097be0);
  if ((uRam200b59a4 == 0) && (cRam20097bf0 == '\0')) {
    func_0x0c434a00();
    FUN_0c06e82c(300000);
  }
  uRam200b59a4 = 1 << (param_1 & 0xff) | uRam200b59a4;
  FUN_0c069e8c(0x20097be0);
  return;
}


