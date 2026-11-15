/* WelchPsd @ 0xc004338 */

void WelchPsd(void)

{
  undefined4 *puVar1;
  uint unaff_r4;
  undefined8 uVar2;
  
  uVar2 = func_0x0c0042a4();
  puVar1 = *(undefined4 **)(iRam0c004354 + (int)uVar2 * 4);
  puVar1[1] = puVar1[1] & 0xfe000fff | (unaff_r4 & 0x1fff) << 0xc | 1;
  *puVar1 = (int)((ulonglong)uVar2 >> 0x20);
  return;
}

