/* FwIuH @ 0xc004384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FwIuH(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    iVar1 = func_0x0c0042a4(9);
    iVar1 = *(int *)(iRam0c0043a4 + iVar1 * 4);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
    return;
  }
  uVar2 = _DAT_0c004388 & unaff_r5 << 0xd;
  unaff_r4[1] = unaff_r4[1] & 0xfe000fff | (unaff_r6 & 0x1fff) << 0xc | 1;
  *unaff_r4 = param_2 | uVar2 | 0x100;
  return;
}

