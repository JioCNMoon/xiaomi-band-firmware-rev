// FUN_0c12435c @ 0xc12435c  (thumb)

int FUN_0c12435c(undefined4 param_1,int *param_2,code *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  puVar1 = (undefined4 *)FUN_0c1245bc();
  uVar7 = *puVar1;
  iVar2 = FUN_0c124528(param_1);
  if (iVar2 == 0) {
LAB_0c12447c:
    iVar10 = -1;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    iVar8 = 0;
    *puVar1 = 0;
    iVar3 = FUN_0c124590(iVar2);
    if (iVar3 == 0) {
      piVar6 = (int *)FUN_0c1245bc();
      if (*piVar6 != 0) {
        iVar8 = 0;
        goto LAB_0c124470;
      }
      iVar10 = 0;
      if (param_4 != 0) {
        iVar8 = 0;
        goto LAB_0c12442a;
      }
      *param_2 = 0;
      FUN_0c124564(iVar2);
    }
    else {
      if (param_3 == (code *)0x0) {
        iVar8 = 0;
        iVar9 = 0;
        iVar10 = 0;
        do {
          puVar1 = (undefined4 *)FUN_0c1245bc();
          *puVar1 = 0;
          iVar5 = iVar8;
          if (iVar9 == iVar10) {
            if (iVar9 == 0) {
              iVar5 = 0x10;
              iVar9 = 4;
            }
            else {
              iVar5 = iVar9 << 3;
              iVar9 = iVar9 << 1;
            }
            iVar5 = power_event_report_callback(iVar8,iVar5);
            if (iVar5 == 0) break;
          }
          iVar8 = iVar5;
          iVar5 = func_0x0c4c85b0(iVar3 + 1);
          iVar4 = report_screen_on_count_power_event(iVar5 + 2);
          if (iVar4 == 0) break;
          func_0x0c4c8db0(iVar4,iVar3,iVar5 + 2);
          *(int *)(iVar8 + iVar10 * 4) = iVar4;
          puVar1 = (undefined4 *)FUN_0c1245bc();
          *puVar1 = 0;
          iVar3 = FUN_0c124590(iVar2);
          iVar10 = iVar10 + 1;
        } while (iVar3 != 0);
      }
      else {
        iVar10 = 0;
        iVar9 = 0;
        do {
          iVar5 = (*param_3)(iVar3);
          if (iVar5 != 0) {
            puVar1 = (undefined4 *)FUN_0c1245bc();
            *puVar1 = 0;
            iVar5 = iVar8;
            if (iVar9 == iVar10) {
              if (iVar9 == 0) {
                iVar5 = 0x10;
                iVar9 = 4;
              }
              else {
                iVar5 = iVar9 << 3;
                iVar9 = iVar9 << 1;
              }
              iVar5 = power_event_report_callback(iVar8,iVar5);
              if (iVar5 == 0) break;
            }
            iVar8 = iVar5;
            iVar5 = func_0x0c4c85b0(iVar3 + 1);
            iVar4 = report_screen_on_count_power_event(iVar5 + 2);
            if (iVar4 == 0) break;
            func_0x0c4c8db0(iVar4,iVar3,iVar5 + 2);
            *(int *)(iVar8 + iVar10 * 4) = iVar4;
            puVar1 = (undefined4 *)FUN_0c1245bc();
            iVar10 = iVar10 + 1;
            *puVar1 = 0;
          }
          iVar3 = FUN_0c124590(iVar2);
        } while (iVar3 != 0);
      }
      piVar6 = (int *)FUN_0c1245bc();
      if (*piVar6 != 0) {
        if (iVar10 != 0) {
          puVar1 = (undefined4 *)(iVar8 + -4);
          do {
            puVar1 = puVar1 + 1;
            aod_alarm_cb(*puVar1);
          } while (puVar1 != (undefined4 *)(iVar8 + iVar10 * 4 + -4));
        }
LAB_0c124470:
        aod_alarm_cb(iVar8);
        FUN_0c124564(iVar2);
        goto LAB_0c12447c;
      }
      if (param_4 != 0) {
LAB_0c12442a:
        func_0x0c4c81d0(iVar8,iVar10,4,param_4);
      }
      *param_2 = iVar8;
      FUN_0c124564(iVar2);
      if (iVar10 < 0) {
        return iVar10;
      }
    }
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = uVar7;
  }
  return iVar10;
}


