// monitor_mesure_ill_clicked @ 0xc8406e8  (thumb)

uint monitor_mesure_ill_clicked(ushort *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar6 = *param_1;
  if (((int)(uint)uVar6 >> 0xc == 5) && (piVar4 = *(int **)(param_1 + 2), piVar4 != (int *)0x0)) {
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      uVar7 = 0x60;
      FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc9c53c,0x2cc98148,0x2cb343d8,0x2cc967c4);
      uVar9 = FUN_0c124180(0x2cc9c574,0x60);
      uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
      *(undefined4 *)((int)uVar9 + 0x7c) = 0x2cc9c53c;
      piVar4 = (int *)~uVar7;
      *(short *)(uVar3 + 10) = (short)piVar4;
      *param_2 = iVar1;
      param_2[1] = uVar7;
      param_2[2] = 0x2cc9c53c;
      param_2[3] = (int)param_2;
      piRam2cc9c548 = piVar4;
      *param_2 = iVar1;
      param_2[1] = 0x2cc9c53c;
      param_2[2] = (int)param_2;
      param_2[3] = 0;
      if (*(ushort *)((int)piVar4 + 6) == 0) {
        return 0xffffffff;
      }
      uVar7 = 0;
      uVar3 = uVar3 & 0xfff | iVar1 << 0x10;
      iVar1 = *(ushort *)((int)piVar4 + 6) - 1;
      do {
        while( true ) {
          uVar8 = (int)(uVar7 + iVar1) / 2;
          uVar5 = *(ushort *)(*piVar4 + uVar8 * 8) & 0xfff |
                  (uint)*(ushort *)(*piVar4 + uVar8 * 8 + 2) << 0x10;
          if (uVar5 == uVar3) {
            return uVar8;
          }
          if (uVar5 < uVar3) break;
          iVar1 = uVar8 - 1;
          if (iVar1 < (int)uVar7) {
            return ~uVar7;
          }
        }
        uVar7 = uVar8 + 1;
      } while ((int)uVar7 <= iVar1);
      return ~uVar7;
    }
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      aod_alarm_cb();
      uVar6 = *param_1;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      uVar6 = *param_1;
    }
  }
  *param_1 = uVar6 & 0xfff | 0x5000;
  iVar1 = func_0x0c4c85b0(param_2);
  puVar2 = (undefined4 *)report_screen_on_count_power_event(iVar1 + 5);
  *puVar2 = 1;
  uVar3 = func_0x0c4c8db0(puVar2 + 1,param_2,iVar1 + 1);
  *(undefined4 **)(param_1 + 2) = puVar2;
  return uVar3;
}


