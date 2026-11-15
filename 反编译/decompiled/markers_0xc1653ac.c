/* markers @ 0xc1653ac */

/* WARNING: Removing unreachable block (ram,0x0c1653b2) */
/* WARNING: Removing unreachable block (ram,0x0c1653bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 markers(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  char in_NG;
  bool in_CY;
  char in_OV;
  
  if (in_NG == in_OV) {
    *piRam0c1653f4 = *piRam0c1653f4 + 1;
    iVar1 = func_0x0c4c8994();
    *puRam0c1653f8 = (uint)(iVar1 * 1000) >> 4;
    *puRam0c1653fc = *puRam0c1653fc | 4;
    func_0x0c4c8c04(param_1);
    func_0x0c164e08();
    return 0;
  }
  if (in_CY) {
    if (in_CY) {
      func_0x0c4c886c(0xf);
      *puRam0c165448 = *puRam0c165448 | 8;
      func_0x0c4c8c04();
      func_0x0c164e08();
      return 0;
    }
    func_0x0c4c886c();
  }
  *_LAB_0c165424 = *_LAB_0c165424 | 1;
  *puRam0c165428 = unaff_r4;
  func_0x0c4c8c04();
  func_0x0c164e08();
  return 0;
}

