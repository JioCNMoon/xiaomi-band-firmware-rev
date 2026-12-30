// FUN_0c4cf76c @ 0xc4cf76c  (thumb)

void FUN_0c4cf76c(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  byte bVar13;
  int iVar14;
  int iStack_4c;
  undefined4 *puStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = func_0x0c4c8ce8();
  iVar4 = func_0x0c4c8210(param_1);
  cVar2 = func_0x0c4c8310(param_1);
  if (iVar4 == 4) {
    if (cVar2 == '\0') {
      FUN_0c4ce25c(iRam20114978,0,iRam20114974);
      no_value();
      FUN_0c4d1d8c(1);
      FUN_0c4ca728(5);
      return;
    }
    if (cVar2 == '\x01') {
      iVar4 = func_0x0c4c8df0(0x200d5018);
      if (iVar4 == 1) {
        pad_hor();
        uVar3 = FUN_0c125c38(0x2cbb6fac);
        FUN_0c4d2348(uVar3,2000);
      }
      else {
        iVar5 = func_0x0c4c9578(uVar3);
        iVar14 = *(int *)(iVar5 + 0x18);
        iVar4 = func_0x0c4c9050(0x200d5018);
        while (iVar4 != 0) {
          if (iVar14 == *(int *)(iVar4 + 8)) {
            func_0x0c4c7e88(0x200d5018);
            func_0x0c4c7aa8(iVar4);
            goto LAB_0c4cf8b2;
          }
          iVar4 = func_0x0c4c8810(0x200d5018);
        }
        FUN_0c130d20(3,0x2cbb6fcc,0x2cbb6e5c,0x2cd28e84);
LAB_0c4cf8b2:
        if (iRam20114974 != 0) {
          iVar10 = 0;
          iVar4 = iRam20114978;
          do {
            piVar1 = (int *)(iVar4 + 8);
            iVar4 = iVar4 + 0x14;
            if (*piVar1 == iVar14) {
              FUN_0c4ce20c();
              break;
            }
            iVar10 = iVar10 + 1;
          } while (iRam20114974 != iVar10);
        }
        func_0x0c4c8ac0(iVar5);
        iVar4 = func_0x0c4c8df0(0x200d5018);
        if (iVar4 == 1) {
          func_0x0c4c8a30(uRam20114970);
          FUN_0c4cf178(uRam20114970);
        }
        func_0x0c4c7ab8(uRam20114970);
      }
    }
    else if (cVar2 == '\x02') {
      iVar4 = func_0x0c4c9578(uVar3);
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iRam20114974 != 0) {
        iVar14 = 0;
        iVar5 = iRam20114978;
        while (iVar4 != *(int *)(iVar5 + 8)) {
          iVar14 = iVar14 + 1;
          iVar5 = iVar5 + 0x14;
          if (iRam20114974 == iVar14) {
            return;
          }
        }
        bVar13 = *(byte *)(iVar5 + 0x11) & 0x3e;
        if ((*(byte *)(iVar5 + 0x11) & 0x3e) == 0) {
          func_0x0c4c7fa0(uVar3,0x2cbb6e84);
        }
        else {
          func_0x0c4c7fa0(uVar3,0x2cbb6eb0);
          bVar13 = 1;
        }
        FUN_0c4ce20c(iRam20114978,iRam20114974,iVar14,0,bVar13);
        iVar5 = func_0x0c4c8df0(0x200d5018);
        iVar14 = iVar5 * 0x14;
        puVar6 = (undefined4 *)report_screen_on_count_power_event(iVar14);
        puVar7 = (undefined4 *)report_screen_on_count_power_event(iVar14);
        if (puVar6 == (undefined4 *)0x0) {
          if (puVar7 == (undefined4 *)0x0) {
            return;
          }
        }
        else {
          if (puVar7 == (undefined4 *)0x0) {
            aod_alarm_cb(puVar6);
            return;
          }
          if (iVar5 != 0) {
            puVar8 = (undefined4 *)func_0x0c4c9050(0x200d5018);
            puVar12 = puVar6;
            while (puVar8 != (undefined4 *)0x0) {
              uVar3 = puVar8[1];
              uVar9 = puVar8[2];
              uVar11 = puVar8[3];
              *puVar12 = *puVar8;
              puVar12[1] = uVar3;
              puVar12[2] = uVar9;
              puVar12[3] = uVar11;
              puVar12[4] = puVar8[4];
              puVar8 = (undefined4 *)func_0x0c4c8810(0x200d5018,puVar8);
              puVar12 = puVar12 + 5;
            }
            iVar10 = 0;
            puVar12 = puVar6;
            do {
              piVar1 = puVar12 + 2;
              puVar12 = puVar12 + 5;
              if (iVar4 == *piVar1) goto LAB_0c4cf968;
              iVar10 = iVar10 + 1;
            } while (iVar5 != iVar10);
            iVar10 = -1;
LAB_0c4cf968:
            FUN_0c4ce20c(puVar6,iVar5,iVar10,0,bVar13);
            func_0x0c4c8db0(puVar7,puVar6,iVar14);
            FUN_0c4ce28c(puVar6,0,iVar5 + -1);
            puStack_44 = (undefined4 *)func_0x0c4c9050(0x200d5018);
            if (puStack_44 != (undefined4 *)0x0) {
              iVar14 = 0;
              iVar4 = 0;
              do {
                puVar12 = puVar6 + iVar14;
                uVar3 = puVar12[1];
                uVar9 = puVar12[2];
                uVar11 = puVar12[3];
                *puStack_44 = *puVar12;
                puStack_44[1] = uVar3;
                puStack_44[2] = uVar9;
                puStack_44[3] = uVar11;
                puStack_44[4] = puVar12[4];
                iStack_4c = 0;
                puVar12 = puVar7;
                do {
                  if (puVar6[iVar14 + 2] == puVar12[2]) {
                    uStack_3c = *puVar12;
                    uStack_38 = puVar12[1];
                    uStack_34 = puVar12[2];
                    uStack_30 = puVar12[3];
                    uStack_2c = puVar12[4];
                    if (iVar4 < iStack_4c) {
                      func_0x0c4c7d80(puVar7 + (iVar4 + 1) * 5,puVar7 + (iVar4 + 1) * 5 + -5,
                                      (iStack_4c - iVar4) * 0x14);
                    }
                    goto LAB_0c4cfa1e;
                  }
                  iStack_4c = iStack_4c + 1;
                  puVar12 = puVar12 + 5;
                } while (iVar5 != iStack_4c);
                uStack_3c = puVar7[-5];
                uStack_38 = puVar7[-4];
                uStack_34 = puVar7[-3];
                uStack_30 = puVar7[-2];
                uStack_2c = puVar7[-1];
                iStack_4c = -1;
LAB_0c4cfa1e:
                iVar10 = iRam2011496c;
                puVar12 = puVar7 + iVar14;
                *puVar12 = uStack_3c;
                puVar12[1] = uStack_38;
                puVar12[2] = uStack_34;
                puVar12[3] = uStack_30;
                puVar12[4] = uStack_2c;
                if ((iVar10 != 0) && (iVar4 != iStack_4c)) {
                  uVar3 = func_0x0c4c86e0(iVar10,iStack_4c);
                  func_0x0c4c9550(uVar3,iVar4);
                }
                puStack_44 = (undefined4 *)func_0x0c4c8810(0x200d5018,puStack_44);
                iVar14 = iVar14 + 5;
                iVar4 = iVar4 + 1;
              } while (puStack_44 != (undefined4 *)0x0);
            }
          }
          aod_alarm_cb(puVar6);
        }
        aod_alarm_cb(puVar7);
      }
    }
  }
  return;
}


