// cpuload_open @ 0xc1fb9a4  (thumb)

void cpuload_open(void)

{
  char *unaff_r4;
  
  if (*unaff_r4 != '\0') {
    func_0x0c11f41c();
    *unaff_r4 = '\0';
  }
  if (iRam200c9cbc != 0) {
    func_0x0c06b0e8(4,0x2c68f3ff,0x2c68a8b2,0x2c690deb);
    func_0x0c3cc800(iRam200c9cbc,2);
    func_0x0c3cbcc4(iRam200c9cbc,1);
    func_0x0c3cbd10(iRam200c9cbc,1);
    func_0x0c3cca88(iRam200c9cbc);
    func_0x0c3ccae8(iRam200c9cbc);
    iRam200c9cbc = 0;
  }
  return;
}


