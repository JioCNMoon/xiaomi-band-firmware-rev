/* pmu_set_sar_adc_vref @ 0xc2facc8 */

void pmu_set_sar_adc_vref(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uStack00000000;
  undefined2 uStack00000004;
  
  uStack00000004 = *(undefined2 *)(param_4 + 4);
  uStack00000000 = param_1;
  func_0x0c2f4d10(&stack0x00000000);
  return;
}

