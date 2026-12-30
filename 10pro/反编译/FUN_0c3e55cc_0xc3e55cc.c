// FUN_0c3e55cc @ 0xc3e55cc  (thumb)

void FUN_0c3e55cc(float param_1,float param_2,float param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  FUN_0c141fe0(0,&uStack_50);
  iVar3 = iStack_48;
  iVar6 = iStack_4c;
  uVar2 = uStack_50;
  uStack_44 = 0;
  uStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  FUN_0c141fe0(0,&uStack_50);
  uVar1 = iStack_48 / 1000000;
  uVar5 = uStack_50 * 1000 + uVar1;
  iVar7 = ((iStack_4c +
           ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
            (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_50 * 0x7c,uStack_50)) * 8 | uStack_50 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000,uVar1);
  uVar8 = FUN_0c67e7f8(param_6,param_7,1000,0);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if (((param_1 == 0.0) && (param_2 == 0.0)) && (param_3 == 0.0)) {
    uVar22 = 0xffffffff;
    uVar23 = 0xffffffff;
    uVar20 = 0;
    uVar21 = 0xbff00000;
    uVar18 = 0;
    uVar19 = 0xbff00000;
    uVar16 = 0;
    uVar17 = 0xbff00000;
    uStack_68 = 0;
    iStack_64 = 0;
    uVar14 = 0;
    uVar15 = 0;
    uVar9 = FUN_0c67ddfc(param_10);
    uVar10 = FUN_0c67ddfc(param_9);
    uVar11 = FUN_0c67ddfc(param_8);
    LE_Set_Resolvable_Private_Address_Timeout
              (param_4,0,0x2cb801ac,uVar4,uVar5,iVar7,uVar8,uVar11,uVar10,uVar9,uVar14,uVar15,uVar16
               ,uVar17,uVar18,uVar19,uVar20,uVar21,uVar22,uVar23);
  }
  else {
    FUN_0c67ddfc(param_3);
    FUN_0c67ddfc(param_2);
    uVar9 = FUN_0c67ddfc(param_1);
    uVar10 = FUN_0c67e7f8(param_12,param_13,1000,0);
    uVar11 = FUN_0c67ddfc(param_10);
    uVar12 = FUN_0c67ddfc(param_9);
    uVar13 = FUN_0c67ddfc(param_8);
    LE_Set_Resolvable_Private_Address_Timeout
              (param_4,0,0x2cb80220,uVar4,uVar5,iVar7,uVar8,uVar13,uVar12,uVar11,uVar10,uVar9);
    uStack_68 = uVar5;
    iStack_64 = iVar7;
  }
  iStack_48 = param_8;
  uStack_44 = param_9;
  uStack_40 = param_10;
  uStack_50 = uVar5;
  iStack_4c = iVar7;
  iVar7 = FUN_0c6b5cd4(*(undefined4 *)(param_4 + 0x70),param_2,uStack_68,iStack_64,param_1,param_2,
                       param_3,uStack_54,uVar5,iVar7,param_8,param_9,param_10,uStack_3c);
  if (iVar7 == 4) {
    iVar7 = iVar6 + ((((iVar6 << 5 | uVar2 >> 0x1b) - iVar6) - (uint)(uVar2 * 0x20 < uVar2)) * 0x200
                    | uVar2 * 0x1f >> 0x17) + (uint)CARRY4(uVar2 * 0x3e00,uVar2);
    uVar1 = iVar3 / 1000;
    uVar5 = uVar2 * 1000000 + uVar1;
    iVar6 = iVar6 + (((iVar7 * 0x40 | uVar2 * 0x3e01 >> 0x1a) - iVar7) -
                    (uint)(uVar2 * 0xf8040 < uVar2 * 0x3e01)) + (uint)CARRY4(uVar2 * 999999,uVar2) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2 * 1000000,uVar1);
    if ((uint)(uVar5 - uRam2010bd08 < 1000000) <=
        -((iVar6 - iRam2010bd0c) - (uint)(uVar5 < uRam2010bd08))) {
      cRam2010bd01 = cRam2010bd01 + '\x01';
      FUN_0c3e5450(param_4);
      uRam2010bd08 = uVar5;
      iRam2010bd0c = iVar6;
    }
  }
  return;
}


