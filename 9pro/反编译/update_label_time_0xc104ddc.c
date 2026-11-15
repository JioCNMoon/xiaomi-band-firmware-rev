// update_label_time @ 0xc104ddc  (thumb)

undefined4 update_label_time(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 auStack_30 [2];
  undefined1 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  
  puVar3 = auStack_30;
  switch(*param_2) {
  case 1:
    uStack_18 = 0;
    auStack_30[0] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
    uStack_28 = 0x45;
    goto code_r0x0c104e02;
  case 2:
    uStack_18 = 0x11;
    break;
  case 3:
    uStack_18 = 1;
    break;
  case 4:
    iVar1 = *(int *)(param_2 + 8);
    goto code_r0x0c104e06;
  case 5:
    uStack_20 = *(undefined4 *)(param_2 + 8);
    uStack_1c = *(undefined4 *)(param_2 + 0xc);
    uStack_18 = 0x13;
    break;
  case 6:
    auStack_30[0] = *(undefined4 *)(param_2 + 8);
    uStack_1c = *(undefined4 *)(param_2 + 0xc);
    uStack_28 = 2;
    uStack_18 = 3;
    puVar3 = auStack_30;
    uStack_20 = auStack_30[0];
    goto code_r0x0c104e02;
  case 7:
    iVar1 = insert_calendars_info(param_1,*(undefined4 *)(param_2 + 8));
    goto code_r0x0c104e06;
  default:
    goto LAB_0c104e5e;
  }
  puVar3 = &uStack_20;
code_r0x0c104e02:
  iVar1 = stop_btn_event_cb(param_1,puVar3,&uStack_20);
code_r0x0c104e06:
  if (iVar1 < 0x100) {
    *(int *)(param_2 + 8) = iVar1;
    uVar2 = 1;
    *param_2 = 4;
  }
  else {
LAB_0c104e5e:
    uVar2 = 0;
  }
  return uVar2;
}


