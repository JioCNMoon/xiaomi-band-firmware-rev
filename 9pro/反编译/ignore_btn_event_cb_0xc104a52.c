// ignore_btn_event_cb @ 0xc104a52  (thumb)

void ignore_btn_event_cb(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  if (*param_3 == '\a') {
    uVar2 = insert_calendars_info(param_1,*(undefined4 *)(param_3 + 8),param_3,7,param_4);
    *(undefined4 *)(param_3 + 8) = uVar2;
    *param_3 = '\x04';
  }
  if ((*param_2 == '\n') && (iVar3 = FUN_0c0fe35a(param_1,param_3), iVar3 == 0)) {
    remove_future_calendars_info(param_1,param_2);
  }
  if (*param_2 == '\n') {
    param_2[10] = (char)*(undefined4 *)(param_2 + 8);
    cVar4 = '\r';
    uVar1 = *(undefined2 *)(param_3 + 8);
  }
  else {
    param_2[10] = param_2[8];
    iVar3 = FUN_0c0fe35a(param_1,param_3);
    if (iVar3 == 0) {
      if (((*param_3 == '\x06') && (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14))) &&
         (*(uint *)(param_3 + 0xc) == 0 &&
          (uint)(0xff < *(uint *)(param_3 + 8)) <= *(uint *)(param_3 + 0xc))) {
        cVar4 = '\x0e';
        uVar1 = (undefined2)*(uint *)(param_3 + 8);
      }
      else {
        uVar1 = remove_future_calendars_info(param_1,param_3);
        cVar4 = '\f';
      }
    }
    else {
      cVar4 = '\x0f';
      uVar1 = *(undefined2 *)(param_3 + 8);
    }
  }
  *(undefined2 *)(param_2 + 8) = uVar1;
  *param_2 = cVar4;
  return;
}


