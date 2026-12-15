// FUN_0c3c2718 @ 0xc3c2718  (thumb)

undefined4 FUN_0c3c2718(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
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
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar5 = FUN_0c3c2048(3,0x2cc1117c,0x2cc11340,0x34d,0x2cc11340);
    return uVar5;
  }
  iVar10 = *(int *)(param_1 + 0x94);
  FUN_0c3a0218(&uStack_58,iVar10);
  uVar2 = uStack_54;
  uVar5 = uStack_58;
  FUN_0c3a0218(&uStack_58,iVar10);
  iVar8 = *(int *)(param_1 + 0x98);
  if (iVar8 == 0) {
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 0x10) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 0x14) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 0x18) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 0x34) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    FUN_0c3a0110(&uStack_58,iVar10,(int)*(float *)(param_3 + 0x20));
    FUN_0c3a0240(iVar10,extraout_r1_08,uStack_58,uStack_54,0x2cc11398);
    FUN_0c3a0240(iVar10,extraout_r1_09,uStack_58,uStack_54,0x2cc113a4);
    FUN_0c3a0240(iVar10,extraout_r1_10,uStack_58,uStack_54,0x2ccaf1d4);
    FUN_0c3a0240(iVar10,extraout_r1_11,uStack_58,uStack_54,0x2cc04790);
    FUN_0c3a0240(iVar10,extraout_r1_12,uStack_58,uStack_54,0x2cc110d0);
    uVar9 = 0x2cce1494;
    uVar6 = extraout_r1_13;
  }
  else if (iVar8 == 1) {
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 8) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    FUN_0c3a0240(iVar10,extraout_r1_02,uStack_58,uStack_54,0x2cc5839c);
    uVar9 = 0x2cc1138c;
    uVar6 = extraout_r1_03;
  }
  else if (iVar8 == 2) {
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 8) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 0xc) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 0x10) * 100000.0);
    uVar11 = FUN_0caa4a68(uVar6);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0ca9d35c(fVar7 / 100000.0);
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    FUN_0c3a0240(iVar10,extraout_r1_17,uStack_58,uStack_54,0x2ccf618c);
    FUN_0c3a0240(iVar10,extraout_r1_18,uStack_58,uStack_54,0x2cc23e40);
    FUN_0c3a0240(iVar10,extraout_r1_19,uStack_58,uStack_54,0x2cd45708);
    uVar9 = 0x2cc1137c;
    uVar6 = extraout_r1_20;
  }
  else if (iVar8 == 3) {
    uVar11 = FUN_0ca9d35c(*(undefined4 *)(param_3 + 10));
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x400921fb);
    uVar11 = norflash_calib_magic_word_valid_4
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40668000);
    uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar6 = (undefined4)uVar11;
    iVar8 = FUN_0ca9d92c(uVar6,uVar9,0x54442d18,0x400921fb);
    if (iVar8 != 0) {
      uVar6 = FUN_0ca9d09c(uVar6,uVar9,0x54442d18,0x401921fb);
    }
    FUN_0c3a0130(uVar6,&uStack_58,iVar10);
    FUN_0c3a0110(&uStack_58,iVar10,*(undefined1 *)(param_3 + 9));
    FUN_0c3a0240(iVar10,extraout_r1_14,uStack_58,uStack_54,0x2cc09284);
    FUN_0c3a0240(iVar10,extraout_r1_15,uStack_58,uStack_54,0x2cc110d0);
    uVar9 = 0x2cc113fc;
    uVar6 = extraout_r1_16;
  }
  else {
    if (iVar8 == 4) {
      FUN_0c3a0110(&uStack_58,iVar10,(int)*(float *)(param_3 + 8));
      FUN_0c3a0240(iVar10,extraout_r1_04,uStack_58,uStack_54,0x2cc110f4);
      FUN_0c3a0240(iVar10,extraout_r1_05,uVar5,uVar2,0x2cc11370);
    }
    else if (iVar8 != 5) {
      if (iVar8 == 6) goto LAB_0c3c279a;
      if (iVar8 == 7) {
        uVar6 = FUN_0ca9d35c(*(float *)(param_3 + 8) * 10.0);
        uVar11 = FUN_0caa4a68(uVar6);
        fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        uVar6 = FUN_0ca9d35c(fVar7 / 10.0);
        FUN_0c3a0130(uVar6,&uStack_58,iVar10);
        FUN_0c3a0240(iVar10,extraout_r1_23,uStack_58,uStack_54,0x2cc110b8);
        uVar9 = 0x2cc1135c;
        uVar6 = extraout_r1_24;
      }
      else {
        if (iVar8 != 0xc) {
          if (iVar8 == 0x16) {
            if (*(int *)(param_3 + 8) != 1) {
              FUN_0c3a0250(iVar10,extraout_r1,uVar5,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0c3a025e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar5 = (**(code **)(iVar10 + 0x84))
                                (iVar10,*(code **)(iVar10 + 0x84),uStack_58,uStack_54);
              return uVar5;
            }
          }
          else {
            FUN_0c3c2048(3,0x2cc113c4,0x2cc113b0,0x338,iVar8);
          }
          goto LAB_0c3c279a;
        }
        uVar6 = FUN_0ca9d35c(*(undefined4 *)(param_3 + 8));
        uVar11 = FUN_0caa4a68(uVar6);
        fVar7 = (float)FUN_0ca9d9fc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        FUN_0c3a0110(&uStack_58,iVar10,(int)fVar7);
        FUN_0c3a0240(iVar10,extraout_r1_21,uStack_58,uStack_54,0x2cc110dc);
        uVar9 = 0x2cc11350;
        uVar6 = extraout_r1_22;
      }
      goto LAB_0c3c28ca;
    }
    FUN_0c3a0110(&uStack_58,iVar10,(int)*(float *)(param_3 + 8));
    FUN_0c3a0240(iVar10,extraout_r1_06,uStack_58,uStack_54,0x2ccd0094);
    uVar9 = 0x2cc113f4;
    uVar6 = extraout_r1_07;
  }
LAB_0c3c28ca:
  FUN_0c3a0240(iVar10,uVar6,uVar5,uVar2,uVar9);
LAB_0c3c279a:
  puVar3 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
  *puVar3 = uVar5;
  puVar3[1] = uVar2;
  if (*(char *)(param_1 + 0x9c) == '\0') {
    iVar8 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),puVar3);
    if (iVar8 == 0) {
      FUN_0c3c2048(3,0x2cc11118,0x2cc11340,0x3b8);
    }
    FUN_0c3a067c(puVar3);
    uVar5 = FUN_0c3a0250(iVar10,extraout_r1_01,uVar5,uVar2);
    cVar1 = *(char *)(param_1 + 0x9c);
  }
  else {
    piVar4 = (int *)FUN_0c3c1fac();
    *piVar4 = (int)puVar3;
    piVar4[1] = *(int *)(param_1 + 0x98);
    iVar8 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),piVar4);
    if (iVar8 == 0) {
      FUN_0c3c2048(3,0x2cc11118,0x2cc11340,0x3b5);
    }
    FUN_0c3a067c(piVar4);
    uVar5 = FUN_0c3a0250(iVar10,extraout_r1_00,uVar5,uVar2);
    cVar1 = *(char *)(param_1 + 0x9c);
  }
  if (cVar1 == '\0') {
    return uVar5;
  }
  iVar8 = FUN_0c283d44(param_1);
  if (iVar8 < 0) {
    FUN_0c3c2048(3,0x2cc11404,0x2cc11340,0x3c0,0x2cc1128c,0x2cc11340);
  }
  iVar8 = FUN_0c283e08(param_1,0xc3c26c1);
  if (iVar8 < 0) {
    FUN_0c3c2048(3,0x2cc1143c,0x2cc11340,0x3c5,0x2cc1128c,0x2cc11340);
  }
  piVar4 = *(int **)(param_1 + 0x7c);
  FUN_0c3a0c34(piVar4,*(undefined4 *)(param_1 + 0x84));
  if (piVar4 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
  }
  else {
    if (-1 < *(char *)((int)piVar4 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(param_1 + 0x88));
      return uVar5;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
  }
  return 0;
}


