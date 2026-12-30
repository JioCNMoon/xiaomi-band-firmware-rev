// FUN_0c401790 @ 0xc401790  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c401c8c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c401790(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if (param_1 == 0) {
    return 1;
  }
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 == 0) {
    uVar5 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    uVar5 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    uVar23 = FUN_0c486028(*(undefined4 *)(param_2 + 0x18));
    *(undefined8 *)(param_1 + 0x20) = uVar23;
  }
  uVar8 = iVar7 + 1;
  if (0xffff < uVar8) {
    uVar8 = 1;
  }
  *(uint *)(param_1 + 4) = uVar8;
  uVar24 = FUN_0c486028(*(undefined4 *)(param_2 + 0x18));
  uVar3 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar5 = *(undefined4 *)(param_2 + 8);
  uVar11 = *(undefined4 *)(param_2 + 0xc);
  uVar9 = *(undefined4 *)(param_2 + 0x10);
  uVar10 = *(undefined4 *)(param_2 + 0x14);
  uVar20 = *(undefined8 *)(param_1 + 0x10);
  uVar21 = *(undefined8 *)(param_1 + 0x18);
  uVar19 = (undefined4)*(undefined8 *)(param_1 + 0x20);
  uVar22 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20);
  uVar23 = FUN_0c48f0c0(0);
  uVar23 = FUN_0c4860d8(uVar5,uVar11,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar5 = FUN_0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40568000);
  uVar23 = FUN_0c48f0c0(0);
  uVar23 = FUN_0c4860d8(uVar9,uVar10,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar9 = FUN_0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40568000);
  uVar23 = FUN_0c48f4c8(uVar5);
  uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar13 = (undefined4)uVar23;
  uVar23 = FUN_0c4860d8(uVar13,uVar11,0xf2f6f999,0x3f7b6b90);
  uVar23 = FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar13,uVar11);
  uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                     (0,0x3ff00000,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar23 = FUN_0c489214(uVar10);
  uVar25 = FUN_0c48632c(0x40000000,0x415854a6,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar10 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar23 = FUN_0c4897b8(uVar5);
  uVar16 = FUN_0c48f4c8(uVar9);
  uVar17 = FUN_0c4897b8(uVar9);
  uVar26 = FUN_0c485d6c((int)uVar24,uVar3,(int)uVar25,uVar10);
  uVar23 = FUN_0c4860d8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack_a0 = (undefined4)uVar17;
  iStack_9c = (int)((ulonglong)uVar17 >> 0x20);
  uVar17 = FUN_0c4860d8((int)uVar23,uVar5,uStack_a0,iStack_9c);
  uStack_98 = (undefined4)uVar16;
  iStack_94 = (int)((ulonglong)uVar16 >> 0x20);
  uVar26 = FUN_0c4860d8((int)uVar23,uVar5,uStack_98,iStack_94);
  uVar23 = FUN_0c4860d8((int)uVar25,uVar10,0xde1a120d,0x3fefc928);
  uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,uVar3);
  uVar24 = FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar13,uVar11);
  uVar23 = FUN_0c48f0c0(0);
  uVar23 = FUN_0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
  uVar5 = FUN_0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40568000);
  uVar23 = FUN_0c48f0c0(0);
  uVar23 = FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                        (int)((ulonglong)uVar21 >> 0x20));
  uVar9 = FUN_0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40568000);
  uVar23 = FUN_0c48f4c8(uVar5);
  uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar14 = (undefined4)uVar23;
  uVar23 = FUN_0c4860d8(uVar14,uVar12,0xf2f6f999,0x3f7b6b90);
  uVar23 = FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar14,uVar12);
  uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                     (0,0x3ff00000,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar23 = FUN_0c489214(uVar10);
  uVar20 = FUN_0c48632c(0x40000000,0x415854a6,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar10 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar23 = FUN_0c4897b8(uVar5);
  uVar15 = (undefined4)uVar23;
  uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar23 = FUN_0c48f4c8(uVar9);
  uVar16 = FUN_0c4897b8(uVar9);
  uVar21 = FUN_0c485d6c((int)uVar20,uVar10,uVar19,uVar22);
  uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar15,uVar18);
  uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uStack_a0 = (undefined4)uVar16;
  iStack_9c = (int)((ulonglong)uVar16 >> 0x20);
  uVar16 = FUN_0c4860d8((int)uVar21,uVar9,uStack_a0,iStack_9c);
  uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar5 = (undefined4)uVar16;
  uStack_98 = (undefined4)uVar23;
  iStack_94 = (int)((ulonglong)uVar23 >> 0x20);
  uVar23 = FUN_0c4860d8((int)uVar21,uVar9,uStack_98,iStack_94);
  uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar23,
                      (int)((ulonglong)uVar23 >> 0x20));
  uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar9 = (undefined4)uVar23;
  uVar23 = FUN_0c4860d8((int)uVar20,uVar10,0xde1a120d,0x3fefc928);
  uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar19,uVar22);
  uVar23 = FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar14,uVar12);
  uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                      (int)((ulonglong)uVar23 >> 0x20));
  uVar19 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar16 = FUN_0c4860d8(uStack_98,iStack_94 + -0x80000000,uVar5,uVar11);
  uVar17 = FUN_0c4860d8(uVar9,uVar13,uStack_a0,iStack_9c);
  uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
  uVar22 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar10 = (undefined4)uVar16;
  uVar17 = FUN_0c4860d8(uStack_a0,iStack_9c + -0x80000000,uVar5,uVar11);
  uVar20 = FUN_0c4860d8(uVar9,uVar13,uStack_98,iStack_94);
  uVar17 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar20,
                      (int)((ulonglong)uVar20 >> 0x20));
  uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar14,uVar12);
  uVar20 = FUN_0c4860d8((int)uVar23,uVar19,uVar15,uVar18);
  uStack_78 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar20,
                           (int)((ulonglong)uVar20 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uStack_78 >> 0x20);
  uVar3 = (undefined4)uStack_78;
  uStack_80 = uVar16;
  uVar16 = FUN_0c4860d8(uStack_a0,iStack_9c,uVar15,uVar18);
  uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar5,uVar11);
  uVar17 = FUN_0c4860d8(uStack_98,iStack_94,uVar15,uVar18);
  uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar9,uVar13);
  uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
  uVar23 = FUN_0c4860d8((int)uVar23,uVar19,uVar14,uVar12);
  uStack_70 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar23,
                           (int)((ulonglong)uVar23 >> 0x20));
  if (*(int *)(param_1 + 4) == 1) {
    FUN_0c18788a(param_1 + 0x28,&uStack_80,0x18);
    *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
    uVar23 = uStack_80;
    uVar5 = (undefined4)uStack_78;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    iVar7 = FUN_0c4865a8(uVar5,uVar9,uVar10,uVar22);
    if (iVar7 != 0) {
      iVar7 = FUN_0c4865a8(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),uVar3,
                           uVar4);
      if (iVar7 != 0) {
        return 0;
      }
    }
    iVar7 = param_1 + 0x28;
    if (*(ushort *)(param_1 + 0x40) < 2) {
      FUN_0c18788a(param_1 + 0x48,iVar7,0x18);
      FUN_0c18788a(iVar7,&uStack_80,0x18);
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
      return 0;
    }
    iVar1 = FUN_0c4865a8(uVar5,uVar9,uVar10,uVar22);
    if (iVar1 == 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x30);
      uVar13 = *(undefined4 *)(param_1 + 0x34);
      uVar23 = hal_codec_set_adc_hbf_bypass_cnt(uVar11,uVar13,uVar3,uVar4);
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt(uVar5,uVar9,uVar10,uVar22);
      uVar23 = FUN_0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar10 = (undefined4)uVar23;
      uVar23 = FUN_0c4860d8(uVar10,uVar3,*(undefined4 *)(param_1 + 0x48),
                            *(undefined4 *)(param_1 + 0x4c));
      uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),
                          *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
      uVar16 = FUN_0c4860d8(uVar5,uVar9,uVar10,uVar3);
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar11,uVar13,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      iVar6 = (int)((ulonglong)uVar23 >> 0x20);
      iVar1 = FUN_0c4865f8((int)uVar23,iVar6,0,0);
      if (iVar1 == 0) {
        iVar6 = iVar6 + -0x80000000;
      }
      uVar16 = FUN_0c48f2f8(uVar10,iStack_9c,0);
      uVar5 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3ff00000);
      uVar16 = FUN_0c489214(uVar5);
      FUN_0c48632c((int)uVar23,iVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      fVar2 = (float)FUN_0c4866c8();
    }
    else {
      fVar2 = 9999999.0;
    }
    if (fVar2 < *(float *)(param_1 + 8)) {
      FUN_0c18788a(iVar7,&uStack_80,0x18);
      return 0;
    }
    FUN_0c18788a(param_1 + 0x48,iVar7,0x18);
    FUN_0c18788a(iVar7,&uStack_80,0x18);
    uVar23 = *(undefined8 *)(param_1 + 0x48);
    uVar5 = (undefined4)*(undefined8 *)(param_1 + 0x50);
    *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
  }
  if (*(code **)(param_1 + 0x60) != (code *)0x0) {
    (**(code **)(param_1 + 0x60))
              ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar5,*(undefined4 *)(param_1 + 100));
  }
  return 0;
}


