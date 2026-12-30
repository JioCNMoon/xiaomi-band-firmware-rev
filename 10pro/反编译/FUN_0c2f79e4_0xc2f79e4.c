// FUN_0c2f79e4 @ 0xc2f79e4  (thumb)

undefined4 FUN_0c2f79e4(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(ushort *)(param_1 + 0xa4) != 0) {
    if (*(ushort *)(param_1 + 0xa4) == param_3) {
      iVar5 = 0;
      iVar7 = 0;
      iVar6 = *(int *)(param_1 + 0xa0);
      iVar4 = param_2;
      if (param_3 != 0) goto LAB_0c2f7a16;
LAB_0c2f7a46:
      iVar5 = iVar5 + 1;
      bVar1 = true;
      if (iVar5 < (int)param_3) {
        while( true ) {
          iVar4 = iVar4 + 0x14;
          iVar7 = 0;
          iVar6 = *(int *)(param_1 + 0xa0);
          if (*(short *)(param_1 + 0xa4) == 0) break;
LAB_0c2f7a16:
          while( true ) {
            iVar2 = wrist_state(iVar4,iVar6);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 0x14;
            if (iVar2 == 0) break;
            if ((int)(uint)*(ushort *)(param_1 + 0xa4) <= iVar7) goto LAB_0c2f7a46;
          }
          iVar5 = iVar5 + 1;
          bVar1 = false;
          if ((int)param_3 <= iVar5) goto LAB_0c2f7a56;
        }
        goto LAB_0c2f7a46;
      }
LAB_0c2f7a56:
      if (!bVar1) {
        return 0;
      }
    }
    aod_alarm_cb(*(undefined4 *)(param_1 + 0xa0));
  }
  uVar3 = report_screen_on_count_power_event(param_3 * 0x14);
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  func_0x0c4c8db0(uVar3,param_2,param_3 * 0x14);
  *(short *)(param_1 + 0xa4) = (short)param_3;
  return 1;
}


