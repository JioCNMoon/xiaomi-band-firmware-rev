// FUN_0c22752c @ 0xc22752c  (thumb)

void FUN_0c22752c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  puVar4 = (undefined4 *)param_2[4];
  if ((int)puVar4[6] < 2) {
    if ((param_1 != 0) || (*param_2 != 200)) {
      iVar6 = puVar4[5];
      puVar4[3] = 0;
      if (iVar6 == 0) {
        uVar1 = report_screen_on_count_power_event(0x88);
        puVar4[5] = uVar1;
        FUN_0c223994(*(undefined4 *)puVar4[1],uVar1);
        *(undefined4 **)puVar4[5] = puVar4;
        iVar6 = puVar4[5];
      }
      FUN_0c2239dc(iVar6);
      FUN_0c223b84(puVar4[5],&UNK_0c2e7261,5000,0,0,0);
      FUN_0c130d20(6,0x2cb3f05c,*(undefined4 *)puVar4[4],puVar4[6]);
      puVar4[6] = puVar4[6] + 1;
      return;
    }
    puVar7 = (undefined4 *)puVar4[4];
    iVar6 = puVar7[3];
    iVar9 = puVar7[4];
    puVar7[3] = 0;
    puVar7[4] = 0;
  }
  else {
    puVar7 = (undefined4 *)puVar4[4];
    iVar6 = puVar7[3];
    iVar9 = puVar7[4];
    puVar7[3] = 0;
    puVar7[4] = 0;
    if (param_1 == 1) {
      iVar3 = puVar4[1];
      iVar2 = *(int *)(iVar3 + 0x10);
      FUN_0c130d20(3,0x2cb3f074,iVar2,*puVar7);
      FUN_0c112444(puVar7[1]);
      aod_alarm_cb(puVar7[1]);
      puVar7[1] = 0;
      FUN_0c2272ac(puVar4[1] + 0xc,puVar7);
      aod_alarm_cb(*puVar7);
      *puVar7 = 0;
      iVar2 = iVar2 + 1;
      iVar8 = power_event_report_callback(*(undefined4 *)(iVar3 + 0x14));
      *(int *)(iVar3 + 0x14) = iVar8;
      *(undefined4 **)(iVar2 * 4 + iVar8 + -4) = puVar7;
      *(int *)(iVar3 + 0x10) = iVar2;
      goto LAB_0c22755a;
    }
  }
  *(undefined1 *)(puVar7 + 2) = 1;
LAB_0c22755a:
  puVar4[6] = 0;
  if (puVar4[5] != 0) {
    FUN_0c2239dc();
    FUN_0c21b874(puVar4[5],&UNK_0c2e7255);
  }
  if ((iVar9 != 0) && (0 < iVar6)) {
    if (param_1 == 0) {
      puVar7 = (undefined4 *)(iVar9 + -4);
      iVar8 = 0;
      do {
        puVar7 = puVar7 + 1;
        puVar5 = (undefined4 *)*puVar7;
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(0,param_2[2],puVar5[2]);
        }
        if (puVar5 != puVar4) {
          aod_alarm_cb(puVar5);
        }
        iVar8 = iVar8 + 1;
      } while (iVar6 != iVar8);
    }
    else {
      iVar8 = 0;
      puVar7 = (undefined4 *)(iVar9 + -4);
      do {
        puVar7 = puVar7 + 1;
        puVar5 = (undefined4 *)*puVar7;
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(*param_2,0,puVar5[2]);
        }
        if (puVar4 != puVar5) {
          aod_alarm_cb(puVar5);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar6);
    }
  }
  aod_alarm_cb(iVar9);
  aod_alarm_cb(puVar4);
  return;
}


