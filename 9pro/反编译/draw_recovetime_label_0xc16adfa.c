// draw_recovetime_label @ 0xc16adfa  (thumb)

void draw_recovetime_label
               (int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 200);
  uVar2 = *(undefined4 *)(param_1 + 0xcc);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  uVar3 = 3;
  hour_roller_event(param_1,param_5,uVar1,uVar2,param_5);
  draw_maxoxygen_label(param_1,extraout_r1,param_3,param_4,param_7,param_8,0,3,uVar3);
  FUN_0c14c0d0(param_1,extraout_r1_00,param_3,param_4);
  return;
}


