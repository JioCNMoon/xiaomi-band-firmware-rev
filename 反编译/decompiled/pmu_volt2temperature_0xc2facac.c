/* pmu_volt2temperature @ 0xc2facac */

void pmu_volt2temperature(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  while (in_ZR == '\0') {
    unaff_r5 = unaff_r5 + 1;
    func_0x0c2e94a4(unaff_r6,unaff_r4);
    unaff_r4 = unaff_r4 + 0x18;
    unaff_r6 = unaff_r6 + 0x14;
    in_ZR = unaff_r8 == unaff_r5;
  }
  func_0x0c2f4e2c();
  return;
}

