// watchface_manager_deal_edit_request @ 0xc18b648  (thumb)

void watchface_manager_deal_edit_request
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = *param_2;
  func_0x0c4349c0(param_2 + 1,0,0x18,param_4,param_4);
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,uVar5);
  if (iVar2 == 0) {
    uVar3 = 3;
    uVar4 = 0x2c671d40;
  }
  else {
    *(undefined1 *)(param_2 + 1) = 0x55;
    *(short *)((int)param_2 + 0x12) = (short)iVar2;
    *(undefined1 *)((int)param_2 + 5) = 0x49;
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1);
    *(undefined1 *)((int)param_2 + 6) = uVar1;
    *(undefined1 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x15) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)((int)param_2 + 0x11) = 0;
    *(char *)((int)param_2 + 7) = (char)uVar5;
    uVar3 = widget_day22_enable();
    param_2[2] = uVar3;
    uVar3 = widget_day22_enable();
    param_2[3] = uVar3;
    uVar3 = 6;
    uVar4 = 0x2c671d51;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c6710ab,uVar5);
  return;
}


