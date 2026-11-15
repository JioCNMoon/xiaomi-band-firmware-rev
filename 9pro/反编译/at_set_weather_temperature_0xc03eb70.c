// at_set_weather_temperature @ 0xc03eb70  (thumb)

int at_set_weather_temperature(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c5d97a2,0x2c5da2d6,iVar1);
  }
  return iVar1;
}


