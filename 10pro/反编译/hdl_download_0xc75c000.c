// hdl_download @ 0xc75c000  (FUN_0c3a2658)

void hdl_download(void)

{
  if ((int)(uRam2013c2a8 << 0x12) < 0) {
    uRam2013c2a8 = uRam2013c2a8 & 0xffffdfff;
    if (iRam2013c2e8 != 0) {
      func_0x0c780c60();
      iRam2013c2e8 = 0;
    }
    if (iRam2013c2ec != 0) {
      func_0x0c780c60();
      iRam2013c2ec = 0;
    }
    if (iRam2013c2f0 != 0) {
      func_0x0c780c60();
      iRam2013c2f0 = 0;
    }
    if (pcRam2013c28c != (code *)0x0) {
      (*pcRam2013c28c)(0);
    }
    func_0x0c4c8980(0x2013c288,0,0x20);
    uRam2013c2fc = 0;
    func_0x0c77c850(0,0,0);
  }
  return;
}


