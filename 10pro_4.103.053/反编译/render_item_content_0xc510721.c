// render_item_content @ 0xc510721  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * render_item_content(undefined4 *param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  uint uVar3;
  
  *param_1 = _DAT_0c510788;
  if (param_1[0x11] != 0) {
    func_0x0c4d7b80(param_1 + 0x12);
  }
  func_0x0c4d79a0(param_1 + 0x12);
  if ((uint)param_1[0xd] < 0xfffffff5) {
    uVar2 = param_1[8];
    uVar3 = param_1[9];
    uVar1 = extraout_r1;
  }
  else {
    func_0x0c4c1044(param_1[0xe],extraout_r1,param_1[0xc]);
    uVar2 = param_1[8];
    uVar3 = param_1[9];
    uVar1 = extraout_r1_00;
  }
  if (0xfffffff4 < uVar3) {
    func_0x0c4c1044(param_1[10],uVar1,uVar2);
    uVar1 = extraout_r1_01;
  }
  *param_1 = _DAT_0c51078c;
  if ((uint)param_1[5] < 0xfffffff5) {
    return param_1;
  }
  func_0x0c4c1044(param_1[6],uVar1,param_1[4]);
  return param_1;
}


