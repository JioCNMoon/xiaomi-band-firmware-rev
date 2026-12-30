// FUN_0c5b7dbc @ 0xc5b7dbc  (thumb)

void FUN_0c5b7dbc(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_1a0;
  int iStack_19c;
  undefined4 *puStack_198;
  undefined4 auStack_194 [4];
  undefined4 uStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  undefined1 auStack_16c [52];
  int iStack_138;
  undefined1 auStack_128 [260];
  
  FUN_0c130d20(4,0x2cbedb2c,0x2cbe9948,0x2cd40148);
  iStack_1a0 = 0;
  iStack_19c = 0;
  func_0x0c4c8980(auStack_16c,0,0x44);
  puStack_198 = (undefined4 *)0x0;
  func_0x0c4c8980(auStack_128,0,0xff);
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd40148,0x2cbedb40);
  }
  else {
    iVar2 = func_0x0c4c9518(iVar7,0x2cbe9d88);
    if ((((iVar2 == 0) || (iVar2 = func_0x0c4c9518(iVar7,0x2cbedb4c), iVar2 == 0)) ||
        (iVar2 = func_0x0c4c9518(iVar7,0x2cbedb70), iVar2 == 0)) ||
       (((iVar2 = func_0x0c4c9518(iVar7,0x2cbedb94), iVar2 == 0 ||
         (iVar2 = func_0x0c4c9518(iVar7,0x2cbedbb8), iVar2 == 0)) ||
        (iVar2 = func_0x0c4c9518(iVar7,0x2cbec3e4), iVar2 == 0)))) {
      cRam20120136 = '\x01';
    }
    else {
      cRam20120136 = '\0';
      iVar2 = FUN_0c5b18c8(&iStack_19c);
      if (iVar2 != -1) {
        if ((iStack_19c == 0) || (iVar2 = func_0x0c4c9518(iVar7), iVar2 != 0)) {
          bVar1 = false;
        }
        else {
          FUN_0c130d20(4,0x2cbedbdc,0x2cbe9948,0x2cd40148);
          iVar2 = FUN_0c5b196c();
          if (iVar2 < 0) {
            FUN_0c130d20(3,0x2cbedc10,0x2cbe9948,0x2cd40148,iVar7);
            YUV_TILED_INPUT(0x39393a59,0x2cbedc40,iVar7);
            goto LAB_0c5b7e10;
          }
          bVar1 = true;
        }
        uRam20120160 = FUN_0c131664(0);
        FUN_0c141fe0(1,0x20120168);
        piVar4 = (int *)FUN_0c5b1bd4(iVar7);
        if (piVar4 == (int *)0x0) {
          FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd40148,0x2cbebed8);
        }
        else {
          iVar2 = FUN_0c5b256c(iVar7);
          if (iVar2 < 0) {
            FUN_0c130d20(3,0x2cbedc64,0x2cbe9948,0x2cd40148,iVar7);
            YUV_TILED_INPUT(0x39393a59,0x2cbedc90,iVar7);
          }
          else {
            iVar2 = piVar4[9];
            if (iVar2 - 0xbU < 0x45) {
              uVar8 = 1;
            }
            else if (iVar2 - 0x51U < 0x13) {
              uVar8 = 0;
            }
            else if (iVar2 - 0x65U < 9) {
              uVar8 = 6;
            }
            else {
              uVar8 = 2;
            }
            FUN_0c5b7d38(uVar8);
            iVar2 = FUN_0c5b1744(iVar7,auStack_16c);
            if (iVar2 != -2) {
              if (iVar2 < 0) {
                FUN_0c130d20(3,0x2cbedcb0,0x2cbe9948,0x2cd40148,iVar7);
                YUV_TILED_INPUT(0x39393a59,0x2cbedcdc,iVar7);
              }
              else {
                iVar2 = FUN_0c5b17fc(iVar7);
                if (iVar2 < 0) {
                  FUN_0c130d20(3,0x2cbedd00,0x2cbe9948,0x2cd40148,iVar7);
                  YUV_TILED_INPUT(0x39393a59,0x2cbedd2c,iVar7);
                }
                else if (iRam2011ff70 == 0) {
                  FUN_0c130d20(3,0x2cbedd50,0x2cbe9948,0x2cd40148,iVar7);
                  YUV_TILED_INPUT(0x39393a59,0x2cbedd7c,iVar7);
                }
                else {
                  iVar2 = FUN_0c9fe234(iRam2011ff70,iVar7,&puStack_198);
                  if (iVar2 < 0) {
                    FUN_0c130d20(3,0x2cbedd98,0x2cbe9948,0x2cd40148,iVar7);
                  }
                  else {
                    FUN_0c130d20(4,0x2cbeddc8,0x2cbe9948,0x2cd40148,iStack_138);
                    if (0 < iStack_138) {
                      update_slot_group_name_cfg(*puStack_198,puStack_198[1],&UNK_0c6766a9);
                      if (1 < iStack_138) {
                        update_slot_group_name_cfg(puStack_198[2],puStack_198[3],&UNK_0c6766a9);
                        if (2 < iStack_138) {
                          update_slot_group_name_cfg(puStack_198[4],puStack_198[5],&UNK_0c6766a9);
                          if (3 < iStack_138) {
                            update_slot_group_name_cfg(puStack_198[6],puStack_198[7],&UNK_0c6766a9);
                            if (4 < iStack_138) {
                              update_slot_group_name_cfg
                                        (puStack_198[8],puStack_198[9],&UNK_0c6766a9);
                              if (5 < iStack_138) {
                                update_slot_group_name_cfg
                                          (puStack_198[10],puStack_198[0xb],&UNK_0c6766a9);
                                if (6 < iStack_138) {
                                  iVar2 = 6;
                                  do {
                                    update_slot_group_name_cfg
                                              (puStack_198[iVar2 * 2],(puStack_198 + iVar2 * 2)[1],
                                               &UNK_0c6766a9);
                                    iVar2 = iVar2 + 1;
                                  } while (iVar2 < iStack_138);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    iVar2 = FUN_0c9fe17c(iRam2011ff70,iVar7);
                    if (iVar2 < 0) {
                      FUN_0c130d20(3,0x2cbedde8,0x2cbe9948,0x2cd40148,iVar7);
                      YUV_TILED_INPUT(0x39393a59,0x2cbede10,iVar7);
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0c5b7e14;
      }
      YUV_TILED_INPUT(0x39393a59,0x2cbe996c,iVar7);
    }
  }
LAB_0c5b7e10:
  piVar4 = (int *)0x0;
  bVar1 = false;
LAB_0c5b7e14:
  iVar2 = FUN_0c5b1b38(&iStack_1a0);
  if (((iVar2 == 0) && (iStack_1a0 != 0)) && (bVar1)) {
    FUN_0c130d20(4,0x2cbede34,0x2cbe9948,0x2cd40148);
    uVar8 = FUN_0c5b2130(0);
    FUN_0c67cd2c(uVar8,0);
  }
  if (cRam20120136 == '\0') {
    FUN_0c981584(0x2bffef,0);
  }
  iVar3 = FUN_0c31ae94(0x2cbede74,0);
  iVar2 = iVar3;
  if (iVar3 != 0) {
    iVar2 = 1;
  }
  FUN_0c130d20(4,0x2cbd8574,0x2cbe9948,0x2cd3fd20,iVar2);
  if (iVar3 != 0) {
    iVar2 = FUN_0c31afe0(0x2cbede8c,0);
    auStack_194[0] = uRam2cd402d4;
    auStack_194[1] = uRam2cd402d8;
    auStack_194[2] = uRam2cd402dc;
    auStack_194[3] = uRam2cd402e0;
    if (iVar7 == 0) {
      puVar6 = auStack_194;
      do {
        func_0x0c4c8980(auStack_128,0,0xff);
        puVar5 = puVar6 + 1;
        FUN_0c31adb0(*puVar6,auStack_128,0x2cb31d9c);
        puVar6 = puVar5;
      } while (puVar5 != &uStack_184);
    }
    else {
      puVar6 = auStack_194;
      do {
        func_0x0c4c8980(auStack_128,0,0xff);
        puVar5 = puVar6 + 1;
        uVar8 = *puVar6;
        FUN_0c31adb0(uVar8,auStack_128,0x2cb31d9c);
        iVar3 = func_0x0c4c9518(iVar7,auStack_128);
        if (iVar3 == 0) {
          FUN_0c130d20(4,0x2cbedea4,0x2cbe9948,0x2cd40148);
          FUN_0c31ad64(uVar8,0);
          iVar2 = iVar2 + -1;
          FUN_0c31af80(0x2cbede8c,iVar2);
          FUN_0c130d20(4,0x2cbed950,0x2cbe9948,0x2cd401cc,iVar2);
          uStack_184 = 6;
          iStack_180 = iVar2;
          iStack_17c = iVar3;
          iStack_178 = iVar3;
          iStack_174 = iVar3;
          iStack_170 = iVar3;
          uVar9 = FUN_0c131664(0);
          uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
          FUN_0c9e447c(8,uVar8,(int)uVar9,uVar8,0,&uStack_184,6);
          uVar8 = FUN_0c1306b4(iVar7);
          CheckSupport(5,uVar8);
          break;
        }
        puVar6 = puVar5;
      } while (puVar5 != &uStack_184);
    }
  }
  if (iStack_19c != 0) {
    aod_alarm_cb();
    iStack_19c = 0;
  }
  if (puStack_198 != (undefined4 *)0x0) {
    aod_alarm_cb();
    puStack_198 = (undefined4 *)0x0;
  }
  FUN_0c67cc08(0);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != 0) {
      aod_alarm_cb();
    }
    if (piVar4[1] != 0) {
      aod_alarm_cb();
    }
    if (piVar4[2] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(piVar4);
  }
  FUN_0c130d20(4,0x2cbedec4,0x2cbe9948,0x2cd40148);
  return;
}


