// view_report_data_render_5 @ 0xc510790  (thumb)

undefined4 * view_report_data_render_5(undefined4 *param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  uint uVar3;
  
  *param_1 = 0x2cdba170;
  if (param_1[0x11] != 0) {
    FUN_0c4d7b80(param_1 + 0x12);
  }
  FUN_0c4d79a0(param_1 + 0x12);
  if ((uint)param_1[0xd] < 0xfffffff5) {
    uVar2 = param_1[8];
    uVar3 = param_1[9];
    uVar1 = extraout_r1;
  }
  else {
    FUN_0c4c1044(param_1[0xe],extraout_r1,param_1[0xc]);
    uVar2 = param_1[8];
    uVar3 = param_1[9];
    uVar1 = extraout_r1_00;
  }
  if (0xfffffff4 < uVar3) {
    FUN_0c4c1044(param_1[10],uVar1,uVar2);
    uVar1 = extraout_r1_01;
  }
  *param_1 = 0x2cdba154;
  if (0xfffffff4 < (uint)param_1[5]) {
    FUN_0c4c1044(param_1[6],uVar1,param_1[4]);
    FUN_0c9c1eac(param_1,0x60);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0x60);
  return param_1;
}


