// FUN_0caf5e64 @ 0xcaf5e64  (thumb)

undefined4 * FUN_0caf5e64(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  func_0x0cbbb510(&uStack_70,0,0x40);
  if (param_2 == (ushort *)0x0) {
    uVar7 = 0x2ce1a5e4;
    uStack_44 = CONCAT13(7,(undefined3)uStack_44);
LAB_0caf5e88:
    FUN_0c561638(2,0x2ce1a540,uVar7);
  }
  else {
    uVar8 = (uint)*param_2;
    if (uVar8 < 0x10) {
      if ((uVar8 == 0) || (-1 < (int)((0x8076U >> (uVar8 & 0xff)) << 0x1f))) {
LAB_0caf5ee4:
        iVar4 = FUN_0caf5666(uVar8);
        if (iVar4 == 0) {
          if (*(int *)(param_2 + 0xea) != 0) {
            if (uVar8 == 0x2c6) {
              fStack_48 = *(float *)(param_2 + 0x104);
              uStack_70 = *param_3;
              uStack_6c = param_3[1];
              fStack_54 = *(float *)(param_2 + 0xfe);
              uStack_68 = *(undefined4 *)(param_2 + 0xf4);
              uStack_64 = *(undefined4 *)(param_2 + 0xf6);
              uStack_60 = *(undefined4 *)(param_2 + 0xf8);
              uStack_5c = *(undefined4 *)(param_2 + 0xfa);
              uStack_58 = *(undefined4 *)(param_2 + 0xfc);
              uStack_50 = *(undefined4 *)(param_2 + 0x100);
              uStack_4c = *(undefined4 *)(param_2 + 0x102);
              uStack_40 = *(undefined4 *)(param_2 + 0x108);
              uStack_3c = *(undefined4 *)(param_2 + 0x10a);
              uStack_38 = *(undefined4 *)(param_2 + 0x10c);
              if ((fStack_48 <= 0.01) || (fStack_54 <= 0.01)) {
                uStack_40 = 0;
                fStack_54 = 0.0;
              }
              uVar16 = *(undefined8 *)(param_2 + 0x18);
              uVar11 = *(undefined4 *)(param_2 + 0x20);
              uVar12 = *(undefined4 *)(param_2 + 0x22);
              uVar15 = *(undefined8 *)(param_2 + 0x1c);
              uVar10 = *(undefined4 *)(param_2 + 0x24);
              uVar9 = *(undefined4 *)(param_2 + 0x26);
              fStack_34 = fStack_48;
              FUN_0c561498(&uStack_a0,0,0x30);
              uStack_a0 = uStack_a0 & 0xffffff00;
              uStack_98._0_4_ = (undefined4)uVar16;
              uStack_98._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
              uVar7 = uStack_98._4_4_;
              uStack_88._0_4_ = (undefined4)uVar15;
              uStack_88._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
              uVar1 = uStack_88._4_4_;
              uVar2 = (undefined4)uStack_98;
              uStack_98 = uVar16;
              uStack_90 = uVar10;
              uVar3 = (undefined4)uStack_88;
              uStack_88 = uVar15;
              uStack_80 = uVar11;
              uStack_7c = uVar12;
              uStack_78 = uVar9;
              iVar4 = FUN_0caf4240(param_3[2],*(undefined4 *)(param_2 + 0xea),uVar12,*param_3,
                                   param_3[1],uStack_a0,uStack_9c,uVar2,uVar7,uVar10,uStack_8c,uVar3
                                   ,uVar1,uVar11,uVar12,uVar9,uStack_74,0,1);
              if (0 < iVar4) {
                FUN_0c561638(2,0x2ce1a540,0x2ce1a61a);
              }
              uStack_b0 = 0;
              iVar4 = FUN_0caf4490(*(undefined4 *)(param_2 + 0xea),&uStack_b0);
              if (iVar4 == 0) {
                uStack_3c = uStack_b0;
              }
              uStack_ac = 0;
              iVar4 = FUN_0caf44bc(*(undefined4 *)(param_2 + 0xea),&uStack_ac);
              if (iVar4 == 0) {
                uStack_38 = uStack_ac;
              }
              fStack_a8 = 0.0;
              iVar4 = FUN_0caf44e8(*(undefined4 *)(param_2 + 0xea),&fStack_a8);
              if (iVar4 != 0) {
                fStack_a8 = 0.0;
              }
              pfVar5 = (float *)FUN_0caf8918(*(undefined4 *)(param_2 + 0x80));
              fVar14 = *pfVar5;
              fVar13 = *(float *)(param_2 + 0xee);
              *(float *)(param_2 + 0xee) = fVar14;
              if ((char)param_2[0x110] != '\0') {
                fVar14 = fVar14 - fVar13;
                fStack_34 = (float)FUN_0c5614a8(fStack_a8 * fStack_a8 + fVar14 * fVar14);
                fStack_34 = fStack_34 + *(float *)(param_2 + 0xec);
                *(float *)(param_2 + 0xec) = fStack_34;
              }
              uStack_a4 = 0;
              iVar6 = FUN_0caf4464(*(undefined4 *)(param_2 + 0xea),&uStack_a4);
              uVar7 = uStack_a4;
              if (iVar6 == 0) {
                uStack_58 = uStack_a4;
                uVar16 = FUN_0ca9d35c(param_3[2]);
                uVar15 = FUN_0ca9d35c(uVar7);
                FUN_0c561638(1,0x2ce1a540,0x2ce1a62f);
              }
              else {
                uVar16 = FUN_0ca9d35c(param_3[2]);
                uVar15 = FUN_0ca9d35c(uStack_58);
                FUN_0c561638(2,0x2ce1a540,0x2ce1a645,iVar4,uVar15,uVar16);
              }
              uStack_50 = *(undefined4 *)(param_2 + 0x100);
              fStack_54 = *(float *)(param_2 + 0xfe);
              uStack_40 = *(undefined4 *)(param_2 + 0x108);
              uStack_4c = *(undefined4 *)(param_2 + 0x102);
              FUN_0c561478(param_2 + 0xf0,&uStack_70,0x40,uStack_4c,uVar15,uVar16);
            }
            else {
              uStack_44 = CONCAT13(1,(undefined3)uStack_44);
              FUN_0c561638(2,0x2ce1a540,0x2ce1a606,uVar8);
            }
            goto LAB_0caf5ebc;
          }
          uVar7 = 0x2ce1a5f3;
          uStack_44 = CONCAT13(8,(undefined3)uStack_44);
          goto LAB_0caf5e88;
        }
      }
    }
    else if (uVar8 != 0xd0) goto LAB_0caf5ee4;
    FUN_0caf5b00(param_2,&uStack_70,*param_3,param_3[1]);
    if ((char)param_2[0x138] == '\0') {
      uStack_44 = CONCAT13(8,(undefined3)uStack_44);
    }
  }
LAB_0caf5ebc:
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  param_1[3] = uStack_64;
  param_1[4] = uStack_60;
  param_1[5] = uStack_5c;
  param_1[6] = uStack_58;
  param_1[7] = fStack_54;
  param_1[8] = uStack_50;
  param_1[9] = uStack_4c;
  param_1[10] = fStack_48;
  param_1[0xb] = uStack_44;
  param_1[0xc] = uStack_40;
  param_1[0xd] = uStack_3c;
  param_1[0xe] = uStack_38;
  param_1[0xf] = fStack_34;
  return param_1;
}


