// view_report_data_render_6 @ 0xc510884  (thumb)

undefined4 *
view_report_data_render_6
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar1;
  uint uVar2;
  
  *param_1 = 0x2cdba1a8;
  if ((uint)param_1[0x17] < 0xfffffff5) {
    uVar1 = param_1[0x12];
    uVar2 = param_1[0x13];
  }
  else {
    FUN_0c4c1044(param_1[0x18],param_2,param_1[0x16],param_1[0x17],param_4);
    uVar1 = param_1[0x12];
    uVar2 = param_1[0x13];
    param_2 = extraout_r1;
  }
  if (0xfffffff4 < uVar2) {
    FUN_0c4c1044(param_1[0x14],param_2,uVar1,uVar2,param_4);
    param_2 = extraout_r1_00;
  }
  *param_1 = 0x2cdba18c;
  if (0xfffffff4 < (uint)param_1[0xd]) {
    FUN_0c4c1044(param_1[0xe],param_2,param_1[0xc],param_1[0xd],param_4);
    param_2 = extraout_r1_01;
  }
  *param_1 = 0x2cdba154;
  if (0xfffffff4 < (uint)param_1[5]) {
    FUN_0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
    FUN_0c9c1eac(param_1,0x68);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0x68);
  return param_1;
}


