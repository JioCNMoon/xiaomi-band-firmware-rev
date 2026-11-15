// on_notification_ignore_cb @ 0xc104f38  (thumb)

void on_notification_ignore_cb(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  switch(*param_2) {
  case 9:
    FUN_0c0ff7bc(param_1,param_3);
    detail_refresh(param_1,param_3,param_2[8]);
    return;
  case 10:
    uVar1 = remove_future_calendars_info(param_1,param_3);
    FUN_0c0ff6c0(param_1,10,uVar1,*(undefined4 *)(param_2 + 8),0,0);
  default:
    goto LAB_0c104f86;
  case 0xc:
    iVar3 = (int)*(short *)(param_2 + 8);
    uVar2 = param_2[10];
    uVar1 = 0x10;
    break;
  case 0xd:
    iVar3 = (int)*(short *)(param_2 + 8);
    uVar2 = param_2[10];
    uVar1 = 0xf;
    break;
  case 0xe:
    iVar3 = (int)*(short *)(param_2 + 8);
    uVar2 = param_2[10];
    uVar1 = 0x11;
    break;
  case 0xf:
    iVar3 = (int)*(short *)(param_2 + 8);
    uVar2 = param_2[10];
    uVar1 = 0x12;
  }
  calendar_list_refresh(param_1,uVar1,uVar2,iVar3,param_3);
LAB_0c104f86:
  FUN_0c0ff7bc(param_1,param_3);
  return;
}


