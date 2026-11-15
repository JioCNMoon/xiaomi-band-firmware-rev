// page_setting_ephemeris_title @ 0xc15276c  (thumb)

void page_setting_ephemeris_title
               (undefined4 param_1,uint *param_2,int *param_3,uint param_4,uint param_5,uint param_6
               ,uint param_7,uint param_8,uint param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  iVar1 = FUN_0c1525f4(param_1,param_2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = *param_2;
    if ((int)param_2[1] < 0) {
      *param_2 = param_9 + uVar2;
      param_2[1] = param_2[1] + param_10 + (uint)CARRY4(param_9,uVar2);
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    if ((int)((uVar3 - param_6) - (uint)(uVar2 < param_5)) < 0 ==
        (SBORROW4(uVar3,param_6) != SBORROW4(uVar3 - param_6,(uint)(uVar2 < param_5)))) {
      if ((int)((param_8 - uVar3) - (uint)(param_7 < uVar2)) < 0 !=
          (SBORROW4(param_8,uVar3) != SBORROW4(param_8 - uVar3,(uint)(param_7 < uVar2)))) {
        *param_2 = param_7;
        param_2[1] = param_8;
      }
    }
    else {
      *param_2 = param_5;
      param_2[1] = param_6;
    }
  }
  return;
}


