/* opening @ 0xc023344 */

undefined4 opening(void)

{
  undefined4 uVar1;
  uint unaff_r4;
  uint unaff_r5;
  
  uRam40000104 = unaff_r4 | 0x1600;
  uRam40000100 = unaff_r5 | 0x900;
  uVar1 = func_0x0c023246();
  *puRam0c023350 = uVar1;
  return 0;
}

