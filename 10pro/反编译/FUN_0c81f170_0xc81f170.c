// FUN_0c81f170 @ 0xc81f170  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c81f170(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar26 = uRam2013cff4;
  uVar19 = execute_scene(*(undefined4 *)(param_1 + 0x10));
  iVar2 = (int)uVar19;
  if (iVar2 == 0) {
    FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2,uVar26);
    return;
  }
  uVar19 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar19 >> 0x20),param_3,
                        param_4,0x2cc9d6e0);
  uVar26 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar20 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x10),uVar26,(int)uVar19,uVar26,0x2cc9d884);
  uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
  FUN_0c7d57f0(auStack_50,*(undefined4 *)(param_1 + 0x10),(int)uVar20,uVar6);
LAB_0c81f1cc:
  do {
    do {
      uVar21 = FUN_0c7d5854(auStack_50);
      while( true ) {
        if ((int)uVar21 == 0) {
          FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),(int)uVar19,
                       uVar26);
          FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),extraout_r1,(int)uVar20,uVar6);
          FUN_0c7d58c8(auStack_50);
          return;
        }
        if (iStack_34 == 0) {
          iStack_34 = app_mijia_start_timer
                                (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        uVar1 = uStack_2c;
        uVar8 = uStack_30;
        iVar12 = iStack_34;
        uVar21 = FUN_0c8598d8(iStack_34);
        uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 != 0) {
          FUN_0c85475c(2,0x2cc9d8a0,0x2cc9d890,0x130,iVar12);
          uVar7 = extraout_r1_00;
        }
        uVar21 = FUN_0c7d71b0(*(undefined4 *)(param_1 + 0x10),uVar7,param_3,param_4,
                              *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        if ((int)uVar21 != 0) {
          FUN_0c85475c(2,0x2cc9d914,0x2cc9d890,0x135,iVar12);
          goto LAB_0c81f1cc;
        }
        uVar21 = FUN_0c7d63b8(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),uVar8,uVar1);
        uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 == 0) {
          uVar21 = FUN_0c7d63a0(uVar8,uVar1);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 == 0) {
            FUN_0c85475c(2,0x2cc9d970,0x2cc9d890,0x13b,iVar12);
            goto LAB_0c81f1cc;
          }
        }
        iVar3 = FUN_0c7d63b8(*(undefined4 *)(param_1 + 0x10),uVar7,uVar8,uVar1);
        if (iVar3 == 0) break;
        puVar15 = *(undefined4 **)(iVar2 + 0x34);
        if (puVar15 == *(undefined4 **)(iVar2 + 0x38)) {
          uVar17 = (int)puVar15 - *(int *)(iVar2 + 0x30);
          uVar13 = (int)uVar17 >> 3;
          if (0x1fffffff < uVar13 + 1) goto LAB_0c81f5f2;
          if (uVar17 < 0x7ffffff1) {
            if (uVar13 * 2 < uVar13 + 1) {
              iVar12 = uVar17 + 8;
              goto LAB_0c81f504;
            }
            if ((uVar13 & 0x7fffffff) != 0) {
              iVar12 = uVar13 << 4;
              goto LAB_0c81f504;
            }
            iVar3 = 0;
            iVar12 = 0;
          }
          else {
            iVar12 = -8;
LAB_0c81f504:
            iVar3 = FUN_0c689664(iVar12);
            iVar12 = iVar3 + iVar12;
          }
          puVar16 = (undefined8 *)(iVar3 + uVar17);
          if (puVar16 != (undefined8 *)0x0) {
            *(undefined4 *)puVar16 = uVar8;
            *(undefined4 *)((int)puVar16 + 4) = uVar1;
          }
          puVar5 = *(undefined8 **)(iVar2 + 0x30);
          puVar18 = *(undefined8 **)(iVar2 + 0x34);
          puVar14 = puVar16 + 1;
          puVar10 = puVar16;
          puVar11 = puVar18;
          if (puVar18 != puVar5) {
            do {
              puVar11 = puVar11 + -1;
              puVar10[-1] = *puVar11;
              puVar10 = puVar10 + -1;
            } while (puVar11 != puVar5);
            puVar16 = (undefined8 *)
                      ((int)puVar16 + ~((int)puVar18 + (-8 - (int)puVar5) & 0xfffffff8U ^ 7));
          }
          iVar3 = *(int *)(iVar2 + 0x38);
          *(undefined8 **)(iVar2 + 0x30) = puVar16;
          *(undefined8 **)(iVar2 + 0x34) = puVar14;
          *(int *)(iVar2 + 0x38) = iVar12;
          if (puVar5 != (undefined8 *)0x0) {
            FUN_0c688864(puVar5,iVar3 - (int)puVar5);
            puVar16 = *(undefined8 **)(iVar2 + 0x30);
            puVar14 = *(undefined8 **)(iVar2 + 0x34);
          }
        }
        else {
          puVar14 = (undefined8 *)(puVar15 + 2);
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = uVar8;
            puVar15[1] = uVar1;
          }
          puVar16 = *(undefined8 **)(iVar2 + 0x30);
          *(undefined8 **)(iVar2 + 0x34) = puVar14;
        }
        iVar12 = ((int)puVar14 - (int)puVar16 >> 3) + -1;
        uVar21 = bt_pm_remote_device_connected
                           (*(undefined4 *)(param_1 + 0x10),&UNK_0c8de291,0x2cc9d9bc,0,10,iVar12);
        uVar8 = *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4);
        FUN_0c7d6a6c(*(undefined4 *)(param_1 + 0x10),uVar8,param_3,param_4,uVar8,iVar12,uVar21,
                     0x300000000,0x1d00);
        uVar21 = FUN_0c7d5854(auStack_50);
      }
      iVar3 = FUN_0c7d63a0(uVar8,uVar1);
    } while (iVar3 == 0);
    uVar21 = FUN_0c7d6dfc(*(undefined4 *)(param_1 + 0x10),_FUN_0c81f448);
    uVar22 = check_update_hvac_main_sw
                       (*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),uVar8,uVar1
                        ,(int)uVar21);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar7 = (undefined4)uVar22;
    iVar3 = FUN_0c7d63b8(*(undefined4 *)(param_1 + 0x10),uVar9,uVar7,uVar9);
    if (iVar3 == 0) {
      FUN_0c85475c(2,0x2cc9d9cc,0x2cc9d890,0x14a,iVar12);
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),extraout_r1_03,uVar7,uVar9);
      goto LAB_0c81f1cc;
    }
    puVar15 = *(undefined4 **)(iVar2 + 0x34);
    if (puVar15 == *(undefined4 **)(iVar2 + 0x38)) {
      uVar17 = (int)puVar15 - *(int *)(iVar2 + 0x30);
      uVar13 = (int)uVar17 >> 3;
      if (0x1fffffff < uVar13 + 1) {
LAB_0c81f5f2:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar17 < 0x7ffffff1) {
        if (uVar13 * 2 < uVar13 + 1) {
          iVar12 = uVar17 + 8;
          goto LAB_0c81f5d4;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar12 = uVar13 << 4;
          goto LAB_0c81f5d4;
        }
        iVar3 = 0;
        iVar12 = 0;
      }
      else {
        iVar12 = -8;
LAB_0c81f5d4:
        iVar3 = FUN_0c689664(iVar12);
        iVar12 = iVar3 + iVar12;
      }
      puVar16 = (undefined8 *)(iVar3 + uVar17);
      if (puVar16 != (undefined8 *)0x0) {
        *(undefined4 *)puVar16 = uVar8;
        *(undefined4 *)((int)puVar16 + 4) = uVar1;
      }
      puVar5 = *(undefined8 **)(iVar2 + 0x30);
      puVar18 = *(undefined8 **)(iVar2 + 0x34);
      puVar14 = puVar16 + 1;
      puVar10 = puVar16;
      puVar11 = puVar18;
      if (puVar18 != puVar5) {
        do {
          puVar11 = puVar11 + -1;
          puVar10[-1] = *puVar11;
          puVar10 = puVar10 + -1;
        } while (puVar11 != puVar5);
        puVar16 = (undefined8 *)
                  ((int)puVar16 + ~((int)puVar18 + (-8 - (int)puVar5) & 0xfffffff8U ^ 7));
      }
      iVar3 = *(int *)(iVar2 + 0x38);
      *(undefined8 **)(iVar2 + 0x30) = puVar16;
      *(undefined8 **)(iVar2 + 0x34) = puVar14;
      *(int *)(iVar2 + 0x38) = iVar12;
      if (puVar5 != (undefined8 *)0x0) {
        FUN_0c688864(puVar5,iVar3 - (int)puVar5);
        puVar16 = *(undefined8 **)(iVar2 + 0x30);
        puVar14 = *(undefined8 **)(iVar2 + 0x34);
      }
    }
    else {
      puVar14 = (undefined8 *)(puVar15 + 2);
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = uVar8;
        puVar15[1] = uVar1;
      }
      puVar16 = *(undefined8 **)(iVar2 + 0x30);
      *(undefined8 **)(iVar2 + 0x34) = puVar14;
    }
    iVar3 = ((int)puVar14 - (int)puVar16 >> 3) + -1;
    iVar12 = iVar3;
    uVar22 = bt_pm_remote_device_connected
                       (*(undefined4 *)(param_1 + 0x10),&UNK_0c8de455,0x2cc9d9bc,0,10,iVar3);
    uVar23 = FUN_0c7d6dfc(*(undefined4 *)(param_1 + 0x10),0x2cc1f970);
    uVar24 = check_update_hvac_main_sw
                       (*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar23 >> 0x20),uVar8,uVar1
                        ,(int)uVar23);
    uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar4 = FUN_0c7d63b8(*(undefined4 *)(param_1 + 0x10),uVar8,(int)uVar24,uVar8);
    if (iVar4 == 0) {
      uVar25 = 0x300000000;
      iVar3 = iVar12;
    }
    else {
      uVar25 = bt_pm_remote_device_connected
                         (*(undefined4 *)(param_1 + 0x10),&UNK_0c8de521,0x2cc9da20,0,0xb,iVar3);
    }
    FUN_0c7d6a6c(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar25 >> 0x20),param_3,param_4,
                 *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4),iVar3,uVar22,uVar25,0x1d00);
    FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,uVar7,uVar9);
    FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),extraout_r1_02,(int)uVar24,uVar8);
    bt_service_cleanup(*(undefined4 *)(param_1 + 0x10),(int)uVar21);
    bt_service_cleanup(*(undefined4 *)(param_1 + 0x10),(int)uVar23);
  } while( true );
}


