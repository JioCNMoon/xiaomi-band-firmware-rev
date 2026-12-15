// tz_monitor_callback @ 0xc855c3d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tz_monitor_callback(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((*_DAT_0c855c70 == 0) || (iVar2 = *(int *)(*_DAT_0c855c70 + 0xc), iVar2 == 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = *(byte *)(iVar2 + 0x80) + 1;
  }
  if (param_2 == iVar2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


