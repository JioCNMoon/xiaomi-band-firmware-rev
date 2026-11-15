/* GetBesKernalSleepRatio @ 0xc049198 */

void GetBesKernalSleepRatio(void)

{
  undefined4 in_pc;
  undefined4 in_cr3;
  
  coprocessor_storelong(7,in_cr3,in_pc);
  return;
}

