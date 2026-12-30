// FUN_0c306328 @ 0xc306328  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c306328(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_58 [8];
  uint uStack_50;
  int iStack_4c;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_58);
  if (-1 < iVar1) {
    iVar1 = FUN_0c12bcd8(param_3[1]);
    if (iVar1 < 1) {
      return 0xfffffffc;
    }
    iVar3 = iRam200ca738;
    if (iRam20104e08 == 0) {
      FUN_0c12ab30(0x2cb59a28);
      return 0xfffffff7;
    }
    for (; iVar3 != 0x200ca734; iVar3 = *(int *)(iVar3 + 4)) {
      uVar2 = FUN_0c2e8f5c(iVar3 + 8,auStack_58);
      if (uVar2 == 0) {
        if (iVar3 != 0) {
          if (*_FUN_0c306508 == 0) {
            FUN_0c12ab30(0x2cb59a90);
            return 0xfffffff7;
          }
          uVar8 = (uint)*(ushort *)(iVar3 + 0xe);
          iVar3 = report_screen_on_count_power_event(uVar8);
          if (iVar3 == 0) {
            FUN_0c12ab30(0x2cb59acc);
            return 0xfffffff7;
          }
          FUN_0c141fe0(4,&uStack_50);
          uRam20104e04 = uVar2;
          FUN_0c12a810(0x2cb59af4,uVar8,iVar1);
          uVar2 = 0;
          uVar9 = 0;
          goto LAB_0c3063c8;
        }
        break;
      }
    }
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    FUN_0c2e8f68(auStack_58,&uStack_40);
    FUN_0c12a810(0x2cb59a68,&uStack_40);
  }
  return 0xfffffffb;
LAB_0c3063c8:
  FUN_0c141fe0(4,&uStack_40);
  uVar5 = uStack_40 - uStack_50;
  iVar6 = (iStack_3c - iStack_4c) - (uint)(uStack_40 < uStack_50);
  iVar7 = (int)uVar2 >> 0x1f;
  iVar4 = iRam200ca738;
  if ((int)((iVar7 - iVar6) - (uint)(uVar2 < uVar5)) < 0 !=
      (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)(uVar2 < uVar5)))) {
    uVar2 = (uVar8 * uVar9) / uVar5;
    FUN_0c12a810(0x2cb59b3c,uVar2,uVar2 << 3,uVar5);
    iVar4 = iRam200ca738;
    uVar2 = uVar5;
  }
  while( true ) {
    if (iVar4 == 0x200ca734) goto LAB_0c30644a;
    iVar6 = FUN_0c2e8f5c(iVar4 + 8,auStack_58);
    if (iVar6 == 0) break;
    iVar4 = *(int *)(iVar4 + 4);
  }
  if (iVar4 == 0) goto LAB_0c30644a;
  if (iVar1 <= (int)uVar2) {
    aod_alarm_cb(iVar3);
    goto LAB_0c306454;
  }
  if (uRam20104e04 < 5) {
    func_0x0c4c8980(iVar3,uVar9 & 0xff,uVar8);
    iVar4 = DRAW_POST(iRam20104e08,auStack_58,2,iVar3,uVar8);
    if (iVar4 != 0) {
      FUN_0c12a810(0x2cb59b84,iVar4);
LAB_0c30644a:
      aod_alarm_cb(iVar3);
      if ((int)uVar2 < 1) {
        FUN_0c12ab30(0x2cb59ba8);
        return 0xfffffff7;
      }
LAB_0c306454:
      uVar8 = (uVar8 * uVar9) / uVar2;
      FUN_0c12a810(0x2cb59bf8,uVar8,uVar8 << 3,uVar2);
      return 0;
    }
    uVar9 = uVar9 + 1;
    uRam20104e04 = uRam20104e04 + 1;
  }
  else {
    FUN_0c135d0c(500);
  }
  goto LAB_0c3063c8;
}


