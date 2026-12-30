// FUN_0c142610 @ 0xc142610  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c142610(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_1 != 0) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      if (param_3 == 0) {
        return 0;
      }
      uVar7 = FUN_0c142754(param_1);
      return uVar7;
    }
    uVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar8 = *(int *)(iRam200b24d4 + 8);
    if (iVar8 == 0) {
      FUN_0c124180(_FUN_0c142750,0x75,0);
    }
    else {
      if ((*(int *)(iVar8 + 700) != 0) && (iVar2 = FUN_0c1424b8(iVar8,param_1), -1 < iVar2)) {
        if (param_3 == 0) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (!bVar1) {
            return 0;
          }
          setBasePriority(uVar9 & 0xff);
          return 0;
        }
        FUN_0c14250c(iVar8);
      }
      iVar2 = *(int *)(iVar8 + 0x2c4);
      if (iVar2 != 0x7fffffff) {
        iVar3 = func_0x0c4c85b0(param_1);
        iVar4 = func_0x0c4c85b0(param_2);
        iVar4 = iVar3 + iVar4 + 2;
        iVar3 = report_screen_on_count_power_event(iVar4);
        if (iVar3 != 0) {
          iVar5 = *(int *)(iVar8 + 700);
          if (iVar5 == 0) {
            iVar5 = report_screen_on_count_power_event(0x18);
            if (iVar5 != 0) {
              *(int *)(iVar8 + 700) = iVar5;
              *(undefined4 *)(iVar8 + 0x2c0) = 6;
              goto LAB_0c1426b4;
            }
          }
          else {
            if (iVar2 < *(int *)(iVar8 + 0x2c0) + -1) {
LAB_0c1426b4:
              *(int *)(iVar5 + iVar2 * 4) = iVar3;
              *(undefined4 *)(*(int *)(iVar8 + 700) + iVar2 * 4 + 4) = 0;
              *(int *)(iVar8 + 0x2c4) = iVar2 + 1;
              FUN_0c12a8bc(iVar3,iVar4,_FUN_0c14274c,param_1,param_2);
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar9 & 0xff);
              }
              return 0;
            }
            iVar5 = power_event_report_callback(iVar5,(iVar2 + 6) * 4);
            if (iVar5 != 0) {
              *(int *)(iVar8 + 700) = iVar5;
              *(int *)(iVar8 + 0x2c0) = iVar2 + 6;
              goto LAB_0c1426b4;
            }
          }
          aod_alarm_cb(iVar3);
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
        uVar7 = 0xc;
        goto LAB_0c142726;
      }
    }
    FUN_0c124180(_FUN_0c142750,0x8f,0);
  }
  uVar7 = 0x16;
LAB_0c142726:
  puVar6 = (undefined4 *)FUN_0c1245bc();
  *puVar6 = uVar7;
  return 0xffffffff;
}


