// unsubscribe_scene_list @ 0xc10e530  (thumb)

undefined4
unsubscribe_scene_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  create_preview_widget();
  iVar1 = func_0x0c11ee84(0x8002);
  if (iVar1 == 0) {
    scroll_end_handle();
    uVar2 = FUN_0c10e344(uRam200bcc0d,uRam200bcc0e,param_1,0x200bcc0c,param_4);
    cache_data_remove();
  }
  else {
    uVar2 = 0xff;
  }
  return uVar2;
}


