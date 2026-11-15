// weather_flag_read_data @ 0xc4268cc  (thumb)

void weather_flag_read_data(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam200d4eac != 0) {
    uVar1 = func_0x0c322858(0,0x10000a00,param_1,10,0);
    func_0x0c316b88(iRam200d4eac,&UNK_0c39ff01,&UNK_0c3977b1,uVar1,1);
  }
  return;
}


