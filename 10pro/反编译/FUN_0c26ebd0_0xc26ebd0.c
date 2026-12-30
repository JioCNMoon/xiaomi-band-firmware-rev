// FUN_0c26ebd0 @ 0xc26ebd0  (thumb)

undefined4 FUN_0c26ebd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  iVar1 = func_0x0c4c85b0();
  iVar2 = FUN_0c1306b4(param_1);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)report_screen_on_count_power_event(iVar1 + 1);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      iVar4 = FUN_0c13097c(iVar2,0x2cb47aa8);
      if (iVar4 != 0) {
        iVar5 = FUN_0c13097c(0,0x2cb47aa8);
        while (iVar5 != 0) {
          iVar6 = func_0x0c4c85b0(puVar3);
          if (iVar6 == 0) {
            if (iVar2 == iVar4) {
              func_0x0c4c7f10(puVar3,iVar2);
            }
            else {
              wakeup_next_send(puVar3,iVar1,0x2cb4c494,0x2cb47aa8,iVar4);
            }
          }
          else {
            wakeup_next_send(puVar3 + iVar6,iVar1 - iVar6,0x2cb4c494,0x2cb47aa8,iVar4);
          }
          iVar4 = FUN_0c1105e8(puVar3,0x1e8);
          if (((iVar4 == -1) && (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0xd)) &&
             (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0x11)) {
            piVar7 = (int *)FUN_0c1245bc();
            iVar1 = *piVar7;
            if (iVar1 < 0x25) {
              switch(iVar1) {
              case 0xd:
                FUN_0c274878(param_2,0x2cb48014,puVar3);
                break;
              default:
LAB_0c26ecd6:
                FUN_0c274878(param_2,0x2cb48108,puVar3);
                break;
              case 0x1c:
                FUN_0c274878(param_2,0x2cb48088,puVar3);
                break;
              case 0x1e:
                FUN_0c274878(param_2,0x2cb48060,puVar3);
                break;
              case 0x24:
                FUN_0c274878(param_2,0x2cb4803c,puVar3);
              }
            }
            else {
              if (iVar1 != 0x7a) goto LAB_0c26ecd6;
              FUN_0c274878(param_2,0x2cb480cc,puVar3);
            }
            uVar8 = 0x17;
            goto LAB_0c26ec60;
          }
          iVar6 = FUN_0c13097c(0,0x2cb47aa8);
          iVar4 = iVar5;
          iVar5 = iVar6;
        }
      }
      uVar8 = 0;
LAB_0c26ec60:
      aod_alarm_cb(puVar3);
      aod_alarm_cb(iVar2);
      return uVar8;
    }
    aod_alarm_cb(iVar2);
  }
  return 0x1b;
}


