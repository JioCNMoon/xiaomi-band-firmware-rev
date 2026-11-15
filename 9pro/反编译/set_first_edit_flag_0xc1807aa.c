// set_first_edit_flag @ 0xc1807aa  (thumb)

undefined4
set_first_edit_flag(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1 + 1;
  if ((iVar2 < param_1[1]) ||
     (iVar2 = watchface_trial_update_current(param_1,*param_1 + 2,iVar2,param_1[1],param_4),
     iVar2 == 0)) {
    uVar1 = 0;
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    *(undefined4 *)(param_1[2] + iVar2 * 4) = param_2;
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    *(undefined4 *)(param_1[2] + iVar2 * 4) = param_3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


