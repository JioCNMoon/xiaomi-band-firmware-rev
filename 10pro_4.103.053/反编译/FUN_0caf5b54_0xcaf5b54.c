// FUN_0caf5b54 @ 0xcaf5b54  (thumb)

float * FUN_0caf5b54(float *param_1,ushort *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  undefined1 uStack_74;
  float fStack_70;
  ushort uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  func_0x0cbbb510(&fStack_68,0,0x40);
  if (param_2 == (ushort *)0x0) {
    uStack_3c = (float)CONCAT13(7,(undefined3)uStack_3c);
    FUN_0c561638(2,0x2ce1a540,0x2ce1a572);
    goto LAB_0caf5b80;
  }
  uVar4 = (uint)*param_2;
  if (uVar4 < 0x10) {
    if ((uVar4 == 0) || (-1 < (int)((0x8076U >> (uVar4 & 0xff)) << 0x1f))) {
LAB_0caf5bd6:
      iVar3 = FUN_0caf5666(uVar4);
      if (iVar3 == 0) {
        if (uVar4 == 3) {
          fVar5 = param_3[4];
          FUN_0c561638(2,0x2ce1a540,0x2ce1a59a,3,*param_3,fVar5);
          uStack_6c = *param_2;
          if (uStack_6c != 3) {
            fVar6 = (float)FUN_0caf5820(param_2);
            *(float *)(param_2 + 8) = fVar6;
            func_0x0cbbb510(auStack_78,0,0x10);
            fStack_90 = *param_3;
            fStack_8c = param_3[1];
            fStack_88 = -1.0;
            uStack_84 = 0xbf800000;
            uStack_80 = 0xbf800000;
            uStack_7c = FUN_0ca9dc2c(param_3[4],param_3[5]);
            fStack_70 = fVar6 / 100.0;
            uStack_74 = 1;
            FUN_0caf76ec(*(undefined4 *)(param_2 + 0x80),&fStack_90);
            fStack_68 = *param_3;
            fStack_64 = param_3[1];
            fStack_40 = *(float *)(param_2 + 0x104);
            fStack_4c = *(float *)(param_2 + 0xfe);
            fStack_60 = *(float *)(param_2 + 0xf4);
            fStack_5c = *(float *)(param_2 + 0xf6);
            fStack_58 = *(float *)(param_2 + 0xf8);
            fStack_54 = *(float *)(param_2 + 0xfa);
            fStack_50 = *(float *)(param_2 + 0xfc);
            fStack_34 = *(float *)(param_2 + 0x10a);
            fStack_38 = *(float *)(param_2 + 0x108);
            fStack_30 = *(float *)(param_2 + 0x10c);
            fStack_44 = *(float *)(param_2 + 0x102);
            fStack_48 = *(float *)(param_2 + 0x100);
            if ((fStack_40 <= 0.01) || (fStack_4c <= 0.01)) {
              fStack_38 = 0.0;
              fStack_4c = 0.0;
            }
            fStack_2c = fStack_40;
            FUN_0c561478(param_2 + 0xc,param_3);
            FUN_0ca9d35c(*(undefined4 *)(param_2 + 0xfc));
            FUN_0ca9d35c(fStack_50);
            uVar7 = FUN_0ca9d35c(fStack_4c);
            uVar8 = FUN_0ca9d35c(extraout_s1);
            uVar9 = FUN_0ca9d35c(fStack_44);
            uVar10 = FUN_0ca9d35c(fStack_48);
            uVar11 = FUN_0ca9d35c(fStack_40);
            FUN_0c561638(1,0x2ce1a540,0x2ce1a5b6,*param_3,param_3[4],fVar5,uVar11,uVar10,uVar9,uVar8
                         ,uVar7);
            FUN_0c561478(param_2 + 0xf0,&fStack_68,0x40);
            *param_1 = fStack_68;
            param_1[1] = fStack_64;
            param_1[2] = fStack_60;
            param_1[3] = fStack_5c;
            param_1[4] = fStack_58;
            param_1[5] = fStack_54;
            param_1[6] = fStack_50;
            param_1[7] = fStack_4c;
            param_1[8] = fStack_48;
            param_1[9] = fStack_44;
            param_1[10] = fStack_40;
            param_1[0xb] = uStack_3c;
            param_1[0xc] = fStack_38;
            param_1[0xd] = fStack_34;
            param_1[0xe] = fStack_30;
            param_1[0xf] = fStack_2c;
            return param_1;
          }
          fVar5 = *param_3;
          fVar6 = param_3[1];
          bVar1 = fVar5 != 0.0;
          bVar2 = fVar6 != 0.0;
          if (bVar1 || bVar2) {
            *(float *)(param_2 + 0xc) = fVar5;
            *(float *)(param_2 + 0xe) = fVar6;
            fVar5 = param_3[4];
            fVar6 = param_3[5];
          }
          if (bVar1 || bVar2) {
            *(float *)(param_2 + 0x14) = fVar5;
            *(float *)(param_2 + 0x16) = fVar6;
          }
          func_0x0cbbb510(&fStack_90,0,0x18);
          iVar3 = FUN_0caf2cd8(&fStack_90);
          if (iVar3 == 0) {
            fStack_68 = *param_3;
            fStack_64 = param_3[1];
            fVar5 = *(float *)(param_2 + 0x112);
            bVar1 = fVar5 < 0.1 == NAN(fVar5);
            fStack_44 = (float)((uint)(fVar5 != 0.1 && bVar1) * (int)fVar5 +
                               (uint)(fVar5 == 0.1 || !bVar1) * 0x3f800000);
            fStack_40 = fStack_90 * fStack_44;
            fStack_48 = fStack_88 / 60.0;
            fStack_38 = fStack_44 * fStack_8c;
            if (fStack_38 == 0.01 || fStack_38 < 0.01 != NAN(fStack_38)) {
              fStack_4c = 0.0;
            }
            else {
              fStack_4c = 1.0 / fStack_38;
            }
            fStack_44 = ((float)(uStack_80 & 0xffff) / 100.0) * fStack_44;
          }
          else {
            uStack_3c = (float)CONCAT13(8,(undefined3)uStack_3c);
          }
          FUN_0c561478(param_2 + 0xf0,&fStack_68,0x40);
        }
        else {
          uStack_3c = (float)CONCAT13(1,(undefined3)uStack_3c);
          FUN_0c561638(2,0x2ce1a540,0x2ce1a581,uVar4);
        }
        goto LAB_0caf5b80;
      }
    }
  }
  else if (uVar4 != 0xd0) goto LAB_0caf5bd6;
  FUN_0caf5b00(param_2,&fStack_68,*param_3,param_3[1]);
  if ((char)param_2[0x138] == '\0') {
    uStack_3c = (float)CONCAT13(8,(undefined3)uStack_3c);
  }
LAB_0caf5b80:
  *param_1 = fStack_68;
  param_1[1] = fStack_64;
  param_1[2] = fStack_60;
  param_1[3] = fStack_5c;
  param_1[4] = fStack_58;
  param_1[5] = fStack_54;
  param_1[6] = fStack_50;
  param_1[7] = fStack_4c;
  param_1[8] = fStack_48;
  param_1[9] = fStack_44;
  param_1[10] = fStack_40;
  param_1[0xb] = uStack_3c;
  param_1[0xc] = fStack_38;
  param_1[0xd] = fStack_34;
  param_1[0xe] = fStack_30;
  param_1[0xf] = fStack_2c;
  return param_1;
}


