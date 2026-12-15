// bt_sal_spp_init @ 0xc210d39  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bt_sal_spp_init(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    func_0x0ca3dfe4(_DAT_0c210d78,0x708,0);
  }
  else if ((uint)(param_1[1] + param_2) <= (uint)param_1[2]) {
    iVar1 = func_0x0ca57fd4(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    *param_1 = *param_1 + 1;
    iVar2 = func_0x0ca57f44();
    param_1[1] = param_1[1] + iVar2;
    return iVar1;
  }
  return 0;
}


