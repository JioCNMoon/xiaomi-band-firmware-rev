// media_protocol_mass_data_handle @ 0xc1e31f2  (thumb)

void media_protocol_mass_data_handle(int param_1,int param_2,int param_3,uint param_4)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  param_3 = param_3 + -1;
  if (param_3 < param_2) {
    if (param_3 == -1) {
      if (param_4 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = param_2 + -1;
        param_4 = param_4 - 1;
      }
    }
  }
  else if ((int)param_4 < unaff_r6 + -1) {
    param_3 = 0;
    param_4 = param_4 + 1;
  }
  else {
    param_3 = param_2 + -1;
  }
  if ((int)param_4 < unaff_r6) {
    param_4 = param_4 & ~((int)param_4 >> 0x1f);
  }
  else {
    param_4 = unaff_r6 - 1;
  }
  if ((param_1 != param_3) || (unaff_r5 != param_4)) {
    *(short *)(unaff_r4 + 0x34) = (short)param_3;
    *(short *)(unaff_r4 + 0x36) = (short)param_4;
    func_0x0c1bb38a();
    func_0x0c1c0ad4();
  }
  return;
}


