// FUN_0c19a5c8 @ 0xc19a5c8  (thumb)

void FUN_0c19a5c8(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = create_worldclock_list();
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = success_page();
  *(undefined8 *)(param_1 + 0x398) = uVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0x477fff00;
  func_0x0c4349f0(param_1 + 0x228,param_2,0x68);
  return;
}


