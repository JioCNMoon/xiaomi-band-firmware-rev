// on_reminder_wrist_tilt @ 0xc0ee582  (thumb)

int on_reminder_wrist_tilt(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_4 + 0x18) = param_3;
  iVar1 = FUN_0c0e8f18(0xb,param_2 + -0x10);
  if (((iVar1 == 0) || (cRam200ba49d != '\x01')) ||
     (iVar1 = func_0x0c3451cc(param_3,0x200ba4a4), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    sport_sort_init();
  }
  return iVar1;
}


