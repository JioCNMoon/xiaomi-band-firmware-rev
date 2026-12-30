// FUN_0c9b9808 @ 0xc9b9808  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9b9808(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  int *piVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar2 = FUN_0c9d51ec(param_2);
  puVar15 = (undefined1 *)(param_1 + 0x40);
  FUN_0c130d20(6,0x2ccaf0ac,0x2cb8991c,0x2cdbc6f4,puVar15,*(undefined4 *)(param_1 + 0x80),param_3);
  func_0x0ca00c08(auStack_428,0,0x100);
  puVar13 = puVar15;
  FUN_0c12a8bc(auStack_428,0x100,0x2ccae458,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),puVar15,0x2cbd33b0);
  iVar3 = FUN_0c135784(auStack_428,0);
  if ((iVar3 != 0) && (iVar2 != 0)) {
    iVar3 = FUN_0c9d52fc(iVar2,0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccaf0e4,0x2cb8991c,0x2cdbc710);
    }
    else {
      iVar4 = FUN_0c9b9750(puVar15,*(undefined4 *)(iVar3 + 0x10));
      if (-1 < iVar4) {
        FUN_0c9d5328(iVar3);
        goto LAB_0c9b989e;
      }
      FUN_0c9d5328(iVar3);
      FUN_0c130d20(3,0x2ccaf108,0x2cb8991c,0x2cdbc710,puVar15);
      puVar13 = puVar15;
    }
    FUN_0c130d20(3,0x2ccaf134,0x2cb8991c,0x2cdbc6f4,puVar13);
    goto LAB_0c9b9e76;
  }
LAB_0c9b989e:
  iVar3 = FUN_0c9b8a34(puVar15);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2ccaf150,0x2cb8991c,0x2cdbc6f4);
    uVar22 = ((uint)*(byte *)(param_1 + 0x95) << 0x1b) >> 0x1f;
    uVar18 = ((uint)*(byte *)(param_1 + 0x95) << 0x1d) >> 0x1f;
    uVar19 = ((uint)*(byte *)(param_1 + 0x94) << 0x1e) >> 0x1f;
    uVar16 = *(byte *)(param_1 + 0x94) & 1;
    FUN_0c130d20(6,0x2ccaf194,0x2cb8991c,0x2cdbc860,uVar16,uVar19,uVar18,uVar22);
    if ((*(ushort *)(param_1 + 0x94) & 0x1403) == 0) {
      if (iVar2 == 0) goto LAB_0c9b9aea;
    }
    else {
      iVar3 = FUN_0c9b85e8(param_1,param_3);
      if (iVar3 < 0) goto LAB_0c9b9e76;
      if (iVar2 == 0) goto LAB_0c9b9aea;
      iVar3 = FUN_0c9b7998(iVar2,param_1,param_3);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4,uVar16,uVar19,uVar18,uVar22);
        goto LAB_0c9b9e76;
      }
    }
    FUN_0c9b8160(iVar2,puVar15,param_3);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x94) << 0x1b)) goto LAB_0c9b9aea;
    func_0x0ca00be0();
    iVar3 = FUN_0c9b7184(param_1,param_3);
    if (-1 < iVar3) goto LAB_0c9b9aea;
    FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
    goto LAB_0c9b9e76;
  }
  FUN_0c130d20(6,0x2ccaf218,0x2cb8991c,0x2cdbc6f4);
  uVar22 = ((uint)*(byte *)(param_1 + 0x95) << 0x1b) >> 0x1f;
  uVar18 = ((uint)*(byte *)(param_1 + 0x95) << 0x1d) >> 0x1f;
  uVar19 = ((uint)*(byte *)(param_1 + 0x94) << 0x1e) >> 0x1f;
  uVar16 = *(byte *)(param_1 + 0x94) & 1;
  FUN_0c130d20(6,0x2ccaf194,0x2cb8991c,0x2cdbc860,uVar16,uVar19,uVar18,uVar22);
  uVar1 = *(ushort *)(param_1 + 0x94);
  if ((uVar1 & 0x1403) != 0) {
    FUN_0c130d20(6,0x2ccaf278,0x2cb8991c,0x2cdbc6f4,uVar16,uVar19,uVar18,uVar22);
    iVar4 = FUN_0c9b85e8(param_1,param_3);
    if (-1 < iVar4) {
      puVar13 = puVar15;
      FUN_0c130d20(6,0x2ccaf2c0,0x2cb8991c,0x2cdbc6bc,puVar15,uVar19,uVar18,uVar22);
      iVar4 = FUN_0c9d5b84(puVar15);
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2ccaf2ec,0x2cb8991c,0x2cdbc6bc,puVar13);
      }
      else {
        iVar5 = FUN_0c9b8a34(puVar15);
        if (iVar5 == 0) {
          FUN_0c130d20(3,0x2ccaf30c,0x2cb8991c,0x2cdbc6bc,puVar13);
        }
        else {
          piVar6 = (int *)async_complete_screen_state_change(1,8);
          if (piVar6 == (int *)0x0) {
            FUN_0c130d20(3,0x2ccaf32c,0x2cb8991c,0x2cdbc6bc,puVar13);
            FUN_0c9b77fc(iVar5);
          }
          else {
            *piVar6 = iVar5;
            iVar5 = async_complete_screen_state_change(1,0x84);
            piVar6[1] = iVar5;
            if (iVar5 == 0) {
              FUN_0c130d20(3,0x2ccaf354,0x2cb8991c,0x2cdbc6bc);
LAB_0c9b9dbe:
              iVar4 = -1;
            }
            else {
              func_0x0ca00c08(auStack_328,0,0x100);
              func_0x0ca00c08(auStack_228,0,0x100);
              uVar16 = (uint)*(byte *)(iVar4 + 0x88);
              FUN_0c12a8bc(auStack_328,0x100,0x2cb272e8,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),puVar15);
              FUN_0c12a8bc(auStack_228,0x100,0x2cb272e8,
                 *(undefined4 *)((uint)*(byte *)(iVar4 + 0x88) * 4 + 0x2013fe4c),puVar15);
              iVar5 = FUN_0c124528(auStack_328);
              if (iVar5 == 0) {
                FUN_0c130d20(3,0x2cb89a54,0x2cb8991c,0x2cdbc694,auStack_328);
              }
              else {
                uVar7 = report_screen_on_count_power_event(0x200);
                while (iVar8 = FUN_0c124590(iVar5), iVar8 != 0) {
                  if (((*(char *)(iVar8 + 1) != '.') || (*(char *)(iVar8 + 2) != '\0')) &&
                     ((*(char *)(iVar8 + 1) != '.' ||
                      ((*(char *)(iVar8 + 2) != '.' || (*(char *)(iVar8 + 3) != '\0')))))) {
                    func_0x0ca00c08(uVar7,0,0x200);
                    FUN_0c12a8bc(uVar7,0x200,0x2cb71bb4,auStack_328,iVar8 + 1);
                    iVar8 = FUN_0c13083c(uVar7,0x2ccaec68);
                    if ((iVar8 == 0) &&
                       (((((iVar8 = FUN_0c13083c(uVar7,0x2ccae560), iVar8 == 0 &&
                           (iVar8 = FUN_0c13083c(uVar7,0x2ccaecb8), iVar8 == 0)) &&
                          (iVar8 = FUN_0c13083c(uVar7,0x2ccae694), iVar8 == 0)) &&
                         ((iVar8 = FUN_0c13083c(uVar7,0x2cbd33b0), iVar8 == 0 &&
                          (iVar8 = FUN_0c13083c(uVar7,0x2cbf1118), iVar8 == 0)))) &&
                        (iVar8 = FUN_0c13083c(uVar7,0x2ccae66c), iVar8 == 0)))) {
                      FUN_0c130d20(6,0x2ccaf37c,0x2cb8991c,0x2cdbc694,uVar7);
                      binary_parse_get_animation(uVar7);
                    }
                  }
                }
                aod_alarm_cb(uVar7);
                FUN_0c124564(iVar5);
              }
              uVar18 = *(uint *)*piVar6;
              if (*(uint *)(iVar4 + 0x9c) == 0) {
                if (*(byte *)(param_1 + 0x96) <= uVar18) {
                  uVar18 = 0;
                }
                *(uint *)piVar6[1] = uVar18;
              }
              else if (uVar18 < *(uint *)(iVar4 + 0x9c)) {
                FUN_0c130ab8(auStack_128,uVar18 * 0x41 + *(int *)(iVar4 + 0xa0),0x40);
                if (*(char *)(param_1 + 0x96) != '\0') {
                  uVar18 = 0;
                  do {
                    iVar5 = func_0x0ca00a48(*(int *)(param_1 + 0x98) + uVar18 * 0x41,auStack_128);
                    uVar18 = uVar18 + 1;
                    if (iVar5 == 0) {
                      *(undefined4 *)piVar6[1] = *(undefined4 *)*piVar6;
                      break;
                    }
                    *(undefined4 *)piVar6[1] = 0;
                  } while (uVar18 < *(byte *)(param_1 + 0x96));
                }
              }
              else {
                *(undefined4 *)piVar6[1] = 0;
              }
              uVar11 = *(undefined4 *)piVar6[1];
              FUN_0c130d20(6,0x2ccaf39c,_FUN_0c9b9dc4,0x2cdbc6bc,uVar11);
              uVar12 = _FUN_0c9b9de8;
              uVar7 = _FUN_0c9b9dc4;
              iVar5 = *piVar6;
              if ((*(char *)(iVar5 + 0x14) == '\0') ||
                 (iVar8 = *(int *)(param_1 + 0xa0), iVar8 == 0)) {
                FUN_0c130d20(6,0x2ccaf404,0x2cb8991c,0x2cdbc6bc,uVar11);
                *(undefined1 *)(piVar6[1] + 0x14) = 0;
              }
              else {
                if (*(char *)(param_1 + 0x9c) == '\0') {
                  FUN_0c130d20(6,0x2ccaf780,0x2cb8991c,0x2cdbc6bc,0);
                  *(undefined1 *)(piVar6[1] + 0x14) = 0;
                }
                else {
                  uVar18 = 0;
                  iVar9 = *(int *)(iVar5 + 0x18);
                  do {
                    uVar11 = *(undefined4 *)(iVar8 + uVar18 * 4);
                    FUN_0c130d20(6,0x2ccaf3b8,uVar7,uVar12,iVar9,uVar11);
                    iVar8 = *(int *)(param_1 + 0xa0);
                    iVar9 = *(int *)(iVar5 + 0x18);
                    iVar23 = uVar18 * 4;
                    uVar18 = uVar18 + 1;
                    if (iVar9 == *(int *)(iVar8 + iVar23)) {
                      FUN_0c130d20(6,0x2ccaf780,_FUN_0c9b9dc4,0x2cdbc6bc,1,uVar11);
                      *(undefined1 *)(piVar6[1] + 0x14) = 1;
                      uVar7 = *(undefined4 *)(*piVar6 + 0x18);
                      goto LAB_0c9b9c1a;
                    }
                  } while ((uVar18 & 0xff) < (uint)*(byte *)(param_1 + 0x9c));
                  FUN_0c130d20(6,0x2ccaf780,0x2cb8991c,0x2cdbc6bc,0,uVar11);
                  *(undefined1 *)(piVar6[1] + 0x14) = 0;
                }
                uVar7 = **(undefined4 **)(param_1 + 0xa0);
LAB_0c9b9c1a:
                *(undefined4 *)(piVar6[1] + 0x18) = uVar7;
              }
              uVar18 = (uint)*(byte *)(piVar6[1] + 0x14);
              uVar7 = *(undefined4 *)(piVar6[1] + 0x18);
              uVar12 = *(undefined4 *)(*piVar6 + 0x18);
              FUN_0c130d20(6,_FUN_0c9b9dd4,_FUN_0c9b9dc4,0x2cdbc6bc,uVar12,uVar7,uVar18);
              if ((*(int *)(param_1 + 0xa4) == 0) || (*(int *)(iVar4 + 0xb0) == 0)) {
                FUN_0c130d20(6,0x2ccaf4b0,0x2cb8991c,0x2cdbc6bc,uVar12,uVar7,uVar18);
                *(uint *)(piVar6[1] + 0xc) = (uint)*(byte *)(param_1 + 0x9d);
                *(undefined4 *)(piVar6[1] + 0x10) = 0;
              }
              else {
                FUN_0c130d20(6,0x2ccaf468,_FUN_0c9b9dc4,0x2cdbc6bc,uVar12,uVar7,uVar18);
                *(uint *)(piVar6[1] + 0xc) = (uint)*(byte *)(param_1 + 0x9d);
                uVar7 = _FUN_0c9b9dc4;
                iVar4 = *(int *)(*(int *)(iVar4 + 0xb0) + *(int *)(*piVar6 + 0x10) * 4);
                if (*(char *)(param_1 + 0x9d) != '\0') {
                  uVar19 = 0;
                  do {
                    iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + uVar19 * 4);
                    FUN_0c130d20(6,0x2ccaf3b8,uVar7,0x2cdbc670,iVar4,iVar5,uVar18);
                    uVar19 = uVar19 + 1;
                    if (iVar4 == iVar5) {
                      uVar7 = *(undefined4 *)(*piVar6 + 0x10);
                      goto LAB_0c9b9cc0;
                    }
                  } while ((uVar19 & 0xff) < (uint)*(byte *)(param_1 + 0x9d));
                }
                uVar7 = 0;
LAB_0c9b9cc0:
                *(undefined4 *)(piVar6[1] + 0x10) = uVar7;
              }
              uVar7 = *(undefined4 *)(piVar6[1] + 0x10);
              puVar13 = *(undefined1 **)(*piVar6 + 0x10);
              FUN_0c130d20(6,0x2ccaf3b8,_FUN_0c9b9dc4,0x2cdbc6bc,puVar13,uVar7,uVar18);
              uVar19 = *(byte *)(param_1 + 0x94) & 2;
              if ((*(byte *)(param_1 + 0x94) & 2) != 0) {
                FUN_0c130d20(6,_FUN_0c9ba04c,0x2cb8991c,0x2cdbc6bc,puVar13,uVar7,uVar18);
                func_0x0ca00c08(auStack_128,0,0x100);
                uVar7 = 0x2ccaec68;
                puVar13 = puVar15;
                FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),puVar15,
                   0x2ccaec68);
                iVar4 = FUN_0c9fe3bc(auStack_128);
                if (iVar4 == 0) {
                  puVar13 = auStack_128;
                  FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc88c,puVar13);
                  FUN_0c130d20(3,0x2ccaf524,0x2cb8991c,0x2cdbc6bc);
                }
                else {
                  if (param_3 != uVar16) {
                    FUN_0c9b81e8(auStack_228,auStack_328,0x2ccaec68);
                  }
                  uVar19 = 0;
                  iVar8 = *piVar6;
                  iVar5 = piVar6[1];
                  *(undefined4 *)(iVar5 + 0x20) = 0;
                  *(undefined4 *)(iVar5 + 0x24) = 0;
                  *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar8 + 0x1c);
                  iVar4 = *(int *)(iVar8 + 0x24);
                  *(int *)(iVar5 + 0x24) = iVar4;
                  if (iVar4 == 0) {
LAB_0c9b9fe8:
                    iVar4 = *(int *)(iVar8 + 0x2c);
                    *(int *)(iVar5 + 0x2c) = iVar4;
                    if (iVar4 == 0) goto LAB_0c9b9d08;
                    iVar4 = async_complete_screen_state_change(iVar4,0x10);
                    *(int *)(iVar5 + 0x28) = iVar4;
                    if (iVar4 != 0) {
                      iVar9 = 0;
                      do {
                        iVar25 = iVar9 * 0x10;
                        iVar17 = *(int *)(iVar8 + 0x28);
                        iVar26 = iVar4 + iVar9 * 0x10;
                        iVar24 = iVar17 + iVar9 * 0x10;
                        iVar23 = func_0x0ca00c88(*(undefined4 *)(iVar17 + iVar25));
                        uVar12 = async_complete_screen_state_change(iVar23 + 1);
                        *(undefined4 *)(iVar4 + iVar25) = uVar12;
                        uVar11 = *(undefined4 *)(iVar17 + iVar25);
                        iVar4 = func_0x0ca00c88(uVar11);
                        FUN_0c12a8bc(uVar12,iVar4 + 1,0x2cb417c4,uVar11);
                        iVar4 = func_0x0ca00c88(*(undefined4 *)(iVar24 + 4));
                        uVar12 = async_complete_screen_state_change(iVar4 + 1);
                        *(undefined4 *)(iVar26 + 4) = uVar12;
                        uVar11 = *(undefined4 *)(iVar24 + 4);
                        iVar4 = func_0x0ca00c88(uVar11);
                        FUN_0c12a8bc(uVar12,iVar4 + 1,0x2cb417c4,uVar11);
                        if (*(int *)(iVar24 + 8) == 0) {
                          *(undefined1 *)(iVar26 + 0xc) = *(undefined1 *)(iVar24 + 0xc);
                          if (*(uint *)(iVar5 + 0x2c) <= iVar9 + 1U) goto LAB_0c9b9d08;
                        }
                        else {
                          iVar4 = func_0x0ca00c88();
                          uVar12 = async_complete_screen_state_change(iVar4 + 1);
                          *(undefined4 *)(iVar26 + 8) = uVar12;
                          uVar11 = *(undefined4 *)(iVar24 + 8);
                          iVar4 = func_0x0ca00c88(uVar11);
                          FUN_0c12a8bc(uVar12,iVar4 + 1,0x2cb417c4,uVar11);
                          *(undefined1 *)(iVar26 + 0xc) = *(undefined1 *)(iVar24 + 0xc);
                          if (*(uint *)(iVar5 + 0x2c) <= iVar9 + 1U) goto LAB_0c9b9d08;
                        }
                        iVar9 = iVar9 + 1;
                        iVar4 = *(int *)(iVar5 + 0x28);
                      } while( true );
                    }
                    FUN_0c130d20(3,0x2ccaedc0,0x2cb8991c,0x2cdbc658);
                  }
                  else {
                    iVar4 = async_complete_screen_state_change(iVar4,4);
                    *(int *)(iVar5 + 0x20) = iVar4;
                    if (iVar4 == 0) {
                      FUN_0c130d20(3,0x2ccaed74,0x2cb8991c,0x2cdbc658);
                    }
                    else {
                      while( true ) {
                        uVar11 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + uVar19 * 4);
                        iVar9 = func_0x0ca00c88(uVar11);
                        uVar12 = async_complete_screen_state_change(iVar9 + 1);
                        *(undefined4 *)(iVar4 + uVar19 * 4) = uVar12;
                        iVar4 = *(int *)(*(int *)(iVar5 + 0x20) + uVar19 * 4);
                        if (iVar4 == 0) break;
                        FUN_0c12a8bc(iVar4,iVar9 + 1,0x2cb417c4,uVar11);
                        uVar19 = uVar19 + 1;
                        if (*(uint *)(iVar5 + 0x24) <= uVar19) goto LAB_0c9b9fe8;
                        iVar4 = *(int *)(iVar5 + 0x20);
                      }
                      FUN_0c130d20(3,0x2ccaed9c,0x2cb8991c,0x2cdbc658);
                    }
                  }
                }
                goto LAB_0c9b9dbe;
              }
              *(uint *)(piVar6[1] + 0x20) = uVar19;
              *(uint *)(piVar6[1] + 0x24) = uVar19;
              *(undefined4 *)(piVar6[1] + 0x1c) = 0xffffffff;
              *(uint *)(piVar6[1] + 0x2c) = uVar19;
              *(uint *)(piVar6[1] + 0x28) = uVar19;
LAB_0c9b9d08:
              uVar19 = *(byte *)(param_1 + 0x95) & 0x10;
              if ((*(byte *)(param_1 + 0x95) & 0x10) == 0) {
                *(uint *)(piVar6[1] + 0x30) = uVar19;
                *(uint *)(piVar6[1] + 0x34) = uVar19;
                *(undefined4 *)(piVar6[1] + 0x38) = 0xffffffff;
              }
              else {
                uVar19 = 0;
                FUN_0c130d20(6,0x2ccaf548,0x2cb8991c,0x2cdbc6bc,puVar13,uVar7);
                iVar5 = *piVar6;
                iVar8 = piVar6[1];
                *(undefined4 *)(iVar8 + 0x30) = 0;
                *(undefined4 *)(iVar8 + 0x34) = 0;
                iVar4 = *(int *)(iVar5 + 0x34);
                *(int *)(iVar8 + 0x34) = iVar4;
                *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(iVar5 + 0x38);
                if (iVar4 != 0) {
                  iVar4 = async_complete_screen_state_change(iVar4,0x10);
                  *(int *)(iVar8 + 0x30) = iVar4;
                  if (iVar4 == 0) {
                    FUN_0c130d20(3,0x2ccaedf0,0x2cb8991c,0x2cdbc648,puVar13,uVar7);
                    goto LAB_0c9b9dbe;
                  }
                  while( true ) {
                    iVar26 = uVar19 * 0x10;
                    iVar23 = *(int *)(iVar5 + 0x30);
                    iVar24 = iVar4 + uVar19 * 0x10;
                    iVar17 = iVar23 + uVar19 * 0x10;
                    iVar9 = func_0x0ca00c88(*(undefined4 *)(iVar23 + iVar26));
                    uVar7 = async_complete_screen_state_change(iVar9 + 1);
                    *(undefined4 *)(iVar4 + iVar26) = uVar7;
                    uVar12 = *(undefined4 *)(iVar23 + iVar26);
                    iVar4 = func_0x0ca00c88(uVar12);
                    FUN_0c12a8bc(uVar7,iVar4 + 1,0x2cb417c4,uVar12);
                    iVar4 = func_0x0ca00c88(*(undefined4 *)(iVar17 + 4));
                    uVar7 = async_complete_screen_state_change(iVar4 + 1);
                    *(undefined4 *)(iVar24 + 4) = uVar7;
                    uVar12 = *(undefined4 *)(iVar17 + 4);
                    iVar4 = func_0x0ca00c88(uVar12);
                    FUN_0c12a8bc(uVar7,iVar4 + 1,0x2cb417c4,uVar12);
                    if (*(int *)(iVar17 + 8) != 0) {
                      iVar4 = func_0x0ca00c88();
                      uVar7 = async_complete_screen_state_change(iVar4 + 1);
                      *(undefined4 *)(iVar24 + 8) = uVar7;
                      uVar12 = *(undefined4 *)(iVar17 + 8);
                      iVar4 = func_0x0ca00c88(uVar12);
                      FUN_0c12a8bc(uVar7,iVar4 + 1,0x2cb417c4,uVar12);
                    }
                    uVar19 = uVar19 + 1;
                    *(undefined1 *)(iVar24 + 0xc) = *(undefined1 *)(iVar17 + 0xc);
                    if (*(uint *)(iVar8 + 0x34) <= uVar19) break;
                    iVar4 = *(int *)(iVar8 + 0x30);
                  }
                }
                func_0x0ca00c08(auStack_128,0,0x100);
                uVar7 = 0x2ccae560;
                puVar13 = puVar15;
                FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),puVar15,
                   0x2ccae560);
                iVar4 = FUN_0c9fe3bc(auStack_128);
                if (iVar4 == 0) {
                  puVar13 = auStack_128;
                  FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc878,puVar13);
                  FUN_0c130d20(3,0x2ccaf594,0x2cb8991c,0x2cdbc6bc);
                  goto LAB_0c9b9dbe;
                }
                if (param_3 != uVar16) {
                  FUN_0c9b81e8(auStack_228,auStack_328,0x2ccae560);
                }
              }
              uVar19 = *(byte *)(param_1 + 0x95) & 4;
              if ((*(byte *)(param_1 + 0x95) & 4) == 0) {
                *(char *)(piVar6[1] + 0x74) = (char)uVar19;
                *(uint *)(piVar6[1] + 0x78) = uVar19;
              }
              else {
                FUN_0c130d20(6,0x2ccaf5b8,0x2cb8991c,0x2cdbc6bc,puVar13,uVar7);
                iVar4 = *piVar6;
                iVar5 = piVar6[1];
                if (((*(char *)(iVar4 + 0x74) != '\0') && (*(int *)(iVar4 + 0x78) != 0)) &&
                   (0 < *(int *)(*(int *)(iVar4 + 0x78) + 4))) {
                  *(undefined1 *)(iVar5 + 0x74) = 1;
                  iVar8 = async_complete_screen_state_change
                                    (1,*(int *)(*(int *)(iVar4 + 0x78) + 4) * 0x14 + 8);
                  *(int *)(iVar5 + 0x78) = iVar8;
                  if (iVar8 == 0) {
LAB_0c9ba7d0:
                    FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc634);
                  }
                  else {
                    *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(*(int *)(iVar4 + 0x78) + 4);
                    piVar14 = *(int **)(iVar4 + 0x78);
                    if (piVar14[1] != 0) {
                      uVar19 = 0;
                      do {
                        iVar9 = *(int *)(iVar5 + 0x78) + uVar19 * 0x14;
                        *(int *)(iVar9 + 8) = piVar14[uVar19 * 5 + 2];
                        *(int *)(iVar9 + 0xc) = piVar14[uVar19 * 5 + 3];
                        iVar8 = async_complete_screen_state_change(piVar14[uVar19 * 5 + 5],4);
                        *(int *)(iVar9 + 0x18) = iVar8;
                        if (iVar8 == 0) {
LAB_0c9ba5e8:
                          FUN_0c130d20(3,0x2ccaee30,0x2cb8991c,0x2cdbc634);
                          goto LAB_0c9ba1f0;
                        }
                        iVar8 = piVar14[uVar19 * 5 + 5];
                        uVar22 = 0;
                        *(int *)(iVar9 + 0x14) = iVar8;
                        if (iVar8 != 0) {
                          do {
                            uVar12 = *(undefined4 *)(piVar14[uVar19 * 5 + 6] + uVar22 * 4);
                            iVar8 = func_0x0ca00c88(uVar12);
                            iVar23 = *(int *)(iVar9 + 0x18);
                            uVar7 = async_complete_screen_state_change(iVar8 + 1);
                            *(undefined4 *)(iVar23 + uVar22 * 4) = uVar7;
                            iVar8 = *(int *)(*(int *)(iVar9 + 0x18) + uVar22 * 4);
                            if (iVar8 == 0) goto LAB_0c9ba5e8;
                            iVar23 = func_0x0ca00c88(uVar12);
                            func_0x0ca01220(iVar8,uVar12,iVar23 + 1);
                            uVar22 = uVar22 + 1;
                          } while (uVar22 < (uint)piVar14[uVar19 * 5 + 5]);
                        }
                        uVar19 = uVar19 + 1;
                        piVar14 = *(int **)(iVar4 + 0x78);
                      } while (uVar19 < (uint)piVar14[1]);
                    }
                    if (*piVar14 != 0) {
                      iVar8 = func_0x0ca00c88();
                      puVar21 = *(undefined4 **)(iVar5 + 0x78);
                      uVar7 = async_complete_screen_state_change(iVar8 + 1);
                      *puVar21 = uVar7;
                      iVar5 = **(int **)(iVar5 + 0x78);
                      if (iVar5 == 0) goto LAB_0c9ba7d0;
                      uVar12 = **(undefined4 **)(iVar4 + 0x78);
                      uVar7 = func_0x0ca00c88(uVar12);
                      func_0x0ca01220(iVar5,uVar12,uVar7);
                    }
                  }
                }
LAB_0c9ba1f0:
                func_0x0ca00c08(auStack_128,0,0x100);
                uVar7 = 0x2ccaecb8;
                puVar13 = puVar15;
                FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),puVar15,
                   0x2ccaecb8);
                iVar4 = FUN_0c9fe3bc(auStack_128);
                if (iVar4 == 0) {
                  puVar13 = auStack_128;
                  FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0,puVar13);
                  FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc6bc);
                  goto LAB_0c9b9dbe;
                }
                if (param_3 != uVar16) {
                  FUN_0c9b81e8(auStack_228,auStack_328,0x2ccaecb8);
                }
              }
              uVar12 = _FUN_0c9b9dc4;
              iVar4 = *piVar6;
              puVar10 = *(undefined1 **)(iVar4 + 100);
              if (puVar10 != (undefined1 *)0x0) {
                puVar20 = (undefined1 *)0x0;
                do {
                  iVar4 = *(int *)(iVar4 + 0x68) + (int)puVar20 * 0x10;
                  uVar18 = *(uint *)(iVar4 + 0xc);
                  uVar7 = *(undefined4 *)(iVar4 + 8);
                  puVar13 = puVar20;
                  FUN_0c130d20(6,0x2ccaf62c,uVar12,0x2cdbc6bc,puVar20,uVar7,uVar18);
                  iVar4 = *piVar6;
                  puVar20 = puVar20 + 1;
                  puVar10 = *(undefined1 **)(iVar4 + 100);
                } while (puVar20 < puVar10);
              }
              if (iVar2 == 0) {
                *(undefined1 **)(piVar6[1] + 100) = puVar10;
                iVar4 = *piVar6;
                iVar5 = *(int *)(iVar4 + 100) << 4;
                if (iVar5 != 0) {
                  FUN_0c130d20(6,0x2ccaf670,0x2cb8991c,0x2cdbc6bc,puVar13,uVar7,uVar18);
                  iVar4 = piVar6[1];
                  uVar12 = report_screen_on_count_power_event(iVar5);
                  *(undefined4 *)(iVar4 + 0x68) = uVar12;
                  if (*(int *)(piVar6[1] + 0x68) == 0) {
                    FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc6bc,puVar13,uVar7,uVar18);
                    goto LAB_0c9b9dbe;
                  }
                  func_0x0ca01220(*(int *)(piVar6[1] + 0x68),*(undefined4 *)(*piVar6 + 0x68),iVar5);
                  iVar4 = *piVar6;
                }
                *(undefined4 *)(piVar6[1] + 0x7c) = *(undefined4 *)(iVar4 + 0x7c);
                iVar5 = piVar6[1];
                iVar4 = *(int *)(iVar5 + 0x7c);
                if ((*(uint *)(*piVar6 + 0x7c) & 0xfffffff) != 0) {
                  uVar7 = report_screen_on_count_power_event();
                  *(undefined4 *)(iVar5 + 0x80) = uVar7;
                  if (iVar4 != 0) {
                    iVar5 = 0;
                    do {
                      iVar23 = *(int *)(piVar6[1] + 0x80);
                      iVar9 = *(int *)(*piVar6 + 0x80) + iVar5 * 0x10;
                      *(undefined4 *)(iVar23 + iVar5 * 0x10) =
                           *(undefined4 *)(*(int *)(*piVar6 + 0x80) + iVar5 * 0x10);
                      iVar23 = iVar23 + iVar5 * 0x10;
                      *(undefined4 *)(iVar23 + 8) = *(undefined4 *)(iVar9 + 8);
                      iVar8 = func_0x0ca00c88(*(undefined4 *)(iVar9 + 4));
                      iVar8 = report_screen_on_count_power_event(iVar8 + 1);
                      *(int *)(iVar23 + 4) = iVar8;
                      if (iVar8 == 0) {
                        FUN_0c130d20(3,0x2ccaf6a8,0x2cb8991c,0x2cdbc6bc);
                        goto LAB_0c9b9dbe;
                      }
                      func_0x0ca00600(iVar8,*(undefined4 *)(iVar9 + 4));
                      if ((*(int *)(iVar9 + 8) == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
                        *(undefined4 *)(iVar23 + 0xc) = 0;
                      }
                      else {
                        iVar8 = report_screen_on_count_power_event(*(int *)(iVar9 + 8) << 3);
                        *(int *)(iVar23 + 0xc) = iVar8;
                        if (iVar8 == 0) {
                          FUN_0c130d20(3,0x2ccaf6cc,0x2cb8991c,0x2cdbc6bc);
                          goto LAB_0c9b9dbe;
                        }
                        func_0x0ca01220(iVar8,*(undefined4 *)(iVar9 + 0xc),*(int *)(iVar9 + 8) << 3)
                        ;
                      }
                      iVar5 = iVar5 + 1;
                    } while (iVar4 != iVar5);
                  }
                }
              }
              else if (*(char *)(param_1 + 0x96) != '\0') {
                uVar18 = 0;
                do {
                  iVar4 = FUN_0c9d55b4(iVar2,uVar18,&UNK_0ca77c81,piVar6);
                  uVar18 = uVar18 + 1;
                  if (iVar4 < 0) goto LAB_0c9b9dbe;
                } while (uVar18 < *(byte *)(param_1 + 0x96));
              }
              func_0x0ca00c08(auStack_128,0,0x100);
              puVar13 = puVar15;
              FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),puVar15,
                 0x2ccae66c);
              FUN_0c9bfab0(auStack_128,piVar6[1]);
              if (param_3 != uVar16) {
                iVar4 = binary_parse_get_animation(auStack_228);
                puVar13 = (undefined1 *)0x2cb50c2c;
                if (iVar4 != 0) {
                  puVar13 = _FUN_0c9ba040;
                }
                FUN_0c130d20(6,0x2ccaf6f0,0x2cb8991c,0x2cdbc6bc,puVar13);
              }
              iVar4 = 0;
            }
            if (piVar6[1] != 0) {
              FUN_0c9b77fc();
            }
            if (*piVar6 != 0) {
              FUN_0c9b77fc();
            }
            aod_alarm_cb(piVar6);
            if (iVar4 == 0) goto LAB_0c9b9aca;
          }
        }
      }
      FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4,puVar13);
    }
LAB_0c9ba528:
    FUN_0c9b77fc(iVar3);
LAB_0c9b9e76:
    FUN_0c9d5274(iVar2);
    return 0xffffffff;
  }
  FUN_0c130d20(6,0x2ccaf710,0x2cb8991c,0x2cdbc6f4,uVar16,uVar19,uVar18,uVar22);
  func_0x0ca00c08(auStack_128,uVar1 & 0x1403,0x100);
  FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),puVar15,0x2ccae66c);
  binary_parse_get_animation(auStack_128);
LAB_0c9b9aca:
  if ((iVar2 != 0) &&
     (FUN_0c9b8160(iVar2,puVar15,param_3), (int)((uint)*(byte *)(param_1 + 0x94) << 0x1b) < 0)) {
    func_0x0ca00be0();
    iVar4 = FUN_0c9b7184(param_1,param_3);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
      goto LAB_0c9ba528;
    }
  }
  FUN_0c9b77fc(iVar3);
LAB_0c9b9aea:
  FUN_0c9d5274(iVar2);
  return 0;
}


