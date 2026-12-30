// realtime_view_update_cb @ 0xc8a8180  (thumb)

int realtime_view_update_cb(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  iVar1 = FUN_0c689664(0x278);
  if (iVar1 != 0) {
    media_protocol_parse_remove_list(iVar1,uVar2,0);
  }
  return iVar1;
}


