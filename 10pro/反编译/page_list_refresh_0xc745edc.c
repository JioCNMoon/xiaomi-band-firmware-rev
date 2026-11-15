// page_list_refresh @ 0xc745edc  (FUN_0c3a2658)

void page_list_refresh(void)

{
  if (iRam2013bdc0 != 0) {
    func_0x0c780c60(uRam2013bdc8);
    func_0x0c780c60(uRam2013bdd4);
    func_0x0c4c8980(0x2013bdc0,0,0x20);
    uRam2013bdc4 = 0xffff;
    func_0x0c73e434(0x200e787c);
  }
  return;
}


