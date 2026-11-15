// pmu_set_sar_adc_vref @ 0xc2facc8  (FUN_0c3a2658)

void pmu_set_sar_adc_vref(undefined4 *param_1)

{
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  uStack_10 = *param_1;
  uStack_c = *(undefined2 *)(param_1 + 1);
  singleTask(&uStack_10);
  return;
}


