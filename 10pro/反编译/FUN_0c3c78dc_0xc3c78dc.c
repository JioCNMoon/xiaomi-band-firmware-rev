// FUN_0c3c78dc @ 0xc3c78dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c78dc(int param_1,int param_2,int param_3,char *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 uVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  int unaff_r6;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
  uint in_stack_00000080;
  int in_stack_00000084;
  float in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000b0;
  uint uStack000000c0;
  uint uStack000000c4;
  int iStack000000c8;
  undefined4 uStack000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  float in_stack_000000d8;
  float in_stack_000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  float in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;
  
  iVar5 = iRam2010b320;
  puVar4 = _FUN_0c3c7c20;
  if (param_2 == unaff_r6) {
    iVar15 = *(int *)(param_4 + 8);
    iVar5 = *(int *)(param_1 + 0x210);
    *(int *)(param_1 + 0x210) = iVar15;
    uVar14 = *(undefined4 *)param_4;
    uVar8 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_1 + 0x368) = *(undefined4 *)(param_4 + 8);
    if (*(char *)(param_1 + 0x5a) != '\0') {
      FUN_0c130d20(4,0x2cb7c6d4,0x2cb7bbbc);
      return;
    }
    iVar15 = iVar15 - iVar5;
    iVar5 = FUN_0c39d68c();
    if (*(short *)(iVar5 + 4) != 0xb) {
      iRam2010b320 = iRam2010b320 + iVar15;
    }
    FUN_0c130d20(7,0x2cb7c6e4,0x2cb7bbbc,*(undefined4 *)(param_4 + 8));
    puVar6 = (uint *)FUN_0c39d68c();
    uVar13 = *puVar6;
    if (uVar13 == 0) {
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + iVar15;
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + iVar15;
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + iVar15;
      FUN_0c130d20(7,0x2cb7c724,0x2cb7bbbc);
      if (*(int *)(param_1 + 0x28) != 0) {
        _iStack000000c8 = 0;
        uStack000000c0 = uVar13;
        uStack000000c4 = uVar13;
        FUN_0c141fe0(1,&stack0x000000c0);
        uVar13 = iStack000000c8 / 1000000;
        FUN_0c6b3476(*(undefined4 *)(param_1 + 0x28),uVar13,uStack000000c0 * 1000 + uVar13,
                     ((uStack000000c4 +
                      ((((uStack000000c4 << 5 | uStack000000c0 >> 0x1b) - uStack000000c4) -
                       (uint)(uStack000000c0 * 0x20 < uStack000000c0)) * 4 |
                      uStack000000c0 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack000000c0 * 0x7c,uStack000000c0)) * 8 |
                     uStack000000c0 * 0x7d >> 0x1d) +
                     ((int)uVar13 >> 0x1f) + (uint)CARRY4(uStack000000c0 * 1000,uVar13));
        FUN_0c130d20(7,0x2cb7c748,0x2cb7bbbc);
      }
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      if (((*(int *)(param_1 + 0x20) != 0) &&
          (uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318),
          *(char *)(param_1 + 0x105) != '\0')) &&
         (uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318),
         *(int *)(param_1 + 0xec) != 0)) {
        _uStack000000c0 = 0;
        _iStack000000c8 = 0;
        FUN_0c141fe0(1,&stack0x000000c0);
        uVar13 = iStack000000c8 / 1000000;
        in_stack_00000080 = uStack000000c0 * 1000 + uVar13;
        in_stack_00000084 =
             ((uStack000000c4 +
              ((((uStack000000c4 << 5 | uStack000000c0 >> 0x1b) - uStack000000c4) -
               (uint)(uStack000000c0 * 0x20 < uStack000000c0)) * 4 | uStack000000c0 * 0x1f >> 0x1e)
              + (uint)CARRY4(uStack000000c0 * 0x7c,uStack000000c0)) * 8 |
             uStack000000c0 * 0x7d >> 0x1d) +
             ((int)uVar13 >> 0x1f) + (uint)CARRY4(uStack000000c0 * 1000,uVar13);
        _in_stack_00000088 = FUN_0c67e7f8(uVar14,uVar8,1000,0);
        in_stack_00000090 = *(undefined4 *)(param_1 + 0xec);
        in_stack_00000094 = 0;
        FUN_0c6a9b38(&stack0x000000c0,*(undefined4 *)(param_1 + 0x20),&stack0x00000080,
                     *(undefined1 *)(param_1 + 0x58));
        FUN_0c3c76d4(param_1,&stack0x00000080,&stack0x000000c0);
        uVar14 = FUN_0c67e7f8(in_stack_00000080,in_stack_00000084,1000,0);
        *(undefined4 *)(param_1 + 0xf0) = uVar14;
        *(undefined1 *)(param_1 + 0x108) = 0;
        FUN_0c130d20(7,0x2cb7c774,0x2cb7bbbc);
        FUN_0c3c69f4(param_1,&stack0x000000c0);
        uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
    }
    else {
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + iVar15;
      if (*(uint *)(param_4 + 0x14) < 0xf0) {
        uVar13 = *(uint *)(param_4 + 0x14) / 0x3c;
      }
      else {
        uVar13 = 3;
      }
      *(uint *)(param_1 + 0x90) = uVar13;
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2cd112f4) {
    if (param_3 != 0) {
      *(undefined2 *)(param_1 + 0x2aa) = *(undefined2 *)(param_4 + 0x54);
      piVar9 = (int *)*puVar4;
      *(undefined2 *)(param_1 + 0x2ac) = *(undefined2 *)(param_4 + 0x56);
      *(undefined2 *)(param_1 + 0x2ae) = *(undefined2 *)(param_4 + 0x58);
      *(char *)(param_1 + 0x28c) = param_4[0x3e];
      *(char *)(param_1 + 0x250) = param_4[0x18];
      uVar14 = *(undefined4 *)(param_4 + 0x1e);
      uVar8 = *(undefined4 *)(param_4 + 0x22);
      *(undefined4 *)(param_1 + 0x28e) = *(undefined4 *)(param_4 + 0x1a);
      *(undefined4 *)(param_1 + 0x292) = uVar14;
      *(undefined4 *)(param_1 + 0x296) = uVar8;
      *(undefined2 *)(param_1 + 0x29a) = *(undefined2 *)(param_4 + 0x26);
      uVar14 = *(undefined4 *)(param_4 + 0x2c);
      uVar8 = *(undefined4 *)(param_4 + 0x30);
      *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_4 + 0x28);
      *(undefined4 *)(param_1 + 0x2a0) = uVar14;
      *(undefined4 *)(param_1 + 0x2a4) = uVar8;
      *(undefined2 *)(param_1 + 0x2a8) = *(undefined2 *)(param_4 + 0x34);
      (**(code **)(*piVar9 + 4))();
      FUN_0c3c484c(param_1);
      FUN_0c130d20(6,0x2cb7c7f4,0x2cb7bbbc);
      return;
    }
    *(short *)(param_1 + 0x22a) = *(short *)(param_1 + 0x22a) + *(short *)(param_4 + 8);
    *(short *)(param_1 + 0x238) = *(short *)(param_1 + 0x238) + *(short *)(param_4 + 8);
    *(char *)(param_1 + 0x23a) = param_4[10];
    *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_4 + 0xc);
    *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_4 + 0x10);
    _iStack000000c8 = 0;
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_4 + 0x14);
    *(char *)(param_1 + 0x250) = param_4[0x18];
    uStack000000c0 = param_3;
    uStack000000c4 = param_3;
    FUN_0c141fe0(0,&stack0x000000c0);
    *(uint *)(param_1 + 0x248) = uStack000000c0;
    *(uint *)(param_1 + 0x24c) = uStack000000c4;
    fVar18 = *(float *)(param_4 + 0x40);
    if (fVar18 == 1.1920929e-07 || fVar18 < 1.1920929e-07 != NAN(fVar18)) {
      uVar2 = *(undefined2 *)(param_1 + 600);
    }
    else {
      *(float *)(param_1 + 0x224) = fVar18;
      *(char *)(param_1 + 0x228) = param_4[0x44];
      *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_4 + 0x48);
      uVar2 = *(undefined2 *)(param_4 + 0x4c);
      *(undefined2 *)(param_1 + 600) = uVar2;
      *(undefined2 *)(param_1 + 0x25a) = *(undefined2 *)(param_4 + 0x4e);
      *(undefined2 *)(param_1 + 0x25c) = *(undefined2 *)(param_4 + 0x50);
      *(undefined2 *)(param_1 + 0x25e) = *(undefined2 *)(param_4 + 0x52);
    }
    FUN_0c130d20(6,0x2cb7c7bc,0x2cb7bbbc,uVar2);
    return;
  }
  uVar23 = uRam2010b318;
  if (param_2 == 0x2cd113cc) {
    if (*param_4 == '\x01') {
      uVar14 = *(undefined4 *)(param_4 + 0x6e);
      uVar8 = *(undefined4 *)(param_4 + 0x72);
      *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_4 + 0x6a);
      *(undefined4 *)(param_1 + 0x234) = uVar8;
      *(undefined4 *)(param_1 + 0x230) = uVar14;
      *(undefined2 *)(param_1 + 0x238) = *(undefined2 *)(param_4 + 0x76);
      FUN_0c130d20(6,0x2cb7c80c,0x2cb7bbbc,*(undefined2 *)(param_1 + 0x22c));
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2cd11314) {
    iVar5 = *(int *)(param_4 + 0xc);
    iVar15 = *(int *)(param_1 + 0x214);
    *(int *)(param_1 + 0x214) = iVar5;
    if (*(char *)(param_1 + 0x5a) == '\0') {
      iVar7 = FUN_0c39d68c();
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      if (*(short *)(iVar7 + 4) == 0xb) {
        iRam2010b320 = iRam2010b320 + (iVar5 - iVar15);
        uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
    }
    else {
      FUN_0c130d20(4,0x2cb7c834,0x2cb7bbbc);
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2ccdb8c0) {
    if (param_3 == 3) {
      uVar14 = *(undefined4 *)(param_4 + 4);
      uVar8 = *(undefined4 *)(param_4 + 8);
      uVar12 = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x124) = uVar14;
      *(undefined4 *)(param_1 + 0x128) = uVar8;
      *(undefined4 *)(param_1 + 300) = uVar12;
      uVar14 = *(undefined4 *)(param_4 + 0x14);
      *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_4 + 0x10);
      *(undefined4 *)(param_1 + 0x134) = uVar14;
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    else if (param_3 == 1) {
      uVar14 = *(undefined4 *)(param_4 + 4);
      uVar8 = *(undefined4 *)(param_4 + 8);
      uVar12 = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x9c) = uVar14;
      *(undefined4 *)(param_1 + 0xa0) = uVar8;
      *(undefined4 *)(param_1 + 0xa4) = uVar12;
      uVar14 = *(undefined4 *)(param_4 + 0x14);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_4 + 0x10);
      *(undefined4 *)(param_1 + 0xac) = uVar14;
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    goto LAB_0c3c7b02;
  }
  if (param_2 == 0x2cd4643c) {
    if (*param_4 == '\x03') {
      iVar5 = *(int *)(param_1 + 0x38);
      *(undefined1 *)(param_1 + 0x5a) = 1;
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      uVar10 = 3;
    }
    else {
      if (*param_4 != '\x04') goto LAB_0c3c7b02;
      uVar10 = 0;
      iVar5 = *(int *)(param_1 + 0x38);
      *(undefined1 *)(param_1 + 0x5a) = 0;
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    if (iVar5 == 0) goto LAB_0c3c7b02;
  }
  else {
    if (param_2 != 0x2ccdb8c8) {
      if (param_2 != 0x2cd464cc) {
        if (param_2 == 0x2ccf2e3c) {
          iVar5 = *(int *)(param_1 + 0x20);
          if (iVar5 != 0) {
            if (*(char *)(param_1 + 0x107) == '\0') {
              iVar5 = FUN_0c39e28c(0x200ce7c8);
              if (iVar5 != 0) {
                FUN_0c6a9a6c(uRam200ce7c8,*(float *)(param_4 + 8) * 100.0,
                             *(undefined4 *)(param_1 + 0x20));
                _uStack000000c0 = 0;
                _iStack000000c8 = 0;
                FUN_0c141fe0(0,&stack0x000000c0);
                FUN_0c67ddfc(uRam200ce7c8);
                LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7c944);
              }
              iVar5 = *(int *)(param_1 + 0x20);
              *(undefined1 *)(param_1 + 0x107) = 1;
            }
            _in_stack_00000080 =
                 FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            in_stack_00000088 = *(float *)(param_4 + 8) * 100.0;
            FUN_0c6a9dc0(&stack0x000000c0,iVar5,&stack0x00000080,*(undefined1 *)(param_1 + 0x58));
            FUN_0c3c77d0(param_1,&stack0x00000080,&stack0x000000c0);
            FUN_0c67ddfc(in_stack_00000088);
            FUN_0c130d20(7,0x2cb7c958,0x2cb7bbbc);
            if (*(char *)(param_1 + 0x108) != '\0') {
              in_stack_000000dc = 0.0;
              in_stack_000000f0 = 0;
              in_stack_000000e0 = 0.0;
              in_stack_000000e4 = 0.0;
            }
            FUN_0c3c69f4(param_1,&stack0x000000c0);
            uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
        else if (param_2 == 0x2ccf2e2c) {
          iVar5 = *(int *)(param_1 + 0x20);
          if (iVar5 != 0) {
            uVar23 = FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
            FUN_0c6aa434(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                         *(undefined4 *)(param_4 + 0x10),iVar5,uVar14,(int)uVar23,uVar14);
            _uStack000000c0 = 0;
            _iStack000000c8 = 0;
            FUN_0c141fe0(0,&stack0x000000c0);
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
            FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7c984);
          }
          if ((*(int *)(param_1 + 0x38) != 0) && (piVar9 = (int *)FUN_0c39d68c(), *piVar9 != 0)) {
            iVar5 = func_0x0c4c9378(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                                    *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_1 + 0x38),
                                    *(undefined4 *)(param_1 + 0x80));
            _uStack000000c0 = 0;
            _iStack000000c8 = 0;
            FUN_0c141fe0(0,&stack0x000000c0);
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x40));
            FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3c));
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
            FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
            FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
            LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7c99c);
            if (iVar5 != 0) {
              FUN_0c130d20(3,0x2cb7c9cc,0x2cb7bbbc,iVar5);
            }
          }
          uVar13 = *(int *)(param_1 + 0x378) + 1;
          if (uVar13 < 0x7e) {
            *(uint *)(param_1 + 0x378) = uVar13;
            uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
          else {
            *(undefined4 *)(param_1 + 0x378) = 0;
            FUN_0c3c6814(param_1);
            uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
        else if (param_2 == 0x2cd113c4) {
          fVar20 = *(float *)(param_1 + 0xe0);
          fVar18 = (float)*(uint *)(param_4 + 0x14);
          fVar22 = *(float *)(param_4 + 0xc);
          fVar21 = *(float *)(param_4 + 0x10);
          if (fVar18 == fVar20 || fVar18 < fVar20 != (NAN(fVar18) || NAN(fVar20))) {
            fVar20 = 0.0;
          }
          else {
            fVar20 = fVar18 - fVar20;
            FUN_0c67ddfc();
          }
          fVar19 = *(float *)(param_1 + 0xe4);
          if (fVar22 == fVar19 || fVar22 < fVar19 != (NAN(fVar22) || NAN(fVar19))) {
            fVar19 = 0.0;
          }
          else {
            fVar19 = fVar22 - fVar19;
            FUN_0c67ddfc(fVar19);
          }
          fVar17 = *(float *)(param_1 + 0xe8);
          if (fVar21 == fVar17 || fVar21 < fVar17 != (NAN(fVar21) || NAN(fVar17))) {
            fVar17 = 0.0;
          }
          else {
            fVar17 = fVar21 - fVar17;
            FUN_0c67ddfc(fVar17);
          }
          *(float *)(param_1 + 0xe0) = fVar18;
          *(float *)(param_1 + 0xe4) = fVar22;
          fRam2010b328 = fRam2010b328 + fVar20;
          fRam2010b32c = fRam2010b32c + fVar19;
          fRam2010b330 = fRam2010b330 + fVar17;
          *(float *)(param_1 + 0xe8) = fVar21;
          FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc);
          piVar9 = (int *)FUN_0c39d68c();
          if (*piVar9 == 2) {
            demostrate(param_1,0x2cd113c4,0);
            demostrate(param_1,0x2cd113b4,0);
          }
          FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
          FUN_0c130d20(6,0x2cb7c9e0,0x2cb7bbbc);
          uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else if (param_2 == 0x2cd113b4) {
          fVar22 = *(float *)(param_4 + 0x10);
          fVar18 = *(float *)(param_1 + 0xe0);
          fVar21 = *(float *)(param_4 + 0x18);
          fVar20 = *(float *)(param_4 + 0x14);
          if (fVar22 == fVar18 || fVar22 < fVar18 != (NAN(fVar22) || NAN(fVar18))) {
            fVar18 = 0.0;
          }
          else {
            fVar18 = fVar22 - fVar18;
            FUN_0c67ddfc(fVar18);
          }
          fVar19 = *(float *)(param_1 + 0xe4);
          if (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) {
            fVar19 = 0.0;
          }
          else {
            fVar19 = fVar21 - fVar19;
            FUN_0c67ddfc();
          }
          fVar17 = *(float *)(param_1 + 0xe8);
          if (fVar20 == fVar17 || fVar20 < fVar17 != (NAN(fVar20) || NAN(fVar17))) {
            fVar17 = 0.0;
          }
          else {
            fVar17 = fVar20 - fVar17;
            FUN_0c67ddfc(fVar17);
          }
          *(float *)(param_1 + 0xe0) = fVar22;
          fRam2010b328 = fRam2010b328 + fVar18;
          fRam2010b32c = fRam2010b32c + fVar19;
          fRam2010b330 = fRam2010b330 + fVar17;
          *(float *)(param_1 + 0xe4) = fVar21;
          *(float *)(param_1 + 0xe8) = fVar20;
          FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc);
          uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else {
          if (param_2 == 0x2cd464bc) {
            if (param_4[8] == '\x02') {
              FUN_0c67ddfc(fRam2010b330);
              FUN_0c67ddfc(fRam2010b32c);
              FUN_0c67ddfc(fRam2010b328);
              FUN_0c130d20(4,0x2cb7c55c,0x2cb7bbbc,iVar5);
              uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              goto LAB_0c3c7b02;
            }
            if (param_4[8] != '\x04') goto LAB_0c3c7b02;
          }
          else {
            if (param_2 != 0x2cd11344) {
              if (param_2 == 0x2cd11394) {
                uVar1 = *(ushort *)(param_4 + 0x3c);
                uVar14 = *(undefined4 *)(param_4 + 0x6c);
                *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_4 + 100);
                *(undefined4 *)(param_1 + 0x274) = uVar14;
                if (((char)uVar1 != '\0') && ((uVar1 & 0xff00) != 0)) {
                  *(ushort *)(param_1 + 0x260) = uVar1;
                  _uStack000000c0 = 0;
                  _iStack000000c8 = 0;
                  FUN_0c141fe0(0,&stack0x000000c0);
                  *(uint *)(param_1 + 0x268) = uStack000000c0;
                  *(uint *)(param_1 + 0x26c) = uStack000000c4;
                  FUN_0c130d20(7,0x2cb7ca14,0x2cb7bbbc,*(undefined1 *)(param_1 + 0x260));
                }
                (**(code **)(*piRam2010a124 + 4))();
                FUN_0c3c484c(param_1);
                uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              }
              else if (param_2 == 0x2cd112d4) {
                fVar18 = *(float *)(param_4 + 0x14);
                FUN_0c67ddfc(fVar18);
                fVar20 = *(float *)(param_4 + 0x10);
                uVar14 = *(undefined4 *)(param_4 + 0xc);
                FUN_0c67ddfc(fVar20);
                FUN_0c67ddfc(uVar14);
                FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
                FUN_0c130d20(7,0x2cb7ca3c,0x2cb7bbbc);
                fRam2010b32c = fRam2010b32c + fVar20;
                fRam2010b330 = fRam2010b330 + fVar18;
                *(float *)(param_1 + 200) = *(float *)(param_1 + 200) + fVar20;
                *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) + fVar18;
                *(undefined4 *)(param_1 + 0x114) = uVar14;
                *(undefined4 *)(param_1 + 0x118) = uVar14;
                uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              }
              else if (param_2 == 0x2cd112dc) {
                in_stack_000000d0 = *(undefined4 *)(param_4 + 0x10);
                in_stack_000000d4 = *(undefined4 *)(param_4 + 0x14);
                _iStack000000c8 = *(undefined8 *)(param_4 + 8);
                uVar16 = *(undefined8 *)param_4;
                in_stack_000000d8 = *(float *)(param_4 + 0x18);
                in_stack_000000dc = *(float *)(param_4 + 0x1c);
                in_stack_000000e0 = *(float *)(param_4 + 0x20);
                in_stack_000000e4 = *(float *)(param_4 + 0x24);
                in_stack_000000e8 = *(undefined4 *)(param_4 + 0x28);
                in_stack_000000f0 = *(undefined4 *)(param_4 + 0x2c);
                in_stack_000000f4 = *(undefined4 *)(param_4 + 0x30);
                in_stack_000000f8 = *(float *)(param_4 + 0x34);
                if (*(int *)(param_1 + 0x20) != 0) {
                  in_stack_000000ec = 0;
                  in_stack_000000fc = 0;
                  uStack000000c0 = (uint)uVar16;
                  uStack000000c4 = (uint)((ulonglong)uVar16 >> 0x20);
                  uVar14 = uStack000000c4;
                  uVar8 = uStack000000c0;
                  _uStack000000c0 = uVar16;
                  iVar5 = FUN_0c6aa688(*(int *)(param_1 + 0x20),0,uVar8,uVar14);
                  uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  if (iVar5 != 0) {
                    FUN_0c130d20(3,0x2cb7ca60,0x2cb7bbbc,iVar5);
                    uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  }
                }
              }
              goto LAB_0c3c7b02;
            }
            if (param_4[0xd] != '\x03') goto LAB_0c3c7b02;
          }
          piVar9 = (int *)FUN_0c39d68c();
          if (*piVar9 != 0) {
            FUN_0c3c5638(param_1);
          }
          FUN_0c3c6c90(param_1);
          func_0x0c4c8980(param_1 + 0x80,0,0x30);
          func_0x0c4c8980(0x2010b318,0,0x38);
          uVar23 = FUN_0c3c3d90();
        }
        goto LAB_0c3c7b02;
      }
      if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x24) == 0)) {
        FUN_0c130d20(3,0x2cb7c844,0x2cb7bbbc);
        uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        goto LAB_0c3c7b02;
      }
      func_0x0c4c8980(&stack0x000000c0,0,0x48);
      in_stack_00000080 = 0;
      in_stack_00000084 = 0;
      in_stack_00000088 = 0.0;
      in_stack_0000008c = 0;
      FUN_0c141fe0(1,&stack0x00000080);
      fVar18 = *(float *)(param_4 + 0x40);
      uVar13 = (int)in_stack_00000088 / 1000000;
      iVar5 = in_stack_00000080 * 1000 + uVar13;
      iVar15 = ((in_stack_00000084 +
                ((((in_stack_00000084 << 5 | in_stack_00000080 >> 0x1b) - in_stack_00000084) -
                 (uint)(in_stack_00000080 * 0x20 < in_stack_00000080)) * 4 |
                in_stack_00000080 * 0x1f >> 0x1e) +
                (uint)CARRY4(in_stack_00000080 * 0x7c,in_stack_00000080)) * 8 |
               in_stack_00000080 * 0x7d >> 0x1d) +
               ((int)uVar13 >> 0x1f) + (uint)CARRY4(in_stack_00000080 * 1000,uVar13);
      _uStack000000c0 = CONCAT44(iVar15,iVar5);
      if (NAN(fVar18)) {
        _iStack000000c8 = 0;
        fVar18 = 0.0;
      }
      else {
        _iStack000000c8 = FUN_0c67ddfc();
      }
      uStack0000007c = (undefined4)((ulonglong)_iStack000000c8 >> 0x20);
      uStack00000078 = (undefined4)_iStack000000c8;
      fVar20 = *(float *)(param_4 + 0x44);
      if (NAN(fVar20)) {
        fVar20 = 0.0;
        _in_stack_000000d0 = 0;
      }
      else {
        _in_stack_000000d0 = FUN_0c67ddfc(fVar20);
      }
      uVar3 = (ulonglong)_in_stack_000000d0 >> 0x20;
      uVar14 = (undefined4)_in_stack_000000d0;
      in_stack_000000d8 = *(float *)(param_4 + 0x10);
      if (NAN(*(float *)(param_4 + 0x10))) {
        in_stack_000000d8 = _FUN_0c3c8280;
      }
      in_stack_000000dc = *(float *)(param_4 + 0x18);
      if (NAN(*(float *)(param_4 + 0x18))) {
        in_stack_000000dc = _FUN_0c3c8280;
      }
      in_stack_000000e0 = *(float *)(param_4 + 0x1c);
      if (NAN(*(float *)(param_4 + 0x1c))) {
        in_stack_000000e0 = _FUN_0c3c8280;
      }
      in_stack_000000e4 = *(float *)(param_4 + 0x2c);
      if (NAN(*(float *)(param_4 + 0x2c))) {
        in_stack_000000e4 = _FUN_0c3c8280;
      }
      in_stack_000000f8 = (float)(longlong)*(int *)(param_4 + 0x34);
      in_stack_000000fc = *(undefined4 *)(param_4 + 0x20);
      in_stack_00000100 = *(undefined4 *)(param_4 + 0x24);
      in_stack_00000104 = *(undefined4 *)(param_4 + 0x28);
      in_stack_000000f4 = CONCAT22(in_stack_000000f4._2_2_,(short)*(undefined4 *)(param_4 + 0x38));
      uVar8 = FUN_0c67e7f8(iVar5,iVar15,1000,0);
      *(undefined4 *)(param_1 + 0xcc) = uVar8;
      iVar5 = FUN_0c67e3e0(uStack00000078,uStack0000007c,uVar14,(int)uVar3);
      if (iVar5 == 0) {
        cVar11 = param_4[0x3c];
      }
      else {
        cVar11 = '\0';
      }
      *(float *)(param_1 + 0xd4) = fVar18;
      *(float *)(param_1 + 0xd8) = fVar20;
      *(char *)(param_1 + 0xd0) = cVar11;
      uVar23 = _in_stack_000000d0;
      uVar16 = _iStack000000c8;
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0c6aa050(&stack0x00000080,*(int *)(param_1 + 0x20),&stack0x000000c0,
                     *(undefined1 *)(param_1 + 0x58));
        FUN_0c3c75ac(param_1,&stack0x000000c0,&stack0x00000080);
        if (*(char *)(param_1 + 0x108) != '\0') {
          in_stack_0000009c = 0;
          in_stack_000000b0 = 0;
          in_stack_000000a0 = 0;
          in_stack_000000a4 = 0;
        }
        FUN_0c3c69f4(param_1,&stack0x00000080);
        uVar23 = _in_stack_000000d0;
        uVar16 = _iStack000000c8;
      }
      fVar20 = in_stack_000000e4;
      fVar18 = in_stack_000000d8;
      uStack000000cc = (undefined4)((ulonglong)uVar16 >> 0x20);
      iStack000000c8 = (int)uVar16;
      in_stack_000000d4 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar8 = in_stack_000000d4;
      in_stack_000000d0 = (undefined4)uVar23;
      uVar14 = in_stack_000000d0;
      _in_stack_000000d0 = uVar23;
      if ((NAN(*(float *)(param_4 + 0x40))) || (NAN(*(float *)(param_4 + 0x44)))) {
LAB_0c3c85c8:
        _iStack000000c8 = uVar16;
        FUN_0c130d20(3,0x2cb7c858,0x2cb7bbbc);
        uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
      else {
        iVar5 = FUN_0c67e37c(iStack000000c8,uStack000000cc,0,0);
        _iStack000000c8 = uVar16;
        if (iVar5 != 0) {
          iVar5 = FUN_0c67e37c(uVar14,uVar8,0,0);
          if (((iVar5 != 0) && (fVar18 == 0.0)) && (uVar16 = _iStack000000c8, fVar20 == 0.0))
          goto LAB_0c3c85c8;
        }
        FUN_0c67ddfc(in_stack_00000104);
        FUN_0c67ddfc(in_stack_00000100);
        FUN_0c67ddfc(in_stack_000000fc);
        FUN_0c67ddfc(in_stack_000000f8);
        FUN_0c67ddfc(in_stack_000000ec);
        FUN_0c67ddfc(in_stack_000000e8);
        FUN_0c67ddfc(fVar20);
        FUN_0c67ddfc(in_stack_000000e0);
        FUN_0c67ddfc(in_stack_000000dc);
        FUN_0c67ddfc(fVar18);
        FUN_0c130d20(3,0x2cb7c870,0x2cb7bbbc);
        uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar5 = FUN_0c6aebfc(*(int *)(param_1 + 0x24),&stack0x000000c0);
          uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          if (iVar5 != 0) {
            FUN_0c130d20(3,0x2cb7c930,0x2cb7bbbc,iVar5);
            uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
      }
      goto LAB_0c3c7b02;
    }
    if (param_4[8] == '\0') {
      if (*(int *)(param_1 + 0x38) != 0) {
        func_0x0c4c7b68(*(int *)(param_1 + 0x38),1);
        uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
      goto LAB_0c3c7b02;
    }
    FUN_0c39d68c();
    iVar5 = *(int *)(param_1 + 0x38);
    uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    if (iVar5 == 0) goto LAB_0c3c7b02;
    uVar10 = 0;
  }
  func_0x0c4c7b68(iVar5,uVar10);
  uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
LAB_0c3c7b02:
  uRam2010b318._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
  uRam2010b318._0_4_ = (undefined4)uVar23;
  return;
}


