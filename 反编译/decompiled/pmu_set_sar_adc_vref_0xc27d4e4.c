/* pmu_set_sar_adc_vref @ 0xc27d4e4 */

void pmu_set_sar_adc_vref(void)

{
  code *in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  
  while( true ) {
    (*in_r3)(unaff_r9,unaff_r5);
    *(undefined4 *)(*(int *)(unaff_r6 + 0x28) + unaff_r4 * 4) = unaff_r8;
    unaff_r4 = unaff_r4 + 1;
    if (*(int *)(unaff_r6 + 0x24) <= unaff_r4) break;
    while( true ) {
      unaff_r5 = *(int **)(*(int *)(unaff_r6 + 0x28) + unaff_r4 * 4);
      unaff_r9 = *(int *)(*unaff_r5 + 100);
      if (*(code **)(unaff_r5[3] + 8) == (code *)0x0) break;
      (**(code **)(unaff_r5[3] + 8))(unaff_r5);
      (**(code **)(unaff_r9 + 8))(unaff_r9,unaff_r5);
      *(undefined4 *)(*(int *)(unaff_r6 + 0x28) + unaff_r4 * 4) = unaff_r10;
      unaff_r4 = unaff_r4 + 1;
      if (*(int *)(unaff_r6 + 0x24) <= unaff_r4) goto code_r0x0c27d4cc;
    }
    in_r3 = *(code **)(unaff_r9 + 8);
    unaff_r8 = 0;
  }
code_r0x0c27d4cc:
  if (*(int *)(unaff_r6 + 0x28) != 0) {
    (**(code **)(unaff_r11 + 8))();
  }
  *(undefined4 *)(unaff_r6 + 0x24) = 0;
  *(undefined4 *)(unaff_r6 + 0x28) = 0;
  return;
}

