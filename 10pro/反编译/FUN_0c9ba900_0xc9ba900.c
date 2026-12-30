// FUN_0c9ba900 @ 0xc9ba900  (thumb)

undefined4 FUN_0c9ba900(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  bVar2 = param_2[1];
  uVar16 = (uint)*param_2;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaf824,0x2cb8991c,0x2cdbc8a0);
  }
  else {
    iVar4 = FUN_0c13083c(param_1,0x2ccaf83c);
    if ((iVar4 == 0) || (uVar16 == 2)) {
      iVar4 = FUN_0c13083c(param_1,0x2ccae694);
      if (iVar4 == 0) {
        FUN_0c130d20(6,0x2ccaf844,0x2cb8991c,0x2cdbc8a0,param_1);
      }
      else {
        iVar4 = param_1;
        FUN_0c130d20(6,0x2ccaf874,0x2cb8991c,0x2cdbc8a0,param_1);
        iStack_22c = FUN_0c9d51ec(param_1);
        if (iStack_22c != 0) {
          iVar5 = letterSpacing();
          if (iVar5 == 0) {
            FUN_0c130d20(3,0x2ccaf89c,0x2cb8991c,0x2cdbc8a0,iVar4);
            goto LAB_0c9bacbc;
          }
          iVar14 = iVar5 + 0x40;
          FUN_0c130d20(6,0x2ccaf8c8,0x2cb8991c,0x2cdbc8a0,iVar14,*(undefined4 *)(iVar5 + 0x80),
                       uVar16);
          iVar15 = iRam2013fe6c + 0x70;
          for (iVar4 = *(int *)(iRam2013fe6c + 0x74); iVar4 != iVar15; iVar4 = *(int *)(iVar4 + 4))
          {
            iVar13 = iVar4 + 8;
            iVar6 = func_0x0ca00a48(iVar13,iVar14);
            if (iVar6 == 0) {
              if (iVar4 != iVar15) {
                FUN_0c130d20(6,0x2ccaf964,0x2cb8991c,0x2cdbc8a0,iVar13,*(undefined4 *)(iVar4 + 0x8c)
                             ,*(undefined1 *)(iVar4 + 0x88));
                if ((*(uint *)(iVar5 + 0x80) < *(uint *)(iVar4 + 0x8c)) ||
                   (((*(uint *)(iVar4 + 0x8c) == *(uint *)(iVar5 + 0x80) &&
                     (*(int *)(iVar4 + 0x9c) != 0)) &&
                    ((uVar16 == 1 || (*(byte *)(iVar4 + 0x88) == uVar16)))))) goto LAB_0c9baaa6;
                func_0x0ca00c08(auStack_228,0,0x100);
                FUN_0c12a8bc(auStack_228,0x100,0x2ccae458,*(undefined4 *)(uVar16 * 4 + 0x2013fe4c),iVar13,
                   0x2cbd33b0);
                iVar15 = FUN_0c130c04(auStack_128,auStack_228);
                *(undefined4 *)(iVar15 + -3) = uRam2cc198f0;
                iVar15 = FUN_0c135784(auStack_128,0);
                if ((iVar15 == 0) && (iVar15 = FUN_0c135784(auStack_228,0), iVar15 != 0)) {
                  FUN_0c404cb0(auStack_128,auStack_228);
                }
                else {
                  iVar15 = FUN_0c135784(auStack_228,0);
                  if (iVar15 != 0) {
                    uVar12 = report_screen_on_count_power_event(0x100);
                    iVar15 = FUN_0c9b96a4(iVar13,uVar12,0x100);
                    if ((iVar15 < 0) || (iVar6 = FUN_0c135784(uVar12,0), iVar6 != 0)) {
                      iVar6 = FUN_0c9d52fc(iStack_22c,0);
                      if (iVar6 == 0) {
                        FUN_0c130d20(3,0x2ccaf0e4,0x2cb8991c,0x2cdbc710);
                      }
                      else {
                        iVar13 = FUN_0c9b9750(iVar14,*(undefined4 *)(iVar6 + 0x10));
                        if (iVar13 < 0) {
                          FUN_0c9d5328(iVar6);
                          FUN_0c130d20(3,0x2ccaf108,0x2cb8991c,0x2cdbc710,iVar14);
                        }
                        else {
                          FUN_0c9d5328(iVar6);
                        }
                      }
                      if (-1 < iVar15) goto LAB_0c9bacce;
                    }
                    else {
LAB_0c9bacce:
                      iVar14 = func_0x0ca00a48(uVar12,auStack_228);
                      if (iVar14 != 0) {
                        FUN_0c130d20(6,0x2ccaf998,0x2cb8991c,0x2cdbc8a0,uVar12,auStack_228);
                        FUN_0c9fe3bc(auStack_228);
                        FUN_0c1112e8(uVar12,auStack_228);
                      }
                    }
                    aod_alarm_cb(uVar12);
                  }
                }
                uVar3 = *(undefined2 *)(iVar4 + 0x90);
                FUN_0c130d20(6,0x2ccaf9bc,0x2cb8991c,0x2cdbc8a0,*(undefined4 *)(iVar4 + 0xc4));
                FUN_0c9b9808(iVar5,param_1,uVar16);
                iVar14 = FUN_0c9b7360(iVar5,iVar4,uVar16);
                if (iVar14 < 0) goto LAB_0c9bacbc;
                if (*(int *)(iVar4 + 0xc4) != 0) {
                  FUN_0c130d20(6,0x2ccaf9d8,0x2cb8991c,0x2cdbc8a0,*(int *)(iVar4 + 0xc4));
                  if (*(int *)(iVar4 + 0xc4) != 0) {
                    FUN_0c9b77fc();
                  }
                  *(undefined4 *)(iVar4 + 0xc4) = 0;
                }
                *(undefined2 *)(iVar4 + 0x90) = uVar3;
                goto LAB_0c9baaa6;
              }
              break;
            }
          }
          if ((*(ushort *)(iVar5 + 0x94) & 0x1002) == 0) {
LAB_0c9babe0:
            uVar8 = ((uint)*(byte *)(iVar5 + 0x95) << 0x1b) >> 0x1f;
            uVar9 = ((uint)*(byte *)(iVar5 + 0x95) << 0x1d) >> 0x1f;
            uVar10 = ((uint)*(byte *)(iVar5 + 0x94) << 0x1e) >> 0x1f;
            uVar11 = *(byte *)(iVar5 + 0x94) & 1;
            FUN_0c130d20(6,0x2ccaf194,0x2cb8991c,0x2cdbc860,uVar11,uVar10,uVar9,uVar8);
            if (((*(ushort *)(iVar5 + 0x94) & 0x1403) == 0) ||
               (iVar4 = FUN_0c9b7998(iStack_22c,iVar5,uVar16), -1 < iVar4)) {
              puVar7 = (undefined4 *)async_complete_screen_state_change(1,200);
              if (puVar7 == (undefined4 *)0x0) {
                FUN_0c130d20(3,0x2ccaf93c,0x2cb8991c,0x2cdbc764,uVar11,uVar10,uVar9,uVar8);
              }
              else {
                iVar15 = FUN_0c9b7360(iVar5,puVar7,uVar16);
                iVar4 = iRam2013fe6c;
                if (-1 < iVar15) {
                  puVar1 = (undefined4 *)(iRam2013fe6c + 0x70);
                  *puVar7 = *puVar1;
                  puVar7[1] = puVar1;
                  *(undefined4 **)(*(int *)(iVar4 + 0x70) + 4) = puVar7;
                  *(undefined4 **)(iVar4 + 0x70) = puVar7;
                }
              }
              if (bVar2 != 0) {
                iVar4 = FUN_0c9d52fc(iStack_22c,0);
                if (iVar4 == 0) {
                  FUN_0c130d20(3,0x2ccaf0e4,0x2cb8991c,0x2cdbc710);
                }
                else {
                  iVar15 = FUN_0c9b9750(iVar14,*(undefined4 *)(iVar4 + 0x10));
                  if (iVar15 < 0) {
                    FUN_0c9d5328(iVar4);
                    FUN_0c130d20(3,0x2ccaf108,0x2cb8991c,0x2cdbc710,iVar14);
                  }
                  else {
                    FUN_0c9d5328(iVar4);
                  }
                }
                FUN_0c9b8160(iStack_22c,iVar14,uVar16);
                if ((int)((uint)*(byte *)(iVar5 + 0x94) << 0x1b) < 0) {
                  func_0x0ca00be0();
                  iVar4 = FUN_0c9b7184(iVar5,uVar16);
                  if (iVar4 < 0) {
                    FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc8a0);
                    goto LAB_0c9bacbc;
                  }
                }
              }
LAB_0c9baaa6:
              FUN_0c9d52f0(iVar5);
              FUN_0c9d5274(iStack_22c);
              return 0;
            }
          }
          else {
            func_0x0ca00c08(auStack_128,0,0x100);
            FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar16 * 4 + 0x2013fe4c),iVar14,
               0x2ccaec68);
            iVar4 = FUN_0c9fe3bc(auStack_128);
            if (iVar4 == 0) {
              uVar12 = 0x2cdbc88c;
            }
            else {
              func_0x0ca00c08(auStack_128,0,0x100);
              FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar16 * 4 + 0x2013fe4c),iVar14,
                 0x2ccae560);
              iVar4 = FUN_0c9fe3bc(auStack_128);
              if (iVar4 != 0) goto LAB_0c9babe0;
              uVar12 = 0x2cdbc878;
            }
            FUN_0c130d20(3,0x2ccae678,0x2cb8991c,uVar12,auStack_128);
            FUN_0c130d20(3,0x2ccaf8f8,0x2cb8991c,0x2cdbc8a0);
          }
          goto LAB_0c9bacbc;
        }
        FUN_0c130d20(3,0x2ccaef78,0x2cb8991c,0x2cdbc8a0,iVar4);
      }
    }
  }
  iVar5 = 0;
  iStack_22c = 0;
LAB_0c9bacbc:
  FUN_0c9d52f0(iVar5);
  FUN_0c9d5274(iStack_22c);
  return 0xffffffff;
}


