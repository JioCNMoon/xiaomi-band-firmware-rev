// FUN_0c3c7920 @ 0xc3c7920  (thumb)

void FUN_0c3c7920(int param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 uVar8;
  undefined8 *unaff_r5;
  int iVar9;
  int unaff_r7;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  uVar3 = uRam2010b320;
  uVar23 = uRam2010b318;
  if (param_2 == 0x2ccf2e3c) {
    iVar9 = *(int *)(param_1 + 0x20);
    if (iVar9 != 0) {
      if (*(char *)(param_1 + 0x107) == '\0') {
        iVar9 = FUN_0c39e28c(0x200ce7c8);
        if (iVar9 != 0) {
          FUN_0c6a9a6c(uRam200ce7c8,*(float *)(unaff_r5 + 1) * 100.0,
                       *(undefined4 *)(unaff_r4 + 0x20));
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
          *(undefined4 *)(unaff_r7 + 0x4c) = 0;
          *(undefined4 *)(unaff_r7 + 0x50) = 0;
          *(undefined4 *)(unaff_r7 + 0x54) = 0;
          FUN_0c141fe0(0,unaff_r7 + 0x48);
          FUN_0c67ddfc(uRam200ce7c8);
          LE_Set_Resolvable_Private_Address_Timeout();
        }
        iVar9 = *(int *)(unaff_r4 + 0x20);
        *(undefined1 *)(unaff_r4 + 0x107) = 1;
      }
      uVar23 = FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)((int)unaff_r5 + 4),1000,0);
      fVar18 = *(float *)(unaff_r5 + 1);
      *(undefined8 *)(unaff_r7 + 8) = uVar23;
      uVar2 = *(undefined1 *)(unaff_r4 + 0x58);
      *(float *)(unaff_r7 + 0x10) = fVar18 * 100.0;
      FUN_0c6a9dc0(unaff_r7 + 0x48,iVar9,unaff_r7 + 8,uVar2);
      FUN_0c3c77d0();
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c130d20(7,0x2cb7c958,0x2cb7bbbc);
      if (*(char *)(unaff_r4 + 0x108) != '\0') {
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        *(undefined4 *)(unaff_r7 + 0x68) = 0;
        *(undefined4 *)(unaff_r7 + 0x6c) = 0;
      }
      FUN_0c3c69f4();
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
  }
  else if (param_2 == 0x2ccf2e2c) {
    iVar9 = *(int *)(param_1 + 0x20);
    if (iVar9 != 0) {
      uVar23 = FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)((int)unaff_r5 + 4),1000,0);
      uVar3 = (undefined4)((ulonglong)uVar23 >> 0x20);
      FUN_0c6aa434(*(undefined4 *)(unaff_r5 + 1),*(undefined4 *)((int)unaff_r5 + 0xc),
                   *(undefined4 *)(unaff_r5 + 2),iVar9,uVar3,(int)uVar23,uVar3);
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      FUN_0c141fe0(0,unaff_r7 + 0x48);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 2));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r5 + 0xc));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 1));
      FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)((int)unaff_r5 + 4),1000,0);
      LE_Set_Resolvable_Private_Address_Timeout();
    }
    if ((*(int *)(unaff_r4 + 0x38) != 0) && (piVar4 = (int *)FUN_0c39d68c(), *piVar4 != 0)) {
      iVar9 = func_0x0c4c9378(*(undefined4 *)(unaff_r5 + 1),*(undefined4 *)((int)unaff_r5 + 0xc),
                              *(undefined4 *)(unaff_r5 + 2),*(undefined4 *)(unaff_r4 + 0x38),
                              *(undefined4 *)(unaff_r4 + 0x80));
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      FUN_0c141fe0(0,unaff_r7 + 0x48);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x48));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x44));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x40));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x3c));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 2));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r5 + 0xc));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 1));
      FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)((int)unaff_r5 + 4),1000,0);
      LE_Set_Resolvable_Private_Address_Timeout();
      if (iVar9 != 0) {
        FUN_0c130d20(3,0x2cb7c9cc,0x2cb7bbbc,iVar9);
      }
    }
    uVar7 = *(int *)(unaff_r4 + 0x378) + 1;
    if (uVar7 < 0x7e) {
      *(uint *)(unaff_r4 + 0x378) = uVar7;
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    else {
      *(undefined4 *)(unaff_r4 + 0x378) = 0;
      FUN_0c3c6814();
      uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
  }
  else if (param_2 == 0x2cd113c4) {
    fVar20 = *(float *)(param_1 + 0xe0);
    fVar18 = (float)*(uint *)((int)unaff_r5 + 0x14);
    fVar22 = *(float *)((int)unaff_r5 + 0xc);
    fVar21 = *(float *)(unaff_r5 + 2);
    if (fVar18 == fVar20 || fVar18 < fVar20 != (NAN(fVar18) || NAN(fVar20))) {
      fVar20 = 0.0;
    }
    else {
      fVar20 = fVar18 - fVar20;
      FUN_0c67ddfc();
    }
    fVar19 = *(float *)(unaff_r4 + 0xe4);
    if (fVar22 == fVar19 || fVar22 < fVar19 != (NAN(fVar22) || NAN(fVar19))) {
      fVar19 = 0.0;
    }
    else {
      fVar19 = fVar22 - fVar19;
      FUN_0c67ddfc(fVar19);
    }
    fVar17 = *(float *)(unaff_r4 + 0xe8);
    if (fVar21 == fVar17 || fVar21 < fVar17 != (NAN(fVar21) || NAN(fVar17))) {
      fVar17 = 0.0;
    }
    else {
      fVar17 = fVar21 - fVar17;
      FUN_0c67ddfc(fVar17);
    }
    *(float *)(unaff_r4 + 0xe0) = fVar18;
    *(float *)(unaff_r4 + 0xe4) = fVar22;
    fRam2010b328 = fRam2010b328 + fVar20;
    fRam2010b32c = fRam2010b32c + fVar19;
    fRam2010b330 = fRam2010b330 + fVar17;
    *(float *)(unaff_r4 + 0xe8) = fVar21;
    FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc);
    piVar4 = (int *)FUN_0c39d68c();
    if (*piVar4 == 2) {
      demostrate();
      demostrate();
    }
    FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 2));
    FUN_0c130d20(6,0x2cb7c9e0,0x2cb7bbbc);
    uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
  }
  else if (param_2 == 0x2cd113b4) {
    fVar22 = *(float *)(unaff_r5 + 2);
    fVar18 = *(float *)(param_1 + 0xe0);
    fVar21 = *(float *)(unaff_r5 + 3);
    fVar20 = *(float *)((int)unaff_r5 + 0x14);
    if (fVar22 == fVar18 || fVar22 < fVar18 != (NAN(fVar22) || NAN(fVar18))) {
      fVar18 = 0.0;
    }
    else {
      fVar18 = fVar22 - fVar18;
      FUN_0c67ddfc(fVar18);
    }
    fVar19 = *(float *)(unaff_r4 + 0xe4);
    if (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) {
      fVar19 = 0.0;
    }
    else {
      fVar19 = fVar21 - fVar19;
      FUN_0c67ddfc();
    }
    fVar17 = *(float *)(unaff_r4 + 0xe8);
    if (fVar20 == fVar17 || fVar20 < fVar17 != (NAN(fVar20) || NAN(fVar17))) {
      fVar17 = 0.0;
    }
    else {
      fVar17 = fVar20 - fVar17;
      FUN_0c67ddfc(fVar17);
    }
    *(float *)(unaff_r4 + 0xe0) = fVar22;
    fRam2010b328 = fRam2010b328 + fVar18;
    fRam2010b32c = fRam2010b32c + fVar19;
    fRam2010b330 = fRam2010b330 + fVar17;
    *(float *)(unaff_r4 + 0xe4) = fVar21;
    *(float *)(unaff_r4 + 0xe8) = fVar20;
    FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc);
    uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
  }
  else {
    if (param_2 == 0x2cd464bc) {
      if (*(char *)(unaff_r5 + 1) == '\x02') {
        FUN_0c67ddfc(fRam2010b330);
        FUN_0c67ddfc(fRam2010b32c);
        FUN_0c67ddfc(fRam2010b328);
        FUN_0c130d20(4,0x2cb7c55c,0x2cb7bbbc,uVar3);
        uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        goto LAB_0c3c7b02;
      }
      if (*(char *)(unaff_r5 + 1) != '\x04') goto LAB_0c3c7b02;
    }
    else {
      if (param_2 != 0x2cd11344) {
        if (param_2 == 0x2cd11394) {
          uVar1 = *(ushort *)((int)unaff_r5 + 0x3c);
          uVar3 = *(undefined4 *)((int)unaff_r5 + 0x6c);
          *(undefined4 *)(unaff_r4 + 0x270) = *(undefined4 *)((int)unaff_r5 + 100);
          *(undefined4 *)(unaff_r4 + 0x274) = uVar3;
          if (((char)uVar1 != '\0') && ((uVar1 & 0xff00) != 0)) {
            *(ushort *)(unaff_r4 + 0x260) = uVar1;
            *(undefined4 *)(unaff_r7 + 0x48) = 0;
            *(undefined4 *)(unaff_r7 + 0x4c) = 0;
            *(undefined4 *)(unaff_r7 + 0x50) = 0;
            *(undefined4 *)(unaff_r7 + 0x54) = 0;
            FUN_0c141fe0(0,unaff_r7 + 0x48);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r4 + 0x268) = *(undefined4 *)(unaff_r7 + 0x48);
            *(undefined4 *)(unaff_r4 + 0x26c) = uVar3;
            FUN_0c130d20(7,0x2cb7ca14,0x2cb7bbbc,*(undefined1 *)(unaff_r4 + 0x260));
          }
          (**(code **)(*piRam2010a124 + 4))();
          FUN_0c3c484c();
          uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else if (param_2 == 0x2cd112d4) {
          fVar18 = *(float *)((int)unaff_r5 + 0x14);
          FUN_0c67ddfc(fVar18);
          fVar20 = *(float *)(unaff_r5 + 2);
          uVar3 = *(undefined4 *)((int)unaff_r5 + 0xc);
          FUN_0c67ddfc(fVar20);
          FUN_0c67ddfc(uVar3);
          FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 1));
          FUN_0c130d20(7,0x2cb7ca3c,0x2cb7bbbc);
          fRam2010b32c = fRam2010b32c + fVar20;
          fRam2010b330 = fRam2010b330 + fVar18;
          *(float *)(unaff_r4 + 200) = *(float *)(unaff_r4 + 200) + fVar20;
          *(float *)(unaff_r4 + 0xc4) = *(float *)(unaff_r4 + 0xc4) + fVar18;
          *(undefined4 *)(unaff_r4 + 0x114) = uVar3;
          *(undefined4 *)(unaff_r4 + 0x118) = uVar3;
          uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else if (param_2 == 0x2cd112dc) {
          uVar11 = *(undefined4 *)(unaff_r5 + 2);
          uVar12 = *(undefined4 *)((int)unaff_r5 + 0x14);
          iVar9 = *(int *)(param_1 + 0x20);
          uVar16 = unaff_r5[1];
          uVar15 = *unaff_r5;
          uVar10 = *(undefined4 *)(unaff_r5 + 3);
          uVar14 = *(undefined4 *)((int)unaff_r5 + 0x1c);
          uVar13 = *(undefined4 *)(unaff_r5 + 4);
          uVar8 = *(undefined4 *)((int)unaff_r5 + 0x24);
          uVar3 = *(undefined4 *)(unaff_r5 + 5);
          uVar5 = *(undefined4 *)((int)unaff_r5 + 0x2c);
          uVar6 = *(undefined4 *)(unaff_r5 + 6);
          if (iVar9 != 0) {
            *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)((int)unaff_r5 + 0x34);
            *(undefined8 *)(unaff_r7 + 0x48) = uVar15;
            *(undefined8 *)(unaff_r7 + 0x50) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x6c) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x5c) = uVar12;
            *(undefined4 *)(unaff_r7 + 100) = uVar14;
            *(undefined4 *)(unaff_r7 + 0x68) = uVar13;
            *(undefined4 *)(unaff_r7 + 0x60) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x70) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x78) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x7c) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x74) = 0;
            *(undefined4 *)(unaff_r7 + 0x84) = 0;
            iVar9 = FUN_0c6aa688(iVar9,*(undefined4 *)(unaff_r7 + 0x84),
                                 *(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)(unaff_r7 + 0x4c));
            uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
            if (iVar9 != 0) {
              FUN_0c130d20(3,0x2cb7ca60,0x2cb7bbbc,iVar9);
              uVar23 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
            }
          }
        }
        goto LAB_0c3c7b02;
      }
      if (*(char *)((int)unaff_r5 + 0xd) != '\x03') goto LAB_0c3c7b02;
    }
    piVar4 = (int *)FUN_0c39d68c();
    if (*piVar4 != 0) {
      FUN_0c3c5638();
    }
    FUN_0c3c6c90();
    func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
    func_0x0c4c8980(0x2010b318,0,0x38);
    uVar23 = FUN_0c3c3d90();
  }
LAB_0c3c7b02:
  uRam2010b318._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
  uRam2010b318._0_4_ = (undefined4)uVar23;
  return;
}


