// FUN_0c19a588 @ 0xc19a588  (thumb)

void FUN_0c19a588(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = widget_day22_enable();
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar2 = success_page();
  *(undefined8 *)(param_1 + 0x398) = uVar2;
  uVar2 = create_worldclock_list();
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x6c) = 0x477fff00;
  uVar1 = widget_day22_enable();
  *(undefined4 *)(param_1 + 0x3a4) = uVar1;
  func_0x0c4349f0(param_1 + 0x228,param_2,0x68);
  return;
}


