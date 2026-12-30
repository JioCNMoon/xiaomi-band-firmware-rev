// FUN_0c0fb534 @ 0xc0fb534  (thumb)

int FUN_0c0fb534(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = lv_cache_entry_dec_ref();
  if (-1 < iVar1) {
    iVar1 = FUN_0c1045b4(param_1 + 0xd0);
    switch(iVar1) {
    case -0x54:
      FUN_0c12697c(param_1);
      iVar1 = -0xe;
      break;
    default:
      FUN_0c12697c(param_1);
      if (-1 < iVar1) {
        if (((*(ushort *)(iVar3 + 0xe) & 0xf) == 2) &&
           (pcVar2 = *(code **)(*(int *)(iVar3 + 0x10) + 4), pcVar2 != (code *)0x0)) {
          (*pcVar2)(iVar3);
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iVar3;
        }
        lv_cache_create(param_1);
        aod_alarm_cb(param_1);
        return iVar1;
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
      FUN_0c12697c(param_1);
    }
  }
  return iVar1;
}


