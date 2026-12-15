// FUN_0c1bae90 @ 0xc1bae90  (thumb)

undefined4 FUN_0c1bae90(undefined4 param_1)

{
  ulonglong uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [20];
  uint uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  puVar2 = (uint *)FUN_0c19df0c(param_1,0xfff0b9d7);
  uVar10 = puVar2[2];
  uVar7 = puVar2[3];
  uStack_30._4_4_ = uVar7 + (uVar7 << 2 | uVar10 >> 0x1e) + (uint)CARRY4(uVar10 * 4,uVar10);
  uVar11 = uVar10 ^ puVar2[6];
  uVar15 = *puVar2 ^ puVar2[4];
  uVar5 = puVar2[7] ^ uVar7;
  uVar14 = puVar2[1] ^ puVar2[5];
  *puVar2 = *puVar2 ^ uVar11;
  puVar2[1] = puVar2[1] ^ uVar5;
  uVar9 = uStack_30._4_4_ * 0x80 | uVar10 * 5 >> 0x19;
  puVar2[3] = uVar7 ^ uVar14;
  uVar6 = uVar10 * 0x280 | uStack_30._4_4_ >> 0x19;
  puVar2[6] = uVar11 >> 0x13 | uVar5 << 0xd;
  uVar12 = uVar6 * 9;
  puVar2[5] = (uVar7 << 0x11 | uVar10 >> 0xf) ^ uVar14;
  puVar2[7] = uVar5 >> 0x13 | uVar11 << 0xd;
  puVar2[2] = uVar10 ^ uVar15;
  puVar2[4] = uVar15 ^ uVar10 << 0x11;
  uVar9 = uVar9 + (uVar9 << 3 | uVar10 * 0x280 >> 0x1d) + (uint)CARRY4(uVar6 * 8,uVar6);
  iVar3 = FUN_0c19d3ac(param_1);
  if (iVar3 == 1) {
    lVar19 = FUN_0c1a034c(param_1,1);
    iVar3 = (int)((ulonglong)lVar19 >> 0x20);
    if (lVar19 == 0) {
      FUN_0c19e0f0(param_1,iVar3,uVar12,uVar9);
      return 1;
    }
    iStack_40 = 0;
    uVar5 = 1;
    uVar18 = CONCAT44(uStack_30._4_4_,1);
    if ((int)(uint)((int)lVar19 == 0) <= iVar3) goto LAB_0c1bafa0;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 0) {
        iVar3 = FUN_0c1a5a10(param_1,1,auStack_8c);
        if ((iVar3 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
          FUN_0c19e1b0(param_1,0x2ccef414);
        }
        else {
          FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
        }
        FUN_0c19e190(param_1,0x2cbbe12c,&stack0xfffffff8);
        FUN_0c19f2f4(param_1,2);
        uVar4 = FUN_0c19f248(param_1);
        return uVar4;
      }
      uVar18 = FUN_0ca9d3a0(uVar12 >> 0xb | uVar9 * 0x200000,uVar9 >> 0xb);
      uVar4 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3ca00000);
      FUN_0c19e0d4(uVar4,param_1);
      return 1;
    }
    uStack_30 = FUN_0c1a034c(param_1,1);
    lVar19 = FUN_0c1a034c(param_1,2);
    iVar3 = (int)((ulonglong)lVar19 >> 0x20);
    bVar17 = (uint)lVar19 < (uint)uStack_30;
    iStack_40 = uStack_30._4_4_;
    uVar5 = (uint)uStack_30;
    uVar18 = uStack_30;
    if ((int)((iVar3 - uStack_30._4_4_) - (uint)bVar17) < 0 ==
        (SBORROW4(iVar3,uStack_30._4_4_) != SBORROW4(iVar3 - uStack_30._4_4_,(uint)bVar17)))
    goto LAB_0c1bafa0;
  }
  FUN_0c19fc20(param_1,1,0x2cbbe148);
  uVar18 = CONCAT44(uStack_30._4_4_,uVar5);
LAB_0c1bafa0:
  uStack_30._4_4_ = (uint)((ulonglong)uVar18 >> 0x20);
  uVar5 = (uint)uVar18;
  uVar1 = lVar19 - CONCAT44(iStack_40,uVar5);
  uStack_30._0_4_ = (uint)uVar1;
  uStack_34 = (uint)(uVar1 >> 0x20);
  if ((uVar1 + 1 & uVar1) == 0) {
    uVar12 = (uint)uStack_30 & uVar12;
    uVar9 = uStack_34 & uVar9;
  }
  else {
    uVar7 = (uint)uStack_30 >> 1 | uStack_34 * -0x80000000 | (uint)uStack_30;
    uVar6 = uStack_34 | uStack_34 >> 1;
    uVar7 = uVar7 | uVar7 >> 2 | uVar6 << 0x1e;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar7 = uVar7 | uVar7 >> 4 | uVar6 << 0x1c;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar7 = uVar7 | uVar7 >> 8 | uVar6 << 0x18;
    uVar6 = uVar6 | uVar6 >> 8;
    uStack_38 = uVar6 | uVar6 >> 0x10;
    uStack_3c = uVar7 | uVar7 >> 0x10 | uVar6 << 0x10 | uStack_38;
    uVar12 = uVar12 & uStack_3c;
    uVar9 = uVar9 & uStack_38;
    if (uStack_34 <= uVar9 && (uint)(uVar12 <= (uint)uStack_30) <= uStack_34 - uVar9) {
      uVar7 = puVar2[5];
      uVar11 = puVar2[6];
      uVar16 = puVar2[1];
      uVar14 = puVar2[3];
      uVar15 = puVar2[4];
      uStack_30._4_4_ = *puVar2;
      uVar10 = puVar2[7];
      uVar6 = puVar2[2];
      do {
        uVar13 = uVar11 ^ uVar6;
        uVar15 = uStack_30._4_4_ ^ uVar15;
        uStack_30._4_4_ = uVar13 ^ uStack_30._4_4_;
        uVar12 = uVar14 + (uVar14 << 2 | uVar6 >> 0x1e) + (uint)CARRY4(uVar6 * 4,uVar6);
        uVar8 = uVar14 << 0x11;
        uVar11 = uVar6 * 0x280 | uVar12 >> 0x19;
        uVar9 = uVar12 * 0x80 | uVar6 * 5 >> 0x19;
        uVar10 = uVar10 ^ uVar14;
        uVar14 = uVar14 ^ uVar16 ^ uVar7;
        uVar7 = (uVar8 | uVar6 >> 0xf) ^ uVar16 ^ uVar7;
        uVar12 = uStack_3c & uVar11 * 9;
        uVar9 = uStack_38 &
                uVar9 + (uVar9 << 3 | uVar6 * 0x280 >> 0x1d) + (uint)CARRY4(uVar11 * 8,uVar11);
        uVar16 = uVar10 ^ uVar16;
        uVar11 = uVar13 >> 0x13 | uVar10 << 0xd;
        uVar8 = uVar15 ^ uVar6;
        uVar10 = uVar10 >> 0x13 | uVar13 << 0xd;
        uVar15 = uVar15 ^ uVar6 << 0x11;
        uVar6 = uVar8;
      } while (uStack_34 <= uVar9 && (uint)(uVar12 <= (uint)uStack_30) <= uStack_34 - uVar9);
      *puVar2 = uStack_30._4_4_;
      puVar2[1] = uVar16;
      puVar2[2] = uVar8;
      puVar2[3] = uVar14;
      puVar2[4] = uVar15;
      puVar2[5] = uVar7;
      puVar2[6] = uVar11;
      puVar2[7] = uVar10;
      uStack_4c = uVar5;
      uStack_48 = param_1;
      puStack_44 = puVar2;
    }
  }
  FUN_0c19e0f0(param_1,iStack_40,uVar12 + uVar5,uVar9 + iStack_40 + (uint)CARRY4(uVar12,uVar5));
  return 1;
}


