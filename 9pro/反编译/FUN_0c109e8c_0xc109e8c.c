//  @ 0xc109e8c  (thumb)

void FUN_0c109e8c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  FUN_0c10541c(param_1,1);
  uVar3 = on_signal(param_1,1);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c0ffd9e((int)uVar3,uVar2,uVar2);
  iVar1 = FUN_0c0ffd04(param_1);
  uVar2 = default_control_btn_click_handler(param_1,iVar1 + -2,0xffffffff,0,0,&UNK_0c1887e1);
  read_custom_timer(param_1,uVar2,0);
  return;
}


