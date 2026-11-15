// setChartSeriesLineStyle @ 0xc356e64  (thumb)

bool setChartSeriesLineStyle(int param_1,int *param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = param_2[1] - *param_2;
  if (4 < uVar1) {
    fVar2 = (float)func_0x0c487df4(0x402df854,*(float *)*param_2 * -4.2);
    *(float *)(param_1 + 0x14) = 1.0 - fVar2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_2 + 4);
  }
  else {
    func_0x0c06b0e8(4,0x2c70aaf1,0x2c67b27d,0x2c79ab5e,(int)uVar1 >> 2);
  }
  return 4 < uVar1;
}


