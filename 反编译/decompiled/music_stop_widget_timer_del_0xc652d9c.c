/* music_stop_widget_timer_del @ 0xc652d9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void music_stop_widget_timer_del(undefined4 param_1)

{
  int iVar1;
  undefined1 *unaff_r4;
  
  iVar1 = func_0x0c2f0be0(param_1,_DAT_0c652de4);
  if (iVar1 != 0) {
    func_0x0c4c8604();
    func_0x0c130d74(3,uRam0c652de8,uRam0c652dd4,uRam0c652dd0);
    *unaff_r4 = 0;
    return;
  }
  *unaff_r4 = 0;
  return;
}

