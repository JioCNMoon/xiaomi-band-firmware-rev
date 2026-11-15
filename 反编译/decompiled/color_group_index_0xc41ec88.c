/* color_group_index @ 0xc41ec88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void color_group_index(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c41ecc4,_DAT_0c41ecc0);
  piVar1 = _DAT_0c41ecc8;
  if (unaff_r4 == 0) {
    func_0x0c130d74(3,uRam0c41ecd8,uRam0c41ecd4,uRam0c41ecbc);
  }
  else {
    iVar2 = *_DAT_0c41ecc8;
    *_DAT_0c41eccc = 0;
    if (iVar2 != 0) {
      func_0x0c4c8c5c();
      *piVar1 = 0;
    }
  }
  return;
}

