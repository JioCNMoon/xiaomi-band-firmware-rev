// parse_data_text_param @ 0xc39959c  (thumb)

void parse_data_text_param(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = func_0x0c1bbd02(uVar3);
  if ((iVar1 == 0) && (iVar1 = func_0x0c1c1d68(uVar3), iVar1 == 0)) {
    uVar4 = func_0x0c1c076c(uVar3);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) goto LAB_0c3995dc;
    uVar4 = func_0x0c1c0824(uVar3);
  }
  else {
    uVar4 = func_0x0c1bbd02(uVar3);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
LAB_0c3995dc:
      uVar3 = 0x40000;
      goto LAB_0c3995e0;
    }
    uVar4 = func_0x0c1c1d68(uVar3);
  }
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 == 0) {
    uVar3 = 0x20000;
  }
  else {
    uVar3 = 0x10000;
  }
LAB_0c3995e0:
  append_system_time_to_buffer(param_1,uVar2,uVar3,0);
  return;
}


