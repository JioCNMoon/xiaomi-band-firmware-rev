/* setChartAxis @ 0xc59e798 */

uint setChartAxis(void)

{
  uint uVar1;
  int in_r3;
  
  if (*(char *)(in_r3 + 6) != '\x01') {
    return 0;
  }
  uVar1 = (uint)*(byte *)(in_r3 + 7);
  if (5 < uVar1 - 1) {
    uVar1 = 0;
  }
  return uVar1;
}

