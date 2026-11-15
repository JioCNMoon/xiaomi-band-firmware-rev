/* pmu_open @ 0xc27d66e */

undefined4 pmu_open(void)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  
  if (*(code **)(in_r3 + 0x34) != (code *)0x0) {
    (**(code **)(in_r3 + 0x34))();
  }
  (**(code **)(unaff_r5 + 8))();
  **(undefined4 **)(unaff_r7 + 0x40) = 0;
  return 0x40;
}

