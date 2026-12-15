// FUN_0c5c9514 @ 0xc5c9514  (thumb)

void FUN_0c5c9514(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStack_d8;
  float fStack_d0;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  undefined2 uStack_8c;
  char cStack_8a;
  char cStack_89;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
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
  
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 != 0) {
    uVar7 = (uint)*(byte *)(param_1 + 0x7b);
    if (uVar7 == 0) {
      iVar5 = FUN_0c5a2610(0x200d7798,0);
      if (iVar5 != 0) {
        FUN_0caf5ad0(uRam200d7798,(float)param_2[2] * 100.0,*(undefined4 *)(param_1 + 0x2c));
        uStack_78 = uVar7;
        uStack_74 = uVar7;
        uStack_70 = uVar7;
        uStack_6c = uVar7;
        FUN_0ca61a5c(1,&uStack_78);
        FUN_0ca9d35c(uRam200d7798);
        FUN_0c5a24ac(param_1,0,0x2cc3b148);
      }
      iVar5 = *(int *)(param_1 + 0x2c);
      *(undefined1 *)(param_1 + 0x7b) = 1;
    }
    uStack_d8 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    fStack_d0 = (float)param_2[2] * 100.0;
    FUN_0caf5e64(auStack_b8,iVar5,&uStack_d8,*(undefined1 *)(param_1 + 0x38));
    FUN_0c5c9414(param_1,&uStack_d8,auStack_b8);
    if (*(char *)(param_1 + 0x7c) != '\0') {
      uStack_9c = 0;
      uStack_88 = 0;
      uStack_98 = 0;
      uStack_94 = 0;
    }
    if (cStack_89 != '\0') {
      FUN_0ca4ef40(3,0,0x2cc3aeec,0x2cc3aac8,(int)cStack_89);
      return;
    }
    fVar11 = *(float *)(param_1 + 0x6c);
    if ((int)((uint)(fStack_90 < fVar11) << 0x1f) < 0) {
      uVar12 = FUN_0ca9d35c(fVar11);
      uVar13 = FUN_0ca9d35c(fStack_90);
      FUN_0ca4ef40(3,0,0x2cc3af00,0x2cc3aac8,uVar13,uVar12);
      fVar11 = 0.0;
    }
    else {
      fVar11 = fStack_90 - fVar11;
      *(float *)(param_1 + 0x6c) = fStack_90;
    }
    fVar9 = *(float *)(param_1 + 0x70);
    fVar10 = *(float *)(param_1 + 0x74);
    *(float *)(param_1 + 0x70) = fStack_84;
    *(float *)(param_1 + 0x74) = fStack_80;
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar11;
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + (fStack_84 - fVar9);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) + (fStack_80 - fVar10);
    func_0x0c596e18(&uStack_78,0,0x48);
    uStack_c8 = 0;
    iStack_c4 = 0;
    iStack_c0 = 0;
    uStack_bc = 0;
    FUN_0ca61a5c(1,&uStack_c8);
    iVar5 = iStack_c4 +
            ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
             (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    uVar7 = iStack_c0 / 1000;
    uStack_78 = uStack_c8 * 1000000 + uVar7;
    uStack_74 = iStack_c4 +
                (((iVar5 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar5) -
                (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar7);
    uVar6 = *(undefined4 *)(param_1 + 0x54);
    uVar8 = *(undefined4 *)(param_1 + 0x58);
    uStack_70 = *(undefined4 *)(param_1 + 0x4c);
    uStack_54 = uVar4;
    uStack_4c = uVar6;
    uStack_48 = uVar8;
    uStack_6c = FUN_0ca9d9fc(uStack_a8,uStack_a4);
    uStack_68 = FUN_0ca9d9fc(uStack_b0,uStack_ac);
    uVar3 = uStack_88;
    uVar2 = uStack_98;
    uVar1 = uStack_9c;
    if (cStack_8a != '\0') {
      cStack_8a = '\x01';
    }
    uStack_44 = uStack_8c;
    uStack_40 = *(undefined4 *)(param_1 + 0x80);
    uStack_3c = *(undefined1 *)(param_1 + 0x7e);
    uStack_60 = uStack_9c;
    uStack_5c = uStack_98;
    uStack_58 = uStack_94;
    uStack_64 = uStack_a0;
    uStack_50 = uStack_88;
    cStack_42 = cStack_8a;
    FUN_0ca9d35c();
    FUN_0ca9d35c(uVar2);
    FUN_0ca9d35c(uVar1);
    uVar12 = FUN_0ca9d35c(uVar3);
    uVar13 = FUN_0ca9d35c(uVar8);
    uVar14 = FUN_0ca9d35c(uVar6);
    uVar15 = FUN_0ca9d35c(uStack_a0);
    uVar16 = FUN_0ca9d35c(uVar4);
    FUN_0ca4ef40(6,0,0x2cc3af38,0x2cc3aac8,uVar16,uVar15,uVar14,uVar13,uVar12);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x40),&uStack_78,uRam2cdbc2b8);
  }
  return;
}


