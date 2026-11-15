/* AxisType @ 0xc73ec04 */

uint AxisType(void)

{
  uint uVar1;
  
  uVar1 = func_0x0c7358f8(0);
  if (uVar1 != 0) {
    uVar1 = (uint)(*(int *)(uVar1 + 0x8c) << 9) >> 0x1f;
  }
  return uVar1;
}

