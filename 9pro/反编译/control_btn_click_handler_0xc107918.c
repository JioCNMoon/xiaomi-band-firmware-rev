// control_btn_click_handler @ 0xc107918  (thumb)

void control_btn_click_handler
               (undefined4 param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c06b470(0);
  *(undefined4 *)(param_2 + 1) = 0xff;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  iVar1 = 0x10;
  *param_2 = uVar2;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 2) = param_1;
  do {
    FUN_0c1058f6(param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  uVar2 = FUN_0c107540(param_1,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_4);
  FUN_0c107540((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1,0);
  return;
}


