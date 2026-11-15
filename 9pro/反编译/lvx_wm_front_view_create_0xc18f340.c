// lvx_wm_front_view_create @ 0xc18f340  (thumb)

undefined4 lvx_wm_front_view_create(int *param_1,int param_2)

{
  int iVar1;
  
  *(undefined1 *)((int)param_1 + 0x77) = *(undefined1 *)(param_2 + 0x16);
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(char *)(iVar1 + 0x558) == '\x05') {
    womenhealt_event_track_page_nodata_noforcast_exit(iVar1,param_1 + 0x1e);
  }
  func_0x0c4349f0(param_1 + 0x1e,param_2,0x60);
  return 0;
}


