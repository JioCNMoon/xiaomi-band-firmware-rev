// FUN_0c9bd5d8 @ 0xc9bd5d8  (thumb)

undefined4 FUN_0c9bd5d8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc0c8);
  }
  else {
    iVar13 = iRam2013fe6c + 0x70;
    for (iVar7 = *(int *)(iRam2013fe6c + 0x74); iVar13 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
      iVar1 = func_0x0ca00a48(iVar7 + 8,param_1);
      if (iVar1 == 0) {
        uVar9 = (uint)*(byte *)(iVar7 + 0x88);
        if (2 < uVar9) goto LAB_0c9bd8a8;
        iVar7 = FUN_0c9b8a34(param_1);
        if (iVar7 == 0) {
          FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc0c8);
          return 0xffffffff;
        }
        iVar13 = *(int *)(iVar7 + 0x78);
        iVar1 = *(int *)(param_2 + 4);
        if (iVar13 == 0) {
          puVar4 = (undefined4 *)report_screen_on_count_power_event(iVar1 * 0x14 + 8);
          *(undefined4 **)(iVar7 + 0x78) = puVar4;
          if (puVar4 == (undefined4 *)0x0) goto LAB_0c9bd95c;
          *puVar4 = 0;
          *(undefined4 *)(*(int *)(iVar7 + 0x78) + 4) = 0;
          iVar1 = *(int *)(iVar7 + 0x78);
          iVar13 = 0;
        }
        else {
          if (iVar1 <= *(int *)(iVar13 + 4)) goto LAB_0c9bd642;
          iVar1 = power_event_report_callback(iVar13,iVar1 * 0x14 + 8);
          *(int *)(iVar7 + 0x78) = iVar1;
          if (iVar1 == 0) {
LAB_0c9bd95c:
            FUN_0c130d20(3,0x2ccb0498,0x2cb8991c,0x2cdbc0c8);
            goto LAB_0c9bd71e;
          }
          iVar13 = *(int *)(iVar1 + 4);
        }
        iVar2 = *(int *)(param_2 + 4);
        if (iVar13 < iVar2) {
          iVar6 = iVar13 * 0x14 + 8;
          do {
            iVar2 = iVar1 + iVar6;
            *(undefined4 *)(iVar1 + iVar6) = 0;
            *(undefined4 *)(iVar2 + 4) = 0;
            *(undefined4 *)(iVar2 + 8) = 0;
            *(undefined4 *)(iVar2 + 0xc) = 0;
            *(undefined4 *)(iVar2 + 0x10) = 0;
            iVar2 = *(int *)(param_2 + 4);
            iVar13 = iVar13 + 1;
            iVar1 = *(int *)(iVar7 + 0x78);
            iVar6 = iVar6 + 0x14;
          } while (iVar13 < iVar2);
        }
        *(int *)(iVar1 + 4) = iVar2;
        iVar1 = *(int *)(param_2 + 4);
LAB_0c9bd642:
        if (0 < iVar1) {
          iVar1 = 0;
          iVar13 = param_2;
          do {
            iVar6 = *(int *)(iVar7 + 0x78);
            iVar2 = *(int *)(iVar6 + 4);
            if (iVar2 < 1) goto LAB_0c9bd71e;
            iVar10 = 0;
            iVar5 = iVar6;
            while( true ) {
              piVar14 = (int *)(iVar5 + 8);
              iVar5 = iVar5 + 0x14;
              if ((*(int *)(iVar13 + 8) == *piVar14) || (*piVar14 == 0)) break;
              iVar10 = iVar10 + 1;
              if (iVar10 == iVar2) goto LAB_0c9bd71e;
            }
            iVar5 = iVar6 + iVar10 * 0x14;
            iVar11 = *(int *)(iVar5 + 0x18);
            if (iVar11 != 0) {
              uVar8 = *(uint *)(iVar5 + 0x14);
              if (uVar8 == 0) {
LAB_0c9bd882:
                aod_alarm_cb(iVar11);
                iVar6 = *(int *)(iVar7 + 0x78);
                iVar2 = *(int *)(iVar6 + 4);
              }
              else {
                uVar15 = 0;
                do {
                  while (*(int *)(iVar11 + uVar15 * 4) != 0) {
                    aod_alarm_cb();
                    *(undefined4 *)(*(int *)(iVar5 + 0x18) + uVar15 * 4) = 0;
                    uVar8 = *(uint *)(iVar5 + 0x14);
                    uVar15 = uVar15 + 1;
                    iVar11 = *(int *)(iVar5 + 0x18);
                    if (uVar8 <= uVar15) goto LAB_0c9bd882;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar8);
                aod_alarm_cb(iVar11);
                iVar6 = *(int *)(iVar7 + 0x78);
                iVar2 = *(int *)(iVar6 + 4);
              }
            }
            if (iVar2 <= iVar10) goto LAB_0c9bd71e;
            iVar6 = iVar6 + iVar10 * 0x14;
            *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar13 + 8);
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar13 + 0xc);
            iVar5 = *(int *)(iVar13 + 0x14);
            *(int *)(iVar6 + 0x14) = iVar5;
            iVar2 = async_complete_screen_state_change(iVar5,4);
            *(int *)(iVar6 + 0x18) = iVar2;
            if (iVar2 == 0) {
LAB_0c9bd712:
              FUN_0c130d20(3,0x2cbca34c,0x2cb8991c,0x2cdbc0c8);
              goto LAB_0c9bd71e;
            }
            if (iVar5 != 0) {
              uVar8 = 0;
              while( true ) {
                uVar12 = *(undefined4 *)(*(int *)(iVar13 + 0x18) + uVar8 * 4);
                iVar5 = func_0x0ca00c88(uVar12);
                uVar3 = async_complete_screen_state_change(iVar5 + 1);
                *(undefined4 *)(iVar2 + uVar8 * 4) = uVar3;
                iVar2 = *(int *)(*(int *)(iVar6 + 0x18) + uVar8 * 4);
                if (iVar2 == 0) goto LAB_0c9bd712;
                iVar5 = func_0x0ca00c88(uVar12);
                func_0x0ca01220(iVar2,uVar12,iVar5 + 1);
                uVar8 = uVar8 + 1;
                if (*(uint *)(iVar6 + 0x14) <= uVar8) break;
                iVar2 = *(int *)(iVar6 + 0x18);
              }
            }
            iVar1 = iVar1 + 1;
            iVar13 = iVar13 + 0x14;
          } while (iVar1 < *(int *)(param_2 + 4));
        }
        if ((param_3 == 0) || (param_4 == 0)) {
LAB_0c9bd846:
          *(undefined1 *)(iVar7 + 0x74) = 1;
          FUN_0c9b9200(param_1,iVar7);
          FUN_0c9b77fc(iVar7);
          return 0;
        }
        func_0x0ca00c08(auStack_128,0,0x100);
        FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar9 * 4 + 0x2013fe4c),param_1,0x2ccaecb8);
        iVar13 = FUN_0c9fe3bc(auStack_128);
        if (iVar13 == 0) {
          FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0,auStack_128);
          FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc0c8);
        }
        else {
          func_0x0ca00c08(auStack_128,0,0x100);
          FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar9 * 4 + 0x2013fe4c),param_1,0x2ccaecb8
            );
          iVar13 = func_0x0ca00c88(auStack_128);
          iVar1 = func_0x0ca00c88(param_4);
          if ((uint)(iVar13 + iVar1) < 0xff) {
            func_0x0ca01220(auStack_128 + iVar13,param_4,iVar1 + 1);
            iVar13 = FUN_0c1112e8(param_3,auStack_128);
            if (iVar13 < 0) {
              FUN_0c130d20(3,0x2ccafca4,0x2cb8991c,0x2cdbc0c8,param_3,auStack_128);
            }
            else {
              puVar16 = auStack_128;
              FUN_0c130d20(6,0x2ccafdc8,0x2cb8991c,0x2cdbc0c8,param_3,puVar16);
              piVar14 = *(int **)(iVar7 + 0x78);
              if (*piVar14 != 0) {
                aod_alarm_cb();
                **(undefined4 **)(iVar7 + 0x78) = 0;
                piVar14 = *(int **)(iVar7 + 0x78);
              }
              iVar13 = func_0x0ca00c88(param_4);
              iVar1 = async_complete_screen_state_change(iVar13 + 1);
              *piVar14 = iVar1;
              if (**(int **)(iVar7 + 0x78) != 0) {
                func_0x0ca01220(**(int **)(iVar7 + 0x78),param_4,iVar13 + 1);
                goto LAB_0c9bd846;
              }
              FUN_0c130d20(3,0x2ccb04f0,0x2cb8991c,0x2cdbc0c8,param_3,puVar16);
            }
          }
          else {
            FUN_0c130d20(3,0x2ccb04bc,0x2cb8991c,0x2cdbc0c8,param_4);
          }
        }
LAB_0c9bd71e:
        FUN_0c9b77fc(iVar7);
        return 0xffffffff;
      }
    }
    uVar9 = 3;
LAB_0c9bd8a8:
    FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc0c8,uVar9);
  }
  return 0xffffffff;
}


