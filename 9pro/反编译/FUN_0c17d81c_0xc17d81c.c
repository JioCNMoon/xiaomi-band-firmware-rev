// FUN_0c17d81c @ 0xc17d81c  (thumb)

undefined4 FUN_0c17d81c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_1 < param_1[1]) ||
     (iVar2 = watchface_trial_update_current(param_1,*param_1 + 1), iVar2 == 0)) {
    uVar1 = 0;
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    *(undefined4 *)(param_1[2] + iVar2 * 4) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


