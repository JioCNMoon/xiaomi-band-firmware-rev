// FUN_0c4dd778 @ 0xc4dd778  (thumb)

undefined4 FUN_0c4dd778(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar6;
  undefined4 extraout_r1_03;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int *unaff_r6;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int unaff_r11;
  undefined4 *puVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_e0;
  int iStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  int iStack_c8;
  int iStack_c4;
  undefined4 auStack_c0 [4];
  int iStack_b0;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_94;
  uint uStack_90;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar14 = (uint *)&uStack_70;
  piVar11 = &iStack_58;
  iVar4 = param_4;
  iVar3 = FUN_0c4c0fec(param_3,param_4);
  if (iVar3 != 0) {
    uVar10 = *param_1;
    uStack_68 = FUN_0c4c1718(uVar10);
    uStack_54 = (undefined4)((ulonglong)uStack_68 >> 0x20);
    uVar9 = (undefined4)uStack_68;
    uStack_70 = CONCAT44(uStack_70._4_4_,0x2cc21614);
    FUN_0c4c1b5c(uVar10,uStack_54,param_1[6],param_1[7]);
    uVar15 = FUN_0c4c1ac4(uVar10,0xc4dd479,0x2cbc9468,0);
    uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iStack_58 = (int)uVar15;
    uStack_70 = *(undefined8 *)(param_1 + 6);
    uVar15 = FUN_0c4c268c(uVar10,uVar5,iStack_58,uVar5);
    FUN_0c4c1044(uVar10,(int)((ulonglong)uVar15 >> 0x20),iStack_58,uVar5);
    uStack_70 = CONCAT44(uStack_70._4_4_,0x2cbc9468);
    uStack_68 = uVar15;
    FUN_0c4c1b5c(uVar10,extraout_r1,param_1[6],param_1[7]);
    FUN_0c4c0444(auStack_50,uVar10,param_3,param_4);
LAB_0c4dd802:
    do {
      iVar4 = FUN_0c4c04a8(auStack_50);
      while( true ) {
        if (iVar4 == 0) {
          FUN_0c4c051c(auStack_50);
          return 1;
        }
        if (iStack_34 == 0) {
          iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        uVar2 = uStack_2c;
        uVar5 = uStack_30;
        iVar4 = iStack_34;
        puVar7 = (undefined4 *)0x2cdb49f0;
        do {
          puVar7 = puVar7 + 1;
          iVar3 = func_0x0c597140(*puVar7,iVar4);
          if (iVar3 == 0) goto LAB_0c4dd802;
        } while (puVar7 != (undefined4 *)0x2cdb4a14);
        uStack_70._0_4_ = 0x11b;
        uStack_70._4_4_ = iVar4;
        FUN_0ca4ef40(6,0,0x2cc2181c,0x2cc21810);
        uVar15 = FUN_0c4c1004(uVar10,extraout_r1_00,uVar5,uVar2);
        uVar1 = uStack_54;
        if ((int)uVar15 == 0) break;
        uStack_70._4_4_ = uStack_54;
        uStack_70._0_4_ = uVar9;
        uVar15 = FUN_0c4c268c(uVar10);
        uStack_70 = CONCAT44(uStack_70._4_4_,iVar4);
        uStack_60 = 7;
        uStack_68 = uVar15;
        FUN_0c4c16b4(uVar10,7,uVar9,uVar1);
        iVar4 = FUN_0c4c04a8(auStack_50);
      }
      uVar15 = FUN_0c4c1a20(uVar10,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar2);
      uStack_70 = CONCAT44(uStack_70._4_4_,iVar4);
      uStack_60 = 7;
      uStack_68 = uVar15;
      FUN_0c4c16b4(uVar10,7,uVar9,uStack_54);
    } while( true );
  }
  uVar16 = FUN_0ca3dfe4(0x2cc217d0,0x109);
  uVar15 = CONCAT44(uStack_d8._4_4_,(int)uStack_d8);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar8 = iVar3 >> 0x18;
  if (-1 < (int)(uVar8 - 0xbc)) {
    uStack_90 = uVar6 >> 0x11;
    iStack_94 = iVar4 + iVar3 + (int)uVar16;
    unaff_r6 = (int *)(iVar3 >> 0x1f);
    puVar14 = (uint *)&iStack_e0;
    param_4 = *unaff_r6;
    piVar11 = &iStack_c8;
    iStack_c4 = iVar4;
    FUN_0c4c0444(auStack_c0,param_4);
    iStack_c8 = iVar3;
LAB_0c4dd90e:
    iVar4 = FUN_0c4c04a8(auStack_c0);
    unaff_r11 = iStack_c8;
    while (iStack_c8 = unaff_r11, iVar4 != 0) {
      if (iStack_a4 == 0) {
        iStack_a4 = FUN_0c4c1b0c(auStack_c0[0],*(undefined4 *)(iStack_b0 + iStack_a8 * 8 + 4));
      }
      uVar5 = uStack_9c;
      uVar9 = uStack_a0;
      iVar4 = iStack_a4;
      puVar7 = (undefined4 *)0x2cdb49dc;
      do {
        puVar13 = puVar7 + 1;
        iVar3 = func_0x0c597140(*puVar7,iVar4);
        if (iVar3 == 0) goto LAB_0c4dd90e;
        puVar7 = puVar13;
      } while (puVar13 != (undefined4 *)0x2cdb49f4);
      iStack_e0 = 0x13f;
      iStack_dc = iVar4;
      FUN_0ca4ef40(6,0,0x2cc21858,0x2cc21844);
      iVar3 = unaff_r6[2];
      iVar12 = unaff_r6[3];
      uVar15 = FUN_0c4c1a20(param_4,extraout_r1_01,uVar9,uVar5);
      iStack_d0 = 7;
      iStack_e0 = iVar4;
      uStack_d8 = uVar15;
      FUN_0c4c16b4(param_4,7,iVar3,iVar12);
      iVar4 = FUN_0c4c04a8(auStack_c0);
      unaff_r11 = iStack_c8;
    }
    iVar3 = FUN_0c4c0eac(param_4);
    if (*(int *)(iVar3 + 0x88) == 2) {
      uVar15 = FUN_0c4c1798(param_4,1);
      iStack_e0 = 0x2cc1ef34;
      iStack_d0 = iVar4;
      uStack_d8 = uVar15;
      iVar4 = FUN_0c4c16b4(param_4,(int)((ulonglong)uVar15 >> 0x20),unaff_r11,iStack_c4);
      if (iVar4 < 0) {
        iStack_e0 = 0x14c;
        FUN_0ca4ef40(3,0,0x2cc21888,0x2cc21844);
        FUN_0c4c1d40(param_4);
        uVar9 = 0;
        goto LAB_0c4dd9fe;
      }
      uStack_d8._0_4_ = unaff_r6[2];
      iStack_e0 = 0x150;
      iStack_dc = unaff_r11;
      FUN_0ca4ef40(6,0,0x2cc218c8,0x2cc21844);
    }
    iVar4 = unaff_r6[2];
    iVar3 = unaff_r6[3];
    uVar15 = FUN_0c4c1ac4(param_4,0xc4dd43d,0x2cc21914,0);
    iStack_e0 = 0x2cc21914;
    uVar8 = 7;
    iStack_d0 = 7;
    uStack_d8 = uVar15;
    FUN_0c4c16b4(param_4,(int)((ulonglong)uVar15 >> 0x20),iVar4,iVar3);
    uVar15 = FUN_0c4c1a20(param_4,extraout_r1_02,unaff_r6[2],unaff_r6[3]);
    uVar6 = 0x2cc1a5f4;
    iStack_d0 = 7;
  }
  uStack_d8 = uVar15;
  *puVar14 = uVar6;
  FUN_0c4c16b4(param_4);
  uVar15 = FUN_0c4c1a20(param_4,extraout_r1_03,unaff_r6[2],unaff_r6[3]);
  puVar14[4] = uVar8;
  iVar4 = piVar11[1];
  *(undefined8 *)(puVar14 + 2) = uVar15;
  *puVar14 = 0x2cc1ee80;
  FUN_0c4c16b4(param_4,0x2cc1ee80,unaff_r11,iVar4);
  uVar9 = 1;
LAB_0c4dd9fe:
  FUN_0c4c051c(piVar11 + 2);
  return uVar9;
}


