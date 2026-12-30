// FUN_0c305928 @ 0xc305928  (thumb)

undefined4 FUN_0c305928(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  
  uVar4 = FUN_0c12bcd8(*param_3);
  if (uVar4 < 8) {
    iVar8 = uVar4 * 0x10;
    if (*(int *)(iVar8 + 0x20104d80) != 0) {
      uVar2 = sgateway(param_3[1],0,0x10);
      uVar6 = param_3[2];
      iVar5 = func_0x0c4c9518(uVar6,0x2cb5e04c);
      if (iVar5 == 0) {
        uVar6 = param_3[3];
        uVar3 = func_0x0c4c85b0(uVar6);
        iVar8 = CURLPROXY_HTTP(*(undefined4 *)(iVar8 + 0x20104d80),uVar2,uVar6,uVar3);
        if (iVar8 == 0) {
          return 0;
        }
      }
      else {
        iVar5 = func_0x0c4c9518(uVar6,0x2cc1ae68);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        if (0xfffe < param_2 - 4U) {
          return 0xfffffff8;
        }
        iVar5 = report_screen_on_count_power_event(param_2 - 3U);
        if (iVar5 != 0) {
          param_3 = param_3 + 2;
          puVar7 = (undefined1 *)(iVar5 + -1);
          do {
            param_3 = param_3 + 1;
            uVar1 = sgateway(*param_3,0,0x10);
            puVar7 = puVar7 + 1;
            *puVar7 = uVar1;
          } while (puVar7 != (undefined1 *)((param_2 - 4U) + iVar5));
          iVar8 = CURLPROXY_HTTP(*(undefined4 *)(iVar8 + 0x20104d80),uVar2,iVar5,
                                 param_2 - 3U & 0xffff);
          if (iVar8 == 0) {
            aod_alarm_cb(iVar5);
            return 0;
          }
          aod_alarm_cb(iVar5);
        }
      }
      return 0xfffffff7;
    }
    FUN_0c12a810(0x2cb58c04,uVar4);
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar4);
  }
  return 0xfffffffc;
}


