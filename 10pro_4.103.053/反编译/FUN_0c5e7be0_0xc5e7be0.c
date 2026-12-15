// FUN_0c5e7be0 @ 0xc5e7be0  (thumb)

void FUN_0c5e7be0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc3ea44,0x2cc3e8fc,0x2cc3ea54,*(undefined2 *)(param_2 + 8));
  iVar5 = FUN_0c5a2610(0x200d7798,0);
  if (iVar5 == 0) {
    fVar6 = *(float *)(param_1 + 0x80);
  }
  else {
    fVar6 = fRam200d7798 * 0.01;
    *(float *)(param_1 + 0x80) = fVar6;
  }
  uVar12 = FUN_0ca9d35c(fVar6);
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  FUN_0ca4ef40(6,0,0x2cc3ea60,0x2cc3e8fc,uVar12);
  uVar2 = *(undefined2 *)(param_2 + 8);
  iVar5 = FUN_0c924c18(uVar2,1);
  if (iVar5 != 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      iVar5 = FUN_0c9c1e5c(0x22c4);
      *(int *)(param_1 + 0x3c) = iVar5;
      if (iVar5 == 0) {
        iVar5 = FUN_0ca4efc4();
        if (iVar5 != 0) {
          FUN_0c9fbb04(3,0,0x2cc3ea74,&stack0xffffffdc);
        }
        return;
      }
    }
    bVar3 = *(char *)(param_2 + 0xb) == '\x01';
    *(bool *)(param_1 + 0x181) = bVar3;
    FUN_0ca4ef40(6,0,0x2cc3eaa0,0x2cc3e8fc,bVar3,uVar11);
    uVar10 = (uint)*(ushort *)(param_2 + 8);
    uStack_54 = 0;
    uVar11 = *(undefined4 *)(param_1 + 0x80);
    uStack_2c = (uint)*(byte *)(param_1 + 0x181) << 0x10;
    uStack_34 = 0x3f4ccccd;
    uStack_38 = 0x10000;
    uStack_3c = CONCAT22(0x101,uVar2);
    uStack_30 = uVar11;
    if (uVar10 - 4 < 2) {
      uVar7 = FUN_0c924c18(uVar10,2);
      uStack_68 = 1;
      uStack_64 = 1;
    }
    else {
      uVar7 = FUN_0c924c18(uVar10,2);
      if (uVar10 == 0xd0) {
        uVar1 = *(undefined1 *)(param_2 + 0xc4);
        *(undefined1 *)(param_1 + 0x38) = 1;
        uStack_2c._0_2_ = CONCAT11(uVar1,(undefined1)uStack_2c);
        *(undefined1 *)(param_1 + 0x39) = uVar1;
      }
      uStack_68 = 0;
      uStack_64 = 0;
    }
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    FUN_0ca61a5c(2,&uStack_50);
    uVar10 = uStack_50 * 0x7d;
    iVar5 = uStack_4c +
            ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_50 * 0x7c,uStack_50);
    uVar4 = (int)uStack_48 / 1000000;
    uVar8 = uStack_50 * 1000;
    iVar9 = uVar8 + uVar4;
    FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x80));
    uVar16 = 0;
    uVar12 = FUN_0ca9d35c(uVar11);
    uVar15 = 0x3fe99999a0000000;
    uVar13 = 1;
    uVar14 = 1;
    uVar11 = uVar7;
    FUN_0c5a24ac(param_1,0,0x2cc3eab8,iVar9,iVar9,
                 (iVar5 * 8 | uVar10 >> 0x1d) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8,uVar4),
                 uVar2,1,1,uStack_68,uVar7,1,0x3fe99999a0000000,uVar12,uVar16);
    uStack_38 = CONCAT31(CONCAT21(uStack_38._2_2_,(char)uVar7),uStack_64);
    uVar10 = FUN_0cae3820(*(undefined4 *)(param_1 + 0x3c),uStack_3c,uStack_38,uStack_34,uStack_30,
                          uStack_2c,&uStack_54);
    if (uVar10 != 0) {
      FUN_0ca4ef40(3,0,0x2cc3eaf0,0x2cc3e8fc,uVar10);
      FUN_0c9c1e9c(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
      return;
    }
    uStack_50 = uVar10;
    uStack_4c = uVar10;
    uStack_48 = uVar10;
    uStack_44 = uVar10;
    FUN_0ca61a5c(2,&uStack_50);
    uVar10 = (int)uStack_48 / 1000000;
    iVar5 = uStack_50 * 1000 + uVar10;
    FUN_0c5a24ac(param_1,0,0x2cc3eb14,iVar5,iVar5,
                 ((uStack_4c +
                  ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
                   (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_50 * 0x7c,uStack_50)) * 8 | uStack_50 * 0x7d >> 0x1d) +
                 ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000,uVar10),0x19,uVar2,uVar13,
                 uStack_68,uVar11,uVar14,uVar15,uVar12,uVar16);
    FUN_0cae9564(0x41c80000,1);
    FUN_0c5e7a14(param_1);
    if (*(char *)(param_2 + 10) == '\x03') {
      param_2 = param_2 + 0x40;
    }
    else {
      param_2 = param_2 + 0x1a;
    }
    bVar3 = (*(byte *)(param_2 + 4) & 0xfd) == 5;
    FUN_0ca4ef40(3,0,0x2cc3ea28,0x2cc3e8fc,bVar3,*(byte *)(param_2 + 4));
    FUN_0cae999c(bVar3);
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c561320();
    }
  }
  return;
}


