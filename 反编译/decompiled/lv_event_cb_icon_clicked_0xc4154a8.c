/* lv_event_cb_icon_clicked @ 0xc4154a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_event_cb_icon_clicked(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  
  uVar4 = param_1;
  func_0x0c130d74(4,_DAT_0c4154f0,_DAT_0c4154ec,_DAT_0c4154e8,param_1,param_2);
  uVar3 = uRam0c4154f8;
  uVar2 = _DAT_0c4154ec;
  uVar1 = _DAT_0c4154e8;
  if (unaff_r4 == 0) {
    *puRam0c4154f4 = param_1;
    return;
  }
  *puRam0c4154f4 = 0;
  func_0x0c130d74(3,uVar3,uVar2,uVar1,uVar4,param_2);
  return;
}

