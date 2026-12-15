// FUN_0c5c8964 @ 0xc5c8964  (thumb)

void FUN_0c5c8964(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  char cStack_42;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  
  if (*(char *)(param_2 + 0x2f) == 0) {
    fVar14 = *(float *)(param_2 + 0x28);
    fVar11 = *(float *)(param_1 + 0x6c);
    if (fVar11 == fVar14 || fVar11 < fVar14 != (NAN(fVar11) || NAN(fVar14))) {
      fVar11 = fVar14 - fVar11;
      *(float *)(param_1 + 0x6c) = fVar14;
    }
    else {
      uVar15 = FUN_0ca9d35c(fVar11);
      uVar16 = FUN_0ca9d35c(fVar14);
      FUN_0ca4ef40(3,0,0x2cc3af00,0x2cc3aac8,uVar16,uVar15);
      fVar11 = 0.0;
    }
    fVar12 = *(float *)(param_2 + 0x34);
    fVar14 = *(float *)(param_1 + 0x70);
    *(float *)(param_1 + 0x70) = fVar12;
    fVar10 = *(float *)(param_1 + 0x74);
    fVar9 = *(float *)(param_2 + 0x38);
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar11;
    *(float *)(param_1 + 0x74) = fVar9;
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + (fVar12 - fVar14);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) + (fVar9 - fVar10);
    func_0x0c596e18(&iStack_78,0,0x48);
    uStack_88 = 0;
    iStack_84 = 0;
    iStack_80 = 0;
    uStack_7c = 0;
    FUN_0ca61a5c(1,&uStack_88);
    iVar8 = iStack_84 +
            ((((iStack_84 << 5 | uStack_88 >> 0x1b) - iStack_84) -
             (uint)(uStack_88 * 0x20 < uStack_88)) * 0x200 | uStack_88 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_88 * 0x3e00,uStack_88);
    uVar3 = *(undefined4 *)(param_1 + 0x50);
    uVar1 = iStack_80 / 1000;
    iStack_78 = uStack_88 * 1000000 + uVar1;
    uStack_70 = *(undefined4 *)(param_1 + 0x4c);
    iStack_74 = iStack_84 +
                (((iVar8 * 0x40 | uStack_88 * 0x3e01 >> 0x1a) - iVar8) -
                (uint)(uStack_88 * 0xf8040 < uStack_88 * 0x3e01)) +
                (uint)CARRY4(uStack_88 * 999999,uStack_88) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_88 * 1000000,uVar1);
    uVar5 = *(undefined4 *)(param_1 + 0x54);
    uVar6 = *(undefined4 *)(param_1 + 0x58);
    uStack_54 = uVar3;
    uStack_4c = uVar5;
    uStack_48 = uVar6;
    uStack_6c = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
    uStack_68 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    cStack_42 = *(char *)(param_2 + 0x2e);
    uVar13 = *(undefined4 *)(param_2 + 0x20);
    if (cStack_42 != '\0') {
      cStack_42 = '\x01';
    }
    uStack_44 = *(undefined2 *)(param_2 + 0x2c);
    uVar4 = *(undefined4 *)(param_2 + 0x18);
    uStack_40 = *(undefined4 *)(param_1 + 0x80);
    uVar7 = *(undefined4 *)(param_2 + 0x30);
    uStack_58 = *(undefined4 *)(param_2 + 0x24);
    uVar2 = *(undefined4 *)(param_2 + 0x1c);
    uStack_3c = *(undefined1 *)(param_1 + 0x7e);
    uStack_64 = uVar4;
    uStack_60 = uVar2;
    uStack_5c = uVar13;
    uStack_50 = uVar7;
    FUN_0ca9d35c();
    FUN_0ca9d35c(uVar13);
    FUN_0ca9d35c(uVar2);
    uVar15 = FUN_0ca9d35c(uVar7);
    uVar16 = FUN_0ca9d35c(uVar6);
    uVar17 = FUN_0ca9d35c(uVar5);
    uVar18 = FUN_0ca9d35c(uVar4);
    uVar19 = FUN_0ca9d35c(uVar3);
    FUN_0ca4ef40(6,0,0x2cc3af38,0x2cc3aac8,uVar19,uVar18,uVar17,uVar16,uVar15);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x40),&iStack_78,uRam2cdbc2b8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3aeec,0x2cc3aac8,(int)*(char *)(param_2 + 0x2f));
  return;
}


