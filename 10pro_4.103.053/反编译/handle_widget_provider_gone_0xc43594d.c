// handle_widget_provider_gone @ 0xc43594d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
handle_widget_provider_gone
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar2;
  
  uVar2 = _DAT_0c435980;
  iVar1 = param_1[10];
  *param_1 = _DAT_0c435980;
  if (iVar1 != 0) {
    param_1[0xb] = iVar1;
    func_0x0c9c1eac(iVar1,param_1[0xc] - iVar1,param_3,uVar2,param_4);
    uVar2 = extraout_r3;
    param_3 = extraout_r2;
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    param_1[8] = iVar1;
    func_0x0c9c1eac(iVar1,param_1[9] - iVar1,param_3,uVar2,param_4);
  }
  func_0x0c9c1eac(param_1,0x38);
  return param_1;
}


