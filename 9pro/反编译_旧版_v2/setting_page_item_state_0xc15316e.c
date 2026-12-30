// setting_page_item_state @ 0xc15316e  (thumb)

undefined4 setting_page_item_state(undefined4 param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar2 = *(undefined4 *)(param_2 + -1);
  uVar3 = *(undefined4 *)((int)param_2 + -4);
  uVar4 = reset_setting(param_1,param_2,uVar2,uVar3,param_3);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar1 != 6) {
    FUN_0c14c0d0(param_1,iVar1,uVar2,uVar3);
    param_2[-1] = uVar4;
    uVar4 = FUN_0c14ec14(param_1,extraout_r1,(int)uVar4,iVar1,0x6c);
    if ((int)((ulonglong)uVar4 >> 0x20) != 6) {
      *param_2 = uVar4;
      return 0;
    }
  }
  return 0xffffffff;
}


