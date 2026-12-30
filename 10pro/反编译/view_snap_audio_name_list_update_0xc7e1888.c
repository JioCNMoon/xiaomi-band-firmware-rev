// view_snap_audio_name_list_update @ 0xc7e1888  (thumb)

void view_snap_audio_name_list_update(int *param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0xc) = 3;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,1,0);
  if (uVar1 != 0) {
    FUN_0c85475c(1,0x2cc97fdc,0x2cc97fd0,0x95);
    FUN_0c7e1850(param_1);
  }
  (**(code **)(*param_1 + 0x54))(param_1,(uVar1 ^ 1) & 0xff);
  return;
}


