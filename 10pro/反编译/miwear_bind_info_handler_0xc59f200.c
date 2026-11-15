// miwear_bind_info_handler @ 0xc59f200  (FUN_0c3a2658)

void miwear_bind_info_handler(void)

{
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  if (iRam2011f874 != 0) {
    func_0x0c9e5108();
    iRam2011f874 = 0;
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x101;
    func_0x0c403e60(auStack_d0);
    func_0x0c130d20(6,0x2cbdabe8,0x2cb8d474,0x2cd3d86c);
  }
  return;
}


