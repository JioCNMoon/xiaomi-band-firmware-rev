// FUN_0c803ca8 @ 0xc803ca8  (thumb)

undefined8 FUN_0c803ca8(undefined4 param_1,int *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar4;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar5;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  uint extraout_r1_23;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = 0x2cb31d9c;
  (**(code **)(*param_2 + 0x88))(param_2,0x2cc96c58,auStack_2c);
  uVar13 = unsubscribe_hr_data(param_1);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar1 = (undefined4)uVar13;
  uVar14 = bt_pm_remote_device_disconnected(param_1,&UNK_0c8c3781,0x2cc9ab44,0);
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c7d6b50(param_1,1);
  uVar17 = 3;
  FUN_0c7d6a4c(param_1,extraout_r1,uVar1,uVar3,0x2cc9aae8);
  uVar15 = common_settings_ecb(param_1,extraout_r1_00,(int)uVar14,uVar5);
  adjust_temp_by_spec(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar3,0x2cc9ab58);
  FUN_0c7d63f8(param_1,extraout_r1_01,(int)uVar14,uVar5);
  uVar5 = auStack_2c[0];
  uVar9 = *param_3;
  uVar6 = param_3[1];
  if (uVar9 == 0x800 && uVar6 == 0) {
    pcVar8 = *(char **)(param_3[2] + 4);
    if (pcVar8 == (char *)0x0) {
      return uVar13;
    }
    if (*pcVar8 == '\0') {
      return uVar13;
    }
    FUN_0c7d73bc(param_1,0x2cb434f4,uVar1,uVar3,0x2cb434f4,pcVar8,uVar15,uVar17);
    return uVar13;
  }
  if ((int)uVar6 < (int)(uint)(uVar9 < 0x801)) {
    if (uVar9 == 0x40 && uVar6 == 0) {
      if (param_3[2] - 2 < 7) {
        uVar5 = *(undefined4 *)((param_3[2] - 2) * 4 + 0x2cda7814);
      }
      else {
        uVar5 = 0x2cca599c;
      }
      FUN_0c7d73bc(param_1,uVar5,uVar1,uVar3,0x2cc8725c,uVar5,uVar15,uVar17);
      return uVar13;
    }
    if ((int)(uint)(uVar9 < 0x41) <= (int)uVar6) {
      if (uVar9 == 0x200 && uVar6 == 0) {
        uVar5 = 0x2cc9991c;
        uVar2 = *(undefined1 *)param_3[2];
      }
      else {
        uVar4 = uVar9 - 0x400 | uVar6;
        if (uVar4 != 0) {
          if (uVar9 != 0x80 || uVar6 != 0) {
            return uVar13;
          }
          FUN_0c7d7308(param_1,uVar4,uVar1,uVar3,0x2cb34fd4,*(undefined4 *)param_3[2]);
          uVar17 = 0x2cb397b4;
          uVar5 = *(undefined4 *)(param_3[2] + 4);
          goto LAB_0c803ee4;
        }
        puVar12 = (undefined4 *)param_3[2];
        pcVar8 = (char *)*puVar12;
        if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
          FUN_0c7d73bc(param_1,*pcVar8,uVar1,uVar3,0x2ccbbda8,pcVar8,uVar15,uVar17);
          puVar12 = (undefined4 *)param_3[2];
        }
        pcVar8 = (char *)puVar12[1];
        if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
          FUN_0c7d73bc(param_1,*pcVar8,uVar1,uVar3,0x2cb434f4,pcVar8,uVar15);
          puVar12 = (undefined4 *)param_3[2];
        }
        uVar2 = *(undefined1 *)(puVar12 + 2);
        uVar5 = 0x2cc9991c;
      }
LAB_0c803f06:
      hr_broadcast_swim_pop_window(param_1,uVar2,uVar1,uVar3,uVar5,uVar2);
      return uVar13;
    }
    uVar4 = uVar9 - 1 | uVar6;
    if (uVar4 != 0) {
      uVar10 = uVar9 - 2;
      uVar6 = (uVar6 - 1) + (uint)(1 < uVar9);
      if (uVar6 != 0 || uVar6 < (0x1e < uVar10)) {
        return uVar13;
      }
      uVar4 = 0x4045;
      if ((1 << (uVar10 & 0xff) & 0x4045U) != 0) {
        if (*(int *)(param_3[2] + 4) < 1) {
          uVar5 = 0;
          uVar17 = 2;
          adjust_temp_by_spec(param_1,0x4045,uVar1,uVar3,0x2cc9ab98);
          uVar15 = CONCAT44(uVar17,uVar5);
          uVar5 = extraout_r1_22;
        }
        else {
          uVar15 = bes_dmareceive(param_1);
          uVar14 = unsubscribe_hr_data(param_1);
          uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar5 = (undefined4)uVar14;
          FUN_0c7d7308(param_1,uVar17,uVar5,uVar17,0x2cb3c190,**(undefined4 **)param_3[2]);
          FUN_0c7d7308(param_1,extraout_r1_07,uVar5,uVar17,0x2cc9ab68,
                       *(undefined4 *)(*(int *)param_3[2] + 0xc));
          FUN_0c7d7308(param_1,extraout_r1_08,uVar5,uVar17,0x2cc9ab70,
                       *(undefined4 *)(*(int *)param_3[2] + 0x10));
          FUN_0c7d7308(param_1,extraout_r1_09,uVar5,uVar17,0x2cc9ab78,
                       *(undefined4 *)(*(int *)param_3[2] + 4));
          FUN_0c7d7308(param_1,extraout_r1_10,uVar5,uVar17,0x2cc9ab80,
                       *(undefined4 *)(*(int *)param_3[2] + 8));
          FUN_0c7d7308(param_1,extraout_r1_11,uVar5,uVar17,0x2cc9ab88,
                       *(undefined4 *)(*(int *)param_3[2] + 0x14));
          uVar11 = *(undefined4 *)(*(int *)param_3[2] + 0x18);
          FUN_0c7d7308(param_1,extraout_r1_12,uVar5,uVar17,0x2cc9ab90,uVar11);
          FUN_0c7d76b8(param_1,extraout_r1_13,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,uVar11,
                       uVar14);
          adjust_temp_by_spec(param_1,extraout_r1_14,uVar1,uVar3,0x2cc9ab98,uVar11,uVar15);
          uVar5 = extraout_r1_15;
        }
        if (0 < *(int *)(param_3[2] + 0xc)) {
          uVar14 = bes_dmareceive(param_1);
          uVar16 = unsubscribe_hr_data(param_1);
          uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar5 = (undefined4)uVar16;
          FUN_0c7d7308(param_1,uVar17,uVar5,uVar17,0x2cb3c190,**(undefined4 **)(param_3[2] + 8),
                       uVar15);
          FUN_0c7d7308(param_1,extraout_r1_16,uVar5,uVar17,0x2cc9ab68,
                       *(undefined4 *)(*(int *)(param_3[2] + 8) + 0xc));
          FUN_0c7d7308(param_1,extraout_r1_17,uVar5,uVar17,0x2cc9ab70,
                       *(undefined4 *)(*(int *)(param_3[2] + 8) + 0x10));
          FUN_0c7d7308(param_1,extraout_r1_18,uVar5,uVar17,0x2cc9ab78,
                       *(undefined4 *)(*(int *)(param_3[2] + 8) + 4));
          FUN_0c7d7308(param_1,extraout_r1_19,uVar5,uVar17,0x2cc9ab80,
                       *(undefined4 *)(*(int *)(param_3[2] + 8) + 8));
          FUN_0c7d7308(param_1,extraout_r1_20,uVar5,uVar17,0x2cc9ab88,
                       *(undefined4 *)(*(int *)(param_3[2] + 8) + 0x14));
          uVar11 = *(undefined4 *)(*(int *)(param_3[2] + 8) + 0x18);
          FUN_0c7d7308(param_1,extraout_r1_21,uVar5,uVar17,0x2cc9ab90,uVar11);
          FUN_0c7d76b8(param_1,0,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,uVar11,uVar16);
          adjust_temp_by_spec(param_1,0x2cc9aba0,uVar1,uVar3,0x2cc9aba0,uVar11,uVar14);
          return uVar13;
        }
        adjust_temp_by_spec(param_1,uVar5,uVar1,uVar3,0x2cc9aba0);
        return uVar13;
      }
      if (uVar10 != 0x1e) {
        return uVar13;
      }
    }
    FUN_0c7d7308(param_1,uVar4,uVar1,uVar3,0x2cc9ab68,*(undefined4 *)(param_3[2] + 0xc));
    FUN_0c7d7308(param_1,extraout_r1_02,uVar1,uVar3,0x2cc9ab70,*(undefined4 *)(param_3[2] + 0x10));
    FUN_0c7d7308(param_1,extraout_r1_03,uVar1,uVar3,0x2cc9ab78,*(undefined4 *)(param_3[2] + 4));
    FUN_0c7d7308(param_1,extraout_r1_04,uVar1,uVar3,0x2cc9ab80,*(undefined4 *)(param_3[2] + 8));
    FUN_0c7d7308(param_1,extraout_r1_05,uVar1,uVar3,0x2cc9ab88,*(undefined4 *)(param_3[2] + 0x14));
    uVar17 = 0x2cc9ab90;
    uVar5 = *(undefined4 *)(param_3[2] + 0x18);
  }
  else {
    if (uVar9 != 0x2000000 || uVar6 != 0) {
      if ((int)uVar6 < (int)(uint)(uVar9 < 0x2000001)) {
        if (uVar9 == 0x10000 && uVar6 == 0) {
          FUN_0c7d7308(param_1,0,uVar1,uVar3,0x2cc9abdc,*(undefined4 *)param_3[2]);
          FUN_0c7d7308(param_1,extraout_r1_06,uVar1,uVar3,0x2cc9abe4,*(undefined4 *)(param_3[2] + 4)
                      );
          uVar17 = 0x2cc9abec;
          uVar5 = *(undefined4 *)(param_3[2] + 8);
        }
        else {
          if (uVar9 == 0x1000000 && uVar6 == 0) {
            FUN_0c7d7308(param_1,0,uVar1,uVar3,0x2cb34b18,*(undefined4 *)param_3[2]);
            uVar5 = 0x2cc9abd0;
            uVar2 = *(undefined1 *)(param_3[2] + 4);
            goto LAB_0c803f06;
          }
          if (uVar9 != 0x2000 || uVar6 != 0) {
            return uVar13;
          }
          uVar14 = func_0x0c4c9518(auStack_2c[0],0x2cc940dc);
          uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 == 0) {
            puVar12 = (undefined4 *)param_3[2];
            pbVar7 = (byte *)*puVar12;
            if ((pbVar7 != (byte *)0x0) && (uVar6 = (uint)*pbVar7, uVar6 != 0)) {
              FUN_0c7d73bc(param_1,uVar6,uVar1,uVar3,0x2cc9abb0,pbVar7,uVar15);
              puVar12 = (undefined4 *)param_3[2];
              uVar6 = extraout_r1_23;
            }
            uVar5 = auStack_2c[0];
            if ((undefined4 *)puVar12[1] != (undefined4 *)0x0) {
              FUN_0c7d7308(param_1,uVar6,uVar1,uVar3,0x2cc9abbc,*(undefined4 *)puVar12[1]);
              uVar5 = auStack_2c[0];
            }
          }
          uVar15 = func_0x0c4c9518(uVar5,0x2cba21cc);
          if ((int)uVar15 != 0) {
            return uVar13;
          }
          FUN_0c7d7308(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar3,0x2cc0608c,
                       *(undefined4 *)(param_3[2] + 0x1c));
          uVar17 = 0x2cc9abc8;
          uVar5 = *(undefined4 *)(param_3[2] + 0x20);
        }
        goto LAB_0c803ee4;
      }
      if ((uVar6 != 1 || uVar9 != 0) && (uVar6 != 2 || uVar9 != 0)) {
        return uVar13;
      }
    }
    uVar17 = 0x2cb4fec4;
    uVar5 = *(undefined4 *)param_3[2];
  }
LAB_0c803ee4:
  FUN_0c7d7308(param_1,uVar5,uVar1,uVar3,uVar17,uVar5);
  return uVar13;
}


