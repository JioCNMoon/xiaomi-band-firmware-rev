/* numeric @ 0xc4b4414 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void numeric(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  
  unaff_r4[10] = param_1;
  piVar1 = _DAT_0c4b4454;
  if (param_1 == 0) {
    func_0x0c130d74(6,uRam0c4b4460,uRam0c4b445c,uRam0c4b4458);
    param_1 = *piVar1;
    unaff_r4 = piVar1;
  }
  if (param_1 != 0) {
    func_0x0c4c8144();
    return;
  }
  iVar2 = func_0x0c4c7f24(uRam0c4b4464,30000,0);
  *unaff_r4 = iVar2;
  func_0x0c4c7a7c(iVar2,1);
  return;
}

