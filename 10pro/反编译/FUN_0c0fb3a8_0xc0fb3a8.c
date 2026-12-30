// FUN_0c0fb3a8 @ 0xc0fb3a8  (thumb)

int FUN_0c0fb3a8(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = report_screen_on_count_power_event(0x3c);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = lv_cache_entry_dec_ref(iVar3);
    if (-1 < iVar2) {
      iVar2 = FUN_0c105780(iVar3 + 0xd0,iVar1 + 8,param_2);
      switch(iVar2) {
      case -0x54:
        iVar2 = -0xe;
        break;
      default:
        if (-1 < iVar2) {
          FUN_0c12697c(iVar3);
          *param_3 = iVar1;
          return 0;
        }
        break;
      case -0x3d:
      case -0x27:
      case -0x24:
      case -0x1c:
      case -0x1b:
      case -0x16:
      case -0x15:
      case -0x14:
      case -0x11:
      case -0xc:
      case -9:
      case -5:
      case -2:
        break;
      }
      FUN_0c12697c(iVar3);
    }
    aod_alarm_cb(iVar1);
  }
  return iVar2;
}


