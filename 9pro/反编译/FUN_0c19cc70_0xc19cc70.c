// FUN_0c19cc70 @ 0xc19cc70  (thumb)

void FUN_0c19cc70(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint *unaff_r4;
  uint *puVar12;
  int *piVar13;
  uint *unaff_r5;
  int iVar14;
  int *piVar15;
  int unaff_r6;
  int unaff_r7;
  int iVar16;
  int unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  
  uVar18 = CONCAT44(param_2,param_1);
  do {
    *(undefined8 *)(unaff_r7 + 0xb8) = uVar18;
    FUN_0c187aaa();
    puVar12 = unaff_r4;
    do {
      bVar2 = *(byte *)((int)puVar12 + 6);
      if (*(char *)((int)puVar12 + 6) < '\0') {
        iVar14 = 0;
        func_0x0c4349c0(unaff_r7 + 0x78,0,0x3c);
        bVar2 = *(byte *)((int)puVar12 + 6);
        *(uint *)(unaff_r7 + 0x14) = *puVar12;
        *(uint *)(unaff_r7 + 0x10) = ((uint)bVar2 << 0x19) >> 0x1b;
        *(int *)(unaff_r7 + 0xc) = (int)(char)puVar12[1];
        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
        func_0x0c4349c0(unaff_r7 + 0xbc,0,0x3c);
        FUN_0c45c9dc(unaff_r7 + 0xb8);
        iVar5 = clearExcept(unaff_r7 + 0xb8,0x401);
        if (iVar5 < 0) {
          puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          CURL_SSLVERSION_TLSv1_3(*puVar6);
          nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c640361,0x2c63f7f5,0x2c6763b0);
          goto LAB_0c19ccfc;
        }
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        iVar7 = FUN_0c2ff458(iVar5,unaff_r7 + 0x48,8);
        if (iVar7 != 8) {
          puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          CURL_SSLVERSION_TLSv1_3(*puVar6);
          nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c640381,0x2c63f7f5,0x2c6763b0);
          unaff_r6 = 0;
          iVar7 = 0;
          goto LAB_0c19cdb0;
        }
        iVar16 = *(int *)(unaff_r7 + 0x48) * (uint)*(byte *)(unaff_r7 + 0x4c);
        iVar7 = FUN_0c071170(iVar16);
        if (iVar7 == 0) {
          nfc_app_bridge_sem_timedwait();
          uVar9 = 0x2c6757b0;
        }
        else {
          iVar8 = FUN_0c2ff458(iVar5,iVar7,iVar16);
          if (iVar16 - iVar8 == 0) {
            iVar16 = iVar7;
            goto LAB_0c19ce5e;
          }
          nfc_app_bridge_sem_timedwait();
          uVar9 = 0x2c6757ca;
        }
        FUN_0c06b0e8(3,uVar9,0x2c63f7f5,0x2c6763b0);
        goto LAB_0c19ce48;
      }
      if ((bVar2 & 0x83) == 1) {
        if ((bVar2 & 0x7c) == 0) {
          uVar10 = *puVar12;
          *(uint *)(unaff_r7 + 0x10) = bVar2 & 0x7c;
          *(uint *)(unaff_r7 + 0x14) = uVar10;
          uVar18 = FUN_0c187bc0();
          iVar5 = (int)((ulonglong)uVar18 >> 0x20);
          iVar14 = *(int *)(unaff_r7 + 0x10);
          bVar17 = *(uint *)(unaff_r7 + 0x14) < (uint)uVar18;
          if ((int)((iVar14 - iVar5) - (uint)bVar17) < 0 !=
              (SBORROW4(iVar14,iVar5) != SBORROW4(iVar14 - iVar5,(uint)bVar17))) goto LAB_0c19ced8;
        }
        else {
LAB_0c19ced8:
          if ((((*(byte *)((int)puVar12 + 6) & 0x7c) != 0x20) || (*puVar12 != uRam200be3c4)) ||
             (cRam200be3c3 != '\0')) goto LAB_0c19cf2a;
          FUN_0c06b0e8(6,0x2c67583b);
        }
      }
      else {
LAB_0c19cf2a:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
          iVar5 = *(int *)(unaff_r7 + 0x70);
        }
        else {
          iVar5 = unaff_r7 + 0x69;
        }
        FUN_0c064a70(iVar5);
      }
      FUN_0c06b0e8(6);
      unaff_r4 = (uint *)((int)puVar12 + 7);
      if (unaff_r5 == unaff_r4) goto LAB_0c19c7e2;
      loader_get_cur_theme_color_group_count(unaff_r4,unaff_r7 + 0x68);
      FUN_0c1987de(unaff_r11 + 0x58,unaff_r7 + 0x68);
      pcVar1 = (char *)((int)puVar12 + 0xd);
      puVar12 = unaff_r4;
    } while ((*pcVar1 != '\x01') ||
            (uVar18 = FUN_0c187bc0(),
            -(int)((ulonglong)uVar18 >> 0x20) < (int)(uint)(*unaff_r4 < (uint)uVar18)));
    func_0x0c4349c0(unaff_r7 + 0xb8,0,0x10);
    *(undefined1 *)(unaff_r7 + 0xc0) = 2;
    uVar18 = create_worldclock_list();
  } while( true );
LAB_0c19ce5e:
  if (iVar14 == *(int *)(unaff_r7 + 0x48)) {
LAB_0c19ce48:
    unaff_r6 = 0;
LAB_0c19cdb0:
    FUN_0c070790(iVar7);
    FUN_0c2fdba4(iVar5);
    if (unaff_r6 == 0) {
LAB_0c19ccfc:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r7 + 0x70);
      }
      else {
        iVar5 = unaff_r7 + 0x69;
      }
      FUN_0c064a70(iVar5);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r7 + 0x70);
      }
      else {
        iVar5 = unaff_r7 + 0x69;
      }
      FUN_0c06b0e8(6,0x2c675826,0x2c674cc0,iVar5);
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xb8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xbc,0,0xfc);
      FUN_0c44ee10(puVar12,unaff_r7 + 0xb8);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r7 + 0x70);
      }
      else {
        iVar5 = unaff_r7 + 0x69;
      }
      iVar5 = FUN_0c2ff490(iVar5,unaff_r7 + 0xb8);
      if (iVar5 == 0) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
          iVar5 = *(int *)(unaff_r7 + 0x70);
        }
        else {
          iVar5 = unaff_r7 + 0x69;
        }
        FUN_0c06b0e8(6,0x2c6757e7,0x2c674cc0,iVar5);
      }
      else {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
          iVar5 = *(int *)(unaff_r7 + 0x70);
        }
        else {
          iVar5 = unaff_r7 + 0x69;
        }
        nfc_app_bridge_sem_timedwait();
        puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        CURL_SSLVERSION_TLSv1_3(*puVar6);
        FUN_0c06b0e8(3,0x2c675801,0x2c674cc0,iVar5);
      }
    }
LAB_0c19c7e2:
    FUN_0c0761d8(unaff_r7 + 0x68);
    *(undefined2 *)(unaff_r7 + 0x68) = *(undefined2 *)(unaff_r7 + 0x1b8);
    puVar6 = (undefined4 *)tv_nodata_create(unaff_r11 + 0x13c,unaff_r7 + 0x68);
    *(undefined4 *)(unaff_r7 + 0xbc) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    piVar15 = (int *)(unaff_r7 + 0xbc);
    *(int **)(unaff_r7 + 0xb8) = piVar15;
    piVar11 = (int *)*puVar6;
    while (puVar6 + 1 != piVar11) {
      update_allday_label_tick_zero_hour(unaff_r7 + 0x78,unaff_r7 + 0xb8,piVar15);
      piVar4 = (int *)piVar11[1];
      piVar13 = piVar11;
      if ((int *)piVar11[1] == (int *)0x0) {
        do {
          piVar11 = (int *)piVar13[2];
          bVar17 = piVar13 != (int *)*piVar11;
          piVar13 = piVar11;
        } while (bVar17);
      }
      else {
        do {
          piVar11 = piVar4;
          piVar4 = (int *)*piVar11;
        } while ((int *)*piVar11 != (int *)0x0);
      }
    }
    piVar11 = *(int **)(unaff_r7 + 0xb8);
    while (piVar11 != piVar15) {
      (**(code **)(*(int *)piVar11[4] + 0x2c))((int *)piVar11[4],unaff_r7 + 0x1b8);
      piVar4 = (int *)piVar11[1];
      piVar13 = piVar11;
      if ((int *)piVar11[1] == (int *)0x0) {
        do {
          piVar11 = (int *)piVar13[2];
          bVar17 = piVar13 != (int *)*piVar11;
          piVar13 = piVar11;
        } while (bVar17);
      }
      else {
        do {
          piVar11 = piVar4;
          piVar4 = (int *)*piVar11;
        } while ((int *)*piVar11 != (int *)0x0);
      }
    }
    func_0x0c5128a4(0x2c7cd844,unaff_r7 + 0x1b8);
    page_out_timer_cb(unaff_r7 + 0xb8);
    return;
  }
  if (*(int *)(unaff_r7 + 0x14) == *(int *)(iVar16 + 8)) {
    sVar3 = *(short *)(iVar16 + 0xc);
    *(char *)(unaff_r7 + 0x84) = (char)*(undefined4 *)(unaff_r7 + 0x10);
    *(char *)(unaff_r7 + 0x85) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    if (*(short *)(unaff_r7 + 0x84) == sVar3) goto LAB_0c19cdb0;
  }
  iVar14 = iVar14 + 1;
  iVar16 = iVar16 + 0x3c;
  goto LAB_0c19ce5e;
}


