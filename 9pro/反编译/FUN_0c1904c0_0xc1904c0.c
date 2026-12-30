// FUN_0c1904c0 @ 0xc1904c0  (thumb)

void FUN_0c1904c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_2 + 0x16);
  FUN_0c06b0e8(6,0x2c6730df,0x2c670e35,uVar1,param_4);
  *(undefined1 *)(param_1 + 0x625) = uVar1;
  check_wm_reminder(param_1,param_2);
  return;
}


