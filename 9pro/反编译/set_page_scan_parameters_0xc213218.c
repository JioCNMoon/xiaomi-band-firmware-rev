// set_page_scan_parameters @ 0xc213218  (thumb)

void set_page_scan_parameters(void)

{
  undefined4 in_r3;
  
  if ((iRam200cac68 != 0) && (-1 < *(int *)(iRam200cac68 + 0x1c) << 0x1f)) {
    func_0x0c06b0e8(6,0x2c6986cd,0x2c6985cd,0x2c699196,in_r3);
    func_0x0c1bba44(iRam200cac68,1);
    if (iRam200cac6c != 0) {
      *(byte *)(iRam200cac6c + 0x14) = *(byte *)(iRam200cac6c + 0x14) | 1;
    }
  }
  return;
}


