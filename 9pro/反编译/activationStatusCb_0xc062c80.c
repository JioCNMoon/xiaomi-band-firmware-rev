// activationStatusCb @ 0xc062c80  (thumb)

void activationStatusCb(uint param_1)

{
  ftp_entry_path(0x20097be0);
  uRam200b59a4 = uRam200b59a4 & ~(1 << (param_1 & 0xff));
  if ((uRam200b59a4 == 0) && (cRam20097bf0 == '\0')) {
    func_0x0c4348d8();
  }
  FUN_0c069e8c(0x20097be0);
  return;
}


