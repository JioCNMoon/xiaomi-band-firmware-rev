// bluelet_hidd_send_report @ 0xc0573d2  (thumb)

void bluelet_hidd_send_report(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  if ((((cRam200b092c == '\'') && (cRam200b092d == '\x02')) && (bRam200b092e - 0x20 < 2)) &&
     (iRam200b3748 == 0x5a)) {
    iRam200b3748 = 99;
  }
  uRam200b374c = param_3;
  le_scan_started_callback(0x200b0960,iRam200b3748);
  return;
}


