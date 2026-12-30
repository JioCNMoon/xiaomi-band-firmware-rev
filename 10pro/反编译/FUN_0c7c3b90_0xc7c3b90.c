// FUN_0c7c3b90 @ 0xc7c3b90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7c3b90(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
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
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    FUN_0c7c3440(3,0x2cc915ac,0x2cc91704,0x27a,0x2cc91704);
    return;
  }
  uVar9 = *(undefined4 *)(param_1 + 0xc0);
  BLE_DISABLE_TIMEOUT(&uStack_58,uVar9);
  uVar2 = uStack_54;
  uVar10 = uStack_58;
  BLE_DISABLE_TIMEOUT(&uStack_58,uVar9);
  iVar7 = *(int *)(param_1 + 0xc4);
  if (iVar7 == 0) {
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 0x10) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 0x14) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 0x18) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 0x34) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    KEY_BOARD(&uStack_58,uVar9,(int)*(float *)(param_3 + 0x20));
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_09,uStack_58,uStack_54,0x2cb8537c);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_10,uStack_58,uStack_54,0x2cb85394);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_11,uStack_58,uStack_54,0x2cbf2a38);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_12,uStack_58,uStack_54,0x2cb5a658);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_13,uStack_58,uStack_54,0x2cb85388);
    uVar5 = extraout_r1_14;
    uVar8 = _FUN_0c7c3fd0;
  }
  else if (iVar7 == 1) {
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 8) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_16,uStack_58,uStack_54,0x2cbdac74);
    uVar5 = extraout_r1_17;
    uVar8 = 0x2cc91768;
  }
  else if (iVar7 == 2) {
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 8) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 0xc) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 0x10) * 100000.0);
    uVar11 = FUN_0c685550(uVar5);
    fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0c67ddfc(fVar6 / 100000.0);
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_18,uStack_58,uStack_54,0x2cb62c78);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_19,uStack_58,uStack_54,0x2cca5d90);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_20,uStack_58,uStack_54,0x2cc53a24);
    uVar5 = extraout_r1_21;
    uVar8 = 0x2cc91758;
  }
  else if (iVar7 == 3) {
    uVar11 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 10));
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x400921fb);
    uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40668000);
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar5 = (undefined4)uVar11;
    iVar7 = FUN_0c67e3cc(uVar5,uVar8,0x54442d18,0x400921fb);
    if (iVar7 != 0) {
      uVar5 = FUN_0c67db3c(uVar5,uVar8,0x54442d18,0x401921fb);
    }
    SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
    KEY_BOARD(&uStack_58,uVar9,*(undefined1 *)(param_3 + 9));
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_02,uStack_58,uStack_54,0x2cc8725c);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_03,uStack_58,uStack_54,0x2cb85388);
    uVar5 = extraout_r1_04;
    uVar8 = 0x2cc917b8;
  }
  else {
    if (iVar7 == 4) {
      KEY_BOARD(&uStack_58,uVar9,(int)*(float *)(param_3 + 8));
      BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_05,uStack_58,uStack_54,0x2cc91740);
      BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_06,uVar10,uVar2,0x2cc9174c);
    }
    else if (iVar7 != 5) {
      if (iVar7 == 6) goto LAB_0c7c3c12;
      if (iVar7 == 7) {
        uVar5 = FUN_0c67ddfc(*(float *)(param_3 + 8) * 10.0);
        uVar11 = FUN_0c685550(uVar5);
        fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        uVar5 = FUN_0c67ddfc(fVar6 / 10.0);
        SYSTEM_OPRATION(uVar5,&uStack_58,uVar9);
        BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_24,uStack_58,uStack_54,0x2cc91720);
        uVar5 = extraout_r1_25;
        uVar8 = 0x2cc9172c;
      }
      else {
        if (iVar7 != 0xc) {
          if (iVar7 == 0x16) {
            if (*(int *)(param_3 + 8) != 1) {
              BleTurningOff(uVar9,extraout_r1,uVar10,uVar2);
              BleTurningOff(uVar9,extraout_r1_15,uStack_58,uStack_54);
              return;
            }
          }
          else {
            FUN_0c7c3440(3,0x2cc91788,0x2cc91774,0x265,iVar7);
          }
          goto LAB_0c7c3c12;
        }
        uVar5 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 8));
        uVar11 = FUN_0c685550(uVar5);
        fVar6 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        KEY_BOARD(&uStack_58,uVar9,(int)fVar6);
        BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_22,uStack_58,uStack_54,0x2cbcd34c);
        uVar5 = extraout_r1_23;
        uVar8 = 0x2cc91714;
      }
      goto LAB_0c7c3d6a;
    }
    KEY_BOARD(&uStack_58,uVar9,(int)*(float *)(param_3 + 8));
    BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_07,uStack_58,uStack_54,0x2ccb9acc);
    uVar5 = extraout_r1_08;
    uVar8 = 0x2cbfc060;
  }
LAB_0c7c3d6a:
  BLE_DISABLE_PROFILE_TIMEOUT(uVar9,uVar5,uVar10,uVar2,uVar8);
LAB_0c7c3c12:
  puVar3 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
  *puVar3 = uVar10;
  puVar3[1] = uVar2;
  if (*(char *)(param_1 + 200) == '\0') {
    iVar7 = FUN_0c7a20a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),puVar3);
    if (iVar7 == 0) {
      FUN_0c7c3440(3,0x2cc8d518,0x2cc91704,0x2e5);
    }
    FUN_0c7a1cc4(puVar3);
    BleTurningOff(uVar9,extraout_r1_01,uVar10,uVar2);
    cVar1 = *(char *)(param_1 + 200);
  }
  else {
    piVar4 = (int *)decode_png();
    *piVar4 = (int)puVar3;
    piVar4[1] = *(int *)(param_1 + 0xc4);
    iVar7 = FUN_0c7a20a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),piVar4);
    if (iVar7 == 0) {
      FUN_0c7c3440(3,0x2cc8d518,0x2cc91704,0x2e2);
    }
    FUN_0c7a1cc4(piVar4);
    BleTurningOff(uVar9,extraout_r1_00,uVar10,uVar2);
    cVar1 = *(char *)(param_1 + 200);
  }
  if (cVar1 == '\0') {
    return;
  }
  iVar7 = FUN_0c2266f8(param_1);
  if (iVar7 < 0) {
    FUN_0c7c3440(3,0x2cc917c0,0x2cc91704,0x2ed,0x2cc916b4,0x2cc91704);
  }
  iVar7 = FUN_0c226788(param_1,&UNK_0c883b39);
  if (iVar7 < 0) {
    FUN_0c7c3440(3,0x2cc917f8,0x2cc91704,0x2f2,0x2cc916b4,0x2cc91704);
  }
  uVar10 = *(undefined4 *)(param_1 + 0xa8);
  charger_chg_proc_algostop(uVar10,*(undefined4 *)(param_1 + 0xb0));
  charger_chg_proc_algostop(uVar10,*(undefined4 *)(param_1 + 0xb4));
  return;
}


