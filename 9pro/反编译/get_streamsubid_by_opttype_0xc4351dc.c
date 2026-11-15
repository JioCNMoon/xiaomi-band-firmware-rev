// get_streamsubid_by_opttype @ 0xc4351dc  (thumb)

void get_streamsubid_by_opttype(void)

{
  int *unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(*unaff_r4 + 0x16);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x200a0204;
  func_0x0c06b0e8(4,0x2c76de60,0x2c6a600e,0x2c76fc16);
  func_0x0c3cd6a8(unaff_r7 + 4);
  return;
}


