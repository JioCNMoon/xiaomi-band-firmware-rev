// FUN_0c37bef4 @ 0xc37bef4  (thumb)

void FUN_0c37bef4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(4,0x2cb73bb4,0x2cb73ba8);
  uVar2 = FUN_0c36f560();
  iVar1 = iRam2010abc0;
  *(undefined1 *)(iRam2010abc0 + 0xc) = uVar2;
  uVar3 = womenhealth_event_track_scroll_show_create_forcast(*(undefined4 *)(iVar1 + 8),0);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  iVar1 = iRam2010abc0;
  uVar3 = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(iRam2010abc0 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0xe) = uVar3;
  if (0x18 < iRam2010abc8) {
    *(char *)(iVar1 + 0x14) = (char)iRam2010abc8 + (char)(iRam2010abc8 / 0x18) * -0x18;
  }
  iRam2010abc8 = iRam2010abc8 + 1;
  *(undefined1 *)(iVar1 + 0xd) = 1;
  store_demo(param_1,0x2cd4645c,0,0,1);
  return;
}


