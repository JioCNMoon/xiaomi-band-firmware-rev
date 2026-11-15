/* sensor_algo_service_boot_ready @ 0xc2231b2 */

undefined4 sensor_algo_service_boot_ready(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  if (*param_3 == 0) {
    unaff_r5 = 0xffffffea;
  }
  else {
    *(int **)(unaff_r4 + 0x30) = param_3;
    if (param_4 == 0) {
      func_0x0c222200(unaff_r4 + 0xf0);
      return *(undefined4 *)(unaff_r4 + 0x2c);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    func_0x0c2211a4(param_1,unaff_r4 + 0xf0,1,uRam0c223200);
  }
  return unaff_r5;
}

