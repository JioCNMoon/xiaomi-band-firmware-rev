/* write_data_done @ 0xc41916c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void write_data_done(void)

{
  int *unaff_r4;
  
  func_0x0c130d74(4,_DAT_0c4191b4,_DAT_0c4191b0,_DAT_0c4191ac);
  if (*unaff_r4 != 0) {
    func_0x0c130d74(4,uRam0c4191b8,_DAT_0c4191b0,_DAT_0c4191ac);
    func_0x0c9b2c50(*unaff_r4);
    func_0x0c9b2b20(*unaff_r4);
    *unaff_r4 = 0;
  }
  if (*piRam0c4191bc != 0) {
    *piRam0c4191bc = 0;
  }
  return;
}

