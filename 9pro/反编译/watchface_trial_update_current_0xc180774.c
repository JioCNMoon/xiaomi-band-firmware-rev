// watchface_trial_update_current @ 0xc180774  (thumb)

undefined4 watchface_trial_update_current(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) < param_2) {
    iVar2 = (*(int *)(param_1 + 4) * 3) / 2;
    if (iVar2 < param_2) {
      iVar2 = param_2;
    }
    iVar1 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),iVar2 << 2);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar1;
  }
  return 0;
}


