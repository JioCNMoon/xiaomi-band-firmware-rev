// FUN_0c3c78d0 @ 0xc3c78d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c78d0(int param_1,int param_2,int param_3,char *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  char cVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_98;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar8 = iRam2010b320;
  puVar7 = _FUN_0c3c7c20;
  if (param_2 == 0x2ccdb8d0) {
    iVar16 = *(int *)(param_4 + 8);
    iVar8 = *(int *)(param_1 + 0x210);
    *(int *)(param_1 + 0x210) = iVar16;
    uVar22 = *(undefined4 *)param_4;
    uVar11 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_1 + 0x368) = *(undefined4 *)(param_4 + 8);
    if (*(char *)(param_1 + 0x5a) != '\0') {
      FUN_0c130d20(4,0x2cb7c6d4,0x2cb7bbbc);
      return;
    }
    iVar16 = iVar16 - iVar8;
    iVar8 = FUN_0c39d68c();
    if (*(short *)(iVar8 + 4) != 0xb) {
      iRam2010b320 = iRam2010b320 + iVar16;
    }
    uVar34 = CONCAT44(iRam2010b320,iVar16);
    FUN_0c130d20(7,0x2cb7c6e4,0x2cb7bbbc,*(undefined4 *)(param_4 + 8),iVar16,iRam2010b320);
    puVar9 = (uint *)FUN_0c39d68c();
    uStack_88._0_4_ = *puVar9;
    if ((uint)uStack_88 == 0) {
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + iVar16;
      iVar8 = *(int *)(param_1 + 0xb4) + iVar16;
      *(int *)(param_1 + 0xb4) = iVar8;
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + iVar16;
      FUN_0c130d20(7,0x2cb7c724,0x2cb7bbbc,iVar8,uVar34);
      if (*(int *)(param_1 + 0x28) != 0) {
        uStack_80 = 0;
        uStack_88._4_4_ = (uint)uStack_88;
        FUN_0c141fe0(1,&uStack_88);
        uVar13 = (int)uStack_80 / 1000000;
        iVar8 = (uint)uStack_88 * 1000 + uVar13;
        iVar16 = ((uStack_88._4_4_ +
                  ((((uStack_88._4_4_ << 5 | (uint)uStack_88 >> 0x1b) - uStack_88._4_4_) -
                   (uint)((uint)uStack_88 * 0x20 < (uint)uStack_88)) * 4 |
                  (uint)uStack_88 * 0x1f >> 0x1e) +
                  (uint)CARRY4((uint)uStack_88 * 0x7c,(uint)uStack_88)) * 8 |
                 (uint)uStack_88 * 0x7d >> 0x1d) +
                 ((int)uVar13 >> 0x1f) + (uint)CARRY4((uint)uStack_88 * 1000,uVar13);
        FUN_0c6b3476(*(undefined4 *)(param_1 + 0x28),uVar13,iVar8,iVar16,
                     *(undefined4 *)(param_1 + 0x110));
        FUN_0c130d20(7,0x2cb7c748,0x2cb7bbbc,*(undefined4 *)(param_1 + 0x110),iVar8,iVar16,
                     *(undefined4 *)(param_1 + 0x110));
      }
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      if (((*(int *)(param_1 + 0x20) != 0) &&
          (uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318),
          *(char *)(param_1 + 0x105) != '\0')) &&
         (uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318),
         *(int *)(param_1 + 0xec) != 0)) {
        uStack_88 = 0;
        uStack_80 = 0;
        FUN_0c141fe0(1,&uStack_88);
        uVar13 = (int)uStack_80 / 1000000;
        uStack_c8._0_4_ = (uint)uStack_88 * 1000 + uVar13;
        uStack_c8._4_4_ =
             ((uStack_88._4_4_ +
              ((((uStack_88._4_4_ << 5 | (uint)uStack_88 >> 0x1b) - uStack_88._4_4_) -
               (uint)((uint)uStack_88 * 0x20 < (uint)uStack_88)) * 4 |
              (uint)uStack_88 * 0x1f >> 0x1e) + (uint)CARRY4((uint)uStack_88 * 0x7c,(uint)uStack_88)
              ) * 8 | (uint)uStack_88 * 0x7d >> 0x1d) +
             ((int)uVar13 >> 0x1f) + (uint)CARRY4((uint)uStack_88 * 1000,uVar13);
        uStack_c0 = FUN_0c67e7f8(uVar22,uVar11,1000,0);
        uStack_b8 = *(undefined4 *)(param_1 + 0xec);
        uStack_b4 = 0;
        FUN_0c6a9b38(&uStack_88,*(undefined4 *)(param_1 + 0x20),&uStack_c8,
                     *(undefined1 *)(param_1 + 0x58));
        FUN_0c3c76d4(param_1,&uStack_c8,&uStack_88);
        iVar16 = uStack_c8._4_4_;
        iVar8 = (uint)uStack_c8;
        uVar22 = FUN_0c67e7f8((uint)uStack_c8,uStack_c8._4_4_,1000,0);
        *(undefined4 *)(param_1 + 0xf0) = uVar22;
        *(undefined1 *)(param_1 + 0x108) = 0;
        FUN_0c130d20(7,0x2cb7c774,0x2cb7bbbc,*(undefined4 *)(param_4 + 4),iVar8,iVar16,
                     *(undefined4 *)(param_1 + 0xec));
        FUN_0c3c69f4(param_1,&uStack_88);
        uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
    }
    else {
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + iVar16;
      if (*(uint *)(param_4 + 0x14) < 0xf0) {
        uVar13 = *(uint *)(param_4 + 0x14) / 0x3c;
      }
      else {
        uVar13 = 3;
      }
      *(uint *)(param_1 + 0x90) = uVar13;
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2cd112f4) {
    if (param_3 != 0) {
      *(undefined2 *)(param_1 + 0x2aa) = *(undefined2 *)(param_4 + 0x54);
      piVar12 = (int *)*puVar7;
      *(undefined2 *)(param_1 + 0x2ac) = *(undefined2 *)(param_4 + 0x56);
      *(undefined2 *)(param_1 + 0x2ae) = *(undefined2 *)(param_4 + 0x58);
      *(char *)(param_1 + 0x28c) = param_4[0x3e];
      *(char *)(param_1 + 0x250) = param_4[0x18];
      uVar22 = *(undefined4 *)(param_4 + 0x1e);
      uVar11 = *(undefined4 *)(param_4 + 0x22);
      *(undefined4 *)(param_1 + 0x28e) = *(undefined4 *)(param_4 + 0x1a);
      *(undefined4 *)(param_1 + 0x292) = uVar22;
      *(undefined4 *)(param_1 + 0x296) = uVar11;
      *(undefined2 *)(param_1 + 0x29a) = *(undefined2 *)(param_4 + 0x26);
      uVar22 = *(undefined4 *)(param_4 + 0x2c);
      uVar11 = *(undefined4 *)(param_4 + 0x30);
      *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_4 + 0x28);
      *(undefined4 *)(param_1 + 0x2a0) = uVar22;
      *(undefined4 *)(param_1 + 0x2a4) = uVar11;
      *(undefined2 *)(param_1 + 0x2a8) = *(undefined2 *)(param_4 + 0x34);
      (**(code **)(*piVar12 + 4))();
      FUN_0c3c484c(param_1);
      FUN_0c130d20(6,0x2cb7c7f4,0x2cb7bbbc);
      return;
    }
    *(short *)(param_1 + 0x22a) = *(short *)(param_1 + 0x22a) + *(short *)(param_4 + 8);
    *(short *)(param_1 + 0x238) = *(short *)(param_1 + 0x238) + *(short *)(param_4 + 8);
    *(char *)(param_1 + 0x23a) = param_4[10];
    *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_4 + 0xc);
    *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_4 + 0x10);
    uStack_80 = 0;
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_4 + 0x14);
    *(char *)(param_1 + 0x250) = param_4[0x18];
    uStack_88._0_4_ = param_3;
    uStack_88._4_4_ = param_3;
    FUN_0c141fe0(0,&uStack_88);
    *(uint *)(param_1 + 0x248) = (uint)uStack_88;
    *(uint *)(param_1 + 0x24c) = uStack_88._4_4_;
    fVar26 = *(float *)(param_4 + 0x40);
    if (fVar26 == 1.1920929e-07 || fVar26 < 1.1920929e-07 != NAN(fVar26)) {
      uVar2 = *(undefined2 *)(param_1 + 600);
      uVar3 = *(undefined2 *)(param_1 + 0x25a);
      uVar4 = *(undefined2 *)(param_1 + 0x25c);
      uVar5 = *(undefined2 *)(param_1 + 0x25e);
    }
    else {
      *(float *)(param_1 + 0x224) = fVar26;
      *(char *)(param_1 + 0x228) = param_4[0x44];
      *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_4 + 0x48);
      uVar2 = *(undefined2 *)(param_4 + 0x4c);
      *(undefined2 *)(param_1 + 600) = uVar2;
      uVar3 = *(undefined2 *)(param_4 + 0x4e);
      *(undefined2 *)(param_1 + 0x25a) = uVar3;
      uVar4 = *(undefined2 *)(param_4 + 0x50);
      *(undefined2 *)(param_1 + 0x25c) = uVar4;
      uVar5 = *(undefined2 *)(param_4 + 0x52);
      *(undefined2 *)(param_1 + 0x25e) = uVar5;
    }
    FUN_0c130d20(6,0x2cb7c7bc,0x2cb7bbbc,uVar2,uVar3,uVar4,uVar5,*(undefined2 *)(param_1 + 0x22a));
    return;
  }
  uVar34 = uRam2010b318;
  if (param_2 == 0x2cd113cc) {
    if (*param_4 == '\x01') {
      uVar22 = *(undefined4 *)(param_4 + 0x6e);
      uVar11 = *(undefined4 *)(param_4 + 0x72);
      *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_4 + 0x6a);
      *(undefined4 *)(param_1 + 0x234) = uVar11;
      *(undefined4 *)(param_1 + 0x230) = uVar22;
      *(undefined2 *)(param_1 + 0x238) = *(undefined2 *)(param_4 + 0x76);
      FUN_0c130d20(6,0x2cb7c80c,0x2cb7bbbc,*(undefined2 *)(param_1 + 0x22c),
                   *(undefined2 *)(param_1 + 0x22e),*(undefined2 *)(param_1 + 0x230),
                   *(undefined2 *)(param_1 + 0x232),*(undefined2 *)(param_1 + 0x234),
                   *(undefined2 *)(param_1 + 0x236),*(undefined2 *)(param_1 + 0x238));
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2cd11314) {
    iVar8 = *(int *)(param_4 + 0xc);
    iVar16 = *(int *)(param_1 + 0x214);
    *(int *)(param_1 + 0x214) = iVar8;
    if (*(char *)(param_1 + 0x5a) == '\0') {
      iVar10 = FUN_0c39d68c();
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      if (*(short *)(iVar10 + 4) == 0xb) {
        iRam2010b320 = iRam2010b320 + (iVar8 - iVar16);
        uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
    }
    else {
      FUN_0c130d20(4,0x2cb7c834,0x2cb7bbbc);
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2ccdb8c0) {
    if (param_3 == 3) {
      uVar22 = *(undefined4 *)(param_4 + 4);
      uVar11 = *(undefined4 *)(param_4 + 8);
      uVar19 = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x124) = uVar22;
      *(undefined4 *)(param_1 + 0x128) = uVar11;
      *(undefined4 *)(param_1 + 300) = uVar19;
      uVar22 = *(undefined4 *)(param_4 + 0x14);
      *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_4 + 0x10);
      *(undefined4 *)(param_1 + 0x134) = uVar22;
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    else if (param_3 == 1) {
      uVar22 = *(undefined4 *)(param_4 + 4);
      uVar11 = *(undefined4 *)(param_4 + 8);
      uVar19 = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x9c) = uVar22;
      *(undefined4 *)(param_1 + 0xa0) = uVar11;
      *(undefined4 *)(param_1 + 0xa4) = uVar19;
      uVar22 = *(undefined4 *)(param_4 + 0x14);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_4 + 0x10);
      *(undefined4 *)(param_1 + 0xac) = uVar22;
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2cd4643c) {
    if (*param_4 == '\x03') {
      iVar8 = *(int *)(param_1 + 0x38);
      *(undefined1 *)(param_1 + 0x5a) = 1;
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      uVar14 = 3;
    }
    else {
      if (*param_4 != '\x04') goto LAB_0c3c7b02;
      uVar14 = 0;
      iVar8 = *(int *)(param_1 + 0x38);
      *(undefined1 *)(param_1 + 0x5a) = 0;
      uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    if (iVar8 == 0) goto LAB_0c3c7b02;
  }
  else {
    if (param_2 != 0x2ccdb8c8) {
      if (param_2 != 0x2cd464cc) {
        if (param_2 == 0x2ccf2e3c) {
          iVar8 = *(int *)(param_1 + 0x20);
          if (iVar8 != 0) {
            if (*(char *)(param_1 + 0x107) == '\0') {
              iVar8 = FUN_0c39e28c(0x200ce7c8);
              if (iVar8 != 0) {
                FUN_0c6a9a6c(uRam200ce7c8,*(float *)(param_4 + 8) * 100.0,
                             *(undefined4 *)(param_1 + 0x20));
                uStack_88 = 0;
                uStack_80 = 0;
                FUN_0c141fe0(0,&uStack_88);
                uVar15 = (int)uStack_80 / 1000000;
                uVar13 = (uint)uStack_88 * 0x7d;
                iVar8 = uStack_88._4_4_ +
                        ((((uStack_88._4_4_ << 5 | (uint)uStack_88 >> 0x1b) - uStack_88._4_4_) -
                         (uint)((uint)uStack_88 * 0x20 < (uint)uStack_88)) * 4 |
                        (uint)uStack_88 * 0x1f >> 0x1e) +
                        (uint)CARRY4((uint)uStack_88 * 0x7c,(uint)uStack_88);
                uVar17 = (uint)uStack_88 * 1000;
                FUN_0c67ddfc(uRam200ce7c8);
                LE_Set_Resolvable_Private_Address_Timeout
                          (param_1,0,0x2cb7c944,uRam200ce7d0,uVar17 + uVar15,
                           (iVar8 * 8 | uVar13 >> 0x1d) +
                           ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar17,uVar15),uRam200ce7d0);
              }
              iVar8 = *(int *)(param_1 + 0x20);
              *(undefined1 *)(param_1 + 0x107) = 1;
            }
            uStack_c8 = FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            uStack_c0._0_4_ = *(float *)(param_4 + 8) * 100.0;
            FUN_0c6a9dc0(&uStack_88,iVar8,&uStack_c8,*(undefined1 *)(param_1 + 0x58));
            FUN_0c3c77d0(param_1,&uStack_c8,&uStack_88);
            FUN_0c67ddfc((float)uStack_c0);
            FUN_0c130d20(7,0x2cb7c958,0x2cb7bbbc);
            if (*(char *)(param_1 + 0x108) != '\0') {
              fStack_6c = 0.0;
              uStack_58 = 0;
              fStack_68 = 0.0;
              fStack_64 = 0.0;
            }
            FUN_0c3c69f4(param_1,&uStack_88);
            uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
        else if (param_2 == 0x2ccf2e2c) {
          iVar8 = *(int *)(param_1 + 0x20);
          if (iVar8 != 0) {
            uVar34 = FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            uVar22 = (undefined4)((ulonglong)uVar34 >> 0x20);
            FUN_0c6aa434(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                         *(undefined4 *)(param_4 + 0x10),iVar8,uVar22,(int)uVar34,uVar22);
            uStack_88 = 0;
            uStack_80 = 0;
            FUN_0c141fe0(0,&uStack_88);
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
            FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7c984);
          }
          if ((*(int *)(param_1 + 0x38) != 0) && (piVar12 = (int *)FUN_0c39d68c(), *piVar12 != 0)) {
            iVar8 = func_0x0c4c9378(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                                    *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_1 + 0x38),
                                    *(undefined4 *)(param_1 + 0x80));
            uStack_88 = 0;
            uStack_80 = 0;
            FUN_0c141fe0(0,&uStack_88);
            uVar15 = (int)uStack_80 / 1000000;
            uVar13 = (uint)uStack_88 * 0x7d;
            iVar16 = uStack_88._4_4_ +
                     ((((uStack_88._4_4_ << 5 | (uint)uStack_88 >> 0x1b) - uStack_88._4_4_) -
                      (uint)((uint)uStack_88 * 0x20 < (uint)uStack_88)) * 4 |
                     (uint)uStack_88 * 0x1f >> 0x1e) +
                     (uint)CARRY4((uint)uStack_88 * 0x7c,(uint)uStack_88);
            uVar17 = (uint)uStack_88 * 1000;
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x40));
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3c));
            uVar34 = FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
            uVar23 = FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
            uVar36 = FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
            uVar24 = FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            uVar35 = CONCAT44((iVar16 * 8 | uVar13 >> 0x1d) +
                              ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar17,uVar15),uVar17 + uVar15);
            LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7c99c);
            if (iVar8 != 0) {
              FUN_0c130d20(3,0x2cb7c9cc,0x2cb7bbbc,iVar8,uVar35,uVar24,uVar36,uVar23,uVar34);
            }
          }
          uVar13 = *(int *)(param_1 + 0x378) + 1;
          if (uVar13 < 0x7e) {
            *(uint *)(param_1 + 0x378) = uVar13;
            uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
          else {
            *(undefined4 *)(param_1 + 0x378) = 0;
            FUN_0c3c6814(param_1);
            uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
        else if (param_2 == 0x2cd113c4) {
          fVar28 = *(float *)(param_1 + 0xe0);
          fVar26 = (float)*(uint *)(param_4 + 0x14);
          fVar30 = *(float *)(param_4 + 0xc);
          fVar29 = *(float *)(param_4 + 0x10);
          if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
            uVar34 = 0;
            fVar28 = 0.0;
          }
          else {
            fVar28 = fVar26 - fVar28;
            uVar34 = FUN_0c67ddfc();
          }
          fVar27 = *(float *)(param_1 + 0xe4);
          if (fVar30 == fVar27 || fVar30 < fVar27 != (NAN(fVar30) || NAN(fVar27))) {
            uVar23 = 0;
            fVar27 = 0.0;
          }
          else {
            fVar27 = fVar30 - fVar27;
            uVar23 = FUN_0c67ddfc(fVar27);
          }
          fVar25 = *(float *)(param_1 + 0xe8);
          if (fVar29 == fVar25 || fVar29 < fVar25 != (NAN(fVar29) || NAN(fVar25))) {
            fVar25 = 0.0;
            uVar24 = 0;
          }
          else {
            fVar25 = fVar29 - fVar25;
            uVar24 = FUN_0c67ddfc(fVar25);
          }
          *(float *)(param_1 + 0xe0) = fVar26;
          *(float *)(param_1 + 0xe4) = fVar30;
          fRam2010b328 = fRam2010b328 + fVar28;
          fRam2010b32c = fRam2010b32c + fVar27;
          fRam2010b330 = fRam2010b330 + fVar25;
          *(float *)(param_1 + 0xe8) = fVar29;
          FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc,0x2010b318,uVar34,uVar23,uVar24);
          piVar12 = (int *)FUN_0c39d68c();
          if (*piVar12 == 2) {
            demostrate(param_1,0x2cd113c4,0);
            demostrate(param_1,0x2cd113b4,0);
          }
          uVar34 = FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
          FUN_0c130d20(6,0x2cb7c9e0,0x2cb7bbbc,*(undefined4 *)(param_4 + 0x14),uVar34,uVar34,
                       *(undefined4 *)(param_4 + 0x14),*(undefined2 *)(param_4 + 0x1c),
                       *(undefined2 *)(param_4 + 0x1e));
          uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else if (param_2 == 0x2cd113b4) {
          fVar30 = *(float *)(param_4 + 0x10);
          fVar26 = *(float *)(param_1 + 0xe0);
          fVar29 = *(float *)(param_4 + 0x18);
          fVar28 = *(float *)(param_4 + 0x14);
          if (fVar30 == fVar26 || fVar30 < fVar26 != (NAN(fVar30) || NAN(fVar26))) {
            uVar34 = 0;
            fVar26 = 0.0;
          }
          else {
            fVar26 = fVar30 - fVar26;
            uVar34 = FUN_0c67ddfc(fVar26);
          }
          fVar27 = *(float *)(param_1 + 0xe4);
          if (fVar29 == fVar27 || fVar29 < fVar27 != (NAN(fVar29) || NAN(fVar27))) {
            uVar23 = 0;
            fVar27 = 0.0;
          }
          else {
            fVar27 = fVar29 - fVar27;
            uVar23 = FUN_0c67ddfc();
          }
          fVar25 = *(float *)(param_1 + 0xe8);
          if (fVar28 == fVar25 || fVar28 < fVar25 != (NAN(fVar28) || NAN(fVar25))) {
            fVar25 = 0.0;
            uVar24 = 0;
          }
          else {
            fVar25 = fVar28 - fVar25;
            uVar24 = FUN_0c67ddfc(fVar25);
          }
          *(float *)(param_1 + 0xe0) = fVar30;
          fRam2010b328 = fRam2010b328 + fVar26;
          fRam2010b32c = fRam2010b32c + fVar27;
          fRam2010b330 = fRam2010b330 + fVar25;
          *(float *)(param_1 + 0xe4) = fVar29;
          *(float *)(param_1 + 0xe8) = fVar28;
          FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc,0x2010b318,uVar34,uVar23,uVar24);
          uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else {
          if (param_2 == 0x2cd464bc) {
            if (param_4[8] == '\x02') {
              uVar21 = (uint)bRam2010b33a;
              uVar13 = (uint)bRam2010b339;
              uVar17 = (uint)uRam2010b336;
              uVar20 = (uint)uRam2010b334;
              uVar15 = (uint)bRam2010b338;
              uVar24 = FUN_0c67ddfc(fRam2010b330);
              uVar34 = FUN_0c67ddfc(fRam2010b32c);
              uVar23 = FUN_0c67ddfc(fRam2010b328);
              FUN_0c130d20(4,0x2cb7c55c,0x2cb7bbbc,iVar8,uVar23,uVar34,uVar24,uVar20,uVar17,uVar15,
                           uVar13,uVar21);
              uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              goto LAB_0c3c7b02;
            }
            if (param_4[8] != '\x04') goto LAB_0c3c7b02;
          }
          else {
            if (param_2 != 0x2cd11344) {
              if (param_2 == 0x2cd11394) {
                uVar1 = *(ushort *)(param_4 + 0x3c);
                uVar22 = *(undefined4 *)(param_4 + 0x6c);
                *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_4 + 100);
                *(undefined4 *)(param_1 + 0x274) = uVar22;
                if (((char)uVar1 != '\0') && ((uVar1 & 0xff00) != 0)) {
                  *(ushort *)(param_1 + 0x260) = uVar1;
                  uStack_88 = 0;
                  uStack_80 = 0;
                  FUN_0c141fe0(0,&uStack_88);
                  *(uint *)(param_1 + 0x268) = (uint)uStack_88;
                  *(uint *)(param_1 + 0x26c) = uStack_88._4_4_;
                  FUN_0c130d20(7,0x2cb7ca14,0x2cb7bbbc,*(undefined1 *)(param_1 + 0x260),
                               *(undefined1 *)(param_1 + 0x261));
                }
                (**(code **)(*piRam2010a124 + 4))();
                FUN_0c3c484c(param_1);
                uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              }
              else if (param_2 == 0x2cd112d4) {
                fVar26 = *(float *)(param_4 + 0x14);
                FUN_0c67ddfc(fVar26);
                fVar28 = *(float *)(param_4 + 0x10);
                uVar22 = *(undefined4 *)(param_4 + 0xc);
                FUN_0c67ddfc(fVar28);
                FUN_0c67ddfc(uVar22);
                FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
                FUN_0c130d20(7,0x2cb7ca3c,0x2cb7bbbc);
                fRam2010b32c = fRam2010b32c + fVar28;
                fRam2010b330 = fRam2010b330 + fVar26;
                *(float *)(param_1 + 200) = *(float *)(param_1 + 200) + fVar28;
                *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) + fVar26;
                *(undefined4 *)(param_1 + 0x114) = uVar22;
                *(undefined4 *)(param_1 + 0x118) = uVar22;
                uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              }
              else if (param_2 == 0x2cd112dc) {
                uStack_78._0_4_ = *(undefined4 *)(param_4 + 0x10);
                uStack_78._4_4_ = *(undefined4 *)(param_4 + 0x14);
                uVar24 = *(undefined8 *)(param_4 + 8);
                uVar23 = *(undefined8 *)param_4;
                fStack_70 = *(float *)(param_4 + 0x18);
                fStack_6c = *(float *)(param_4 + 0x1c);
                fStack_68 = *(float *)(param_4 + 0x20);
                fStack_64 = *(float *)(param_4 + 0x24);
                uStack_60 = *(undefined4 *)(param_4 + 0x28);
                uStack_58 = *(undefined4 *)(param_4 + 0x2c);
                uStack_54 = *(undefined4 *)(param_4 + 0x30);
                fStack_50 = *(float *)(param_4 + 0x34);
                if (*(int *)(param_1 + 0x20) != 0) {
                  uStack_5c = 0;
                  uStack_4c = 0;
                  uStack_80._4_4_ = (undefined4)((ulonglong)uVar24 >> 0x20);
                  uVar11 = uStack_80._4_4_;
                  uStack_88._0_4_ = (uint)uVar23;
                  uStack_88._4_4_ = (uint)((ulonglong)uVar23 >> 0x20);
                  uVar22 = uStack_88._4_4_;
                  uVar19 = (uint)uStack_88;
                  uStack_88 = uVar23;
                  uStack_80 = uVar24;
                  iVar8 = FUN_0c6aa688(*(int *)(param_1 + 0x20),0,uVar19,uVar22,(int)uVar24,uVar11,
                                       (undefined4)uStack_78,uStack_78._4_4_,fStack_70,fStack_6c,
                                       fStack_68,fStack_64,uStack_60,0,uStack_58,uStack_54,fStack_50
                                       ,0);
                  uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  if (iVar8 != 0) {
                    FUN_0c130d20(3,0x2cb7ca60,0x2cb7bbbc,iVar8);
                    uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  }
                }
              }
              goto LAB_0c3c7b02;
            }
            if (param_4[0xd] != '\x03') goto LAB_0c3c7b02;
          }
          piVar12 = (int *)FUN_0c39d68c();
          if (*piVar12 != 0) {
            FUN_0c3c5638(param_1);
          }
          FUN_0c3c6c90(param_1);
          func_0x0c4c8980(param_1 + 0x80,0,0x30);
          func_0x0c4c8980(0x2010b318,0,0x38);
          uVar34 = FUN_0c3c3d90();
        }
        goto LAB_0c3c7b02;
      }
      if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x24) == 0)) {
        FUN_0c130d20(3,0x2cb7c844,0x2cb7bbbc);
        uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        goto LAB_0c3c7b02;
      }
      func_0x0c4c8980(&uStack_88,0,0x48);
      uStack_c8._0_4_ = 0;
      uStack_c8._4_4_ = 0;
      uStack_c0._0_4_ = 0.0;
      uStack_c0._4_4_ = 0;
      FUN_0c141fe0(1,&uStack_c8);
      fVar26 = *(float *)(param_4 + 0x40);
      uVar13 = (int)(float)uStack_c0 / 1000000;
      iVar8 = (uint)uStack_c8 * 1000 + uVar13;
      iVar16 = ((uStack_c8._4_4_ +
                ((((uStack_c8._4_4_ << 5 | (uint)uStack_c8 >> 0x1b) - uStack_c8._4_4_) -
                 (uint)((uint)uStack_c8 * 0x20 < (uint)uStack_c8)) * 4 |
                (uint)uStack_c8 * 0x1f >> 0x1e) +
                (uint)CARRY4((uint)uStack_c8 * 0x7c,(uint)uStack_c8)) * 8 |
               (uint)uStack_c8 * 0x7d >> 0x1d) +
               ((int)uVar13 >> 0x1f) + (uint)CARRY4((uint)uStack_c8 * 1000,uVar13);
      uStack_88 = CONCAT44(iVar16,iVar8);
      if (NAN(fVar26)) {
        uStack_80 = 0;
        fVar26 = 0.0;
      }
      else {
        uStack_80 = FUN_0c67ddfc();
      }
      uStack_cc = (undefined4)((ulonglong)uStack_80 >> 0x20);
      uStack_d0 = (undefined4)uStack_80;
      fVar28 = *(float *)(param_4 + 0x44);
      if (NAN(fVar28)) {
        fVar28 = 0.0;
        uStack_78 = 0;
      }
      else {
        uStack_78 = FUN_0c67ddfc(fVar28);
      }
      uVar6 = (ulonglong)uStack_78 >> 0x20;
      uVar22 = (undefined4)uStack_78;
      fStack_70 = *(float *)(param_4 + 0x10);
      if (NAN(*(float *)(param_4 + 0x10))) {
        fStack_70 = _FUN_0c3c8280;
      }
      fStack_6c = *(float *)(param_4 + 0x18);
      if (NAN(*(float *)(param_4 + 0x18))) {
        fStack_6c = _FUN_0c3c8280;
      }
      fStack_68 = *(float *)(param_4 + 0x1c);
      if (NAN(*(float *)(param_4 + 0x1c))) {
        fStack_68 = _FUN_0c3c8280;
      }
      fStack_64 = *(float *)(param_4 + 0x2c);
      if (NAN(*(float *)(param_4 + 0x2c))) {
        fStack_64 = _FUN_0c3c8280;
      }
      fStack_50 = (float)(longlong)*(int *)(param_4 + 0x34);
      uStack_4c = *(undefined4 *)(param_4 + 0x20);
      uStack_48 = *(undefined4 *)(param_4 + 0x24);
      uStack_44 = *(undefined4 *)(param_4 + 0x28);
      uStack_54 = CONCAT22(uStack_54._2_2_,(short)*(undefined4 *)(param_4 + 0x38));
      uVar11 = FUN_0c67e7f8(iVar8,iVar16,1000,0);
      *(undefined4 *)(param_1 + 0xcc) = uVar11;
      iVar8 = FUN_0c67e3e0(uStack_d0,uStack_cc,uVar22,(int)uVar6);
      if (iVar8 == 0) {
        cVar18 = param_4[0x3c];
      }
      else {
        cVar18 = '\0';
      }
      *(float *)(param_1 + 0xd4) = fVar26;
      *(float *)(param_1 + 0xd8) = fVar28;
      *(char *)(param_1 + 0xd0) = cVar18;
      uVar23 = uStack_78;
      uVar24 = uStack_80;
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0c6aa050(&uStack_c8,*(int *)(param_1 + 0x20),&uStack_88,*(undefined1 *)(param_1 + 0x58))
        ;
        FUN_0c3c75ac(param_1,&uStack_88,&uStack_c8);
        if (*(char *)(param_1 + 0x108) != '\0') {
          uStack_ac = 0;
          uStack_98 = 0;
          uStack_a8 = 0;
          uStack_a4 = 0;
        }
        FUN_0c3c69f4(param_1,&uStack_c8);
        uVar23 = uStack_78;
        uVar24 = uStack_80;
      }
      fVar28 = fStack_64;
      fVar26 = fStack_70;
      uStack_80._4_4_ = (undefined4)((ulonglong)uVar24 >> 0x20);
      uStack_80._0_4_ = (int)uVar24;
      uStack_78._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar11 = uStack_78._4_4_;
      uStack_78._0_4_ = (undefined4)uVar23;
      uVar22 = (undefined4)uStack_78;
      uStack_78 = uVar23;
      uVar34 = uVar24;
      if ((NAN(*(float *)(param_4 + 0x40))) || (NAN(*(float *)(param_4 + 0x44)))) {
LAB_0c3c85c8:
        uStack_80 = uVar34;
        FUN_0c130d20(3,0x2cb7c858,0x2cb7bbbc);
        uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
      else {
        iVar8 = FUN_0c67e37c((int)uStack_80,uStack_80._4_4_,0,0);
        uStack_80 = uVar34;
        if (iVar8 != 0) {
          iVar8 = FUN_0c67e37c(uVar22,uVar11,0,0);
          if (((iVar8 != 0) && (fVar26 == 0.0)) && (uVar34 = uStack_80, fVar28 == 0.0))
          goto LAB_0c3c85c8;
        }
        FUN_0c67ddfc(uStack_44);
        FUN_0c67ddfc(uStack_48);
        FUN_0c67ddfc(uStack_4c);
        FUN_0c67ddfc(fStack_50);
        FUN_0c67ddfc(uStack_5c);
        uVar34 = FUN_0c67ddfc(uStack_60);
        uVar36 = FUN_0c67ddfc(fVar28);
        uVar31 = FUN_0c67ddfc(fStack_68);
        uVar32 = FUN_0c67ddfc(fStack_6c);
        uVar33 = FUN_0c67ddfc(fVar26);
        uVar35 = uStack_88;
        FUN_0c130d20(3,0x2cb7c870,0x2cb7bbbc,uStack_88._4_4_,(int)uStack_88,uStack_88._4_4_,uVar24,
                     uVar23,uVar33,uVar32,uVar31,uVar36,uVar34);
        uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar8 = FUN_0c6aebfc(*(int *)(param_1 + 0x24),&uStack_88);
          uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          if (iVar8 != 0) {
            FUN_0c130d20(3,0x2cb7c930,0x2cb7bbbc,iVar8,uVar35,uVar24,uVar23,uVar33,uVar32,uVar31);
            uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
      }
      goto LAB_0c3c7b02;
    }
    if (param_4[8] == '\0') {
      if (*(int *)(param_1 + 0x38) != 0) {
        func_0x0c4c7b68(*(int *)(param_1 + 0x38),1);
        uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
      goto LAB_0c3c7b02;
    }
    FUN_0c39d68c();
    iVar8 = *(int *)(param_1 + 0x38);
    uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    if (iVar8 == 0) goto LAB_0c3c7b02;
    uVar14 = 0;
  }
  func_0x0c4c7b68(iVar8,uVar14);
  uVar34 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
LAB_0c3c7b02:
  uRam2010b318._4_4_ = (undefined4)((ulonglong)uVar34 >> 0x20);
  uRam2010b318._0_4_ = (undefined4)uVar34;
  return;
}


