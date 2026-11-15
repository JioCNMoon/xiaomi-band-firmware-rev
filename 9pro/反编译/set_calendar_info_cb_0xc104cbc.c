// set_calendar_info_cb @ 0xc104cbc  (thumb)

void set_calendar_info_cb(int *param_1,char *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (*param_2 == '\x11') {
    if ((*(uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) & 0x7f) == 0x33) {
      uVar5 = FUN_0c0fe326();
      piVar1 = (int *)uVar5;
      uVar3 = (uint)((int)((ulonglong)uVar5 >> 0x20) << 8) >> 0x18;
      piVar1[4] = piVar1[4] + -1;
      uVar4 = 0;
      uVar2 = 0x42;
      param_3 = param_3 ^ 1;
      goto LAB_0c104cfa;
    }
LAB_0c104d0e:
    FUN_0c0ff7a4(param_1,1);
    tileview_event_cb(param_1,param_2,*(byte *)(param_1 + 0xd) - 1);
  }
  else if (*param_2 != '\b') goto LAB_0c104d0e;
  FUN_0c0ff7bc(param_1,param_2);
  uVar3 = 0xff;
  uVar2 = 0x43;
  uVar4 = *(undefined4 *)(param_2 + 8);
  piVar1 = param_1;
LAB_0c104cfa:
  FUN_0c0ff6c0(piVar1,uVar2,uVar3,uVar4,0,param_3);
  FUN_0c0ff6b0(param_1);
  return;
}


