// FUN_0c5c9eb0 @ 0xc5c9eb0  (thumb)

void FUN_0c5c9eb0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  uStack_50 = 0;
  uStack_4c = 0;
  fStack_48 = 0.0;
  uStack_44 = 0;
  uVar5 = func_0x0c595b60(param_3,&uStack_50);
  fVar4 = fStack_48;
  if (fStack_48 < 63.0 == NAN(fStack_48)) {
    uVar11 = FUN_0ca9d35c(uStack_44);
    uVar12 = FUN_0ca9d35c(fVar4);
    uVar13 = FUN_0ca9d35c(uStack_4c);
    uVar14 = FUN_0ca9d35c(uStack_50);
    FUN_0ca4ef40(6,0,0x2cc3b304,0x2cc3b160,uVar14,uVar13,uVar12,uVar11,uVar5);
  }
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_0ca61a5c(1,&uStack_40);
  uVar1 = uStack_40 * 0x3e01;
  iVar8 = iStack_3c +
          ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
           (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
  uVar2 = iStack_38 / 1000;
  uVar7 = uStack_40 * 0xf8040;
  bVar10 = CARRY4(uStack_40 * 999999,uStack_40);
  uVar3 = uStack_40 * 1000000;
  uStack_40 = uVar3 + uVar2;
  iStack_3c = iStack_3c +
              (((iVar8 * 0x40 | uVar1 >> 0x1a) - iVar8) - (uint)(uVar7 < uVar1)) + (uint)bVar10 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  iStack_38 = uStack_50;
  uStack_60 = 0;
  iStack_5c = 0;
  uStack_34 = uStack_4c;
  iStack_58 = 0;
  uStack_54 = 0;
  fStack_30 = fStack_48;
  uStack_2c = uStack_44;
  FUN_0ca61a5c(1,&uStack_60);
  uVar1 = iStack_58 / 1000000;
  iVar8 = uStack_60 * 1000 + uVar1;
  iVar9 = ((iStack_5c +
           ((((iStack_5c << 5 | uStack_60 >> 0x1b) - iStack_5c) -
            (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar1);
  FUN_0ca9d35c(uStack_44);
  uVar11 = FUN_0ca9d35c(fStack_48);
  uVar12 = FUN_0ca9d35c(uStack_4c);
  uVar13 = FUN_0ca9d35c(uStack_50);
  FUN_0c5a24ac(param_1,0,0x2cc3b320);
  if (0 < param_2) {
    uVar14 = FUN_0ca9d35c(uStack_50);
    iVar6 = FUN_0ca9d92c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xa0b5ed8d,0x3eb0c6f7,iVar8,
                         iVar9,uVar13,uVar12,uVar11);
    if (iVar6 != 0) {
      uVar11 = FUN_0ca9d35c(uStack_4c);
      iVar8 = FUN_0ca9d92c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xa0b5ed8d,0x3eb0c6f7,iVar8,
                           iVar9,uVar13);
      if (iVar8 != 0) {
        FUN_0c287554(param_2,&uStack_40,uRam2cdbc228);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


