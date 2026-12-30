// render_devices_info_view @ 0xc135bd4  (thumb)

int render_devices_info_view(void)

{
  int iVar1;
  
  iVar1 = FUN_0c135438();
  if (iVar1 != 0) {
    return iVar1 + 0x50;
  }
  FUN_0c124180(0x2cb2a614,0x48,0);
  iVar1 = render_devices_info_view();
  return iVar1;
}


