// weather_flag_write_data @ 0xc425a34  (thumb)

void weather_flag_write_data(int *param_1)

{
  int iVar1;
  
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    func_0x0c0761d8(param_1 + 2);
    func_0x0c4908d4(param_1,0x18);
    param_1 = (int *)iVar1;
  }
  return;
}


