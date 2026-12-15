// FUN_0caf6570 @ 0xcaf6570  (thumb)

undefined4
FUN_0caf6570(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  ushort uStack_30;
  
  if (param_1 == (ushort *)0x0) {
    FUN_0c561638(2,0x2ce1a540,0x2ce1a6da);
    return 1;
  }
  *param_5 = param_3;
  param_5[1] = param_4;
  *(undefined1 *)((int)param_5 + 0x2f) = 0;
  uVar7 = *(undefined4 *)(param_1 + 0xf6);
  param_5[2] = *(undefined4 *)(param_1 + 0xf4);
  param_5[3] = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0xfa);
  param_5[4] = *(undefined4 *)(param_1 + 0xf8);
  param_5[5] = uVar7;
  param_5[6] = *(undefined4 *)(param_1 + 0xfc);
  uVar15 = *(undefined4 *)(param_1 + 0x104);
  param_5[10] = uVar15;
  uVar13 = *(undefined4 *)(param_1 + 0x100);
  param_5[8] = uVar13;
  uVar16 = *(undefined4 *)(param_1 + 0x102);
  param_5[9] = uVar16;
  uVar7 = *(undefined4 *)(param_1 + 0xfe);
  param_5[7] = uVar7;
  uVar14 = *(undefined4 *)(param_1 + 0x108);
  param_5[0xc] = uVar14;
  param_5[0xd] = *(undefined4 *)(param_1 + 0x10a);
  param_5[0xe] = *(undefined4 *)(param_1 + 0x10c);
  param_5[0xf] = *(undefined4 *)(param_1 + 0x10e);
  uVar4 = (uint)*param_1;
  if (uVar4 < 0x10) {
    switch(uVar4) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 0xf:
LAB_0caf6618:
      if ((char)param_1[0x138] == '\0') {
        *(undefined1 *)((int)param_5 + 0x2f) = 8;
      }
      uVar23 = FUN_0ca9d35c(uVar7);
      cVar2 = *(char *)((int)param_5 + 0x2f);
      uVar7 = *(undefined4 *)(param_1 + 0x18);
      uVar8 = *(undefined4 *)(param_1 + 0x1a);
      uVar5 = *(undefined4 *)(param_1 + 0x20);
      uVar9 = *(undefined4 *)(param_1 + 0x22);
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      uVar10 = *(undefined4 *)(param_1 + 0x1e);
      uVar19 = FUN_0ca9d35c(uVar16);
      uVar16 = *(undefined4 *)(param_1 + 0xc);
      uVar11 = *(undefined4 *)(param_1 + 0xe);
      uVar20 = FUN_0ca9d35c(uVar15);
      uVar15 = *(undefined4 *)(param_1 + 0x14);
      uVar12 = *(undefined4 *)(param_1 + 0x16);
      uVar21 = FUN_0ca9d35c(uVar14);
      uVar22 = FUN_0ca9d35c(uVar13);
      FUN_0c561638(2,0x2ce1a540,0x2ce1a6ee,(int)cVar2,uVar22,uVar21,uVar15,uVar12,param_3,param_4,
                   uVar20,uVar16,uVar11,uVar19,uVar6,uVar10,uVar5,uVar9,uVar7,uVar8,uVar23);
      return 0;
    case 3:
      func_0x0cbbb510(&fStack_40,0,0x18);
      iVar3 = FUN_0caf2cd8(&fStack_40);
      if (iVar3 == 0) {
        fVar18 = *(float *)(param_1 + 0x112);
        bVar1 = fVar18 < 0.1 == NAN(fVar18);
        fVar18 = (float)((uint)(fVar18 != 0.1 && bVar1) * (int)fVar18 +
                        (uint)(fVar18 == 0.1 || !bVar1) * 0x3f800000);
        param_5[10] = fStack_40 * fVar18;
        fStack_3c = fVar18 * fStack_3c;
        if (fStack_3c == 0.01 || fStack_3c < 0.01 != NAN(fStack_3c)) {
          fVar17 = 0.0;
        }
        else {
          fVar17 = 1.0 / fStack_3c;
        }
        param_5[7] = fVar17;
        param_5[0xc] = fStack_3c;
        param_5[8] = fStack_38 / 60.0;
        param_5[9] = ((float)uStack_30 / 100.0) * fVar18;
      }
      *(undefined1 *)((int)param_5 + 0x2f) = 0;
      FUN_0c561478(param_1 + 0xf0,param_5,0x40);
      return 0;
    }
  }
  else if (uVar4 == 0xd0) goto LAB_0caf6618;
  uVar23 = FUN_0caf5666(uVar4);
  uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((int)uVar23 == 0) {
    if (uVar4 == 0x2c6) {
      FUN_0c561638(2,0x2ce1a540,0x2ce1a728,0x2c6);
      return 0;
    }
    FUN_0c561638(2,0x2ce1a540,0x2ce1a73b,uVar4);
    return 0x27;
  }
  goto LAB_0caf6618;
}


