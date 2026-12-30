// FUN_0c81f1fc @ 0xc81f1fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c81f1fc(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int in_r3;
  uint uVar8;
  int unaff_r4;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack00000000;
  
  do {
    iStack00000000 = in_r3;
    uVar14 = FUN_0c7d71b0(*(undefined4 *)(unaff_r8 + 0x10));
    if ((int)uVar14 != 0) {
      iStack00000000 = unaff_r4;
      FUN_0c85475c(2,0x2cc9d914,0x2cc9d890,0x135);
      goto LAB_0c81f1cc;
    }
    uVar14 = FUN_0c7d63b8(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                 *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      uVar14 = FUN_0c7d63a0(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
      uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        iStack00000000 = unaff_r4;
        FUN_0c85475c(2,0x2cc9d970,0x2cc9d890,0x13b);
        goto LAB_0c81f1cc;
      }
    }
    iVar1 = FUN_0c7d63b8(*(undefined4 *)(unaff_r8 + 0x10),uVar5,*(undefined4 *)(unaff_r7 + 0x28),
                *(undefined4 *)(unaff_r7 + 0x2c));
    if (iVar1 == 0) {
      iVar1 = FUN_0c7d63a0(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
      if (iVar1 != 0) {
        uVar14 = FUN_0c7d6dfc(*(undefined4 *)(unaff_r8 + 0x10),_FUN_0c81f448);
        iStack00000000 = (int)uVar14;
        *(int *)(unaff_r7 + 0x14) = iStack00000000;
        uVar14 = check_update_hvac_main_sw
                           (*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
        uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
        *(int *)(unaff_r7 + 0x1c) = (int)uVar14;
        uVar5 = *(undefined4 *)(unaff_r8 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
        iVar1 = FUN_0c7d63b8(uVar5,uVar3,(int)uVar14,uVar3);
        if (iVar1 == 0) {
          iStack00000000 = unaff_r4;
          FUN_0c85475c(2,0x2cc9d9cc,0x2cc9d890,0x14a);
          FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),extraout_r1_01,
                       *(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x18));
        }
        else {
          puVar9 = *(undefined4 **)(unaff_r11 + 0x34);
          if (puVar9 == *(undefined4 **)(unaff_r11 + 0x38)) {
            uVar10 = (int)puVar9 - *(int *)(unaff_r11 + 0x30);
            uVar8 = (int)uVar10 >> 3;
            if (0x1fffffff < uVar8 + 1) goto LAB_0c81f5f2;
            if (uVar10 < 0x7ffffff1) {
              if (uVar8 * 2 < uVar8 + 1) {
                iVar1 = uVar10 + 8;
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
            puVar11 = (undefined8 *)(iVar1 + uVar10);
            if (puVar11 != (undefined8 *)0x0) {
              uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
              *(undefined4 *)puVar11 = *(undefined4 *)(unaff_r7 + 0x28);
              *(undefined4 *)((int)puVar11 + 4) = uVar5;
            }
            puVar2 = *(undefined8 **)(unaff_r11 + 0x30);
            puVar12 = *(undefined8 **)(unaff_r11 + 0x34);
            puVar7 = puVar11 + 1;
            puVar4 = puVar11;
            puVar6 = puVar12;
            if (puVar12 != puVar2) {
              do {
                puVar6 = puVar6 + -1;
                puVar4[-1] = *puVar6;
                puVar4 = puVar4 + -1;
              } while (puVar6 != puVar2);
              puVar11 = (undefined8 *)
                        ((int)puVar11 + ~((int)puVar12 + (-8 - (int)puVar2) & 0xfffffff8U ^ 7));
            }
            iVar1 = *(int *)(unaff_r11 + 0x38);
            *(undefined8 **)(unaff_r11 + 0x30) = puVar11;
            *(undefined8 **)(unaff_r11 + 0x34) = puVar7;
            *(int *)(unaff_r11 + 0x38) = iVar13;
            if (puVar2 != (undefined8 *)0x0) {
              FUN_0c688864(puVar2,iVar1 - (int)puVar2);
              puVar11 = *(undefined8 **)(unaff_r11 + 0x30);
              puVar7 = *(undefined8 **)(unaff_r11 + 0x34);
            }
          }
          else {
            puVar7 = (undefined8 *)(puVar9 + 2);
            if (puVar9 != (undefined4 *)0x0) {
              uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
              *puVar9 = *(undefined4 *)(unaff_r7 + 0x28);
              puVar9[1] = uVar5;
            }
            puVar11 = *(undefined8 **)(unaff_r11 + 0x30);
            *(undefined8 **)(unaff_r11 + 0x34) = puVar7;
          }
          *(int *)(unaff_r7 + 4) = ((int)puVar7 - (int)puVar11 >> 3) + -1;
          iStack00000000 = 10;
          uVar14 = bt_pm_remote_device_connected
                             (*(undefined4 *)(unaff_r8 + 0x10),&UNK_0c8de455,0x2cc9d9bc,0);
          *(int *)(unaff_r7 + 0xc) = (int)((ulonglong)uVar14 >> 0x20);
          *(int *)(unaff_r7 + 0x10) = (int)uVar14;
          uVar14 = FUN_0c7d6dfc(*(undefined4 *)(unaff_r8 + 0x10),0x2cc1f970);
          iStack00000000 = (int)uVar14;
          uVar15 = check_update_hvac_main_sw
                             (*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                              *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
          uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
          *(int *)(unaff_r7 + 0x28) = (int)uVar15;
          uVar5 = *(undefined4 *)(unaff_r8 + 0x10);
          *(undefined4 *)(unaff_r7 + 8) = uVar3;
          iVar1 = FUN_0c7d63b8(uVar5,uVar3,(int)uVar15,uVar3);
          if (iVar1 != 0) {
            iStack00000000 = 0xb;
            bt_pm_remote_device_connected
                      (*(undefined4 *)(unaff_r8 + 0x10),&UNK_0c8de521,0x2cc9da20,0);
          }
          iStack00000000 = *(int *)(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x48) * 8 + 4);
          FUN_0c7d6a6c(*(undefined4 *)(unaff_r8 + 0x10));
          FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),extraout_r1,*(undefined4 *)(unaff_r7 + 0x1c)
                       ,*(undefined4 *)(unaff_r7 + 0x18));
          FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),extraout_r1_00,
                       *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 8));
          bt_service_cleanup(*(undefined4 *)(unaff_r8 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
          bt_service_cleanup(*(undefined4 *)(unaff_r8 + 0x10),(int)uVar14);
        }
      }
LAB_0c81f1cc:
      uVar14 = FUN_0c7d5854(unaff_r7 + 0x30);
    }
    else {
      puVar9 = *(undefined4 **)(unaff_r11 + 0x34);
      if (puVar9 == *(undefined4 **)(unaff_r11 + 0x38)) {
        uVar10 = (int)puVar9 - *(int *)(unaff_r11 + 0x30);
        uVar8 = (int)uVar10 >> 3;
        if (0x1fffffff < uVar8 + 1) {
LAB_0c81f5f2:
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar10 < 0x7ffffff1) {
          if (uVar8 * 2 < uVar8 + 1) {
            iVar1 = uVar10 + 8;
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
        puVar11 = (undefined8 *)(iVar1 + uVar10);
        if (puVar11 != (undefined8 *)0x0) {
          uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)puVar11 = *(undefined4 *)(unaff_r7 + 0x28);
          *(undefined4 *)((int)puVar11 + 4) = uVar5;
        }
        puVar2 = *(undefined8 **)(unaff_r11 + 0x30);
        puVar12 = *(undefined8 **)(unaff_r11 + 0x34);
        puVar7 = puVar11 + 1;
        puVar4 = puVar11;
        puVar6 = puVar12;
        if (puVar12 != puVar2) {
          do {
            puVar6 = puVar6 + -1;
            puVar4[-1] = *puVar6;
            puVar4 = puVar4 + -1;
          } while (puVar6 != puVar2);
          puVar11 = (undefined8 *)
                    ((int)puVar11 + ~((int)puVar12 + (-8 - (int)puVar2) & 0xfffffff8U ^ 7));
        }
        iVar1 = *(int *)(unaff_r11 + 0x38);
        *(undefined8 **)(unaff_r11 + 0x30) = puVar11;
        *(undefined8 **)(unaff_r11 + 0x34) = puVar7;
        *(int *)(unaff_r11 + 0x38) = iVar13;
        if (puVar2 != (undefined8 *)0x0) {
          FUN_0c688864(puVar2,iVar1 - (int)puVar2);
        }
      }
      else {
        if (puVar9 != (undefined4 *)0x0) {
          uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
          *puVar9 = *(undefined4 *)(unaff_r7 + 0x28);
          puVar9[1] = uVar5;
        }
        *(undefined4 **)(unaff_r11 + 0x34) = puVar9 + 2;
      }
      iStack00000000 = 10;
      bt_pm_remote_device_connected(*(undefined4 *)(unaff_r8 + 0x10),&UNK_0c8de291,0x2cc9d9bc,0);
      iStack00000000 = *(int *)(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x48) * 8 + 4);
      FUN_0c7d6a6c(*(undefined4 *)(unaff_r8 + 0x10));
      uVar14 = FUN_0c7d5854(unaff_r7 + 0x30);
    }
    if ((int)uVar14 == 0) {
      FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10));
      FUN_0c7d58c8(unaff_r7 + 0x30);
      return;
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x4c);
    if (unaff_r4 == 0) {
      unaff_r4 = app_mijia_start_timer
                           (*(undefined4 *)(unaff_r7 + 0x30),
                            *(undefined4 *)
                             (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x48) * 8 + 4));
      *(int *)(unaff_r7 + 0x4c) = unaff_r4;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x54);
    iVar1 = FUN_0c8598d8(unaff_r4);
    if (iVar1 != 0) {
      iStack00000000 = unaff_r4;
      FUN_0c85475c(2,0x2cc9d8a0,0x2cc9d890,0x130);
    }
    in_r3 = *(int *)(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x48) * 8 + 4);
  } while( true );
}


