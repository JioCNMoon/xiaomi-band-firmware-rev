// asprintf @ 0xc79e80c  (thumb)

void asprintf(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 != 0) {
    uVar2 = func_0x0c4c8dc0();
    get_heartrate_monitor_cb(iVar1,uVar2);
  }
  return;
}


