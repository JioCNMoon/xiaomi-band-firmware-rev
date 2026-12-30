// page_list_refresh @ 0xc745edc  (thumb)

void page_list_refresh(void)

{
  if (iRam2013bdc0 != 0) {
    status_init(uRam2013bdc8);
    status_init(uRam2013bdd4);
    func_0x0c4c8980(0x2013bdc0,0,0x20);
    uRam2013bdc4 = 0xffff;
    FUN_0c73e434(0x200e787c);
  }
  return;
}


