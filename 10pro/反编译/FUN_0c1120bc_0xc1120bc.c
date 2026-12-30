// FUN_0c1120bc @ 0xc1120bc  (thumb)

uint FUN_0c1120bc(undefined4 param_1,undefined4 param_2,longlong *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_3 == (longlong *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = FAn(param_2,1,0,0,1);
    if (lVar8 < 0) {
      return (uint)lVar8;
    }
    lVar9 = FAn(param_2,(int)((ulonglong)lVar8 >> 0x20),(int)*param_3,
                *(undefined4 *)((int)param_3 + 4),0);
    if (lVar9 < 0) {
      return (uint)lVar9;
    }
  }
  uStack_34 = (undefined4)((ulonglong)lVar8 >> 0x20);
  uStack_30 = (undefined4)lVar8;
  iVar2 = report_screen_on_count_power_event(0x200);
  if (iVar2 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = 0;
LAB_0c11210e:
    uVar4 = uVar5;
    if (uVar5 < param_4) {
      iVar6 = param_4 - uVar5;
      if (0x1ff < iVar6) {
        iVar6 = 0x200;
      }
      while( true ) {
        uVar3 = FUN_0c111238(param_2,iVar2,iVar6);
        uVar4 = uVar5;
        if (uVar3 == 0) goto LAB_0c112192;
        iVar7 = iVar2;
        if (-1 < (int)uVar3) break;
        uVar4 = uVar3;
        if ((uVar3 != 0xfffffffc) || (uVar5 == 0)) goto LAB_0c112192;
      }
      do {
        uVar4 = FUN_0c1125d4(param_1,iVar7,uVar3);
        while (-1 < (int)uVar4) {
          uVar3 = uVar3 - uVar4;
          iVar7 = iVar7 + uVar4;
          uVar5 = uVar5 + uVar4;
          if ((int)uVar3 < 1) goto LAB_0c11210e;
          uVar4 = FUN_0c1125d4(param_1,iVar7,uVar3);
        }
      } while ((uVar4 == 0xfffffffc) && (uVar5 != 0));
      aod_alarm_cb(iVar2);
      uVar1 = extraout_r1;
    }
    else {
LAB_0c112192:
      aod_alarm_cb(iVar2);
      uVar1 = extraout_r1_00;
    }
    uVar5 = uVar4;
    if (param_3 != (longlong *)0x0) {
      lVar8 = FAn(param_2,uVar1,0,0,1);
      uVar5 = (uint)lVar8;
      if (-1 < lVar8) {
        *param_3 = lVar8;
        lVar8 = FAn(param_2,0,uStack_30,uStack_34,0);
        uVar5 = (uint)lVar8;
        if (-1 < lVar8) {
          uVar5 = uVar4;
        }
      }
    }
  }
  return uVar5;
}


