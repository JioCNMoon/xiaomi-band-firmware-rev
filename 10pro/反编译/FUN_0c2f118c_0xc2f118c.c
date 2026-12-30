// FUN_0c2f118c @ 0xc2f118c  (thumb)

int FUN_0c2f118c(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                ushort param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e4 [12];
  int iStack_2d8;
  int iStack_2d4;
  int iStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined2 uStack_284;
  ushort uStack_282;
  undefined1 auStack_280 [256];
  undefined1 auStack_180 [352];
  
  if ((param_1 != 0) && (iVar2 = report_screen_on_count_power_event(0x10), iVar2 != 0)) {
    uStack_29c = param_2[1];
    uStack_298 = param_2[2];
    *(undefined4 *)(iVar2 + 4) = param_7;
    uStack_2a0 = *param_2;
    uStack_294 = param_2[3];
    uStack_2a4 = 0;
    uStack_290 = param_2[4];
    uStack_28c = param_2[5];
    uStack_288 = param_2[6];
    iStack_2a8 = iVar2;
    if ((param_4 < 0x101) && (param_6 < 0x101)) {
      if (param_4 != 0) {
        func_0x0c4c8db0(auStack_280,param_3,param_4);
      }
      uStack_284 = (short)param_4;
      if (param_6 != 0) {
        func_0x0c4c8db0(auStack_180,param_5,param_6);
      }
      uStack_282 = param_6;
      cVar1 = FUN_0c2ec47c(param_1,auStack_2e4,0x43);
      if ((cVar1 == '\0') && (iStack_2d8 != 0 || iStack_2d4 != 0)) {
        *(int *)(iVar2 + 8) = iStack_2d8;
        *(int *)(iVar2 + 0xc) = iStack_2d4;
        return iVar2;
      }
    }
    aod_alarm_cb(iVar2);
  }
  return 0;
}


