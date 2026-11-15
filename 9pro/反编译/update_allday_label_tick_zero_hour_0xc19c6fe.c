// update_allday_label_tick_zero_hour @ 0xc19c6fe  (thumb)

int * update_allday_label_tick_zero_hour
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  piVar2 = (int *)create_page_detail(param_2,param_3,&uStack_1c,auStack_20,param_4);
  iVar3 = *piVar2;
  bVar1 = iVar3 == 0;
  if (bVar1) {
    iVar3 = func_0x0c4916d8(0x14);
    *(undefined4 *)(iVar3 + 0x10) = *param_5;
    trial_restore_last_wf(param_2,uStack_1c,piVar2,iVar3);
  }
  *param_1 = iVar3;
  *(bool *)(param_1 + 1) = bVar1;
  return param_1;
}


