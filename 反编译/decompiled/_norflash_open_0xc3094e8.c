/* _norflash_open @ 0xc3094e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _norflash_open(undefined4 *param_1)

{
  undefined4 *unaff_r4;
  
  *param_1 = _DAT_0c309508;
  func_0x0c150ff4(param_1 + 2);
  *unaff_r4 = uRam0c30950c;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

