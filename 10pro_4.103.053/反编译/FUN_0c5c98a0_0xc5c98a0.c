// FUN_0c5c98a0 @ 0xc5c98a0  (thumb)

void FUN_0c5c98a0(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uStack_d8;
  float fStack_d0;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  float fStack_90;
  undefined2 uStack_8c;
  char cStack_8a;
  char cStack_89;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_24;
  
  if (param_2 == 0x2cd93e0c) {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar3 != 0) {
      uVar14 = *(undefined4 *)(param_4 + 0x10);
      uVar8 = *(undefined4 *)(param_4 + 0xc);
      uVar5 = *(undefined4 *)(param_4 + 8);
      uVar15 = FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
      FUN_0caf64e8(uVar5,uVar8,uVar14,iVar3,uVar6,(int)uVar15,uVar6);
      fStack_48 = 0.0;
      uStack_44 = 0.0;
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      FUN_0ca61a5c(1,&fStack_48);
      uVar2 = (int)fStack_40 / 1000000;
      uVar10 = (int)fStack_48 * 0x7d;
      iVar3 = (int)uStack_44 +
              (((((int)uStack_44 << 5 | (uint)fStack_48 >> 0x1b) - (int)uStack_44) -
               (uint)((uint)((int)fStack_48 * 0x20) < (uint)fStack_48)) * 4 |
              (uint)((int)fStack_48 * 0x1f) >> 0x1e) +
              (uint)CARRY4((int)fStack_48 * 0x7c,(uint)fStack_48);
      uVar7 = (int)fStack_48 * 1000;
      uStack_50 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 0x10));
      uStack_58 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 0xc));
      uStack_60 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 8));
      uStack_68 = FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      uStack_70 = uVar7 + uVar2;
      uStack_6c = (iVar3 * 8 | uVar10 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
      FUN_0c5a24ac(param_1,0,0x2cc3abc8);
    }
    return;
  }
  if (param_2 != 0x2cd80e58) {
    if (param_2 == 0x2ce0a778) {
      if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x3a) = 1;
      }
      else if (*param_4 == '\x05') {
        *(undefined1 *)(param_1 + 0x3a) = 0;
      }
    }
    else {
      if (param_2 == 0x2cd93e1c) {
        iVar3 = *(int *)(param_1 + 0x2c);
        if (iVar3 != 0) {
          uVar10 = (uint)*(byte *)(param_1 + 0x7b);
          if (uVar10 == 0) {
            iVar3 = FUN_0c5a2610(0x200d7798,0);
            if (iVar3 != 0) {
              FUN_0caf5ad0(uRam200d7798,*(float *)(param_4 + 8) * 100.0,
                           *(undefined4 *)(param_1 + 0x2c));
              uStack_78 = uVar10;
              uStack_74 = uVar10;
              uStack_70 = uVar10;
              uStack_6c = uVar10;
              FUN_0ca61a5c(1,&uStack_78);
              FUN_0ca9d35c(uRam200d7798);
              FUN_0c5a24ac(param_1,0,0x2cc3b148);
            }
            iVar3 = *(int *)(param_1 + 0x2c);
            *(undefined1 *)(param_1 + 0x7b) = 1;
          }
          uStack_d8 = FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
          fStack_d0 = *(float *)(param_4 + 8) * 100.0;
          FUN_0caf5e64(auStack_b8,iVar3,&uStack_d8,*(undefined1 *)(param_1 + 0x38));
          FUN_0c5c9414(param_1,&uStack_d8,auStack_b8);
          if (*(char *)(param_1 + 0x7c) != '\0') {
            iStack_9c = 0;
            uStack_88 = 0;
            iStack_98 = 0;
            uStack_94 = 0;
          }
          if (cStack_89 != '\0') {
            FUN_0ca4ef40(3,0,0x2cc3aeec,0x2cc3aac8,(int)cStack_89);
            return;
          }
          fVar13 = *(float *)(param_1 + 0x6c);
          if ((int)((uint)(fStack_90 < fVar13) << 0x1f) < 0) {
            uVar15 = FUN_0ca9d35c(fVar13);
            uVar16 = FUN_0ca9d35c(fStack_90);
            FUN_0ca4ef40(3,0,0x2cc3af00,0x2cc3aac8,uVar16,uVar15);
            fVar13 = 0.0;
          }
          else {
            fVar13 = fStack_90 - fVar13;
            *(float *)(param_1 + 0x6c) = fStack_90;
          }
          fVar11 = *(float *)(param_1 + 0x70);
          fVar12 = *(float *)(param_1 + 0x74);
          *(float *)(param_1 + 0x70) = fStack_84;
          *(float *)(param_1 + 0x74) = fStack_80;
          *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar13;
          *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + (fStack_84 - fVar11);
          *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) + (fStack_80 - fVar12);
          func_0x0c596e18(&uStack_78,0,0x48);
          uStack_c8 = 0;
          iStack_c4 = 0;
          iStack_c0 = 0;
          uStack_bc = 0;
          FUN_0ca61a5c(1,&uStack_c8);
          iVar3 = iStack_c4 +
                  ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
                   (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
          uVar5 = *(undefined4 *)(param_1 + 0x50);
          uVar10 = iStack_c0 / 1000;
          uStack_78 = uStack_c8 * 1000000 + uVar10;
          uStack_74 = iStack_c4 +
                      (((iVar3 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar3) -
                      (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                      (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                      ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar10);
          uVar8 = *(undefined4 *)(param_1 + 0x54);
          fVar13 = *(float *)(param_1 + 0x58);
          uStack_70 = *(uint *)(param_1 + 0x4c);
          uStack_58._4_4_ = uVar5;
          uStack_50._4_4_ = uVar8;
          fStack_48 = fVar13;
          uStack_6c = FUN_0ca9d9fc(iStack_a8,uStack_a4);
          uStack_68._0_4_ = FUN_0ca9d9fc(uStack_b0,uStack_ac);
          uVar6 = uStack_88;
          iVar9 = iStack_98;
          iVar3 = iStack_9c;
          if (cStack_8a != '\0') {
            cStack_8a = '\x01';
          }
          fStack_40 = *(float *)(param_1 + 0x80);
          uStack_44._0_3_ = CONCAT12(cStack_8a,uStack_8c);
          uStack_60._0_4_ = iStack_9c;
          uStack_60._4_4_ = iStack_98;
          uStack_58._0_4_ = uStack_94;
          uStack_68._4_4_ = uStack_a0;
          uStack_50._0_4_ = uStack_88;
          fStack_3c = (float)CONCAT31(fStack_3c._1_3_,*(undefined1 *)(param_1 + 0x7e));
          FUN_0ca9d35c();
          FUN_0ca9d35c(iVar9);
          FUN_0ca9d35c(iVar3);
          uVar15 = FUN_0ca9d35c(uVar6);
          uVar16 = FUN_0ca9d35c(fVar13);
          uVar17 = FUN_0ca9d35c(uVar8);
          uVar18 = FUN_0ca9d35c(uStack_a0);
          uVar19 = FUN_0ca9d35c(uVar5);
          FUN_0ca4ef40(6,0,0x2cc3af38,0x2cc3aac8,uVar19,uVar18,uVar17,uVar16,uVar15);
          FUN_0c287554(*(undefined4 *)(param_1 + 0x40),&uStack_78,uRam2cdbc2b8);
        }
        return;
      }
      if (param_2 == 0x2ce0a7f0) {
        func_0x0c596e18(&uStack_60,0,0x48);
        uStack_a0 = 0;
        iStack_9c = 0;
        iStack_98 = 0;
        uStack_94 = 0;
        FUN_0ca61a5c(2,&uStack_a0);
        uVar10 = iStack_98 / 1000000;
        iVar3 = uStack_a0 * 1000 + uVar10;
        iVar9 = ((iStack_9c +
                 ((((iStack_9c << 5 | uStack_a0 >> 0x1b) - iStack_9c) -
                  (uint)(uStack_a0 * 0x20 < uStack_a0)) * 4 | uStack_a0 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_a0 * 0x7c,uStack_a0)) * 8 | uStack_a0 * 0x7d >> 0x1d) +
                ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000,uVar10);
        uStack_60._0_4_ = iVar3;
        uStack_60._4_4_ = iVar9;
        uStack_58 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 0x44));
        uStack_50 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 0x48));
        fStack_48 = *(float *)(param_4 + 0x14);
        uStack_44 = *(float *)(param_4 + 0x1c);
        if (NAN(fStack_48)) {
          fStack_48 = 0.0;
        }
        if (NAN(uStack_44)) {
          uStack_44 = 0.0;
        }
        fStack_40 = *(float *)(param_4 + 0x20);
        fStack_3c = *(float *)(param_4 + 0x30);
        if (NAN(fStack_40)) {
          fStack_40 = 0.0;
        }
        if (NAN(fStack_3c)) {
          fStack_3c = 0.0;
        }
        puStack_24 = *(undefined1 **)(param_4 + 0x24);
        uVar15 = FUN_0ca9dd58(iVar3,iVar9,1000,0);
        *(undefined8 *)(param_1 + 0x80) = uVar15;
        *(char *)(param_1 + 0x7e) = param_4[0x40];
        if (*(int *)(param_1 + 0x2c) != 0) {
          FUN_0caf6100(&uStack_a0,*(int *)(param_1 + 0x2c),&uStack_60,
                       *(undefined1 *)(param_1 + 0x38));
          FUN_0c5c8f3c(param_1,&uStack_60,&uStack_a0);
          if (*(char *)(param_1 + 0x7c) != '\0') {
            fStack_84 = 0.0;
            uStack_70 = 0;
            fStack_80 = 0.0;
            uStack_7c = 0;
          }
          FUN_0c5c8964(param_1,&uStack_a0);
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          iStack_a8 = FUN_0caf8aa4(*(int *)(param_1 + 0x28),&uStack_60);
          if (iStack_a8 != 0) {
            FUN_0ca4ef40(3,0,0x2cc3b08c,0x2cc3aac8);
            return;
          }
        }
        return;
      }
      if (param_2 == 0x2cdbc22c) {
        iVar3 = FUN_0c924c18(*(undefined2 *)(param_1 + 0x48),1);
        if (iVar3 != 0) {
          if (*(int *)(param_1 + 0x2c) == 0) {
            uVar6 = 3;
            uVar5 = 0x2cc3ab84;
            goto code_r0x0ca4ef40;
          }
          *(undefined1 *)(param_1 + 0x7d) = 1;
          uVar6 = *(undefined4 *)(param_4 + 4);
          *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)param_4;
          *(undefined4 *)(param_1 + 0x8c) = uVar6;
          uVar6 = *(undefined4 *)(param_4 + 0xc);
          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_4 + 8);
          *(undefined4 *)(param_1 + 0x94) = uVar6;
          uVar6 = *(undefined4 *)(param_4 + 0x14);
          *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_4 + 0x10);
          *(undefined4 *)(param_1 + 0x9c) = uVar6;
          *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_4 + 0x18);
          *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_4 + 0x1c);
          *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_4 + 0x20);
          *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_4 + 0x24);
          *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_4 + 0x28);
          *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_4 + 0x2c);
          *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_4 + 0x30);
          *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_4 + 0x34);
          uStack_50._0_4_ = *(undefined4 *)(param_1 + 0x90);
          uStack_50._4_4_ = *(undefined4 *)(param_1 + 0x94);
          fStack_48 = *(float *)(param_1 + 0x98);
          uStack_44 = *(float *)(param_1 + 0x9c);
          fStack_40 = *(float *)(param_1 + 0xa0);
          fStack_3c = *(float *)(param_1 + 0xa4);
          uStack_38 = *(undefined4 *)(param_1 + 0xa8);
          puStack_24 = *(undefined1 **)(param_1 + 0xbc);
          uStack_50._0_4_ =
               FUN_0caf678c(*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0xc4),
                            *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
          if ((uint)uStack_50 != 0) {
            FUN_0ca4ef40(3,0,0x2cc3aba0,0x2cc3aac8);
            return;
          }
        }
        return;
      }
    }
    return;
  }
  uVar1 = *(ushort *)(param_4 + 0x10);
  if (*(char *)(param_1 + 0x3a) == '\0') {
    puVar4 = (uint *)FUN_0c5a2048();
    uStack_60._4_4_ = *puVar4;
    if (uStack_60._4_4_ == 0) {
      iVar3 = (uint)uVar1 + *(int *)(param_1 + 0x60);
      *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)uVar1;
      *(int *)(param_1 + 0x60) = iVar3;
      if (*(int *)(param_1 + 0x2c) == 0) {
        uVar6 = 3;
        uVar5 = 0x2cc3b0e8;
        goto code_r0x0ca4ef40;
      }
      if ((*(char *)(param_1 + 0x79) != '\0') && (iVar3 != 0)) {
        uStack_58._0_4_ = uStack_60._4_4_;
        uStack_58._4_4_ = uStack_60._4_4_;
        uStack_50._0_4_ = uStack_60._4_4_;
        uStack_50._4_4_ = uStack_60._4_4_;
        FUN_0ca61a5c(2,&uStack_58);
        uVar10 = (int)(uint)uStack_50 / 1000000;
        uStack_70 = (uint)uStack_58 * 1000 + uVar10;
        uStack_6c = ((uStack_58._4_4_ +
                     ((((uStack_58._4_4_ << 5 | (uint)uStack_58 >> 0x1b) - uStack_58._4_4_) -
                      (uint)((uint)uStack_58 * 0x20 < (uint)uStack_58)) * 4 |
                     (uint)uStack_58 * 0x1f >> 0x1e) +
                     (uint)CARRY4((uint)uStack_58 * 0x7c,(uint)uStack_58)) * 8 |
                    (uint)uStack_58 * 0x7d >> 0x1d) +
                    ((int)uVar10 >> 0x1f) + (uint)CARRY4((uint)uStack_58 * 1000,uVar10);
        uStack_68 = FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
        uStack_60._0_4_ = *(undefined4 *)(param_1 + 0x60);
        FUN_0caf5b54(&uStack_58,*(undefined4 *)(param_1 + 0x2c),&uStack_70,
                     *(undefined1 *)(param_1 + 0x38));
        uVar6 = FUN_0ca9dd58(uStack_70,uStack_6c,1000,0);
        *(undefined4 *)(param_1 + 100) = uVar6;
        *(undefined1 *)(param_1 + 0x7c) = 0;
        FUN_0c5c91f8(param_1,&uStack_70,&uStack_58);
        FUN_0c5c8964(param_1,&uStack_58);
      }
    }
    return;
  }
  uVar6 = 4;
  uVar5 = 0x2cc3a888;
code_r0x0ca4ef40:
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &stack0xfffffffc;
    FUN_0c9fbb04(uVar6,0,uVar5,&puStack_24);
  }
  return;
}


