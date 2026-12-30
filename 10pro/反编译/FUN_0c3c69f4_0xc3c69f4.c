// FUN_0c3c69f4 @ 0xc3c69f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c69f4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uStack_88 = (uint)*(char *)(param_2 + 0x2f);
  if (uStack_88 == 0) {
    fVar10 = *(float *)(param_2 + 0x28);
    fVar7 = *(float *)(param_1 + 0xfc);
    fVar8 = *(float *)(param_1 + 0xf8);
    *(float *)(param_1 + 0xf8) = fVar10;
    fVar10 = fVar10 - fVar8;
    fVar9 = *(float *)(param_2 + 0x34);
    *(float *)(param_1 + 0xfc) = fVar9;
    fRam2010b328 = fRam2010b328 + fVar10;
    fVar8 = *(float *)(param_2 + 0x38);
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) + fVar10;
    *(float *)(param_1 + 0xc0) = *(float *)(param_1 + 0xc0) + (fVar8 - *(float *)(param_1 + 0x100));
    *(float *)(param_1 + 0x100) = fVar8;
    *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xbc) + (fVar9 - fVar7);
    func_0x0c4c8980(&iStack_78,0,0x40);
    uStack_84 = uStack_88;
    uStack_80 = uStack_88;
    uStack_7c = uStack_88;
    FUN_0c141fe0(0,&uStack_88);
    uVar15 = *(undefined8 *)(param_1 + 0xb8);
    fVar8 = *(float *)(param_1 + 0xc0);
    iVar2 = uStack_84 +
            ((((uStack_84 << 5 | uStack_88 >> 0x1b) - uStack_84) -
             (uint)(uStack_88 * 0x20 < uStack_88)) * 0x200 | uStack_88 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_88 * 0x3e00,uStack_88);
    uVar1 = (int)uStack_80 / 1000;
    iStack_78 = uStack_88 * 1000000 + uVar1;
    iStack_74 = uStack_84 +
                (((iVar2 * 0x40 | uStack_88 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_88 * 0xf8040 < uStack_88 * 0x3e01)) +
                (uint)CARRY4(uStack_88 * 999999,uStack_88) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_88 * 1000000,uVar1);
    iVar2 = *(int *)(param_1 + 0xb4);
    fVar7 = (float)((ulonglong)uVar15 >> 0x20);
    iStack_70 = iVar2;
    fStack_54 = (float)uVar15;
    fStack_4c = fVar7;
    fStack_48 = fVar8;
    uStack_6c = FUN_0c67e49c(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
    uStack_68 = FUN_0c67e49c(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    cVar3 = *(char *)(param_2 + 0x2e);
    uVar11 = *(undefined4 *)(param_2 + 0x1c);
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    uVar4 = *(undefined4 *)(param_2 + 0x18);
    uStack_40 = *(undefined4 *)(param_1 + 0xcc);
    uVar6 = *(undefined4 *)(param_2 + 0x20);
    uStack_58 = *(undefined4 *)(param_2 + 0x24);
    uVar5 = *(undefined4 *)(param_2 + 0x30);
    uStack_3c = CONCAT31(uStack_3c._1_3_,*(undefined1 *)(param_1 + 0xd0));
    uStack_44._0_3_ = CONCAT12(cVar3,*(undefined2 *)(param_2 + 0x2c));
    if (*(char *)(param_1 + 0x188) != '\0') {
      fStack_54 = (float)uVar15 + *(float *)(param_1 + 0x1ec);
      fStack_4c = fVar7 + *(float *)(param_1 + 500);
      uVar15 = CONCAT44(fStack_4c,fStack_54);
      fVar8 = fVar8 + *(float *)(param_1 + 0x1f8);
      iStack_70 = iVar2 + *(int *)(param_1 + 0x1d0);
      fStack_48 = fVar8;
    }
    *(int *)(param_1 + 0x148) = iStack_78;
    *(int *)(param_1 + 0x14c) = iStack_74;
    *(int *)(param_1 + 0x150) = iStack_70;
    *(undefined4 *)(param_1 + 0x154) = uStack_6c;
    *(undefined4 *)(param_1 + 0x158) = uStack_68;
    *(undefined4 *)(param_1 + 0x15c) = uVar4;
    *(undefined4 *)(param_1 + 0x160) = uVar11;
    *(undefined4 *)(param_1 + 0x164) = uVar6;
    *(undefined4 *)(param_1 + 0x168) = uStack_58;
    *(float *)(param_1 + 0x16c) = fStack_54;
    *(undefined4 *)(param_1 + 0x170) = uVar5;
    *(float *)(param_1 + 0x174) = fStack_4c;
    *(float *)(param_1 + 0x178) = fStack_48;
    *(undefined4 *)(param_1 + 0x17c) = uStack_44;
    *(undefined4 *)(param_1 + 0x180) = uStack_40;
    *(undefined4 *)(param_1 + 0x184) = uStack_3c;
    *(undefined4 *)(param_1 + 0x11c) = uVar5;
    *(int *)(param_1 + 0x138) = (int)uVar15;
    *(undefined4 *)(param_1 + 0x13c) = uVar4;
    uStack_64 = uVar4;
    uStack_60 = uVar11;
    uStack_5c = uVar6;
    uStack_50 = uVar5;
    FUN_0c67ddfc(uStack_58);
    FUN_0c67ddfc(uVar6);
    FUN_0c67ddfc(uVar11);
    FUN_0c67ddfc(uVar5);
    uVar12 = FUN_0c67ddfc(fVar8);
    uVar13 = FUN_0c67ddfc((int)((ulonglong)uVar15 >> 0x20));
    uVar14 = FUN_0c67ddfc(uVar4);
    uVar15 = FUN_0c67ddfc((int)uVar15);
    FUN_0c130d20(6,0x2cb7c41c,0x2cb7bbbc);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x5c),&iStack_78,*(undefined2 *)(_FUN_0c3c6c88 + 4),
                 _FUN_0c3c6c88,uVar15,uVar14,uVar13,uVar12);
    return;
  }
  FUN_0c130d20(3,0x2cb7c408,0x2cb7bbbc,uStack_88);
  return;
}


