// FUN_0c81f2fc @ 0xc81f2fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c81f2fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 *puVar5;
  undefined4 extraout_r1_01;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
code_r0x0c81f2fc:
  iVar1 = FUN_0c7d63a0(param_1,param_2);
  if (iVar1 == 0) goto LAB_0c81f1cc;
  uVar14 = FUN_0c7d6dfc(*(undefined4 *)(unaff_r8 + 0x10),_FUN_0c81f448);
  *(int *)(unaff_r7 + 0x14) = (int)uVar14;
  uVar14 = check_update_hvac_main_sw
                     (*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                      *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(int *)(unaff_r7 + 0x1c) = (int)uVar14;
  uVar2 = *(undefined4 *)(unaff_r8 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  iVar1 = FUN_0c7d63b8(uVar2,uVar4,(int)uVar14,uVar4);
  if (iVar1 == 0) {
    FUN_0c85475c(2,0x2cc9d9cc,0x2cc9d890,0x14a);
    FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),extraout_r1_01,*(undefined4 *)(unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 0x18));
    goto LAB_0c81f1cc;
  }
  puVar9 = *(undefined4 **)(unaff_r11 + 0x34);
  if (puVar9 == *(undefined4 **)(unaff_r11 + 0x38)) {
    uVar11 = (int)puVar9 - *(int *)(unaff_r11 + 0x30);
    uVar8 = (int)uVar11 >> 3;
    if (0x1fffffff < uVar8 + 1) {
LAB_0c81f5f2:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar11 < 0x7ffffff1) {
      if (uVar8 * 2 < uVar8 + 1) {
        iVar1 = uVar11 + 8;
        goto LAB_0c81f5d4;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        iVar1 = uVar8 << 4;
        goto LAB_0c81f5d4;
      }
      iVar1 = 0;
      iVar13 = 0;
    }
    else {
      iVar1 = -8;
LAB_0c81f5d4:
      *(int *)(unaff_r7 + 0x10) = iVar1;
      iVar1 = FUN_0c689664(iVar1);
      iVar13 = iVar1 + *(int *)(unaff_r7 + 0x10);
    }
    puVar10 = (undefined8 *)(iVar1 + uVar11);
    if (puVar10 != (undefined8 *)0x0) {
      uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)puVar10 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)((int)puVar10 + 4) = uVar2;
    }
    puVar3 = *(undefined8 **)(unaff_r11 + 0x30);
    puVar12 = *(undefined8 **)(unaff_r11 + 0x34);
    puVar7 = puVar10 + 1;
    puVar5 = puVar10;
    puVar6 = puVar12;
    if (puVar12 != puVar3) {
      do {
        puVar6 = puVar6 + -1;
        puVar5[-1] = *puVar6;
        puVar5 = puVar5 + -1;
      } while (puVar6 != puVar3);
      puVar10 = (undefined8 *)
                ((int)puVar10 + ~((int)puVar12 + (-8 - (int)puVar3) & 0xfffffff8U ^ 7));
    }
    iVar1 = *(int *)(unaff_r11 + 0x38);
    *(undefined8 **)(unaff_r11 + 0x30) = puVar10;
    *(undefined8 **)(unaff_r11 + 0x34) = puVar7;
    *(int *)(unaff_r11 + 0x38) = iVar13;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_0c688864(puVar3,iVar1 - (int)puVar3);
      puVar10 = *(undefined8 **)(unaff_r11 + 0x30);
      puVar7 = *(undefined8 **)(unaff_r11 + 0x34);
    }
  }
  else {
    puVar7 = (undefined8 *)(puVar9 + 2);
    if (puVar9 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
      *puVar9 = *(undefined4 *)(unaff_r7 + 0x28);
      puVar9[1] = uVar2;
    }
    puVar10 = *(undefined8 **)(unaff_r11 + 0x30);
    *(undefined8 **)(unaff_r11 + 0x34) = puVar7;
  }
  *(int *)(unaff_r7 + 4) = ((int)puVar7 - (int)puVar10 >> 3) + -1;
  uVar14 = bt_pm_remote_device_connected
                     (*(undefined4 *)(unaff_r8 + 0x10),&UNK_0c8de455,0x2cc9d9bc,0);
  *(int *)(unaff_r7 + 0xc) = (int)((ulonglong)uVar14 >> 0x20);
  *(int *)(unaff_r7 + 0x10) = (int)uVar14;
  uVar14 = FUN_0c7d6dfc(*(undefined4 *)(unaff_r8 + 0x10),0x2cc1f970);
  uVar15 = check_update_hvac_main_sw
                     (*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                      *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  *(int *)(unaff_r7 + 0x28) = (int)uVar15;
  uVar2 = *(undefined4 *)(unaff_r8 + 0x10);
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  iVar1 = FUN_0c7d63b8(uVar2,uVar4,(int)uVar15,uVar4);
  if (iVar1 != 0) {
    bt_pm_remote_device_connected(*(undefined4 *)(unaff_r8 + 0x10),&UNK_0c8de521,0x2cc9da20,0);
  }
  FUN_0c7d6a6c(*(undefined4 *)(unaff_r8 + 0x10));
  FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),extraout_r1,*(undefined4 *)(unaff_r7 + 0x1c),
               *(undefined4 *)(unaff_r7 + 0x18));
  FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x28),
               *(undefined4 *)(unaff_r7 + 8));
  bt_service_cleanup(*(undefined4 *)(unaff_r8 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  bt_service_cleanup(*(undefined4 *)(unaff_r8 + 0x10),(int)uVar14);
LAB_0c81f1cc:
  uVar14 = FUN_0c7d5854(unaff_r7 + 0x30);
  do {
    if ((int)uVar14 == 0) {
      FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10));
      FUN_0c7d58c8(unaff_r7 + 0x30);
      return;
    }
    iVar1 = *(int *)(unaff_r7 + 0x4c);
    if (iVar1 == 0) {
      iVar1 = app_mijia_start_timer
                        (*(undefined4 *)(unaff_r7 + 0x30),
                         *(undefined4 *)
                          (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x48) * 8 + 4));
      *(int *)(unaff_r7 + 0x4c) = iVar1;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x54);
    iVar1 = FUN_0c8598d8(iVar1);
    if (iVar1 != 0) {
      FUN_0c85475c(2,0x2cc9d8a0,0x2cc9d890,0x130);
    }
    uVar14 = FUN_0c7d71b0(*(undefined4 *)(unaff_r8 + 0x10));
    if ((int)uVar14 != 0) {
      FUN_0c85475c(2,0x2cc9d914,0x2cc9d890,0x135);
      goto LAB_0c81f1cc;
    }
    uVar14 = FUN_0c7d63b8(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                 *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
    uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      uVar14 = FUN_0c7d63a0(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
      uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) break;
    }
    iVar1 = FUN_0c7d63b8(*(undefined4 *)(unaff_r8 + 0x10),uVar2,*(undefined4 *)(unaff_r7 + 0x28),
                *(undefined4 *)(unaff_r7 + 0x2c));
    if (iVar1 == 0) {
      param_1 = *(undefined4 *)(unaff_r7 + 0x28);
      param_2 = *(undefined4 *)(unaff_r7 + 0x2c);
      goto code_r0x0c81f2fc;
    }
    puVar9 = *(undefined4 **)(unaff_r11 + 0x34);
    if (puVar9 == *(undefined4 **)(unaff_r11 + 0x38)) {
      uVar11 = (int)puVar9 - *(int *)(unaff_r11 + 0x30);
      uVar8 = (int)uVar11 >> 3;
      if (0x1fffffff < uVar8 + 1) goto LAB_0c81f5f2;
      if (uVar11 < 0x7ffffff1) {
        if (uVar8 * 2 < uVar8 + 1) {
          iVar1 = uVar11 + 8;
          goto LAB_0c81f504;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar1 = uVar8 << 4;
          goto LAB_0c81f504;
        }
        iVar1 = 0;
        iVar13 = 0;
      }
      else {
        iVar1 = -8;
LAB_0c81f504:
        *(int *)(unaff_r7 + 0x1c) = iVar1;
        iVar1 = FUN_0c689664(iVar1);
        iVar13 = iVar1 + *(int *)(unaff_r7 + 0x1c);
      }
      puVar10 = (undefined8 *)(iVar1 + uVar11);
      if (puVar10 != (undefined8 *)0x0) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)puVar10 = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined4 *)((int)puVar10 + 4) = uVar2;
      }
      puVar3 = *(undefined8 **)(unaff_r11 + 0x30);
      puVar12 = *(undefined8 **)(unaff_r11 + 0x34);
      puVar7 = puVar10 + 1;
      puVar5 = puVar10;
      puVar6 = puVar12;
      if (puVar12 != puVar3) {
        do {
          puVar6 = puVar6 + -1;
          puVar5[-1] = *puVar6;
          puVar5 = puVar5 + -1;
        } while (puVar6 != puVar3);
        puVar10 = (undefined8 *)
                  ((int)puVar10 + ~((int)puVar12 + (-8 - (int)puVar3) & 0xfffffff8U ^ 7));
      }
      iVar1 = *(int *)(unaff_r11 + 0x38);
      *(undefined8 **)(unaff_r11 + 0x30) = puVar10;
      *(undefined8 **)(unaff_r11 + 0x34) = puVar7;
      *(int *)(unaff_r11 + 0x38) = iVar13;
      if (puVar3 != (undefined8 *)0x0) {
        FUN_0c688864(puVar3,iVar1 - (int)puVar3);
      }
    }
    else {
      if (puVar9 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
        *puVar9 = *(undefined4 *)(unaff_r7 + 0x28);
        puVar9[1] = uVar2;
      }
      *(undefined4 **)(unaff_r11 + 0x34) = puVar9 + 2;
    }
    bt_pm_remote_device_connected(*(undefined4 *)(unaff_r8 + 0x10),&UNK_0c8de291,0x2cc9d9bc,0);
    FUN_0c7d6a6c(*(undefined4 *)(unaff_r8 + 0x10));
    uVar14 = FUN_0c7d5854(unaff_r7 + 0x30);
  } while( true );
  FUN_0c85475c(2,0x2cc9d970,0x2cc9d890,0x13b);
  goto LAB_0c81f1cc;
}


