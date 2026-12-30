// view_snap_audio_create @ 0xc7e1824  (thumb)

void view_snap_audio_create(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x40) = param_2;
  iVar1 = FUN_0c7f8310();
  if (iVar1 != 0) {
    return;
  }
  FUN_0c7f8370(param_1,*(undefined4 *)(param_1 + 0x40));
  return;
}


