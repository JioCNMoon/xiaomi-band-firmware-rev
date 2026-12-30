// FUN_0c3d9238 @ 0xc3d9238  (thumb)

void FUN_0c3d9238(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  undefined3 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  uint uVar25;
  int iVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  byte bStack_88;
  short sStack_7a;
  short sStack_78;
  short sStack_76;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [2];
  byte bStack_46;
  byte bStack_40;
  char cStack_39;
  byte bStack_38;
  
  uStack_74 = param_4[2];
  uStack_6c = *(undefined4 *)(param_5 + 8);
  uStack_70 = *(undefined4 *)(param_3 + 8);
  uVar24 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 8));
  uVar24 = _fusion_center_update_image
                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x40239999);
  _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40aff400);
  sStack_7a = FUN_0c67e40c();
  uVar24 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xc));
  uVar24 = _fusion_center_update_image
                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x40239999);
  _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40aff400);
  sStack_78 = FUN_0c67e40c();
  uVar24 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x10));
  uVar24 = _fusion_center_update_image
                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x40239999);
  _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40aff400);
  sStack_76 = FUN_0c67e40c();
  iVar3 = FUN_0c6e3bb0(&uStack_74,&uStack_70,&uStack_6c,*(undefined1 *)(param_4 + 7),
                       *(undefined1 *)(param_3 + 0x1c),*(undefined1 *)(param_5 + 0x1c),&sStack_7a,
                       &sStack_78,&sStack_76,1);
  if (iVar3 != 1) {
    FUN_0c130d20(7,0x2cb7eda0,0x2cb7eb94,iVar3);
  }
  FUN_0c6e3c50(auStack_48);
  uVar7 = (uint)bStack_46;
  uVar8 = (uint)bStack_40;
  bStack_88 = bStack_40;
  iStack_64 = 0;
  uStack_60 = 0;
  iStack_54 = 0;
  uStack_50 = 0;
  iStack_68 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_4c = 0;
  FUN_0c141fe0(0,&uStack_58);
  uVar25 = uStack_50 / 1000000;
  uVar4 = uStack_58 * 1000 + uVar25;
  uVar25 = (((iStack_54 +
             ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
              (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d) +
           ((int)uVar25 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar25)) - iRam2010b994;
  uVar22 = (uint)(uVar4 < uRam2010b990);
  if (uVar25 != uVar22 || uVar25 - uVar22 < (uint)(700 < uVar4 - uRam2010b990)) {
    uStack_58 = 0;
    iStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    FUN_0c141fe0(0,&uStack_58);
    iVar26 = iStack_54;
    uVar4 = uStack_58;
    uVar25 = uStack_58 * 0x3e01;
    iVar16 = iStack_54 +
             ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
              (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
    uVar22 = uStack_50 / 1000;
    uVar13 = uStack_58 * 0xf8040;
    uStack_4c = 0;
    uStack_58 = 0;
    iStack_54 = 0;
    uStack_50 = 0;
    iStack_68 = uVar4 * 1000000 + uVar22;
    iStack_64 = iVar26 + (((iVar16 * 0x40 | uVar25 >> 0x1a) - iVar16) - (uint)(uVar13 < uVar25)) +
                         (uint)CARRY4(uVar4 * 999999,uVar4) +
                ((int)uVar22 >> 0x1f) + (uint)CARRY4(uVar4 * 1000000,uVar22);
    FUN_0c141fe0(0,&uStack_58);
    uVar25 = uStack_50 / 1000000;
    uRam2010b990 = uStack_58 * 1000 + uVar25;
    iRam2010b994 = ((iStack_54 +
                    ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
                     (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d) +
                   ((int)uVar25 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar25);
    if (uVar7 - 1 < 2) {
      uVar6 = 0x1f;
    }
    else if (uVar7 - 4 < 2) {
      uVar6 = 0x21;
    }
    else if (cStack_39 == '\0') {
      if (bStack_38 < 0x10) {
        uVar6 = 3;
      }
      else {
        if (uVar7 != 0) {
          uVar7 = 1;
        }
        uVar6 = (undefined1)(uVar7 << 2);
      }
    }
    else {
      uVar6 = 1;
    }
    uStack_60._0_3_ = CONCAT12(uVar6,(undefined2)uStack_60);
    FUN_0c3d91b8(param_1,&iStack_68);
  }
  uStack_58 = 0;
  iStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  FUN_0c141fe0(0,&uStack_58);
  uVar35 = 0;
  uVar36 = 0;
  uVar34 = 0;
  uVar31 = 0;
  uVar32 = 0;
  uVar33 = 0;
  uVar29 = 0;
  uVar30 = 0;
  uVar27 = 0;
  uVar28 = 0;
  uVar25 = uStack_50 / 1000000;
  iVar19 = uStack_58 * 1000 + uVar25;
  iVar21 = ((iStack_54 +
            ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
             (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d) +
           ((int)uVar25 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar25);
  uVar4 = (uint)*(ushort *)(param_4 + 7);
  uVar9 = param_4[6];
  uVar10 = param_4[2];
  uVar7 = (uint)*(ushort *)(param_3 + 0x1c);
  uVar11 = *(undefined4 *)(param_3 + 0x18);
  uVar12 = *(undefined4 *)(param_3 + 8);
  uVar13 = (uint)*(ushort *)(param_5 + 0x1c);
  uVar14 = *(undefined4 *)(param_5 + 0x18);
  uVar15 = *(undefined4 *)(param_5 + 8);
  iVar16 = (int)sStack_76;
  iVar17 = (int)sStack_78;
  iVar18 = (int)sStack_7a;
  uVar25 = uVar8;
  iVar26 = iVar3;
  uVar22 = uVar8;
  uVar24 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
  LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f004);
  if ((iVar3 == 1) && (uVar8 != 0)) {
    uStack_58 = 0;
    iStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    FUN_0c141fe0(0,&uStack_58);
    iVar3 = iRam2010b9b0;
    iVar5 = iStack_54 +
            ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
             (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
    uVar1 = uStack_50 / 1000;
    uVar20 = uStack_58 * 1000000 + uVar1;
    iVar5 = iStack_54 +
            (((iVar5 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar5) -
            (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
            (uint)CARRY4(uStack_58 * 999999,uStack_58) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar1);
    if ((uVar8 != *(uint *)(param_1 + 0x20)) ||
       ((uint)(uVar20 - *(uint *)(param_1 + 0x28) < 1000000) <=
        -((iVar5 - *(int *)(param_1 + 0x2c)) - (uint)(uVar20 < *(uint *)(param_1 + 0x28))))) {
      uStack_4c = 0;
      *(uint *)(param_1 + 0x20) = uVar8;
      uStack_50._1_3_ = 0;
      uVar2 = uStack_50._1_3_;
      uStack_50._1_3_ = 0;
      uStack_58 = uVar20;
      iStack_54 = iVar5;
      if (iVar3 << 0x1e < 0) {
        uStack_50._1_3_ = uVar2;
        bStack_88 = FUN_0c3d8c10(param_1,&uStack_58,uVar8,iVar3 << 0x1e,iVar19,iVar21,uVar24,iVar18,
                                 iVar17,iVar16,uVar15,uVar14,uVar13,uVar12,uVar11,uVar7,uVar10,uVar9
                                 ,uVar4,uVar25,iVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,
                                 uVar33,uVar22,uVar34,uVar35,uVar36);
      }
      uStack_50 = CONCAT31(uStack_50._1_3_,bStack_88);
      uVar9 = uStack_50;
      bVar23 = uVar20 < uRam2010b998;
      uVar22 = uVar20 - uRam2010b998;
      uVar25 = iVar5 - iRam2010b99c;
      uStack_50._0_3_ = CONCAT12(uStack_60._2_1_,(short)uVar9);
      *(uint *)(param_1 + 0x1f0) = uStack_58;
      *(int *)(param_1 + 500) = iStack_54;
      *(undefined4 *)(param_1 + 0x1f8) = uVar9;
      *(undefined4 *)(param_1 + 0x1fc) = uStack_4c;
      if (uVar25 != bVar23 || uVar25 - bVar23 < (uint)(27999999 < uVar22)) {
        FUN_0c3d91b8(param_1,&uStack_58);
      }
      *(uint *)(param_1 + 0x28) = uVar20;
      *(int *)(param_1 + 0x2c) = iVar5;
    }
  }
  return;
}


