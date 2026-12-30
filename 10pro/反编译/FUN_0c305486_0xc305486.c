// FUN_0c305486 @ 0xc305486  (thumb)

undefined4 FUN_0c305486(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_48;
  int iStack_44;
  uint uStack_38;
  int iStack_34;
  
  uVar3 = FUN_0c12bcd8(*param_3);
  if (uVar3 < 8) {
    iVar1 = uVar3 * 0x10;
    if (*(int *)(uVar3 * 0x10 + 0x20104d80) == 0) {
      FUN_0c12a810(0x2cb58c04,uVar3);
    }
    else {
      iVar4 = FUN_0c12bcd8(param_3[2]);
      if (0 < iVar4) {
        if (*(char *)(iVar1 + 0x20104d8a) == '\x03') {
          uVar2 = sgateway(param_3[1],0,0x10);
          uVar3 = (uint)*(ushort *)(iVar1 + 0x20104d8c);
          iVar5 = report_screen_on_count_power_event(uVar3);
          if (iVar5 == 0) {
            FUN_0c12ab30(0x2cb58df8);
          }
          else {
            uVar10 = 0;
            FUN_0c141fe0(4,&uStack_48);
            uRam20104d7c = 0;
            uVar9 = 0;
            FUN_0c12a810(0x2cb58e20,uVar3,iVar4);
            while( true ) {
              while( true ) {
                FUN_0c141fe0(4,&uStack_38);
                uVar6 = uStack_38 - uStack_48;
                iVar7 = (iStack_34 - iStack_44) - (uint)(uStack_38 < uStack_48);
                iVar8 = (int)uVar9 >> 0x1f;
                if ((int)((iVar8 - iVar7) - (uint)(uVar9 < uVar6)) < 0 !=
                    (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)(uVar9 < uVar6)))) {
                  uVar9 = (uVar3 * uVar10) / uVar6;
                  FUN_0c12a810(0x2cb58e68,uVar9,uVar9 << 3,uVar6);
                  uVar9 = uVar6;
                }
                if (iVar4 <= (int)uVar9) {
                  aod_alarm_cb(iVar5,uVar10 & 0xff);
                  goto LAB_0c30559e;
                }
                uVar6 = uVar10 & 0xff;
                if (*(char *)(iVar1 + 0x20104d8a) != '\x03') goto LAB_0c305594;
                if (uRam20104d7c < 5) break;
                FUN_0c135d0c(500);
              }
              func_0x0c4c8980(iVar5,uVar6,uVar3);
              iVar7 = CURLPROXY_HTTP(*(undefined4 *)(iVar1 + 0x20104d80),uVar2,iVar5,uVar3);
              if (iVar7 != 0) break;
              uVar10 = uVar10 + 1;
              uRam20104d7c = uRam20104d7c + 1;
            }
            FUN_0c12a810(0x2cb58eb0,iVar7);
            uVar6 = extraout_r1;
LAB_0c305594:
            aod_alarm_cb(iVar5,uVar6);
            if (0 < (int)uVar9) {
LAB_0c30559e:
              uVar3 = (uVar3 * uVar10) / uVar9;
              FUN_0c12a810(0x2cb58f24,uVar3,uVar3 << 3,uVar9);
              return 0;
            }
            FUN_0c12ab30(0x2cb58ed4);
          }
        }
        else {
          FUN_0c12a810(0x2cb58dbc,uVar3);
        }
        return 0xfffffff7;
      }
    }
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar3);
  }
  return 0xfffffffc;
}


