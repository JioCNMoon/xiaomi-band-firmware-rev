// next_btn_cb @ 0xc15f42c  (thumb)

void next_btn_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar3 = param_1[0x10];
  uVar5 = settings_item_get_by_index(iVar3);
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0x4d) {
    *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(iVar3 + 0x118);
    *(undefined4 *)(iVar3 + 0x118) = 0xffffffff;
    FUN_0c1584be(param_1,0x4d);
    repeat_end_tc_alarm_callback(param_1,uVar1);
  }
  else if ((int)uVar5 == 0xbf) {
    iVar2 = *(int *)(iVar3 + 0x100);
    iVar4 = *(int *)(iVar3 + 0x118) - *(int *)(iVar2 + *(int *)(iVar3 + 0x118) + 1);
    if (*(char *)(iVar2 + iVar4 + 1) != 'V') {
      func_0x0c064b8a(0x2c65dea0,0x5a65,0,iVar2,param_4);
    }
    iVar4 = iVar4 + 2;
    FUN_0c14ae90(*param_1,*(undefined4 *)(iVar2 + iVar4));
    iVar2 = *(int *)(iVar3 + 0x100);
    uVar1 = FUN_0c14ae6c(*param_1,uVar1);
    *(undefined4 *)(iVar2 + iVar4) = uVar1;
    *(undefined4 *)(iVar3 + 0x118) = 0xffffffff;
  }
  return;
}


