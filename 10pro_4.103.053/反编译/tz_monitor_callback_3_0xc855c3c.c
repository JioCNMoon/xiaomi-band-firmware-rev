// tz_monitor_callback_3 @ 0xc855c3c  (thumb)

undefined4 tz_monitor_callback_3(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((iRam2011660c == 0) || (*(int *)(iRam2011660c + 0xc) == 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = *(byte *)(*(int *)(iRam2011660c + 0xc) + 0x80) + 1;
  }
  if (param_2 == iVar2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


