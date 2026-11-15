// miwear_sar_build_data_frame @ 0xc4de6e2  (thumb)

uint miwear_sar_build_data_frame(int param_1,uint param_2)

{
  return 1 << (param_2 & 0x1f) & *(uint *)(((int)param_2 >> 5) * 4 + param_1);
}


