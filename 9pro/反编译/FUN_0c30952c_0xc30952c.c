// FUN_0c30952c @ 0xc30952c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30952c(void)

{
  bool bVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int unaff_r4;
  byte bVar13;
  short sVar14;
  uint uVar15;
  undefined8 *unaff_r7;
  undefined1 unaff_r8;
  uint uVar16;
  undefined8 uVar17;
  
  FUN_0c057d80();
  *(undefined1 *)((int)unaff_r7 + 0xc) = unaff_r8;
  FUN_0c057d80();
  *(undefined1 *)((int)unaff_r7 + 0xc) = unaff_r8;
  FUN_0c057d80();
  *(undefined1 *)((int)unaff_r7 + 0xc) = unaff_r8;
  FUN_0c057d80();
  *(undefined1 *)((int)unaff_r7 + 0xc) = unaff_r8;
  FUN_0c057d80();
  *(undefined1 *)((int)unaff_r7 + 0xc) = unaff_r8;
  sVar14 = 300;
  FUN_0c057d80();
  do {
    FUN_0c06e82c(10000);
    gattc_discover_timeout();
    gattc_discover_timeout();
    sVar14 = sVar14 + -1;
    if (*(char *)(unaff_r7 + 5) == '`') {
      if (sVar14 != 0) goto LAB_0c30960e;
      break;
    }
  } while (sVar14 != 0);
  FUN_0c06b0e8(3,0x2c6f2ceb);
LAB_0c30960e:
  add_scan_device();
  add_scan_device();
  add_scan_device();
  FUN_0c463e74();
  gattc_discover_timeout();
  *(byte *)(unaff_r4 + 0x198) = *(byte *)(unaff_r7 + 5) & 0x10;
  gattc_discover_timeout();
  *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0x8f;
  FUN_0c057d80();
  gattc_discover_timeout();
  *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xfd;
  FUN_0c057d80();
  gattc_discover_timeout();
  *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xf7 | 8;
  FUN_0c057d80();
  gattc_discover_timeout();
  *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) & 0xfd | 2;
  FUN_0c057d80();
  gattc_discover_timeout();
  *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) & 0xfe | 1;
  FUN_0c057d80();
  *(undefined4 *)(unaff_r7 + 5) = 0x10000;
  *(undefined4 *)((int)unaff_r7 + 0x2c) = 0x1010101;
  *(undefined4 *)(unaff_r7 + 6) = 0x1010101;
  *(undefined1 *)((int)unaff_r7 + 0x34) = 1;
  __mode();
  FUN_0c48360c();
  gattc_discover_timeout();
  *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) | 1;
  FUN_0c057d80();
  FUN_0c06b0e8(6,0x2c6f2d13);
  FUN_0c057fdc();
  FUN_0c47d48c();
  gattc_discover_timeout();
  *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0x9f;
  FUN_0c057d80();
  add_scan_device();
  switch(((uint)*(byte *)(unaff_r7 + 5) << 0x19) >> 0x1e) {
  case 0:
    uVar12 = 0x44fa0000;
    break;
  case 1:
    uVar12 = 0x447a0000;
    break;
  case 2:
    uVar12 = 0x43fa0000;
    break;
  case 3:
    uVar12 = 0x437a0000;
    break;
  default:
    FUN_0c06b0e8(3,0x2c6f2d3e);
    goto LAB_0c3097d8;
  }
  *(undefined4 *)(unaff_r4 + 0xbc) = uVar12;
LAB_0c3097d8:
  __sub();
  *(undefined4 *)(unaff_r4 + 0x48) = 40000;
  FUN_0c058064();
  *(undefined4 *)(unaff_r4 + 0xb0) = 40000;
  puVar4 = *(undefined4 **)(*(undefined1 **)(unaff_r4 + 0x138) + 0x14);
  iVar5 = (**(code **)*puVar4)(puVar4,**(undefined1 **)(unaff_r4 + 0x138),2);
  if (-1 < iVar5) {
    piVar6 = *(int **)(*(undefined1 **)(unaff_r4 + 0x138) + 0x14);
    iVar5 = (**(code **)(*piVar6 + 0x14))(piVar6,**(undefined1 **)(unaff_r4 + 0x138),&UNK_0c0dc20d);
    if (iVar5 == 0) {
      FUN_0c06b0e8(4,0x2c6f2d61,0xfffffffb);
      iVar5 = -5;
    }
    else {
      piVar6 = *(int **)(*(undefined1 **)(unaff_r4 + 0x138) + 0x14);
      iVar5 = (**(code **)(*piVar6 + 4))(piVar6,**(undefined1 **)(unaff_r4 + 0x138),2,0);
      if (iVar5 < 0) {
        FUN_0c06b0e8(4,0x2c6f2d7d,iVar5);
      }
      else {
        iVar5 = monkey_update_uinput_playback();
        if (-1 < iVar5) {
          iVar5 = monkey_update_uinput_playback(unaff_r4 + 0x68,0);
          if (-1 < iVar5) {
            func_0x0c4349c0(unaff_r7 + 5,0,0x18);
            iVar8 = FUN_0c071170(0x32);
            if (iVar8 != 0) {
              iVar5 = FUN_0c41d7c0(0x2c639d11,iVar8,0);
              if (iVar5 < 0) {
                FUN_0c06b0e8(4,0x2c6f2e06);
              }
              CURL_SSLVERSION_TLSv1_2
                        (iVar8,0x2c770c89,unaff_r7 + 5,(undefined4 *)((int)unaff_r7 + 0x2c));
              func_0x0c4349c0(iVar8,0,0x32);
              iVar5 = FUN_0c41d7c0(0x2c639d37,iVar8,0);
              if (iVar5 < 0) {
                FUN_0c06b0e8(4,0x2c6f2e44,iVar5);
              }
              CURL_SSLVERSION_TLSv1_2
                        (iVar8,0x2c770c89,(undefined4 *)((int)unaff_r7 + 0x34),unaff_r7 + 7);
              FUN_0c070790(iVar8);
              uVar17 = FUN_0c486028(*(undefined4 *)(unaff_r7 + 5));
              *unaff_r7 = uVar17;
              FUN_0c486028(*(undefined4 *)((int)unaff_r7 + 0x3c));
              FUN_0c486028(*(undefined4 *)(unaff_r7 + 7));
              FUN_0c486028(*(undefined4 *)((int)unaff_r7 + 0x34));
              FUN_0c486028(*(undefined4 *)(unaff_r7 + 6));
              FUN_0c486028(*(undefined4 *)((int)unaff_r7 + 0x2c));
              FUN_0c06b0e8(4,0x2c6f2e81,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
              iVar8 = FUN_0c45f7b8(0x2c6f2bbd,unaff_r7 + 5);
              if (iVar8 == 0) goto LAB_0c3099d8;
              goto LAB_0c3099b2;
            }
            uVar12 = 0x2c6f2de3;
            goto LAB_0c309186;
          }
          print_stress_distribute();
        }
      }
      piVar6 = *(int **)(*(int *)(unaff_r4 + 0x138) + 0x14);
      (**(code **)(*piVar6 + 0x18))(piVar6,&UNK_0c0dc20d);
      FUN_0c06b0e8(4,0x2c6f2d9c);
    }
  }
  FUN_0c0707a4();
  uVar12 = 0x2c6f2dbb;
LAB_0c309186:
  FUN_0c06b0e8(4,uVar12);
  FUN_0c0707a4();
LAB_0c3099ba:
  if (iVar5 < 0) {
    FUN_0c06b0e8(1,0x2c6f2f0e,iVar5);
  }
  uVar17 = FUN_0c071140(0x3c);
  puRam200d4e44 = (undefined2 *)uVar17;
  iVar5 = 0x200d4e44;
  if (puRam200d4e44 == (undefined2 *)0x0) {
    uVar12 = 0x117;
LAB_0c3099d2:
    uVar7 = 0x2c6f2f37;
  }
  else {
    uVar17 = FUN_0c06eb54(1,(int)((ulonglong)uVar17 >> 0x20),puRam200d4e44);
    puVar2 = puRam200d4e44;
    iVar8 = (int)uVar17;
    if (iVar8 == 0) {
      uVar12 = 0x144;
      goto LAB_0c3099d2;
    }
    puRam200d4e44[0x18] = 0x803;
    *(int *)(puVar2 + 10) = iVar8;
    *(undefined4 *)(puVar2 + 0x1a) = 12000000;
    *(undefined2 **)(puVar2 + 0x1c) = puVar2 + 0xc;
    *(undefined4 *)(puVar2 + 0xe) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x12) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    puVar2[0xc] = 1;
    *(undefined4 *)(puVar2 + 0x16) = 0;
    *(undefined1 *)(puVar2 + 0x19) = 1;
    FUN_0c4784e8(0x1001d,(int)((ulonglong)uVar17 >> 0x20),iVar8);
    FUN_0c4784e8(0x1401e);
    FUN_0c4784e8(0x14041);
    FUN_0c4784e8(0x1403a);
    *puVar2 = 0x1e1d;
    *(undefined **)(puVar2 + 2) = &UNK_0c0cb021;
    *(undefined **)(puVar2 + 4) = &UNK_0c0ed7a9;
    *(undefined **)(puVar2 + 6) = &UNK_0c0ed7bb;
    *(undefined **)(puVar2 + 8) = &UNK_0c0c3b91;
    puVar2 = puRam200d4e44;
    *(undefined2 **)unaff_r7 = puRam200d4e44;
    if (puVar2 == (undefined2 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f2f62,0x2c6f457a,0x4ff);
      goto LAB_0c309a66;
    }
    FUN_0c03ab40(0x2009796c,0);
    FUN_0c0649a4(0x20097960,0,1);
    iVar8 = FUN_0c071140(0x68);
    if (iVar8 != 0) goto LAB_0c309aaa;
    uVar12 = 0x50a;
    uVar7 = 0x2c5dc1a1;
  }
  FUN_0c064b8a(uVar7,uVar12,0);
LAB_0c3099d8:
  iVar8 = FUN_0c45f7b8(0x2c6f2bf8,(undefined4 *)((int)unaff_r7 + 0x34));
  if (iVar8 != 0) {
LAB_0c3099b2:
    FUN_0c06b0e8(4,0x2c6f2ee8);
  }
  goto LAB_0c3099ba;
LAB_0c30a4dc:
  uVar15 = uVar15 + 1;
  if (uVar15 == 6) goto LAB_0c30a4e2;
  goto LAB_0c30a49e;
LAB_0c30a7ac:
  uVar15 = uVar15 + 1;
  if (uVar15 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
LAB_0c309aaa:
  *(undefined4 *)(unaff_r7 + 5) = 0x14;
  *(undefined4 *)((int)unaff_r7 + 0x2c) = 2;
  uRam2009795c = FUN_0c3002bc(0x2c6f2f82,7,0,unaff_r7 + 5);
  uRam200979ac = *(undefined4 *)unaff_r7;
  uRam200979d0 = 1;
  uRam200979d4 = 0;
  uRam200979d8 = 0;
  uRam200979d2 = 0;
  uRam20097988 = 0xc;
  uRam2009798c = 2;
  uRam200b41a8 = 0x20097988;
  uRam20097994 = 0x2c6f6874;
  uRam20097990 = 0;
  iVar5 = monkey_update_uinput_playback(0x20097988,0);
  if (iVar5 < 0) {
    uVar7 = 0x52a;
    uVar12 = 0x2c6f2f8e;
LAB_0c309b08:
    FUN_0c06b0e8(3,uVar12,0x2c6f457a,uVar7);
    FUN_0c03bfe0(0x200979d0);
    FUN_0c0707a4(iVar8);
LAB_0c309a66:
    if (puRam200d4e44 != (undefined2 *)0x0) {
      FUN_0c0707a4();
      puRam200d4e44 = (undefined2 *)0x0;
    }
    FUN_0c06b0e8(1,0x2c6f3030,0xffffffed);
  }
  else {
    uRam20097a58 = 0x1e;
    uRam20097a5c = 2;
    uRam20097a60 = 0;
    uRam20097a64 = 0x2c6f6874;
    iVar5 = monkey_update_uinput_playback(0x20097a58,0);
    if (iVar5 < 0) {
      uVar7 = 0x536;
      uVar12 = 0x2c6f2fb4;
      goto LAB_0c309b08;
    }
    uRam200979f0 = 0xc;
    uRam200979f4 = 2;
    uRam200979f8 = 0;
    uRam200979fc = 0x2c6f6874;
    iVar5 = ubutton_write(0x200979f0,0x2c6f2fdf,0x14);
    if (iVar5 < 0) {
      uVar7 = 0x543;
      uVar12 = 0x2c6f2ffd;
      goto LAB_0c309b08;
    }
    uRam20097958 = FUN_0c0400bc(0x2c6f3026,100,0,0x1000);
  }
  iVar5 = FUN_0c071140(0x14);
  if (iVar5 == 0) {
    iVar5 = -0xc;
LAB_0c309ba4:
    FUN_0c06b0e8(1,0x2c6f311d,iVar5);
    FUN_0c06b0e8(1,0x2c6f3149,iVar5);
  }
  else {
    iVar8 = FUN_0c06ea68(0);
    if (iVar8 == 0) {
      FUN_0c0707a4(iVar5);
      iVar5 = -0x13;
      goto LAB_0c309ba4;
    }
    *(undefined1 *)(iVar5 + 4) = 0x2c;
    *(int *)(iVar5 + 0xc) = iVar8;
    *(undefined4 *)(iVar5 + 8) = 400000;
    puVar4 = (undefined4 *)FUN_0c071140(0x58);
    if (puVar4 == (undefined4 *)0x0) {
      iVar5 = -0xc;
LAB_0c309e36:
      FUN_0c06b0e8(3,0x2c6f3108,0x2c6f4539,iVar5);
      goto LAB_0c309ba4;
    }
    puVar4[3] = 0x2c6f684c;
    *puVar4 = 2;
    puVar4[0xb] = iVar5;
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[10] = 1000000;
    iVar5 = miwear_timer_create();
    if (iVar5 < 0) {
LAB_0c309e30:
      FUN_0c0707a4(puVar4);
      goto LAB_0c309e36;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    cVar3 = bt_drv_reg_op_data_backup_write(puVar4[0xb],0xf,4);
    if ((cVar3 == '\0') &&
       (cVar3 = remove_bonded_dev_by_lru(puVar4,0xf,unaff_r7 + 5,1), cVar3 == '\0')) {
      FUN_0c06b0e8(6,0x2c6f3055,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = bt_drv_reg_op_data_backup_write(puVar4[0xb],0xd,4);
    if ((cVar3 == '\0') &&
       (cVar3 = remove_bonded_dev_by_lru(puVar4,0xd,unaff_r7 + 5,1), cVar3 == '\0')) {
      FUN_0c06b0e8(6,0x2c6f307b,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = bt_drv_reg_op_data_backup_write(puVar4[0xb],10,0xcd);
    if ((cVar3 == '\0') &&
       (cVar3 = remove_bonded_dev_by_lru(puVar4,10,unaff_r7 + 5,1), cVar3 == '\0')) {
      FUN_0c06b0e8(6,0x2c6f30a1,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = bt_drv_reg_op_data_backup_write(puVar4[0xb],0xb,0);
    if ((cVar3 == '\0') &&
       (cVar3 = remove_bonded_dev_by_lru(puVar4,0xb,unaff_r7 + 5,1), cVar3 == '\0')) {
      FUN_0c06b0e8(6,0x2c6f30c6,*(undefined1 *)(unaff_r7 + 5));
    }
    app_gap_profile_power_control(puVar4,0);
    uRam200b413c = 1;
    uRam200b413d = 1;
    uRam200b413e = 0xff;
    uRam200b413f = 1;
    uRam200b4140 = 0;
    uRam200b4141 = 2;
    iVar5 = monkey_update_uinput_playback(puVar4);
    if (iVar5 < 0) goto LAB_0c309e30;
    FUN_0c06b0e8(6,0x2c6f30ed);
  }
  FUN_0c4784e8(0x14802);
  FUN_0c498a8e(0x14802);
  FUN_0c06e82c(2000);
  FUN_0c498a80(0x14802);
  FUN_0c06e82c(5000);
  FUN_0c06b0e8(6,0x2c6f316e);
  puVar9 = (undefined1 *)FUN_0c071140(0xc);
  if (puVar9 == (undefined1 *)0x0) {
    iVar5 = -0xc;
LAB_0c309db4:
    FUN_0c06b0e8(1,0x2c6f3260,iVar5);
  }
  else {
    iVar5 = FUN_0c06ea68(0);
    if (iVar5 == 0) {
      FUN_0c0707a4(puVar9);
      iVar5 = -0x13;
      goto LAB_0c309db4;
    }
    *(int *)(puVar9 + 8) = iVar5;
    *(undefined4 *)(puVar9 + 4) = 400000;
    *puVar9 = 0x58;
    puVar4 = (undefined4 *)FUN_0c071140(0x80);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f3182);
      iVar5 = -0xc;
LAB_0c309e70:
      FUN_0c06b0e8(1,0x2c6f3247,iVar5);
      goto LAB_0c309db4;
    }
    puVar4[10] = puVar9;
    *puVar4 = 0x2c6f66ac;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined1 *)(unaff_r7 + 5) = 1;
    iVar5 = FUN_0c05f33c(puVar4,0,unaff_r7 + 5);
    if ((iVar5 < 0) || (*(char *)(unaff_r7 + 5) != '\0')) {
      FUN_0c06b0e8(1,0x2c6f31aa);
      FUN_0c06b0e8(1,0x2c6f31da);
      iVar5 = -0x13;
      goto LAB_0c309e70;
    }
    FUN_0c06b0e8(6,0x2c6f31fc);
    iVar5 = FUN_0c4616c8(puVar4);
    if (iVar5 < 0) {
      FUN_0c06b0e8(1,0x2c6f321f,iVar5);
      FUN_0c0707a4(puVar4);
      goto LAB_0c309e70;
    }
  }
  FUN_0c06b0e8(6,0x2c6f3281);
  puVar9 = (undefined1 *)FUN_0c071140(0xc);
  if (puVar9 == (undefined1 *)0x0) {
    iVar5 = -0xc;
LAB_0c309dea:
    FUN_0c06b0e8(1,0x2c6f3260,iVar5);
    FUN_0c06b0e8(1,0x2c6f33ac,iVar5);
  }
  else {
    iVar5 = FUN_0c06ea68(0);
    if (iVar5 == 0) {
      FUN_0c0707a4(puVar9);
      iVar5 = -0x13;
      goto LAB_0c309dea;
    }
    *(int *)(puVar9 + 8) = iVar5;
    *(undefined4 *)(puVar9 + 4) = 400000;
    *puVar9 = 0xc;
    puVar4 = (undefined4 *)FUN_0c071140(0x80);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f3293);
      iVar5 = -0xc;
LAB_0c309f02:
      FUN_0c06b0e8(3,0x2c6f3395,iVar5);
      goto LAB_0c309dea;
    }
    puVar4[10] = puVar9;
    *puVar4 = 0x2c6f6754;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    iVar5 = FUN_0c05f650(puVar4,1);
    if (iVar5 < 0) {
      uVar12 = 0x2c6f32b9;
LAB_0c309f26:
      FUN_0c06b0e8(1,uVar12);
      goto LAB_0c309f02;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    iVar5 = FUN_0c05f528(puVar4,0x11,unaff_r7 + 5,1);
    if ((iVar5 < 0) || (*(char *)(unaff_r7 + 5) != '@')) {
      FUN_0c06b0e8(1,0x2c6f32dd,*(char *)(unaff_r7 + 5));
      FUN_0c06b0e8(1,0x2c6f330b);
      iVar5 = -0x13;
      goto LAB_0c309f02;
    }
    FUN_0c06b0e8(6,0x2c6f332b,0x40);
    FUN_0c05f5fc(puVar4,0x1e,0x50);
    FUN_0c05f5fc(puVar4,0x16,0x32);
    FUN_0c05f5fc(puVar4,0x17,0x68);
    FUN_0c05f5fc(puVar4,0x18,2);
    FUN_0c05f5fc(puVar4,0x19,0x50);
    FUN_0c05f5fc(puVar4,0x1a,0x20);
    FUN_0c05f5fc(puVar4,0x1b,0x20);
    FUN_0c05f5fc(puVar4,0x1c,0x20);
    FUN_0c05f5fc(puVar4,0x25,3);
    FUN_0c05f5fc(puVar4,0x2c,0x70);
    FUN_0c05f5fc(puVar4,0x70,0);
    FUN_0c05f5fc(puVar4,0x30,0x7f);
    FUN_0c05f5fc(puVar4,0x31,0x7d);
    FUN_0c05f5fc(puVar4,0x32,0x78);
    FUN_0c05f5fc(puVar4,0x33,0x74);
    FUN_0c05f5fc(puVar4,0x34,0x70);
    FUN_0c05f5fc(puVar4,0x35,0x6d);
    FUN_0c05f5fc(puVar4,0x36,0x5d);
    FUN_0c05f5fc(puVar4,0x37,0x50);
    FUN_0c05f5fc(puVar4,0x38);
    FUN_0c05f5fc(puVar4,0x39,0x34);
    FUN_0c05f5fc(puVar4,0x3a,0x7f);
    FUN_0c05f5fc(puVar4,0x3b,0x7d);
    FUN_0c05f5fc(puVar4,0x3c,0x78);
    FUN_0c05f5fc(puVar4,0x3d,0x74);
    FUN_0c05f5fc(puVar4,0x3e,0x70);
    FUN_0c05f5fc(puVar4,0x3f,0x6d);
    FUN_0c05f5fc(puVar4,0x40,0x5d);
    FUN_0c05f5fc(puVar4,0x41,0x50);
    FUN_0c05f5fc(puVar4,0x42,0x38);
    FUN_0c05f5fc(puVar4,0x43,0x34);
    *(undefined2 *)(unaff_r7 + 5) = 6;
    FUN_0c05f590(puVar4,0xb0,unaff_r7 + 5,2);
    *(undefined2 *)(unaff_r7 + 5) = 0xa507;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f3e74,0x189);
    *(undefined2 *)(unaff_r7 + 5) = 0x2f09;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f418c,0x15e);
    *(undefined2 *)(unaff_r7 + 5) = 0x8e0a;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f42ea,0x21f);
    *(undefined2 *)(unaff_r7 + 5) = 0xae0c;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f3d04,0xc0);
    *(undefined2 *)(unaff_r7 + 5) = 0x730d;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f3dc4,0x60);
    *(undefined2 *)(unaff_r7 + 5) = 0xd60d;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f3e24,0x30);
    *(undefined2 *)(unaff_r7 + 5) = 0x80e;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f3c6c,0x95);
    *(undefined2 *)(unaff_r7 + 5) = 0x9f0e;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f3ffd,399);
    *(undefined2 *)(unaff_r7 + 5) = 0x106;
    FUN_0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    FUN_0c05f590(puVar4,0xf0,0x2c6f3e54,0x20);
    iVar5 = FUN_0c05f650(puVar4,0);
    if (iVar5 < 0) {
      uVar12 = 0x2c6f334a;
      goto LAB_0c309f26;
    }
    iVar5 = FUN_0c4616c8(puVar4);
    if (iVar5 < 0) {
      FUN_0c06b0e8(1,0x2c6f336f,iVar5);
      FUN_0c0707a4(puVar4);
      goto LAB_0c309f02;
    }
  }
  FUN_0c06b0e8(1,0x2c6f33cf);
  puVar4 = (undefined4 *)FUN_0c071140(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c06b0e8(1,0x2c6f33e5,0xfffffff4);
    iVar8 = -0xc;
LAB_0c309e24:
    FUN_0c06b0e8(1,0x2c6f35ce,iVar8);
  }
  else {
    FUN_0c06b0e8(1,0x2c6f3413);
    FUN_0c45bc20(0x35);
    FUN_0c45bc20(0x33);
    wzpgUPdkovAeDCtl(10000);
    iVar5 = FUN_0c06eb54(2);
    if (iVar5 == 0) {
      uVar12 = 0x2c6f3425;
LAB_0c30a2b6:
      FUN_0c06b0e8(1,uVar12,0xffffffed);
      iVar8 = -0x13;
LAB_0c30a2c0:
      FUN_0c0707a4(puVar4);
      goto LAB_0c309e24;
    }
    piVar6 = (int *)FUN_0c06eb28();
    if (piVar6 == (int *)0x0) {
      uVar12 = 0x2c6f344e;
      goto LAB_0c30a2b6;
    }
    iVar8 = (**(code **)*piVar6)(piVar6,0x3d,3);
    if ((iVar8 < 0) || (iVar8 = (**(code **)*piVar6)(piVar6,1,3), iVar8 < 0)) {
      uVar12 = 0x2c6f347d;
LAB_0c30a2ea:
      FUN_0c06b0e8(1,uVar12,iVar8);
      goto LAB_0c30a2c0;
    }
    iVar8 = (**(code **)(*piVar6 + 8))(piVar6,0x3d,1);
    if (iVar8 < 0) {
      uVar12 = 0x2c6f34ad;
      goto LAB_0c30a2ea;
    }
    puVar4[5] = 0x3d;
    *puVar4 = 10000000;
    puVar4[6] = piVar6;
    puVar4[3] = iVar5;
    puVar4[4] = 0;
    puVar4[1] = 0;
    puVar4[2] = 1;
    puVar10 = (undefined4 *)FUN_0c071140(0x1e88);
    if (puVar10 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar8 = -0xc;
LAB_0c30a39e:
      FUN_0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar8);
      goto LAB_0c30a2c0;
    }
    iVar5 = 0;
    puVar10[0x68] = puVar4;
    puVar11 = puVar10;
    puRam200b4998 = puVar10;
    do {
      *(char *)(puVar11 + 0xd) = (char)iVar5;
      iVar5 = iVar5 + 1;
      *puVar11 = 0x1a;
      puVar11[1] = 0x50;
      puVar11[9] = puVar10;
      puVar11[10] = 40000;
      puVar11[0xb] = 600000;
      puVar11[0xc] = 10000;
      puVar11[3] = 0x2c6f6784;
      puVar11 = puVar11 + 0xe;
    } while (iVar5 != 6);
    FUN_0c0589b0(1);
    iVar8 = __unm();
    if (iVar8 == 0) {
      piVar6 = *(int **)(puVar10[0x68] + 0x18);
      (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puVar10[0x68] + 8),0);
      puVar11 = *(undefined4 **)(puVar10[0x68] + 0x18);
      iVar8 = (**(code **)*puVar11)(puVar11,*(undefined1 *)(puVar10[0x68] + 4),2);
      if (iVar8 < 0) {
        uVar12 = 3;
        uVar7 = 0x2c6f3518;
        goto LAB_0c30a402;
      }
      piVar6 = *(int **)(puVar10[0x68] + 0x18);
      iVar5 = (**(code **)(*piVar6 + 0x14))
                        (piVar6,*(undefined1 *)(puVar10[0x68] + 4),&UNK_0c0dc49d,puVar10);
      if (iVar5 == 0) {
        FUN_0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar8 = -5;
      }
      else {
        piVar6 = *(int **)(puVar10[0x68] + 0x18);
        iVar8 = (**(code **)(*piVar6 + 4))(piVar6,*(undefined1 *)(puVar10[0x68] + 4),2,0);
        if (-1 < iVar8) {
          uVar15 = 0;
LAB_0c30a49e:
          iVar8 = monkey_update_uinput_playback(puVar10 + uVar15 * 0xe,uVar15);
          uVar16 = uVar15 & 0xff;
          if (-1 < iVar8) goto LAB_0c30a4dc;
          FUN_0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar15);
          while (uVar16 != 0) {
            uVar16 = uVar16 - 1 & 0xff;
            print_stress_distribute(puVar10 + uVar16 * 0xe,uVar16);
          }
          goto LAB_0c30a48a;
        }
        FUN_0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar8);
LAB_0c30a48a:
        (**(code **)(**(int **)(puVar10[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar10[0x68] + 0x18),&UNK_0c0dc49d);
      }
    }
    else {
      iVar8 = -iVar8;
      uVar12 = 4;
      uVar7 = 0x2c6f34f7;
LAB_0c30a402:
      FUN_0c06b0e8(uVar12,uVar7,0x2c6f459b,iVar8);
    }
    FUN_0c0707a4(puVar10);
    if (iVar8 < 0) goto LAB_0c30a39e;
  }
LAB_0c30a4e2:
  puVar4 = (undefined4 *)FUN_0c071140(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar8 = -0xc;
LAB_0c30a4fc:
    FUN_0c06b0e8(1,_FUN_0c30a618,iVar8);
  }
  else {
    FUN_0c06b0e8(1,0x2c6f3620);
    FUN_0c45bc20(0x35);
    FUN_0c45bc20(0x33);
    wzpgUPdkovAeDCtl(20000);
    iVar5 = FUN_0c06eb54(2);
    if (iVar5 == 0) {
      uVar12 = 0x2c6f3425;
LAB_0c30a534:
      FUN_0c06b0e8(1,uVar12,0xffffffed);
      iVar8 = -0x13;
LAB_0c30a53e:
      FUN_0c0707a4(puVar4);
      goto LAB_0c30a4fc;
    }
    piVar6 = (int *)FUN_0c06eb28();
    if (piVar6 == (int *)0x0) {
      uVar12 = 0x2c6f344e;
      goto LAB_0c30a534;
    }
    iVar8 = (**(code **)*piVar6)(piVar6,0x3d,3);
    uVar12 = _FUN_0c30a628;
    if ((iVar8 < 0) || (iVar8 = (**(code **)*piVar6)(piVar6,1,3), uVar12 = _FUN_0c30a628, iVar8 < 0)
       ) {
LAB_0c30a568:
      FUN_0c06b0e8(1,uVar12,iVar8);
      goto LAB_0c30a53e;
    }
    iVar8 = (**(code **)(*piVar6 + 8))(piVar6,0x3d,1);
    if (iVar8 < 0) {
      uVar12 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    puVar4[5] = 0x3d;
    *puVar4 = 10000000;
    puVar4[6] = piVar6;
    puVar4[3] = iVar5;
    puVar4[4] = 0;
    puVar4[1] = 0;
    puVar4[2] = 1;
    puVar10 = (undefined4 *)FUN_0c071140(0x1080);
    if (puVar10 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar8 = -0xc;
LAB_0c30a5d2:
      FUN_0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar8);
      goto LAB_0c30a53e;
    }
    iVar5 = 0;
    puRam200b4858 = puVar10;
    puVar10[0x52] = puVar4;
    puVar11 = puVar10;
    do {
      *(char *)(puVar11 + 0xd) = (char)iVar5;
      iVar5 = iVar5 + 1;
      *puVar11 = 0x1a;
      puVar11[1] = 0x50;
      puVar11[9] = puVar10;
      puVar11[10] = 40000;
      puVar11[0xb] = 400000;
      puVar11[0xc] = 10000;
      puVar11[3] = 0x2c6f67ac;
      puVar11 = puVar11 + 0xf;
    } while (iVar5 != 4);
    piVar6 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    FUN_0c06e82c(100);
    piVar6 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar8 = gattc_publish_miwear_event_connect();
    if (iVar8 == 0) {
      start_state_handle_event(2,1);
      puVar11 = *(undefined4 **)(puVar10[0x52] + 0x18);
      iVar8 = (**(code **)*puVar11)(puVar11,*(undefined1 *)(puVar10[0x52] + 4),1);
      if (iVar8 < 0) {
        FUN_0c06b0e8(3,_FUN_0c30a92c,0x2c6f458b,iVar8);
      }
      else {
        piVar6 = *(int **)(puVar10[0x52] + 0x18);
        iVar5 = (**(code **)(*piVar6 + 0x14))
                          (piVar6,*(undefined1 *)(puVar10[0x52] + 4),&UNK_0c0d2b59,puVar10);
        if (iVar5 == 0) {
          FUN_0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
          iVar8 = -5;
        }
        else {
          piVar6 = *(int **)(puVar10[0x52] + 0x18);
          iVar8 = (**(code **)(*piVar6 + 4))(piVar6,*(undefined1 *)(puVar10[0x52] + 4),2,0);
          if (-1 < iVar8) {
            uVar15 = 0;
LAB_0c30a76e:
            iVar8 = monkey_update_uinput_playback(puVar10 + uVar15 * 0xf,uVar15);
            uVar16 = uVar15 & 0xff;
            if (-1 < iVar8) goto LAB_0c30a7ac;
            FUN_0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar15);
            while (uVar16 != 0) {
              uVar16 = uVar16 - 1 & 0xff;
              print_stress_distribute(puVar10 + uVar16 * 0xf,uVar16);
            }
            goto LAB_0c30a75a;
          }
          FUN_0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar8);
LAB_0c30a75a:
          (**(code **)(**(int **)(puVar10[0x52] + 0x18) + 0x18))
                    (*(int **)(puVar10[0x52] + 0x18),&UNK_0c0d2b59);
        }
      }
    }
    else {
      iVar8 = -iVar8;
      FUN_0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar8);
      piVar6 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    }
    FUN_0c0707a4(puVar10);
    if (iVar8 < 0) goto LAB_0c30a5d2;
  }
LAB_0c30a7b2:
  piVar6 = (int *)FUN_0c0711f4(0x2c);
  if (piVar6 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6f36b3);
    iVar5 = -0xc;
  }
  else {
    iVar5 = FUN_0c06ea68(6);
    if (iVar5 == 0) {
      uVar12 = 0x2c6f36d0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0c06eb28();
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar6 + 2) = 0x28;
        *piVar6 = iVar5;
        piVar6[1] = (int)puVar4;
        piVar6[3] = 400000;
        piVar6[7] = 0x46;
        piVar6[8] = 0x44;
        piVar6[9] = 0x45;
        piVar6[10] = 0x47;
        (**(code **)*puVar4)(puVar4,0x39,3);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],0x39,1);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[8],3);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[7],2);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[9],3);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[10],0);
        bVar13 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar12 = getBasePriority();
          bVar13 = (byte)uVar12;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar6[1] + 0x14))
                  ((int *)piVar6[1],(char)piVar6[7],&UNK_0c19f9bd,piVar6);
        (**(code **)(*(int *)piVar6[1] + 4))((int *)piVar6[1],(char)piVar6[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar13);
        }
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[8],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[9],1);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[9],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[9],1);
        wzpgUPdkovAeDCtl(20000);
        iVar5 = FUN_0c4703f0(0x2c64ffc8,0x2c6f6824,piVar6);
        if (iVar5 == 0) {
          return;
        }
        FUN_0c06b0e8(3,_FUN_0c30a95c,iVar5);
        FUN_0c0707a4(piVar6);
        if (-1 < iVar5) {
          return;
        }
        FUN_0c06b0e8(3,0x2c6f36f0);
        goto FUN_0c30a7c8;
      }
      uVar12 = 0x2c6f29f7;
    }
    FUN_0c06b0e8(3,uVar12);
    FUN_0c0707a4(piVar6);
    iVar5 = -0x13;
  }
FUN_0c30a7c8:
  FUN_0c06b0e8(1,0x2c6f3710,iVar5);
  return;
}


