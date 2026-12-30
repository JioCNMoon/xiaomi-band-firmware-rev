// FUN_0c9e1770 @ 0xc9e1770  (thumb)

undefined8 * FUN_0c9e1770(int *param_1)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  int iStack_134;
  uint uStack_130;
  int aiStack_128 [65];
  
  if (param_1[3] == 0) {
    FUN_0c130d20(3,0x2ccb7ac0,0x2ccb7488,0x2cdc05c4);
  }
  else {
    uVar6 = param_1[4];
    if (uVar6 == 0) {
      FUN_0c130d20(3,0x2ccb7ae8,0x2ccb7488,0x2cdc05c4);
    }
    else if (uVar6 < 0x100001) {
      if (uVar6 < (uint)param_1[3]) {
        FUN_0c130d20(3,0x2ccb7b48,0x2ccb7488,0x2cdc05c4);
      }
      else if ((short)param_1[5] == 0) {
        FUN_0c130d20(3,0x2ccb7b7c,0x2ccb7488,0x2cdc05c4);
      }
      else {
        iVar8 = *param_1;
        if (iVar8 == 0) {
          FUN_0c130d20(3,0x2ccb7ba8,0x2ccb7488,0x2cdc05c4);
        }
        else {
          iVar9 = param_1[1];
          if (iVar9 == 0) {
            FUN_0c130d20(3,0x2ccb7bd0,0x2ccb7488,0x2cdc05c4);
          }
          else {
            uVar2 = func_0x0ca00c88(iVar8);
            uVar6 = (uint)uVar2;
            if (uVar6 == 0) {
              FUN_0c130d20(3,0x2ccb7bfc,0x2ccb7488,0x2cdc05c4);
            }
            else {
              bVar13 = *(char *)(iVar8 + (uint)uVar2 + -1) != '/';
              if (bVar13) {
                uVar6 = uVar6 + 1 & 0xffff;
              }
              uVar3 = func_0x0ca00c88(iVar9);
              if ((uVar3 & 0xffff) == 0) {
                FUN_0c130d20(3,0x2ccb7c24,0x2ccb7488,0x2cdc05c4);
              }
              else {
                iVar8 = FUN_0c9e0cf0(iVar8,param_1[2]);
                if (iVar8 != 0) {
                  puVar4 = (undefined8 *)async_complete_screen_state_change(1,0x58);
                  if (puVar4 == (undefined8 *)0x0) {
                    FUN_0c130d20(3,0x2ccb7c50,0x2ccb7488,0x2cdc05c4);
                  }
                  else {
                    uVar10 = uVar6 + 0x21 + (uVar3 & 0xffff);
                    uVar11 = uVar10 & 0xffff;
                    if (param_1[2] == 0) {
                      iStack_134 = 1;
                      uStack_130 = 0;
                    }
                    else {
                      uVar2 = func_0x0ca00c88();
                      uStack_130 = (uint)uVar2;
                      iStack_134 = uStack_130 + 1;
                    }
                    iVar9 = uVar6 + 1;
                    iVar12 = (uVar3 & 0xffff) + 1;
                    iVar8 = report_screen_on_count_power_event
                                      (param_1[3] + iVar9 + iVar12 + iStack_134 + uVar11 * 4);
                    *(int *)(puVar4 + 5) = iVar8;
                    if (iVar8 != 0) {
                      iVar7 = *param_1;
                      *puVar4 = 5;
                      *(int *)(puVar4 + 2) = iVar8;
                      FUN_0c12a8bc(iVar8,iVar9,0x2cb417c4,iVar7);
                      if (bVar13) {
                        *(undefined1 *)(*(int *)(puVar4 + 2) + uVar6 + -1) = 0x2f;
                        *(undefined1 *)(*(int *)(puVar4 + 2) + uVar6) = 0;
                      }
                      iVar8 = iVar8 + iVar9;
                      iVar9 = param_1[1];
                      *(int *)((int)puVar4 + 0x14) = iVar8;
                      FUN_0c12a8bc(iVar8,iVar12,0x2cb417c4,iVar9);
                      iVar8 = iVar8 + iVar12;
                      if (uStack_130 != 0) {
                        iVar9 = param_1[2];
                        *(int *)(puVar4 + 3) = iVar8;
                        FUN_0c12a8bc(iVar8,iStack_134,0x2cb417c4,iVar9);
                        iVar8 = iVar8 + uStack_130 + 1;
                      }
                      iVar9 = iVar8 + uVar11 * 2;
                      *(int *)((int)puVar4 + 0x34) = iVar9;
                      iVar9 = iVar9 + uVar11;
                      *(int *)(puVar4 + 7) = iVar9;
                      *(uint *)((int)puVar4 + 0x3c) = iVar9 + uVar11;
                      sVar1 = (short)uVar10;
                      *(int *)(puVar4 + 4) = param_1[4];
                      *(int *)((int)puVar4 + 0x1c) = param_1[3];
                      iVar9 = param_1[5];
                      *(short *)((int)puVar4 + 0x4e) = sVar1 - (short)uVar6;
                      *(short *)((int)puVar4 + 0x24) = (short)iVar9;
                      *(undefined1 *)((int)puVar4 + 0x26) = *(undefined1 *)((int)param_1 + 0x16);
                      *(uint *)(puVar4 + 6) = iVar8 + uVar11;
                      *(short *)((int)puVar4 + 0x4c) = (short)uVar3;
                      *(short *)((int)puVar4 + 0x4a) = (short)uVar6;
                      *(int *)((int)puVar4 + 0x2c) = iVar8;
                      *(short *)(puVar4 + 9) = sVar1;
                      FUN_0c12a8bc(iVar8,uVar11,0x2cb417c4,*(undefined4 *)(puVar4 + 2));
                      FUN_0c12a8bc(*(undefined4 *)((int)puVar4 + 0x34),uVar11,0x2cb417c4,
                         *(undefined4 *)(puVar4 + 2));
                      if ((*(char *)((int)puVar4 + 0x26) == '\0') &&
                         (iVar8 = FUN_0c9e1370(puVar4,*(undefined4 *)(puVar4 + 8),0,
                                               *(undefined4 *)(puVar4 + 2)), iVar8 == 0)) {
                        aiStack_128[0] = iVar8;
                        uVar5 = FUN_0c12c2f0(*(int *)((int)puVar4 + 0x2c) +
                                             (uint)*(ushort *)((int)puVar4 + 0x4a) +
                                             (uint)*(ushort *)((int)puVar4 + 0x4c) + 7,aiStack_128,
                                             10);
                        *(undefined4 *)(puVar4 + 1) = uVar5;
                        *(undefined4 *)((int)puVar4 + 0xc) = 0;
                      }
                      *(undefined1 *)((int)puVar4 + 0x54) = 1;
                      if (cRam201405f8 != '\0') {
                        return puVar4;
                      }
                      iVar8 = FUN_0c31adb0(0x2cb5d41c,aiStack_128,0x2cb42b40);
                      if (iVar8 < 0) {
                        FUN_0c130d20(3,0x2cb87df4,0x2ccb7488,0x2cdc05c4,0x2cb5d41c);
                        return puVar4;
                      }
                      FUN_0c130ab8(0x201405f8,aiStack_128,0xff);
                      if (cRam201405f8 != '\0') {
                        return puVar4;
                      }
                      FUN_0c130d20(4,0x2cb87f48,0x2ccb7488,0x2cdc05c4,0x2cb5d41c);
                      return puVar4;
                    }
                    aod_alarm_cb(puVar4);
                    FUN_0c130d20(3,0x2ccb7c88,0x2ccb7488,0x2cdc05c4);
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2ccb7b10,0x2ccb7488,0x2cdc05c4,0x100000);
    }
  }
  return (undefined8 *)0x0;
}


