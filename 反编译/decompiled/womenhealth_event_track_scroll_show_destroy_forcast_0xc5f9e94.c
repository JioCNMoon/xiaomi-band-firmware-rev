/* womenhealth_event_track_scroll_show_destroy_forcast @ 0xc5f9e94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int womenhealth_event_track_scroll_show_destroy_forcast(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  uint unaff_r8;
  
  uVar1 = func_0x0c110578(param_1,param_2,0,0);
  iVar3 = uVar1 - 0x18;
  if (uVar1 < 0x19) {
    func_0x0c130d74(3,uRam0c5f9e58,0x2cc0134c,0x2cd45214);
  }
  else {
    func_0x0c110578();
    iVar2 = func_0x0c1112f0();
    if (iVar2 == 0x18) {
      uVar1 = (uint)*(ushort *)(unaff_r5 + 0xe);
      if (uVar1 == unaff_r8) {
        if (iVar3 != uVar1 * (iVar3 / (int)uVar1)) {
          func_0x0c130d74(3,uRam0c5f9e54,0x2cc0134c,0x2cd45214);
          iVar3 = (uint)*(ushort *)(unaff_r5 + 0xe) *
                  (iVar3 / (int)(uint)*(ushort *)(unaff_r5 + 0xe));
        }
        func_0x0c130d74(4,0x2cc013c0,uRam0c5f9e4c,_widget_update_v2);
        return iVar3;
      }
      func_0x0c130d74(3,uRam0c5f9e60,0x2cc0134c,0x2cd45214);
    }
    else {
      func_0x0c130d74(3,uRam0c5f9e5c,0x2cc0134c,0x2cd45214);
    }
  }
                    /* WARNING: Read-only address (ram,0x0c5f9e48) is written */
                    /* WARNING: Read-only address (ram,0x0c5f9e4c) is written */
  return -1;
}

