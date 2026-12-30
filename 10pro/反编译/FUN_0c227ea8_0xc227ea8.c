// FUN_0c227ea8 @ 0xc227ea8  (thumb)

void FUN_0c227ea8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  int unaff_r5;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  code *pcStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  param_1 = (undefined4 *)*param_1;
  if (param_2 != 0) {
    uStack_10 = param_4;
    if ((int)param_2 < 0) {
      pcVar5 = (code *)param_1[0xc];
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(*param_1,0,param_1[0xd]);
        return;
      }
      uVar8 = 0xc227f41;
      pcVar6 = pcVar5;
      piVar1 = (int *)FUN_0c124180(0x2cb3f1cc,0xe4);
      uStack_20 = (uint)(byte)pcVar5[0x1d];
      uStack_1c = 0;
      iVar4 = *piVar1;
      if (*(char *)(iVar4 + 4) == '\0') {
        *(int *)pcVar5 = iVar4 + 8 + *(int *)(iVar4 + 0x2c);
        *(int *)(pcVar5 + 4) = 0x10 - *(int *)(iVar4 + 0x2c);
        return;
      }
      if (*(char *)(iVar4 + 4) == '\x01') {
        if (*(int *)(iVar4 + 0x28) != 0) {
          *(int *)pcVar5 = *(int *)(iVar4 + 0x28) + *(int *)(iVar4 + 0x2c);
          *(int *)(pcVar5 + 4) = *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 0x2c);
          return;
        }
        uVar7 = *(uint *)(iVar4 + 0xc);
        pcStack_28 = pcVar6;
        puStack_24 = param_1;
        puStack_18 = &uStack_10;
        uStack_14 = uVar8;
        if (0x200000 < uVar7) {
          uVar8 = 0xc227fc7;
          uVar9 = FUN_0c124180(0x2cb3f1cc,0xb8);
          iVar3 = (int)((ulonglong)uVar9 >> 0x20);
          iVar2 = (int)uVar9;
          if ((iVar3 == 0) && (*(char *)(iVar2 + 0x74) < '\0')) {
            iVar4 = *(int *)(iVar2 + 0x8c);
            *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar4 + 0x110);
            *(int *)(iVar2 + 0x68) = iVar4 + 0x110;
            *(int *)(*(int *)(iVar4 + 0x110) + 4) = iVar2 + 100;
            *(int *)(iVar4 + 0x110) = iVar2 + 100;
            return;
          }
          if (*(code **)(iVar2 + 0x6c) != (code *)0x0) {
            (**(code **)(iVar2 + 0x6c))
                      (*(undefined4 *)(iVar2 + 0x88),iVar3,iVar2 + 0x74,
                       *(undefined4 *)(iVar2 + 0x70),pcVar5,iVar4,&pcStack_28,uVar8);
          }
          aod_alarm_cb(iVar2);
          return;
        }
        iVar2 = report_screen_on_count_power_event(uVar7,*(undefined1 *)(unaff_r5 + 0x1a));
        if (iVar2 != 0) {
          *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0xc);
          *(int *)(iVar4 + 0x28) = iVar2;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x14);
          *(int *)pcVar5 = iVar2;
          *(uint *)(pcVar5 + 4) = uVar7;
          return;
        }
      }
      else {
        *(int *)pcVar5 = 0;
        *(int *)(pcVar5 + 4) = 0;
      }
      return;
    }
    if (*(char *)(param_1 + 1) != '\0') {
      if (*(char *)(param_1 + 1) == '\x01') {
        iVar4 = param_1[0xb];
        param_1[0xb] = param_2 + iVar4;
        if ((uint)param_1[3] <= param_2 + iVar4) {
          *(undefined1 *)(param_1 + 1) = 2;
          if ((code *)param_1[0xc] != (code *)0x0) {
            (*(code *)param_1[0xc])(*param_1,param_1 + 6,param_1[0xd]);
          }
          aod_alarm_cb(param_1[10]);
          param_1[10] = 0;
          param_1[0xb] = 0;
          *(undefined1 *)(param_1 + 1) = 0;
        }
      }
      FUN_0c21e8c8(*param_1,&UNK_0c2e7f55,&UNK_0c2e7ea9);
      return;
    }
    if (0x10 < param_2) {
      FUN_0c130d20(3,0x2cb3f200,0x2ccf2dfc,param_2);
      return;
    }
    iVar4 = param_1[0xb];
    param_1[0xb] = param_2 + iVar4;
    if (0xf < param_2 + iVar4) {
      param_1[0xb] = 0;
      *(undefined1 *)(param_1 + 1) = 1;
      FUN_0c21e8c8(*param_1,&UNK_0c2e7f55,&UNK_0c2e7ea9);
    }
  }
  return;
}


