//  @ 0xc147c74  (thumb)

char * FUN_0c147c74(int *param_1,undefined4 param_2,char *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  char cVar17;
  byte bVar18;
  undefined4 *puVar19;
  uint uVar20;
  char **ppcVar21;
  char **ppcVar22;
  char *pcVar23;
  int iVar24;
  char **ppcVar25;
  char **ppcVar26;
  int iVar27;
  int *piVar28;
  undefined4 *puVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined4 uVar32;
  ulonglong uVar33;
  longlong lVar34;
  uint uStack_cc;
  int iStack_c0;
  int iStack_bc;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  char **ppcStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  char *apcStack_6c [5];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  *param_3 = '\0';
LAB_0c147c88:
  pcVar23 = (char *)param_1[0x10];
  if (pcVar23 == (char *)0x0) {
    return (char *)0x0;
  }
  *param_3 = '\0';
  if ((*(int *)(pcVar23 + 0x110) == 0) || (*(int *)(*(int *)(pcVar23 + 0x110) + 4) == 0)) {
    FUN_0c1410e8(param_1[2],0x2c65a029);
    return (char *)0x2;
  }
  if (*(int *)(pcVar23 + 0x148) == 0) {
    iStack_bc = 0;
    if (*(int *)(pcVar23 + 0x150) == 0) {
      if (pcVar23[0x1b5] != '\0') {
        iStack_bc = *(int *)(pcVar23 + 0x124);
        if (iStack_bc == 0) goto LAB_0c147d9c;
        if (pcVar23[0x1b6] != '\0') goto LAB_0c147dec;
      }
      uVar3 = share_device_start_searching();
      apcStack_6c[0] = (char *)0x0;
      pcVar4 = (char *)alarm_daily_light_sleep_handler(uVar3,0x40002d,apcStack_6c);
      if (pcVar4 != (char *)0x0) {
        work_cb(uVar3);
        return pcVar4;
      }
      if (*apcStack_6c[0] == '\b') {
LAB_0c147d92:
        iStack_bc = 0;
      }
      else {
        iVar5 = func_0x0c12c280(0x2c65a03c);
        if (iVar5 == 0) {
          iVar5 = func_0x0c12c280(0x2c65a04b);
          if (iVar5 == 0) {
            iVar5 = func_0x0c12c280(0x2c65a058);
            if (iVar5 == 0) goto LAB_0c147d92;
            iVar6 = func_0x0c06756c();
            *(int *)(pcVar23 + 0x148) = iVar6;
            if (iVar6 == 0) goto LAB_0c147d2c;
            iStack_bc = 0;
          }
          else {
            iVar6 = func_0x0c06756c();
            *(int *)(pcVar23 + 0x150) = iVar6;
            if (iVar6 == 0) {
              func_0x0c1235e8(iVar5);
              work_cb(uVar3);
              FUN_0c1410e8(param_1[2],0x2c6581f8);
              return (char *)0x1b;
            }
            iStack_bc = 1;
          }
        }
        else {
          iVar6 = func_0x0c06756c();
          *(int *)(pcVar23 + 0x148) = iVar6;
          if (iVar6 == 0) {
LAB_0c147d2c:
            func_0x0c1235e8(iVar5);
            work_cb(uVar3);
            FUN_0c1409b0(param_1,0x2c6581f8);
            return (char *)0x1b;
          }
          iStack_bc = 0;
        }
        func_0x0c1235e8(iVar5);
      }
      work_cb(uVar3);
    }
  }
  else {
LAB_0c147dec:
    iStack_bc = 0;
  }
LAB_0c147d9c:
  uVar1 = *(undefined1 *)((int)param_1 + 5);
  uVar2 = *(undefined1 *)((int)param_1 + 6);
  iStack_c0 = *(int *)(pcVar23 + 0x2e0);
  *param_3 = '\0';
  if (*(int *)(pcVar23 + 0x48) != 0) {
    if (pcVar23[0x1b4] == '\0') {
      cVar17 = '\x04';
    }
    else {
      if (iStack_c0 != 0) goto LAB_0c147e12;
      iStack_c0 = func_0x0c06756c();
      *(int *)(pcVar23 + 0x2e0) = iStack_c0;
      func_0x0c070790(*(undefined4 *)(pcVar23 + 0x48));
      pcVar23[0x48] = '\0';
      pcVar23[0x49] = '\0';
      pcVar23[0x4a] = '\0';
      pcVar23[0x4b] = '\0';
      if (iStack_c0 == 0) {
        FUN_0c1409b0(param_1,0x2c6581f8);
        pcVar4 = (char *)0x1b;
        goto LAB_0c147de0;
      }
      cVar17 = pcVar23[0x104] + '\x01';
    }
    iVar5 = FUN_0c142c30(pcVar23,cVar17,pcVar23 + 0x218);
    if (iVar5 != 0) {
      pcVar4 = (char *)0x2;
LAB_0c147de0:
      FUN_0c1432a0(pcVar23);
      return pcVar4;
    }
  }
LAB_0c147e12:
  if (*(int *)(pcVar23 + 0x2d0) == 0) {
    *(undefined4 *)(pcVar23 + 0x2d0) = *(undefined4 *)(pcVar23 + 0x110);
    pcVar23[0x2e8] = '\x01';
    pcVar23[0x2e9] = '\0';
    pcVar23[0x2ea] = '\0';
    pcVar23[0x2eb] = '\0';
  }
  while (puVar19 = *(undefined4 **)(pcVar23 + 0x2d0), puVar19 != (undefined4 *)0x0) {
    iVar5 = *(int *)(pcVar23 + 0x2d4);
    iStack_a4 = iVar5;
    if (puVar19[1] == 0) {
      func_0x0c070790();
      puVar19[2] = 0;
      func_0x0c070790(puVar19[3]);
      puVar19[3] = 0;
      puVar19[4] = 0;
      uVar3 = *puVar19;
      pcVar23[0x2ec] = '\0';
      pcVar23[0x2ed] = '\0';
      pcVar23[0x2ee] = '\0';
      pcVar23[0x2ef] = '\0';
      *(undefined4 *)(pcVar23 + 0x2d0) = uVar3;
      if (cRam200bdc30 == '\0') {
        battery_aod_mode(*(undefined4 *)(pcVar23 + 0x2c4),0x2c65a066);
        cRam200bdc30 = '\x01';
      }
    }
    else {
      if ((puVar19[2] != 0) && (*(int *)(pcVar23 + 0x2dc) == 0)) {
        iVar6 = func_0x0c06756c();
        *(int *)(pcVar23 + 0x2dc) = iVar6;
        if (iVar6 != 0) goto LAB_0c147ea8;
LAB_0c147e9a:
        uVar3 = 0x2c6581f8;
LAB_0c147e9c:
        FUN_0c1409b0(param_1,uVar3);
        goto LAB_0c147ea2;
      }
LAB_0c147ea8:
      iVar6 = puVar19[3];
      if (((pcVar23[0x1b3] == '\0') && (iVar6 != 0)) && (iVar5 == 0)) {
        iVar5 = 0;
        if (*param_1 != 0) {
          iVar5 = param_1[2];
        }
        pcVar4 = (char *)FUN_0c143c64(&iStack_a4,iVar6,pcVar23 + 0x2e8,iVar5);
        if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
        *(int *)(pcVar23 + 0x2d4) = iStack_a4;
      }
      if (((*(int *)(pcVar23 + 0x2ec) != 0) || (iVar6 != 0)) && (*(int *)(pcVar23 + 0x2e4) == 0)) {
        if (iStack_a4 == 0) {
          if (*(int *)(pcVar23 + 0x2ec) == 0) {
            iVar5 = func_0x0c06756c(iVar6);
            *(int *)(pcVar23 + 0x2e4) = iVar5;
            if (iVar5 == 0) goto LAB_0c147e9a;
          }
        }
        else {
          pcVar4 = (char *)battery_screen_timeout(pcVar23 + 0x2e4);
          if (pcVar4 == (char *)0x1b) goto LAB_0c147e9a;
          if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
        }
      }
      uStack_cc = *(uint *)(pcVar23 + 0x2f0);
      if (uStack_cc == 0) {
        if (pcVar23[0x1b3] == '\0') {
          iVar5 = *param_1;
          if (iVar5 != 0) {
            iVar5 = param_1[2];
          }
          pcVar4 = (char *)FUN_0c143c64(pcVar23 + 0x2d8,puVar19[1],pcVar23 + 0x2f0,iVar5);
          if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
          uStack_cc = *(uint *)(pcVar23 + 0x2f0);
        }
        else {
          uStack_cc = 1;
        }
      }
      if (*(uint *)(pcVar23 + 0x2ec) < *(uint *)(pcVar23 + 0x2e8)) {
        func_0x0c4349c0(&iStack_8c,0,0x20);
        iStack_84 = func_0x0c06f4ac();
        iStack_84 = iStack_84 + 0x138;
        if (*(int *)(pcVar23 + 0x194) != 0) {
          apcStack_6c[0] = (char *)0x0;
          iVar5 = func_0x0c064ea8(*(int *)(pcVar23 + 0x194),0x2c65c306);
          if ((iVar5 == 0) && (*(int *)(pcVar23 + 400) == 0)) {
            FUN_0c1409b0(param_1,0x2c65a089,*(undefined4 *)(pcVar23 + 0x194));
            pcVar4 = (char *)0x1a;
            goto LAB_0c147f8c;
          }
          iVar6 = quickapp_install_file_recv_progress(apcStack_6c,iVar5);
          pcVar4 = apcStack_6c[0];
          if ((iVar6 == 0) && (apcStack_6c[0] != (char *)0x0)) {
            iVar6 = FUN_0c137094(0x2c65a09c);
            func_0x0c070790(pcVar4);
            apcStack_6c[0] = (char *)0x0;
          }
          else {
            iVar6 = FUN_0c137094(0x2c65a0ae);
          }
          if (iVar6 == 0) {
            if (iVar5 != 0) {
              func_0x0c06a1e0(iVar5);
            }
            uVar3 = 0x2c65a0c0;
            goto LAB_0c147e9c;
          }
          iVar7 = read_cb(pcVar23 + 0x1f8,iVar6);
          func_0x0c070790(iVar6);
          if (iVar5 != 0) {
            func_0x0c06a1e0(iVar5);
          }
          if (iVar7 != 0) goto LAB_0c147ea2;
        }
        if ((*(int *)(pcVar23 + 400) != 0) &&
           (iVar5 = func_0x0c434c78(*(int *)(pcVar23 + 400),0x2c62b0ac), iVar5 != 0)) {
          iVar5 = func_0x0c064ea8(*(undefined4 *)(pcVar23 + 400),0x2c65c164);
          if (iVar5 == 0) {
            battery_aod_mode(param_1,0x2c65a0f2,*(undefined4 *)(pcVar23 + 400));
            func_0x0c070790(*(undefined4 *)(pcVar23 + 0x2dc));
            pcVar23[0x2dc] = '\0';
            pcVar23[0x2dd] = '\0';
            pcVar23[0x2de] = '\0';
            pcVar23[0x2df] = '\0';
            FUN_0c142d50(*(undefined4 *)(pcVar23 + 0x2d8));
            goto LAB_0c14809a;
          }
          iStack_8c = *(int *)(pcVar23 + 400);
          uStack_88 = CONCAT22(0x101,(undefined2)uStack_88);
          iStack_84 = iVar5;
        }
        iVar5 = share_device_start_searching();
        if ((iVar5 == 0) || (piVar8 = (int *)func_0x0c07110c(0x150,1), piVar8 == (int *)0x0)) {
          work_cb(iVar5);
          if (uStack_88._3_1_ != '\0') {
            func_0x0c06a1e0(iStack_84);
          }
          goto LAB_0c147ea2;
        }
        piVar28 = piVar8;
        if (piRam200bdc28 != (int *)0x0) {
          *piRam200bdc2c = (int)piVar8;
          piVar8[1] = (int)piRam200bdc2c;
          piVar28 = piRam200bdc28;
        }
        piRam200bdc28 = piVar28;
        bVar30 = 0xfffffffe < uRam200bdb18;
        uRam200bdb18 = uRam200bdb18 + 1;
        iRam200bdb1c = iRam200bdb1c + (uint)bVar30;
        iRam200bdb14 = iRam200bdb14 + 1;
        piRam200bdc2c = piVar8;
        piVar8[0x32] = iStack_8c;
        piVar8[0x33] = uStack_88;
        piVar8[0x34] = iStack_84;
        piVar8[0x35] = iStack_80;
        piVar8[0x36] = iStack_7c;
        piVar8[0x37] = iStack_78;
        piVar8[0x38] = iStack_74;
        piVar8[0x39] = iStack_70;
        if (*(int *)(pcVar23 + 0x2e4) != 0) {
          iVar6 = func_0x0c06756c();
          piVar8[0x51] = iVar6;
          if (iVar6 == 0) {
            work_cb(iVar5);
            goto LAB_0c147ea2;
          }
          iVar6 = FUN_0c142c30(pcVar23,5,pcVar23 + 0x218);
          if (iVar6 != 0) {
            func_0x0c070790(piVar8[0x51]);
            piVar8[0x51] = 0;
            work_cb(iVar5);
            pcVar4 = (char *)0x2;
            goto LAB_0c147f8c;
          }
        }
        *param_3 = '\x01';
        piVar8[2] = (int)pcVar23;
        piVar8[3] = iVar5;
        piVar8[0xd] = puVar19[5];
        iVar6 = func_0x0c06f4ac();
        piVar8[0x2c] = iVar6 + 0x138;
        if ((*(int *)(pcVar23 + 0x84) != 0) &&
           (iVar6 = func_0x0c434c78(*(int *)(pcVar23 + 0x84),0x2c62b0ac), iVar6 != 0)) {
          if (piVar8[1] == 0) {
            uVar3 = 0x2c65c164;
          }
          else {
            uVar3 = 0x2c74bcb5;
          }
          iVar6 = func_0x0c064ea8(*(undefined4 *)(pcVar23 + 0x84),uVar3);
          if (iVar6 == 0) {
            battery_aod_mode(param_1,0x2c65a089,*(undefined4 *)(pcVar23 + 0x84));
            goto LAB_0c148174;
          }
          iVar7 = *(int *)(pcVar23 + 0x84);
          piVar8[0x2c] = iVar6;
          piVar8[0x2a] = iVar7;
          *(undefined2 *)((int)piVar8 + 0xae) = 0x101;
        }
        piVar8[0xe] = 0;
        *(undefined1 *)(piVar8 + 0xf) = 0;
        piVar8[0x10] = 0;
        iVar6 = func_0x0c06f4ac();
        piVar8[0x24] = iVar6 + 0x138;
        if (*(int *)(pcVar23 + 0x2d8) == 0) {
          if (*(int *)(pcVar23 + 0x2f4) != 0) {
            piVar8[0xc] = 0;
            pcVar4 = (char *)0x0;
            goto LAB_0c147f8c;
          }
          iVar6 = func_0x0c06756c(puVar19[1]);
          piVar8[0xc] = iVar6;
          if (iVar6 == 0) goto LAB_0c147ea2;
        }
        else {
          pcVar4 = (char *)battery_screen_timeout(piVar8 + 0xc);
          if ((pcVar4 != (char *)0x0) || (piVar8[0xc] == 0)) goto LAB_0c147f8c;
        }
        if (*(int *)(pcVar23 + 0x2dc) != 0) {
          iVar6 = func_0x0c06756c();
          piVar8[0xe] = iVar6;
          if (iVar6 == 0) goto LAB_0c147ea2;
        }
        if ((-1 < (int)(puVar19[4] << 0x1d)) &&
           ((piVar8[0xe] == 0 || (iVar6 = func_0x0c434c78(0x2c62b0ac), iVar6 == 0))))
        goto LAB_0c148296;
        ppcVar21 = (char **)piVar8[0xe];
        if (ppcVar21 != (char **)0x0) {
          iVar6 = *(int *)(pcVar23 + 0x2d8);
          if (iVar6 == 0) goto LAB_0c1488c4;
          uVar3 = 0;
          iStack_9c = 0;
          uStack_98 = 0;
          piVar8[0xe] = 0;
          uStack_94 = 0;
          uStack_90 = 0x2800;
          ppcVar25 = (char **)0x2c62996e;
          ppcStack_a0 = ppcVar21;
          goto LAB_0c14874e;
        }
        iVar7 = piVar8[0xc];
        iVar6 = func_0x0c06683a(iVar7,0x2c65006e);
        if (iVar6 != 0) {
          iVar7 = iVar6 + 3;
        }
        uVar12 = func_0x0c066682(iVar7,0x5c);
        uVar20 = func_0x0c066682(iVar7,0x2f);
        if (uVar12 == 0) {
          uVar13 = uVar20;
          if (uVar20 != 0) goto LAB_0c1486ec;
          iVar6 = 0x2c62996e;
        }
        else {
          uVar13 = uVar12;
          if ((uVar20 != 0) && (uVar13 = uVar20, uVar20 < uVar12)) {
            uVar13 = uVar12;
          }
LAB_0c1486ec:
          iVar6 = uVar13 + 1;
        }
        pcVar4 = (char *)func_0x0c06756c(iVar6);
        piVar8[0xe] = (int)pcVar4;
        if (pcVar4 == (char *)0x0) {
          uVar3 = 0x2c65a133;
          goto LAB_0c147e9c;
        }
        if ((*pcVar4 != '\0') || (pcVar23[0x280] != '\0')) goto LAB_0c1488c4;
        FUN_0c1409b0(param_1,0x2c65a17c);
        goto LAB_0c148174;
      }
      func_0x0c070790(puVar19[2]);
      puVar19[2] = 0;
      func_0x0c070790(puVar19[3]);
      puVar19[3] = 0;
      puVar19[4] = 0;
      FUN_0c142d50(*(undefined4 *)(pcVar23 + 0x2d8));
      pcVar23[0x2d8] = '\0';
      pcVar23[0x2d9] = '\0';
      pcVar23[0x2da] = '\0';
      pcVar23[0x2db] = '\0';
      pcVar23[0x2f0] = '\0';
      pcVar23[0x2f1] = '\0';
      pcVar23[0x2f2] = '\0';
      pcVar23[0x2f3] = '\0';
      func_0x0c070790(*(undefined4 *)(pcVar23 + 0x2dc));
      pcVar23[0x2dc] = '\0';
      pcVar23[0x2dd] = '\0';
      pcVar23[0x2de] = '\0';
      pcVar23[0x2df] = '\0';
      func_0x0c070790(*(undefined4 *)(pcVar23 + 0x2e4));
      pcVar23[0x2e4] = '\0';
      pcVar23[0x2e5] = '\0';
      pcVar23[0x2e6] = '\0';
      pcVar23[0x2e7] = '\0';
      if (*(int *)(pcVar23 + 0x2d4) != 0) {
        FUN_0c142d50();
        pcVar23[0x2d4] = '\0';
        pcVar23[0x2d5] = '\0';
        pcVar23[0x2d6] = '\0';
        pcVar23[0x2d7] = '\0';
      }
      *(undefined4 *)(pcVar23 + 0x2d0) = *puVar19;
      pcVar23[0x2ec] = '\0';
      pcVar23[0x2ed] = '\0';
      pcVar23[0x2ee] = '\0';
      pcVar23[0x2ef] = '\0';
    }
  }
  pcVar4 = (char *)0x0;
  goto LAB_0c147f8c;
LAB_0c14874e:
  do {
    ppcVar26 = ppcStack_a0;
    if (*(char *)ppcStack_a0 == '\0') {
      iVar6 = on_create(&iStack_9c,0x2c62996e);
      if (iVar6 == 0) {
        piVar8[0xe] = iStack_9c;
        pcVar4 = (char *)0x0;
        goto LAB_0c148862;
      }
      break;
    }
    ppcVar22 = (char **)((int)ppcStack_a0 + 1);
    if ((((*(char *)ppcStack_a0 == '#') && (*(byte *)((int)ppcStack_a0 + 1) - 0x30 < 10)) &&
        (uVar12 = func_0x0c0657ec(ppcVar22,&ppcStack_a0,10), uVar12 != 0)) &&
       (uVar12 < *(uint *)(iVar6 + 0xaf0))) {
      uVar20 = 0;
      do {
        iVar7 = uVar20 * 0x1c;
        if (*(int *)(iVar6 + 4 + iVar7) == uVar12 - 1) {
          cVar17 = *(char *)(iVar6 + iVar7);
          iVar7 = iVar6 + iVar7;
          if (cVar17 == '\x02') {
            uVar3 = 1;
            apcStack_6c[0]._0_2_ = (ushort)*(byte *)(iVar7 + 10);
          }
          else {
            if (cVar17 != '\x03') {
              if (cVar17 != '\x01') {
                iVar6 = func_0x0c06f4ac();
                FUN_0c1386ec(iVar6 + 0x1ac,0x2c659463,cVar17);
                FUN_0c13bf3c(&iStack_9c);
                pcVar4 = (char *)0x2;
                goto LAB_0c148862;
              }
              ppcVar26 = ppcVar25;
              if (*(int *)(iVar7 + 8) != 0) {
                ppcVar26 = *(char ***)(*(int *)(iVar7 + 8) + *(int *)(iVar7 + 0x10) * 4);
                uVar3 = func_0x0c434888(ppcVar26);
              }
              goto LAB_0c1487e8;
            }
            FUN_0c13665c(apcStack_6c,0x12,0x2c65948e,*(undefined4 *)(iVar7 + 0x10),
                         *(undefined4 *)(iVar7 + 0x14));
            uVar3 = func_0x0c434888(apcStack_6c);
          }
          ppcVar26 = apcStack_6c;
          goto LAB_0c1487e8;
        }
        uVar20 = uVar20 + 1;
      } while (*(uint *)(iVar6 + 0xaf0) != uVar20);
    }
    uVar3 = 1;
    ppcStack_a0 = ppcVar22;
LAB_0c1487e8:
    iVar7 = on_create(&iStack_9c,ppcVar26,uVar3);
    ppcVar25 = ppcVar26;
  } while (iVar7 == 0);
  pcVar4 = (char *)0x1b;
LAB_0c148862:
  func_0x0c070790(ppcVar21);
  if (pcVar4 != (char *)0x0) {
    battery_aod_mode(param_1,0x2c65a19d);
    goto LAB_0c147f8c;
  }
  if (*(char *)piVar8[0xe] == '\0') {
    battery_aod_mode(param_1,0x2c65a1af);
LAB_0c148174:
    pcVar4 = (char *)0x17;
    goto LAB_0c147f8c;
  }
LAB_0c1488c4:
  pcVar4 = *(char **)(pcVar23 + 0x80);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    iVar6 = FUN_0c137094(0x2c70ab86,pcVar4,piVar8[0xe]);
    if (iVar6 == 0) goto LAB_0c148174;
    func_0x0c070790(piVar8[0xe]);
    piVar8[0xe] = iVar6;
  }
  iVar6 = piVar8[0xe];
  if (pcVar23[0x1bb] != '\0') {
    iVar24 = param_1[2];
    iVar7 = func_0x0c434888(iVar6);
    iVar6 = func_0x0c06756c(iVar6);
    if (iVar6 != 0) {
      puVar14 = (undefined1 *)func_0x0c071170(iVar7 + 1);
      if (puVar14 != (undefined1 *)0x0) {
        *puVar14 = 0;
        iVar27 = func_0x0c0669a4(iVar6,0x2c65f041);
        do {
          if ((iVar27 == 0) || (iVar9 = func_0x0c0669a4(0,0x2c65f041), iVar9 == 0)) {
            pcVar4 = (char *)0x0;
            goto LAB_0c148992;
          }
          iVar11 = func_0x0c434888(puVar14);
          if (iVar11 == 0) {
            puVar15 = puVar14;
            iVar11 = iVar7;
            if (iVar27 != iVar6) goto LAB_0c1489c0;
            func_0x0c0669b4(puVar14,iVar6);
          }
          else {
            puVar15 = puVar14 + iVar11;
            iVar11 = iVar7 - iVar11;
LAB_0c1489c0:
            FUN_0c13665c(puVar15,iVar11,0x2c77db45,0x2c65f041,iVar27);
          }
          iVar11 = func_0x0c2fe248(puVar14,0x1e8);
          iVar27 = iVar9;
        } while (((iVar11 != -1) || (piVar28 = (int *)func_0x0c064120(), *piVar28 == 0xd)) ||
                (piVar28 = (int *)func_0x0c064120(), *piVar28 == 0x11));
        piVar28 = (int *)func_0x0c064120();
        iVar7 = *piVar28;
        if (iVar7 == 0x1e) {
          uVar3 = 0x2c65a220;
        }
        else if (iVar7 < 0x1f) {
          if (iVar7 == 0xd) {
            uVar3 = 0x2c65a1d3;
          }
          else if (iVar7 == 0x1c) {
            uVar3 = 0x2c65a248;
          }
          else {
LAB_0c148a08:
            uVar3 = 0x2c65a2cb;
          }
        }
        else if (iVar7 == 0x24) {
          uVar3 = 0x2c65a1fc;
        }
        else {
          if (iVar7 != 0x7a) goto LAB_0c148a08;
          uVar3 = 0x2c65a28e;
        }
        FUN_0c1386ec(iVar24,uVar3,puVar14);
        pcVar4 = (char *)0x17;
LAB_0c148992:
        func_0x0c070790(puVar14);
        func_0x0c070790(iVar6);
        if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
        goto LAB_0c1488f6;
      }
      func_0x0c070790(iVar6);
    }
LAB_0c147ea2:
    pcVar4 = (char *)0x1b;
    goto LAB_0c147f8c;
  }
LAB_0c1488f6:
  if (pcVar23[0x25] != '\0') {
    iVar6 = func_0x0c2ffc38(piVar8[0xe],apcStack_6c);
    uVar3 = uStack_54;
    uVar32 = uStack_50;
    if (iVar6 != 0) {
      uVar3 = 0;
      uVar32 = 0;
    }
    *(undefined4 *)(pcVar23 + 0x40) = uVar3;
    *(undefined4 *)(pcVar23 + 0x44) = uVar32;
  }
  if (*(int *)(pcVar23 + 0x40) == 0 && *(int *)(pcVar23 + 0x44) == 0) {
    piVar8[0x24] = 0;
  }
  else {
    iVar6 = func_0x0c064ea8(piVar8[0xe],0x2c74bcb5);
    if (iVar6 == 0) {
      FUN_0c1409b0(param_1,0x2c659494,piVar8[0xe]);
      goto LAB_0c148174;
    }
    piVar8[0x24] = iVar6;
    *(undefined1 *)((int)piVar8 + 0x8f) = 1;
    iVar6 = *(int *)(pcVar23 + 0x44);
    piVar8[0x28] = *(int *)(pcVar23 + 0x40);
    piVar8[0x29] = iVar6;
  }
  piVar8[0x22] = piVar8[0xe];
  *(undefined1 *)((int)piVar8 + 0x8e) = 1;
LAB_0c148296:
  if ((piVar8[0x51] == 0) || (iVar6 = FUN_0c13d3a0(), iVar6 != 0)) {
    if (piVar8[0x51] != 0) {
      iVar6 = FUN_0c13d3a0();
      if (iVar6 != 0) {
        iVar6 = 0;
        uVar12 = 0;
        do {
          uVar20 = uVar12 & 0xff;
          uVar12 = uVar12 + 1;
          if ((int)((*(uint *)(pcVar23 + 0x20) >> uVar20) << 0x1f) < 0) {
            if (iVar6 == 1) {
              iVar6 = 2;
              break;
            }
            iVar6 = 1;
          }
        } while (uVar12 != 0x20);
        if ((pcVar23[0x1c2] != '\0') || (iVar6 == 2)) {
          battery_aod_mode(param_1,0x2c65a2e9);
        }
        iVar6 = func_0x0c434c78(piVar8[0x51],0x2c62b00f);
        if ((iVar6 == 0) && (iVar6 = func_0x0c451b20(piVar8[0x10]), iVar6 < 0)) {
          iVar6 = piVar8[0x10];
          puVar29 = (undefined4 *)func_0x0c064120();
          uVar3 = func_0x0c068494(*puVar29);
          battery_aod_mode(param_1,0x2c65a37e,iVar6,uVar3);
        }
      }
      goto LAB_0c148356;
    }
  }
  else {
    iVar24 = piVar8[0xc];
    iVar6 = func_0x0c06683a(iVar24,0x2c65006e);
    iVar27 = piVar8[0x51];
    iVar7 = share_device_start_searching();
    if (iVar7 == 0) goto LAB_0c147ea2;
    iVar9 = iVar24;
    if (iVar6 != 0) {
      iVar9 = iVar6 + 3;
    }
    iVar9 = func_0x0c066682(iVar9,0x2f);
    iVar6 = iVar24;
    if (iVar9 == 0) {
LAB_0c1482e6:
      iVar10 = func_0x0c066682(iVar27,0x2f);
      iVar11 = iVar10;
      if (iVar10 == 0) {
        iVar11 = iVar27;
      }
      iVar11 = func_0x0c066682(iVar11,0x5c);
      if (iVar11 == 0) {
        if (iVar10 != 0) {
          iVar27 = iVar10 + 1;
        }
      }
      else {
        iVar27 = iVar11 + 1;
      }
      iVar27 = func_0x0c451f24(iVar27,0);
      if (iVar27 != 0) {
        if (iVar9 == 0) {
          uVar3 = 0x2c70ab86;
        }
        else {
          uVar3 = 0x2c77db45;
        }
        iVar6 = FUN_0c137094(uVar3,iVar24,iVar27);
        func_0x0c1235e8(iVar27);
        if (iVar6 != 0) {
          func_0x0c070790(iVar24);
        }
      }
    }
    else if (*(char *)(iVar9 + 1) == '\0') {
      iVar9 = iVar9 + 1;
      goto LAB_0c1482e6;
    }
    work_cb(iVar7);
    if (iVar6 == 0) goto LAB_0c147ea2;
    piVar8[0xc] = iVar6;
LAB_0c148356:
    if ((piVar8[0x51] != 0) && (pcVar23[0x25] != '\0')) {
      pcVar23[0x40] = -1;
      pcVar23[0x41] = -1;
      pcVar23[0x42] = -1;
      pcVar23[0x43] = -1;
      pcVar23[0x44] = -1;
      pcVar23[0x45] = -1;
      pcVar23[0x46] = -1;
      pcVar23[0x47] = -1;
    }
  }
  iVar6 = piVar8[0xc];
  if ((((piVar8[0x51] == 0) || (iVar7 = alarm_del_cb(iVar6,0x2c650017,7), iVar7 != 0)) ||
      (iVar6 = alarm_del_cb(iVar6,0x2c65001f,8), iVar6 != 0)) && (piVar8[0x24] != 0)) {
    uVar3 = func_0x0c064a56();
    iVar6 = func_0x0c06873c(uVar3,apcStack_6c);
    if (iVar6 < 0) goto LAB_0c148b14;
    *(undefined1 *)((int)param_1 + 6) = 1;
    *(undefined1 *)((int)param_1 + 5) = 1;
    *(undefined1 *)(piVar8 + 0x11) = 1;
  }
  else {
LAB_0c148b14:
    *(undefined1 *)((int)param_1 + 5) = uVar1;
    *(undefined1 *)(piVar8 + 0x11) = uVar1;
    *(undefined1 *)((int)param_1 + 6) = uVar2;
  }
  if (iStack_c0 != 0) {
    iVar24 = piVar8[0xc];
    iVar7 = func_0x0c06683a(iVar24,0x2c65006e);
    iVar6 = iVar24;
    if (iVar7 != 0) {
      iVar6 = iVar7 + 3;
    }
    iVar6 = func_0x0c066682(iVar6,0x2f);
    if (iVar6 == 0) {
      iVar6 = FUN_0c137094(0x2c65b4e7,iVar24,iStack_c0);
    }
    else {
      func_0x0c0667a4(iVar6,0x3f);
      iVar6 = FUN_0c137094(0x2c74aa71,iVar24);
    }
    if (iVar6 == 0) goto LAB_0c147ea2;
    func_0x0c070790(piVar8[0xc]);
    piVar8[0xc] = iVar6;
  }
  if (param_1[2] == 0) {
    iVar6 = func_0x0c06f4ac();
    param_1[2] = iVar6 + 0x1ac;
  }
  if (piVar8[0xe] != 0) {
    func_0x0c434c78(piVar8[0xe],0x2c62b0ac);
  }
  uVar12 = piVar8[0xe];
  if (uVar12 != 0) {
    iVar6 = func_0x0c434c78(uVar12,0x2c62b0ac);
    uVar12 = (uint)(iVar6 == 0);
  }
  pcVar23[0x1b8] = (char)uVar12;
  pcVar4 = (char *)FUN_0c138714(iVar5,0x2774,param_2);
  if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
  iVar7 = piVar8[0xc];
  iVar6 = reminder_on_backpressed();
  if (iVar6 == 0) {
    uVar12 = 0;
  }
  else {
    if ((iVar7 == 0) || (pcVar4 = (char *)FUN_0c13752c(iVar6,0,iVar7,0x208), pcVar4 != (char *)0x0))
    {
LAB_0c148468:
      uVar12 = 0;
    }
    else {
      apcStack_6c[0] = pcVar4;
      iVar7 = oxygen_btn(iVar6,1,apcStack_6c,4);
      pcVar4 = apcStack_6c[0];
      uVar12 = 0;
      if (iVar7 == 0) {
        if (apcStack_6c[0] == (char *)0x0) goto LAB_0c148468;
        for (piVar28 = (int *)0x2c65d900; *piVar28 != 0; piVar28 = piVar28 + 2) {
          iVar7 = free_incoming_data(pcVar4);
          if (iVar7 != 0) {
            uVar12 = piVar28[1];
            goto LAB_0c148b6e;
          }
        }
        uVar12 = 0;
LAB_0c148b6e:
        func_0x0c1235e8(pcVar4);
      }
    }
    share_control_result_cb(iVar6);
  }
  if (pcVar23[0x24c] == '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c658896,0x79,0);
  }
  if (pcVar23[0x24d] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a399,0xf4,1);
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a3ae,0x2711,piVar8);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a3c0,0x27d3,piVar8);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a3d7,0x4e2b,&UNK_0c1c1019);
  piVar8[0x3b] = (int)pcVar23;
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a3ed,0x2719,piVar8 + 0x3a);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a3fe,0x4e2c,&UNK_0c1beb15);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a413,0x27b8,piVar8 + 0x3a);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a424,0x4ec7,&UNK_0c1c1919);
  uVar20 = *(uint *)(pcVar23 + 0x228);
  if ((uVar20 == 0 && *(int *)(pcVar23 + 0x22c) == 0) ||
     ((int)(uint)(uVar20 < 0x19000) <= *(int *)(pcVar23 + 0x22c))) {
    uVar20 = 0x19000;
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a439,0x62,uVar20);
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a44c,0x2712,piVar8[0xc]);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a458,0x2b,*(undefined1 *)((int)param_1 + 5));
  if (pcVar23[0x104] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a46b,0x2c,1);
  }
  if (*(int *)(pcVar23 + 0x298) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a47a,0x27ec,*(int *)(pcVar23 + 0x298));
  }
  iVar6 = quickapp_context_free
                    (iVar5,1,param_1,pcVar23,0x2c65a491,0x2714,*(undefined4 *)(pcVar23 + 0xdc));
  if (*(int *)(pcVar23 + 0xdc) != 0) {
    if (iVar6 != 0) {
      FUN_0c1409b0(param_1,0x2c65a49f);
      pcVar23[0x2b1] = '\x01';
      pcVar4 = (char *)0x4;
      goto LAB_0c147f8c;
    }
    func_0x0c4752ec(iVar5,param_1,0x2c65a4ca,0x65,0x2c65da50,*(undefined4 *)(pcVar23 + 0xe0));
  }
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a4dc,0x2716,*(undefined4 *)(pcVar23 + 0xd8));
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a4f1,0x3d,pcVar23[0xfd]);
  if (*(int *)(pcVar23 + 0x238) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a509,0x2816,*(int *)(pcVar23 + 0x238));
  }
  if (pcVar23[0x1c2] == '\0') {
    if (pcVar23[0x1be] != '\0') {
      uVar3 = 4;
      goto LAB_0c148c44;
    }
    if (pcVar23[0x1bf] != '\0') {
      uVar3 = 8;
      goto LAB_0c148c44;
    }
    if (pcVar23[0x1c0] != '\0') {
      uVar3 = 2;
      goto LAB_0c148c44;
    }
    if (pcVar23[0x1c1] != '\0') {
      uVar3 = 1;
      goto LAB_0c148c44;
    }
  }
  else {
    uVar3 = 0xffffffef;
LAB_0c148c44:
    func_0x0c475238(iVar5,param_1,0x2c65a51b,0x6f,0x2c65d9d8,uVar3);
  }
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a52d,0x27c1,*(undefined4 *)(pcVar23 + 0xe4));
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a53d,0x109,pcVar23[0x2b0]);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a55e,0x2d,pcVar23[0x101]);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a572,0x281a,*(undefined4 *)(pcVar23 + 0x1a8));
  iVar6 = piVar8[0x51];
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a589,0x2e,iVar6);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a598,0x30,pcVar23[0x105]);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a5ac,0x32,pcVar23[0xfe]);
  if (pcVar23[0x108] == '\0') {
    if ((pcVar23[0x109] != '\0') || (iVar6 = *(int *)(pcVar23 + 0x10c), iVar6 != 0)) {
      iVar6 = 2;
    }
  }
  else {
    iVar6 = 1;
  }
  func_0x0c4752ec(iVar5,param_1,0x2c65a5bb,0x33,0x2c65db28,iVar6);
  if (*(int *)(pcVar23 + 0x10c) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a5c9,0x2786,*(int *)(pcVar23 + 0x10c));
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a5dc,0x35,pcVar23[0xff]);
  if (*(int *)(pcVar23 + 0xbc) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a5f1,0x27f0,*(int *)(pcVar23 + 0xbc));
  }
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a607,0x2715,*(undefined4 *)(pcVar23 + 0xb8));
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a617,0x2717,*(undefined4 *)(pcVar23 + 0x9c));
  if ((char)param_1[0xb] == '\0') {
    piVar8[0x52] = 0x200bdb28;
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a625,0x271a,0x200bdb28);
  }
  func_0x0c4860d8(*(undefined4 *)(pcVar23 + 0x60),*(undefined4 *)(pcVar23 + 100),0,0x408f4000);
  uVar3 = func_0x0c486638();
  pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a639,0x9b,uVar3);
  if (pcVar23[0x218] == '\x03') {
    func_0x0c12bf74(*(undefined4 *)(pcVar23 + 0x208));
    pcVar23[0x208] = '\0';
    pcVar23[0x209] = '\0';
    pcVar23[0x20a] = '\0';
    pcVar23[0x20b] = '\0';
    pcVar16 = (char *)FUN_0c142ffa(iVar5,*(undefined4 *)(pcVar23 + 0x200),pcVar23 + 0x208);
    pcVar4 = pcVar16;
    if ((pcVar16 != (char *)0x0) ||
       (pcVar4 = (char *)FUN_0c138714(iVar5,0x281d,*(undefined4 *)(pcVar23 + 0x208)),
       apcStack_6c[0] = pcVar16, pcVar4 != (char *)0x0)) goto LAB_0c147f8c;
    if (param_1[8] != 0) {
      pcVar4 = (char *)func_0x0c47533c(*(undefined4 *)(param_1[0x10] + 0x200),apcStack_6c);
      if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
      pcVar4 = (char *)FUN_0c1433c6(0x200bd7fc,0x2c65a68c,0x2c65a67b,apcStack_6c[0]);
      goto LAB_0c148e56;
    }
  }
  else {
    if (pcVar23[0x218] == '\x04') {
      quickapp_context_free
                (iVar5,1,param_1,pcVar23,0x2c65a64c,0x271f,*(undefined4 *)(pcVar23 + 0x48));
      pcVar4 = (char *)quickapp_context_free
                                 (iVar5,0,param_1,pcVar23,0x2c65a65f,0x75a8,
                                  *(undefined4 *)(pcVar23 + 0x50));
    }
LAB_0c148e56:
    if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
  }
  if (*(int *)(pcVar23 + 0x26c) != 0) {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a6af,0x13b,*(int *)(pcVar23 + 0x26c));
  }
  if (*(int *)(pcVar23 + 0x20) != 0) {
    func_0x0c475238(iVar5,param_1,0x2c65a6c4,0x6b,0x2c65d9d8,*(int *)(pcVar23 + 0x20));
  }
  on_resume(iVar5,param_1,0x2c65a6d5,0x2727,*(undefined4 *)(pcVar23 + 0x1f8));
  if ((uRam200bdb20 & 0x40001) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a6e8,0x2720,*(undefined4 *)(pcVar23 + 0x58))
    ;
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a6f8,0x2722,*(undefined4 *)(pcVar23 + 4));
  }
  if ((int)(uRam200bdb20 << 0x1f) < 0) {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a70a,0x34,pcVar23[0x106]);
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a721,0x69,pcVar23[0x107]);
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a73b,0x3a,pcVar23[0x100]);
    if (*(int *)(pcVar23 + 0x1fc) != 0) {
      on_resume(iVar5,param_1,0x2c65a74f,0x27f4,*(int *)(pcVar23 + 0x1fc));
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a763,0xe5,1);
    }
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a775,0x44,*(undefined4 *)(pcVar23 + 0x70));
    iVar6 = *(int *)(pcVar23 + 0x1ac);
    if (iVar6 == 0) {
      if (*(int *)(iRam200bdb24 + 0x10) << 0xf < 0) {
        iVar6 = 4;
        goto LAB_0c149010;
      }
    }
    else {
LAB_0c149010:
      func_0x0c4752ec(iVar5,param_1,0x2c65a787,0x54,0x2c65daf0,iVar6);
    }
    bVar18 = pcVar23[0x278];
    if (pcVar23[0x279] != '\0') {
      bVar18 = bVar18 | 2;
    }
    if (pcVar23[0x27a] != '\0') {
      bVar18 = bVar18 | 4;
    }
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a79c,0xa1,bVar18);
    if (pcVar23[0x1d] != '\0') {
      quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a7ae,0x2776,0x2c62996e);
    }
    if (pcVar23[0x1e] != '\0') {
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a7c6,0xcf,1);
    }
    pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a7e0,0x11d,pcVar23[0x1b0]);
    if (pcVar4 != (char *)0x0) {
      FUN_0c1409b0(param_1,0x2c65a7f7);
      return pcVar4;
    }
  }
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a821,0x2721,*(undefined4 *)(pcVar23 + 0x88));
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a831,0x13,*(undefined4 *)(pcVar23 + 0xa0));
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a849,0x14,*(undefined4 *)(pcVar23 + 0xa4));
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a860,0x75c1,*(undefined4 *)(pcVar23 + 0x220));
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a87d,0x75c2,*(undefined4 *)(pcVar23 + 0x228));
  if (pcVar23[0x24] == '\0') {
    uVar31 = 0;
  }
  else {
    uVar31 = *(undefined8 *)(pcVar23 + 0x40);
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a89a,0x75a4,uVar31);
  uVar20 = (uint)((ulonglong)uVar31 >> 0x20);
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a8b4,0x272a,*(undefined4 *)(pcVar23 + 0x178));
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a8c6,0x2812,*(undefined4 *)(pcVar23 + 0x17c));
  if ((uVar12 & 0x30) != 0) {
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65a8de,0x27a9,*(undefined4 *)(pcVar23 + 0x168));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65a8fa,0x27a8,*(undefined4 *)(pcVar23 + 0x180));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65a915,0x27b2,*(undefined4 *)(pcVar23 + 0x184));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65a935,0x2847,*(undefined4 *)(pcVar23 + 0x188));
    if (pcVar23[0x2b2] != '\0') {
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a958,0x10c,1);
    }
  }
  if (*(int *)(pcVar23 + 0x148) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a970,0x2751,*(int *)(pcVar23 + 0x148));
  }
  if (*(int *)(pcVar23 + 0x14c) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a97f,0x2806,*(int *)(pcVar23 + 0x14c));
  }
  if (*(int *)(pcVar23 + 0x150) != 0) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,0x2c65a994,0x2771,*(int *)(pcVar23 + 0x150))
    ;
    if (pcVar4 == (char *)0x4) {
      uVar3 = 0x2c659ffe;
      if (iStack_bc == 0) {
        uVar3 = 0x2c65a020;
      }
      battery_aod_mode(param_1,0x2c65a9a3,uVar3);
    }
    else if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
  }
  iVar6 = *(int *)(pcVar23 + 0x154);
  if ((iVar6 != 0) || (iVar6 = *(int *)(pcVar23 + 0x150), iVar6 != 0)) {
    pcVar4 = (char *)quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65a9ca,0x2807,iVar6);
    if (pcVar4 == (char *)0x4) {
      if (*(int *)(pcVar23 + 0x154) != 0) {
        battery_aod_mode(param_1,0x2c65a9df);
      }
    }
    else if (pcVar4 != (char *)0x0) goto LAB_0c147f8c;
  }
  if (*(int *)(pcVar23 + 0x158) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65aa12,0x27b9,*(int *)(pcVar23 + 0x158));
  }
  iVar6 = *(int *)(pcVar23 + 0x15c);
  if ((iVar6 != 0) || (iVar6 = *(int *)(pcVar23 + 0x158), iVar6 != 0)) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65aa22,0x2814,iVar6);
  }
  if (*(int *)(pcVar23 + 0x160) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65aa38,0x27f6,*(int *)(pcVar23 + 0x160));
  }
  if (*(int *)(pcVar23 + 0x1a0) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65aa50,0x283a,*(int *)(pcVar23 + 0x1a0));
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
    if (((*(int *)(pcVar23 + 0x138) != 0) && (*(int *)(pcVar23 + 0x140) == 0)) &&
       (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar23 + 0x140) = uVar3;
    }
    if (((*(int *)(pcVar23 + 0x168) != 0) && (*(int *)(pcVar23 + 0x170) == 0)) &&
       (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar23 + 0x170) = uVar3;
    }
    if (((*(int *)(pcVar23 + 0x13c) != 0) && (*(int *)(pcVar23 + 0x144) == 0)) &&
       (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar23 + 0x144) = uVar3;
    }
    if (((*(int *)(pcVar23 + 0x16c) != 0) && (*(int *)(pcVar23 + 0x174) == 0)) &&
       (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar23 + 0x174) = uVar3;
    }
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aa6a,0x2729,*(undefined4 *)(pcVar23 + 0x138));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aa7a,0x280e,*(undefined4 *)(pcVar23 + 0x13c));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aa90,0x2766,*(undefined4 *)(pcVar23 + 0x140));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aaa4,0x280f,*(undefined4 *)(pcVar23 + 0x144));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aabe,0x2767,*(undefined4 *)(pcVar23 + 0x168));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aacd,0x2810,*(undefined4 *)(pcVar23 + 0x16c));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aae2,0x2768,*(undefined4 *)(pcVar23 + 0x170));
    quickapp_context_free
              (iVar5,1,param_1,pcVar23,0x2c65aaf5,0x2811,*(undefined4 *)(pcVar23 + 0x174));
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65ab0e,0x2841,*(undefined4 *)(pcVar23 + 700));
    if (pcVar23[0x1b5] == '\0') {
      uVar3 = 0x2c658839;
      uVar32 = 0x40;
      uVar33 = CONCAT44(uVar20,1);
    }
    else {
      uVar33 = (ulonglong)uVar20 << 0x20;
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c658839,0x40,0);
      uVar32 = 0x51;
      uVar3 = 0x2c658850;
      uVar33 = uVar33 & 0xffffffff00000000;
    }
    quickapp_context_free(iVar5,0,param_1,pcVar23,uVar3,uVar32,uVar33);
    uVar20 = (uint)(uVar33 >> 0x20);
    if (pcVar23[0x1b6] != '\0') {
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ab20,0x132,0);
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ab3b,0x133,0);
    }
    if (pcVar23[0x1b7] == '\0') {
      uVar3 = 0x2c6588aa;
      uVar32 = 0xf8;
      uVar33 = CONCAT44(uVar20,1);
    }
    else {
      uVar33 = (ulonglong)uVar20 << 0x20;
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c6588aa,0xf8,0);
      uVar32 = 0xf9;
      uVar3 = 0x2c6588c7;
      uVar33 = uVar33 & 0xffffffff00000000;
    }
    quickapp_context_free(iVar5,0,param_1,pcVar23,uVar3,uVar32,uVar33);
    if (pcVar23[0x1b9] != '\0') {
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ab56,0xe8,1);
    }
    if (pcVar23[0x1ba] != '\0') {
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ab6f,0x134,1);
    }
    if (pcVar23[0x2a5] != '\0') {
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ab8c,0xe9,1);
    }
    func_0x0c4752ec(iVar5,param_1,0x2c77c96d,0x20,0x2c65db48,
                    *(uint *)(pcVar23 + 0x1d4) | *(uint *)(pcVar23 + 0x1d8));
    if (*(int *)(pcVar23 + 0xdc) != 0) {
      func_0x0c4752ec(iVar5,param_1,0x2c65aba3,0xfa,0x2c65db48,*(undefined4 *)(pcVar23 + 0x1dc));
    }
    uVar20 = (uint)(byte)pcVar23[0x293] << 3 | (uint)(byte)pcVar23[0x292] << 1 |
             (uint)(byte)pcVar23[0x290] | (uint)(byte)pcVar23[0x294] << 4 |
             (uint)(byte)pcVar23[0x295] << 5;
    if (uVar20 != 0) {
      func_0x0c475238(iVar5,param_1,0x2c65abbc,0xd8,0x2c65da90,uVar20);
    }
    uVar20 = (uint)(byte)pcVar23[0x291] | (uint)(byte)pcVar23[0x296] << 5;
    if (uVar20 != 0) {
      func_0x0c475238(iVar5,param_1,0x2c65abd0,0x105,0x2c65da90,uVar20);
    }
  }
  if (pcVar23[0x2a6] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65abea,0xea,1);
  }
  if (((uVar12 & 0x30) != 0) && (pcVar23[0x1b5] == '\0')) {
    iVar6 = server_recv_cb(0x2c65abfd);
    if (iVar6 == 0) {
      battery_aod_mode(param_1,0x2c65ac25);
    }
    else {
      pcVar4 = (char *)quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65ac0e,0x27c7,iVar6);
      func_0x0c1235e8(iVar6);
      if ((pcVar4 != (char *)0x30) && (pcVar4 != (char *)0x0)) goto LAB_0c147f8c;
    }
  }
  if ((pcVar23[0x104] != '\0') || (*pcVar23 != '\0')) {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ac47,0x45,1);
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ac58,0x1b,pcVar23[0x198]);
  on_resume(iVar5,param_1,0x2c65ac65,0x272c,*(undefined4 *)(pcVar23 + 0x1c8));
  on_resume(iVar5,param_1,0x2c65ac73,0x2737,*(undefined4 *)(pcVar23 + 0x1cc));
  on_resume(iVar5,param_1,0x2c65ac85,0x276d,*(undefined4 *)(pcVar23 + 0x1d0));
  if (*(int *)(pcVar23 + 8) != 0) {
    apcStack_6c[0] = (char *)0x0;
    apcStack_6c[1] = (char *)0x0;
    apcStack_6c[2] = (char *)0x0;
    apcStack_6c[3] = (char *)0x1000;
    for (puVar29 = *(undefined4 **)(pcVar23 + 8); puVar29 != (undefined4 *)0x0;
        puVar29 = (undefined4 *)puVar29[1]) {
      if (*(undefined4 **)(pcVar23 + 8) == puVar29) {
        uVar3 = 0x2c64bb12;
      }
      else {
        uVar3 = 0x2c65ac96;
      }
      iVar6 = reinstall_app(apcStack_6c,uVar3,*puVar29);
      if (iVar6 != 0) {
        battery_aod_mode(param_1,0x2c65ac9a,0x1000);
        break;
      }
    }
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65acdd,0x2726,apcStack_6c[0]);
    FUN_0c13bf3c(apcStack_6c);
  }
  for (puVar29 = *(undefined4 **)(pcVar23 + 0x10); puVar29 != (undefined4 *)0x0;
      puVar29 = (undefined4 *)puVar29[1]) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65acec,0x272f,*puVar29);
  }
  if (*(int *)(pcVar23 + 0xc) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65acff,0x2762,*(int *)(pcVar23 + 0xc));
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ad11,0x60,pcVar23[0x1c]);
  func_0x0c4752ec(iVar5,param_1,0x2c65ad27,0x21,0x2c65db90,pcVar23[0x1e8]);
  uVar12 = *(uint *)(pcVar23 + 500);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ad3d,0x763e,*(undefined4 *)(pcVar23 + 0x1f0));
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65ad55,0x2734,*(undefined4 *)(pcVar23 + 0x19c));
  iVar6 = *(int *)(pcVar23 + 0x19c);
  apcStack_6c[0] = pcRam2c65caf0;
  apcStack_6c[1] = (char *)uRam2c65caf4;
  apcStack_6c[2] = (char *)uRam2c65caf8;
  apcStack_6c[3] = (char *)uRam2c65cafc;
  apcStack_6c[4] = (char *)uRam2c65cb00;
  uStack_58 = uRam2c65cb04;
  if (iVar6 != 0) {
    pcVar4 = apcStack_6c[(byte)pcVar23[0x218]];
    iVar7 = free_incoming_data(iVar6,pcVar4);
    if (iVar7 == 0) {
      iVar6 = free_incoming_data(iVar6,0x2c6a653e);
      if (iVar6 != 0) {
        battery_aod_mode(*(undefined4 *)(pcVar23 + 0x2c4),0x2c65ada8);
      }
    }
    else {
      FUN_0c140588(*(undefined4 *)(pcVar23 + 0x2c4),0x2c65ad6b,pcVar4);
    }
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ae1f,0x2735,param_1[2]);
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65ae2e,0x274e,*(undefined4 *)(pcVar23 + 0x8c));
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65ae40,0x274f,*(undefined4 *)(pcVar23 + 0x1a4));
  func_0x0c4349c0(piVar8 + 0x12,0,0x40);
  if (pcVar23[0x24] != '\0') {
    iVar6 = *(int *)(pcVar23 + 0x44);
    piVar8[0x1c] = *(int *)(pcVar23 + 0x40);
    piVar8[0x1d] = iVar6;
  }
  pcVar4 = (char *)func_0x0c12c280(0x2c65ae51);
  if (pcVar4 != (char *)0x0) {
    iVar6 = func_0x0c065a9c(pcVar4,apcStack_6c,10);
    if (((apcStack_6c[0] != pcVar4) &&
        (iVar7 = func_0x0c434888(pcVar4), apcStack_6c[0] == pcVar4 + iVar7)) &&
       (iVar6 - 0x15U < 0x26fb)) {
      piVar8[0x1a] = iVar6;
    }
    func_0x0c1235e8(pcVar4);
  }
  if ((piVar8[0x1a] == 0) && (iVar6 = func_0x0c2fe1b4(0,0x10b,apcStack_6c), iVar6 == 0)) {
    if (0x14 < (uint)apcStack_6c[0] >> 0x10) {
      piVar8[0x1a] = (uint)apcStack_6c[0] >> 0x10;
    }
  }
  if (piVar8[0x1a] == 0) {
    iVar6 = 0x4f;
LAB_0c149c1a:
    piVar8[0x1a] = iVar6;
  }
  else if (0x100 < piVar8[0x1a]) {
    iVar6 = 0x100;
    goto LAB_0c149c1a;
  }
  piVar8[0x1b] = *(int *)(*(int *)(pcVar23 + 0x2c4) + 8);
  piVar8[0x1e] = 0x96;
  piVar8[0x20] = 1;
  if (((param_1[7] == 1) && (*(char *)((int)param_1 + 5) == '\0')) && ((char)param_1[1] == '\0')) {
    uVar31 = CONCAT44(uVar12,&UNK_0c1c01c1);
LAB_0c149c60:
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ae59,0x4efb,uVar31);
    uVar12 = (uint)((ulonglong)uVar31 >> 0x20);
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65ae72,0x2749,piVar8);
  }
  else if ((piVar8[0x51] != 0) && (iVar6 = func_0x0c434c78(piVar8[0x51],0x2c62b00f), iVar6 == 0)) {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65a458,0x2b,0);
    uVar31 = CONCAT44(uVar12,&UNK_0c1bb905);
    goto LAB_0c149c60;
  }
  if (*(int *)(pcVar23 + 0xa8) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65ae87,0x27e3,*(int *)(pcVar23 + 0xa8));
  }
  if (*(int *)(pcVar23 + 0xac) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65ae9b,0x27ed,*(int *)(pcVar23 + 0xac));
  }
  if (*(int *)(pcVar23 + 0xb0) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65aeb1,0x27ee,*(int *)(pcVar23 + 0xb0));
  }
  if (*(int *)(pcVar23 + 0xb4) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65aec7,0x27ef,*(int *)(pcVar23 + 0xb4));
  }
  on_resume(iVar5,param_1,0x2c65aedd,0x2756,*(undefined4 *)(pcVar23 + 0x20c));
  func_0x0c4860d8(*(undefined4 *)(pcVar23 + 0x68),*(undefined4 *)(pcVar23 + 0x6c),0,0x408f4000);
  uVar3 = func_0x0c486638();
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65aef3,0x9c,uVar3);
  if (*(int *)(pcVar23 + 0x124) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65af0d,0x2827,*(int *)(pcVar23 + 0x124));
  }
  if (*(int *)(pcVar23 + 0x128) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65af1d,0x2763,*(int *)(pcVar23 + 0x128));
  }
  if (*(int *)(pcVar23 + 300) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65af35,0x2813,*(int *)(pcVar23 + 300));
  }
  if (*(int *)(pcVar23 + 0x130) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65af53,0x2824,*(int *)(pcVar23 + 0x130));
  }
  if (*(int *)(pcVar23 + 0x134) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65af69,0x2825,*(int *)(pcVar23 + 0x134));
  }
  if (pcVar23[0x26] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65af85,0x55,0);
  }
  if (pcVar23[0x27] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65af9a,0x6a,0);
  }
  if (*(char *)((int)param_1 + 0x19) != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65afaf,0x4e7e,&UNK_0c1c1399);
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65afc5,0x276f,pcVar23);
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65afd7,0x29,1);
  }
  if ((*(int *)(pcVar23 + 0x18c) != 0) &&
     (pcVar4 = (char *)quickapp_context_free
                                 (iVar5,1,param_1,pcVar23,0x2c65b007,0x2769,
                                  *(int *)(pcVar23 + 0x18c)), pcVar4 != (char *)0x0))
  goto LAB_0c147f8c;
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65afe7,0x6e,(uint)(byte)pcVar23[0x1bc] << 1);
  iVar6 = *(int *)(pcVar23 + 0x78);
  if (iVar6 != 0 || *(int *)(pcVar23 + 0x7c) != 0) {
    uVar12 = (uint)((ulonglong)*(undefined8 *)(pcVar23 + 0x78) >> 0x20);
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b019,0x75a5,iVar6);
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b033,0x71,*(undefined4 *)(pcVar23 + 0x1e0));
  if (pcVar23[0x231] == '\0') {
    if (pcVar23[0x230] != '\0') {
      uVar3 = 1;
      goto LAB_0c149ebe;
    }
    if (pcVar23[0x232] != '\0') {
      uVar3 = 2;
      goto LAB_0c149ebe;
    }
  }
  else {
    uVar3 = 3;
LAB_0c149ebe:
    func_0x0c4752ec(iVar5,param_1,0x2c65b045,0x77,0x2c65dac8,uVar3);
  }
  if (pcVar23[0x233] != '\0') {
    func_0x0c4752ec(iVar5,param_1,0x2c65b055,0x9a,0x2c65da30,*(undefined4 *)(pcVar23 + 0x234));
  }
  if (*(int *)(pcVar23 + 0x23c) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b069,0xb4,*(int *)(pcVar23 + 0x23c));
  }
  if (*(int *)(pcVar23 + 0x240) != 0) {
    func_0x0c475238(iVar5,param_1,0x2c6588e4,0x10b,0x2c65d9d8,*(int *)(pcVar23 + 0x240));
  }
  if (*(int *)(pcVar23 + 0x244) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b083,0x27fb,*(int *)(pcVar23 + 0x244));
  }
  if (*(int *)(pcVar23 + 0x248) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b09e,0x27fc,*(int *)(pcVar23 + 0x248));
  }
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b0b3,0x2796,*(undefined4 *)(pcVar23 + 0x260));
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b0c7,0x88,pcVar23[0x275]);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b0e5,0x89,pcVar23[0x1bd]);
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b0fe,0x8a,*(undefined4 *)(pcVar23 + 0x268));
  if (*(int *)(pcVar23 + 0x90) != 0) {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b115,0x8b,*(int *)(pcVar23 + 0x90));
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b127,0x8c,*(undefined4 *)(pcVar23 + 0x94));
  }
  quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b13e,0x27a3,*(undefined4 *)(pcVar23 + 0x264));
  if (pcVar23[0x276] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b15e,0x96,0);
  }
  if (pcVar23[0x277] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b17a,0x9e,0);
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b198,0x9d,0);
  }
  if (pcVar23[0x27b] == '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b1b7,0xd5,1);
    if (*(int *)(pcVar23 + 0x27c) != 0) {
      quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b1cd,0xd6,*(int *)(pcVar23 + 0x27c));
      lVar34 = CONCAT44(uVar12,*(undefined4 *)(pcVar23 + 0x27c));
      uVar32 = 0xd7;
      uVar3 = 0x2c65b1e2;
      goto LAB_0c14a13c;
    }
  }
  else {
    uVar3 = 0x2c65b1b7;
    uVar32 = 0xd5;
    lVar34 = (ulonglong)uVar12 << 0x20;
LAB_0c14a13c:
    quickapp_context_free(iVar5,0,param_1,pcVar23,uVar3,uVar32,lVar34);
  }
  if (*(int *)(pcVar23 + 0x270) != 0) {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b1f8,0xb2,*(int *)(pcVar23 + 0x270));
  }
  if (*(int *)(pcVar23 + 0xe8) != 0) {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b20d,0x27ca,*(int *)(pcVar23 + 0xe8));
  }
  if (*(int *)(pcVar23 + 0xec) != 0) {
    on_resume(iVar5,param_1,0x2c65b21f,0x27cb,*(int *)(pcVar23 + 0xec));
  }
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b231,0x122,pcVar23[0xf4]);
  if (pcVar23[0x28] != '\0') {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b24f,0xbc,1);
  }
  if (*(int *)(pcVar23 + 0x1e4) != 0) {
    quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b264,0x9f,*(int *)(pcVar23 + 0x1e4));
  }
  if (pcVar23[0x30] != '\0') {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b27b,0x284e,*(undefined4 *)(pcVar23 + 0x2c))
    ;
  }
  if (pcVar23[0x38] != '\0') {
    quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b291,0x284f,*(undefined4 *)(pcVar23 + 0x34))
    ;
  }
  bVar18 = pcVar23[0x280];
  if (bVar18 != 0) {
    bVar18 = (byte)((uint)(puVar19[4] << 0x1d) >> 0x1f);
  }
  *(byte *)(piVar8 + 0x41) = bVar18;
  piVar8[0x3e] = (int)(piVar8 + 0x22);
  piVar8[0x3f] = (int)(piVar8 + 0x2a);
  piVar8[0x40] = (int)&iStack_8c;
  piVar8[0x3c] = (int)param_1;
  piVar8[0x3d] = (int)pcVar23;
  quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b2ad,0x4e6f,&UNK_0c1c0b79);
  pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b2c4,0x272d,piVar8);
  if (*(int *)(pcVar23 + 0x210) != 0) {
    pcVar4 = (char *)on_resume(iVar5,param_1,0x2c65b2d7,0x27db,*(int *)(pcVar23 + 0x210));
  }
  if (*(int *)(pcVar23 + 0x214) != 0) {
    pcVar4 = (char *)on_resume(iVar5,param_1,0x2c65b2e7,0x2803,*(int *)(pcVar23 + 0x214));
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x11 < 0) {
    if (*(int *)(pcVar23 + 0xc0) != 0) {
      pcVar4 = (char *)quickapp_context_free
                                 (iVar5,1,param_1,pcVar23,0x2c65b2fa,0x27dc,*(int *)(pcVar23 + 0xc0)
                                 );
    }
    if (*(int *)(pcVar23 + 0xc4) != 0) {
      pcVar4 = (char *)quickapp_context_free
                                 (iVar5,1,param_1,pcVar23,0x2c65b313,0x27dd,*(int *)(pcVar23 + 0xc4)
                                 );
    }
    if (*(int *)(pcVar23 + 200) != 0) {
      pcVar4 = (char *)quickapp_context_free
                                 (iVar5,1,param_1,pcVar23,0x2c65b32c,0x27de,*(int *)(pcVar23 + 200))
      ;
    }
    if (*(int *)(pcVar23 + 0xcc) != 0) {
      pcVar4 = (char *)quickapp_context_free
                                 (iVar5,1,param_1,pcVar23,0x2c65b341,0x280b,*(int *)(pcVar23 + 0xcc)
                                 );
    }
    if (*(int *)(pcVar23 + 0xd0) != 0) {
      pcVar4 = (char *)quickapp_context_free
                                 (iVar5,1,param_1,pcVar23,0x2c65b360,0x280c,*(int *)(pcVar23 + 0xd0)
                                 );
    }
    if (*(int *)(pcVar23 + 0xd4) != 0) {
      pcVar4 = (char *)quickapp_context_free
                                 (iVar5,1,param_1,pcVar23,0x2c65b37f,0x280d,*(int *)(pcVar23 + 0xd4)
                                 );
    }
  }
  if (*(int *)(pcVar23 + 0x28c) != 0) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,0x2c65b39a,0xd2,*(int *)(pcVar23 + 0x28c));
  }
  if (*(int *)(pcVar23 + 0xf0) != 0) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,0x2c65b3b4,0x27e9,*(int *)(pcVar23 + 0xf0));
  }
  if (*(int *)(pcVar23 + 0xf8) != 0) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,0x2c65b3c6,0x2831,*(int *)(pcVar23 + 0xf8));
  }
  if (pcVar23[0xfc] != '\0') {
    pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b3db,0xda,1);
  }
  if (pcVar23[0x29c] != '\0') {
    pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65887e,0xe2,0);
  }
  if (*(int *)(pcVar23 + 0x2a0) != 0) {
    if (pcVar23[0x2a4] == '\0') {
      uVar32 = 0x27f7;
      uVar3 = 0x2c65b408;
    }
    else {
      uVar32 = 0x2818;
      uVar3 = 0x2c65b3eb;
    }
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,uVar3,uVar32,*(int *)(pcVar23 + 0x2a0));
  }
  if (*(int *)(pcVar23 + 0x3c) != 0) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,0x2c65b421,0x27fe,*(int *)(pcVar23 + 0x3c));
  }
  uVar3 = *(undefined4 *)(pcVar23 + 0x2a8);
  uVar32 = *(undefined4 *)(pcVar23 + 0x2ac);
  iVar6 = func_0x0c4865f8(uVar3,uVar32,0,0);
  if (iVar6 != 0) {
    func_0x0c4860d8(uVar3,uVar32,0,0x408f4000);
    uVar3 = func_0x0c486638();
    pcVar4 = (char *)quickapp_context_free(iVar5,1,param_1,pcVar23,0x2c65b43a,0xe3,uVar3);
  }
  if (pcVar23[0x274] != '\0') {
    pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b458,0xf2,1);
  }
  if (*(int *)(pcVar23 + 0x2b4) != 200) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,0,param_1,pcVar23,0x2c65b470,0x10f,*(int *)(pcVar23 + 0x2b4));
  }
  if (pcVar23[0x2b8] != '\0') {
    pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b492,0x112,1);
  }
  if (pcVar23[0x2b9] != '\0') {
    pcVar4 = (char *)quickapp_context_free(iVar5,0,param_1,pcVar23,0x2c65b4aa,0x116,1);
  }
  if (*(int *)(pcVar23 + 0x14) != 0) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,0x2c65b4cb,0x282f,*(int *)(pcVar23 + 0x14));
  }
  if (*(int *)(pcVar23 + 0x18) != 0) {
    pcVar4 = (char *)quickapp_context_free
                               (iVar5,1,param_1,pcVar23,0x2c65b4da,0x283c,*(int *)(pcVar23 + 0x18));
  }
  iVar5 = 1000;
  if (*(int *)(pcVar23 + 600) != 0) {
    iVar5 = *(int *)(pcVar23 + 600) * 1000;
  }
  piVar8[5] = iVar5;
  piVar8[4] = *(int *)(pcVar23 + 0x250);
  piVar8[6] = iVar5;
  FUN_0c147288(&iStack_b4);
  piVar8[8] = iStack_b4;
  piVar8[9] = iStack_b0;
  piVar8[10] = iStack_ac;
  piVar8[0xb] = iStack_a8;
  if (*(int *)(pcVar23 + 0x2f4) + 1U < uStack_cc) {
    *(uint *)(pcVar23 + 0x2f4) = *(int *)(pcVar23 + 0x2f4) + 1U;
  }
  else {
    pcVar23[0x2f0] = '\0';
    pcVar23[0x2f1] = '\0';
    pcVar23[0x2f2] = '\0';
    pcVar23[0x2f3] = '\0';
    pcVar23[0x2f4] = '\0';
    pcVar23[0x2f5] = '\0';
    pcVar23[0x2f6] = '\0';
    pcVar23[0x2f7] = '\0';
    FUN_0c142d50(*(undefined4 *)(pcVar23 + 0x2d8));
    pcVar23[0x2d8] = '\0';
    pcVar23[0x2d9] = '\0';
    pcVar23[0x2da] = '\0';
    pcVar23[0x2db] = '\0';
    *(int *)(pcVar23 + 0x2ec) = *(int *)(pcVar23 + 0x2ec) + 1;
    func_0x0c070790(*(undefined4 *)(pcVar23 + 0x2e4));
    pcVar23[0x2e4] = '\0';
    pcVar23[0x2e5] = '\0';
    pcVar23[0x2e6] = '\0';
    pcVar23[0x2e7] = '\0';
  }
LAB_0c147f8c:
  func_0x0c070790(*(undefined4 *)(pcVar23 + 0x2dc));
  pcVar23[0x2dc] = '\0';
  pcVar23[0x2dd] = '\0';
  pcVar23[0x2de] = '\0';
  pcVar23[0x2df] = '\0';
  if ((*param_3 != '\0') && (pcVar4 == (char *)0x0)) {
    return (char *)0x0;
  }
  *param_3 = '\0';
  FUN_0c1432a0(pcVar23);
  if (pcVar4 != (char *)0x0) {
    return pcVar4;
  }
LAB_0c14809a:
  if (*param_3 != '\0') {
    return (char *)0x0;
  }
  param_1[0x10] = *(int *)(param_1[0x10] + 0x2cc);
  goto LAB_0c147c88;
}


