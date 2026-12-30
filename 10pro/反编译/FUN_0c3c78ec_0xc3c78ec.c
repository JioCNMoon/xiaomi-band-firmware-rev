// FUN_0c3c78ec @ 0xc3c78ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c78ec(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  uint uVar11;
  int unaff_r4;
  undefined4 uVar12;
  char *unaff_r5;
  int iVar13;
  int iVar14;
  undefined8 *unaff_r7;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char in_ZR;
  undefined8 uVar21;
  undefined8 uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  
  iVar13 = iRam2010b320;
  puVar3 = _FUN_0c3c7c20;
  if (in_ZR != '\0') {
    if (param_3 == 0) {
      *(short *)(unaff_r4 + 0x22a) = *(short *)(unaff_r4 + 0x22a) + *(short *)(unaff_r5 + 8);
      *(short *)(unaff_r4 + 0x238) = *(short *)(unaff_r4 + 0x238) + *(short *)(unaff_r5 + 8);
      *(char *)(unaff_r4 + 0x23a) = unaff_r5[10];
      uVar4 = *(undefined4 *)(unaff_r5 + 0xc);
      *(undefined4 *)((int)unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 10) = 0;
      *(undefined4 *)(unaff_r4 + 0x270) = uVar4;
      uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 *)(unaff_r7 + 9) = 0;
      *(undefined4 *)(unaff_r4 + 0x274) = uVar4;
      uVar4 = *(undefined4 *)(unaff_r5 + 0x14);
      *(undefined4 *)((int)unaff_r7 + 0x54) = 0;
      *(undefined4 *)(unaff_r4 + 0x240) = uVar4;
      *(char *)(unaff_r4 + 0x250) = unaff_r5[0x18];
      FUN_0c141fe0(0,unaff_r7 + 9);
      uVar4 = *(undefined4 *)((int)unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r4 + 0x248) = *(undefined4 *)(unaff_r7 + 9);
      *(undefined4 *)(unaff_r4 + 0x24c) = uVar4;
      fVar25 = *(float *)(unaff_r5 + 0x40);
      if (fVar25 == 1.1920929e-07 || fVar25 < 1.1920929e-07 != NAN(fVar25)) {
        uVar2 = *(undefined2 *)(unaff_r4 + 600);
      }
      else {
        *(float *)(unaff_r4 + 0x224) = fVar25;
        *(char *)(unaff_r4 + 0x228) = unaff_r5[0x44];
        *(undefined4 *)(unaff_r4 + 0x23c) = *(undefined4 *)(unaff_r5 + 0x48);
        uVar2 = *(undefined2 *)(unaff_r5 + 0x4c);
        *(undefined2 *)(unaff_r4 + 600) = uVar2;
        *(undefined2 *)(unaff_r4 + 0x25a) = *(undefined2 *)(unaff_r5 + 0x4e);
        *(undefined2 *)(unaff_r4 + 0x25c) = *(undefined2 *)(unaff_r5 + 0x50);
        *(undefined2 *)(unaff_r4 + 0x25e) = *(undefined2 *)(unaff_r5 + 0x52);
      }
      FUN_0c130d20(6,0x2cb7c7bc,0x2cb7bbbc,uVar2);
      return;
    }
    *(undefined2 *)(param_1 + 0x2aa) = *(undefined2 *)(unaff_r5 + 0x54);
    piVar6 = (int *)*puVar3;
    *(undefined2 *)(unaff_r4 + 0x2ac) = *(undefined2 *)(unaff_r5 + 0x56);
    *(undefined2 *)(unaff_r4 + 0x2ae) = *(undefined2 *)(unaff_r5 + 0x58);
    *(char *)(unaff_r4 + 0x28c) = unaff_r5[0x3e];
    *(char *)(unaff_r4 + 0x250) = unaff_r5[0x18];
    uVar4 = *(undefined4 *)(unaff_r5 + 0x1e);
    uVar8 = *(undefined4 *)(unaff_r5 + 0x22);
    *(undefined4 *)(unaff_r4 + 0x28e) = *(undefined4 *)(unaff_r5 + 0x1a);
    *(undefined4 *)(unaff_r4 + 0x292) = uVar4;
    *(undefined4 *)(unaff_r4 + 0x296) = uVar8;
    *(undefined2 *)(unaff_r4 + 0x29a) = *(undefined2 *)(unaff_r5 + 0x26);
    uVar4 = *(undefined4 *)(unaff_r5 + 0x2c);
    uVar8 = *(undefined4 *)(unaff_r5 + 0x30);
    *(undefined4 *)(unaff_r4 + 0x29c) = *(undefined4 *)(unaff_r5 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x2a0) = uVar4;
    *(undefined4 *)(unaff_r4 + 0x2a4) = uVar8;
    *(undefined2 *)(unaff_r4 + 0x2a8) = *(undefined2 *)(unaff_r5 + 0x34);
    (**(code **)(*piVar6 + 4))();
    FUN_0c3c484c();
    FUN_0c130d20(6,0x2cb7c7f4,0x2cb7bbbc);
    return;
  }
  uVar30 = uRam2010b318;
  if (param_2 == 0x2cd113cc) {
    if (*unaff_r5 == '\x01') {
      uVar4 = *(undefined4 *)(unaff_r5 + 0x6e);
      uVar8 = *(undefined4 *)(unaff_r5 + 0x72);
      *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(unaff_r5 + 0x6a);
      *(undefined4 *)(param_1 + 0x234) = uVar8;
      *(undefined4 *)(param_1 + 0x230) = uVar4;
      *(undefined2 *)(param_1 + 0x238) = *(undefined2 *)(unaff_r5 + 0x76);
      FUN_0c130d20(6,0x2cb7c80c,0x2cb7bbbc,*(undefined2 *)(unaff_r4 + 0x22c));
      uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
  }
  else if (param_2 == 0x2cd11314) {
    iVar13 = *(int *)(unaff_r5 + 0xc);
    iVar14 = *(int *)(param_1 + 0x214);
    *(int *)(param_1 + 0x214) = iVar13;
    if (*(char *)(param_1 + 0x5a) == '\0') {
      iVar23 = FUN_0c39d68c();
      uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      if (*(short *)(iVar23 + 4) == 0xb) {
        iRam2010b320 = iRam2010b320 + (iVar13 - iVar14);
        uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
    }
    else {
      FUN_0c130d20(4,0x2cb7c834,0x2cb7bbbc);
      uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
  }
  else if (param_2 == 0x2ccdb8c0) {
    if (param_3 == 3) {
      uVar4 = *(undefined4 *)(unaff_r5 + 4);
      uVar8 = *(undefined4 *)(unaff_r5 + 8);
      uVar9 = *(undefined4 *)(unaff_r5 + 0xc);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)unaff_r5;
      *(undefined4 *)(param_1 + 0x124) = uVar4;
      *(undefined4 *)(param_1 + 0x128) = uVar8;
      *(undefined4 *)(param_1 + 300) = uVar9;
      uVar4 = *(undefined4 *)(unaff_r5 + 0x14);
      *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 *)(param_1 + 0x134) = uVar4;
      uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
    else if (param_3 == 1) {
      uVar4 = *(undefined4 *)(unaff_r5 + 4);
      uVar8 = *(undefined4 *)(unaff_r5 + 8);
      uVar9 = *(undefined4 *)(unaff_r5 + 0xc);
      *(undefined4 *)(unaff_r4 + 0x98) = *(undefined4 *)unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x9c) = uVar4;
      *(undefined4 *)(unaff_r4 + 0xa0) = uVar8;
      *(undefined4 *)(unaff_r4 + 0xa4) = uVar9;
      uVar4 = *(undefined4 *)(unaff_r5 + 0x14);
      *(undefined4 *)(unaff_r4 + 0xa8) = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 *)(unaff_r4 + 0xac) = uVar4;
      uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
    }
  }
  else {
    if (param_2 == 0x2cd4643c) {
      if (*unaff_r5 == '\x03') {
        iVar13 = *(int *)(param_1 + 0x38);
        *(undefined1 *)(unaff_r4 + 0x5a) = 1;
        uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        uVar7 = 3;
      }
      else {
        if (*unaff_r5 != '\x04') goto LAB_0c3c7b02;
        uVar7 = 0;
        iVar13 = *(int *)(param_1 + 0x38);
        *(undefined1 *)(unaff_r4 + 0x5a) = 0;
        uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      }
      if (iVar13 == 0) goto LAB_0c3c7b02;
    }
    else {
      if (param_2 != 0x2ccdb8c8) {
        if (param_2 == 0x2cd464cc) {
          if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x24) == 0)) {
            FUN_0c130d20(3,0x2cb7c844,0x2cb7bbbc);
            uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
          else {
            puVar18 = unaff_r7 + 9;
            func_0x0c4c8980(puVar18,0,0x48);
            *(undefined4 *)(unaff_r7 + 1) = 0;
            *(undefined4 *)((int)unaff_r7 + 0xc) = 0;
            *(undefined4 *)(unaff_r7 + 2) = 0;
            *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
            FUN_0c141fe0(1,unaff_r7 + 1);
            uVar5 = *(uint *)(unaff_r7 + 1);
            iVar13 = *(int *)((int)unaff_r7 + 0xc);
            fVar25 = *(float *)(unaff_r5 + 0x40);
            uVar11 = *(int *)(unaff_r7 + 2) / 1000000;
            iVar14 = uVar5 * 1000 + uVar11;
            iVar13 = ((iVar13 + ((((iVar13 << 5 | uVar5 >> 0x1b) - iVar13) -
                                 (uint)(uVar5 * 0x20 < uVar5)) * 4 | uVar5 * 0x1f >> 0x1e) +
                                (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 | uVar5 * 0x7d >> 0x1d) +
                     ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar5 * 1000,uVar11);
            *(int *)(unaff_r7 + 9) = iVar14;
            *(int *)((int)unaff_r7 + 0x4c) = iVar13;
            if (NAN(fVar25)) {
              uVar30 = 0;
              fVar25 = 0.0;
              *unaff_r7 = 0;
            }
            else {
              uVar30 = FUN_0c67ddfc();
              *unaff_r7 = uVar30;
            }
            fVar27 = *(float *)(unaff_r5 + 0x44);
            unaff_r7[10] = uVar30;
            if (NAN(fVar27)) {
              fVar27 = 0.0;
              uVar30 = 0;
            }
            else {
              uVar30 = FUN_0c67ddfc(fVar27);
            }
            fVar29 = *(float *)(unaff_r5 + 0x18);
            fVar28 = *(float *)(unaff_r5 + 0x10);
            if (NAN(*(float *)(unaff_r5 + 0x10))) {
              fVar28 = _FUN_0c3c8280;
            }
            *(float *)(unaff_r7 + 0xc) = fVar28;
            if (NAN(fVar29)) {
              fVar29 = _FUN_0c3c8280;
            }
            fVar28 = *(float *)(unaff_r5 + 0x1c);
            *(float *)((int)unaff_r7 + 100) = fVar29;
            if (NAN(fVar28)) {
              fVar28 = _FUN_0c3c8280;
            }
            fVar29 = *(float *)(unaff_r5 + 0x2c);
            if (NAN(*(float *)(unaff_r5 + 0x2c))) {
              fVar29 = _FUN_0c3c8280;
            }
            *(float *)((int)unaff_r7 + 0x6c) = fVar29;
            iVar23 = *(int *)(unaff_r5 + 0x34);
            *(undefined4 *)((int)unaff_r7 + 0x84) = *(undefined4 *)(unaff_r5 + 0x20);
            *(undefined4 *)(unaff_r7 + 0x11) = *(undefined4 *)(unaff_r5 + 0x24);
            *(undefined4 *)((int)unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r5 + 0x28);
            uVar4 = *(undefined4 *)(unaff_r5 + 0x38);
            *(float *)(unaff_r7 + 0xd) = fVar28;
            *(short *)((int)unaff_r7 + 0x7c) = (short)uVar4;
            *(float *)(unaff_r7 + 0x10) = (float)(longlong)iVar23;
            unaff_r7[0xb] = uVar30;
            uVar4 = FUN_0c67e7f8(iVar14,iVar13,1000,0);
            *(undefined4 *)(unaff_r4 + 0xcc) = uVar4;
            iVar13 = FUN_0c67e3e0(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),
                                  (int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
            if (iVar13 == 0) {
              cVar10 = unaff_r5[0x3c];
            }
            else {
              cVar10 = '\0';
            }
            *(float *)(unaff_r4 + 0xd4) = fVar25;
            *(float *)(unaff_r4 + 0xd8) = fVar27;
            *(char *)(unaff_r4 + 0xd0) = cVar10;
            if (*(int *)(unaff_r4 + 0x20) != 0) {
              FUN_0c6aa050(unaff_r7 + 1,*(int *)(unaff_r4 + 0x20),puVar18,
                           *(undefined1 *)(unaff_r4 + 0x58));
              FUN_0c3c75ac();
              if (*(char *)(unaff_r4 + 0x108) != '\0') {
                *(undefined4 *)((int)unaff_r7 + 0x24) = 0;
                *(undefined4 *)(unaff_r7 + 7) = 0;
                *(undefined4 *)(unaff_r7 + 5) = 0;
                *(undefined4 *)((int)unaff_r7 + 0x2c) = 0;
              }
              FUN_0c3c69f4();
            }
            if ((!NAN(*(float *)(unaff_r5 + 0x40))) && (!NAN(*(float *)(unaff_r5 + 0x44)))) {
              *unaff_r7 = unaff_r7[0xb];
              fVar25 = *(float *)(unaff_r7 + 0xc);
              fVar27 = *(float *)((int)unaff_r7 + 0x6c);
              iVar13 = FUN_0c67e37c(*(undefined4 *)(unaff_r7 + 10),
                                    *(undefined4 *)((int)unaff_r7 + 0x54),0,0);
              if ((iVar13 == 0) ||
                 (((iVar13 = FUN_0c67e37c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4)
                                          ,0,0), iVar13 == 0 || (fVar25 != 0.0)) || (fVar27 != 0.0))
                 )) {
                FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x8c));
                FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x11));
                FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x84));
                FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
                FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x74));
                FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xe));
                FUN_0c67ddfc(fVar27);
                FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xd));
                FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 100));
                FUN_0c67ddfc(fVar25);
                FUN_0c130d20(3,0x2cb7c870,0x2cb7bbbc);
                uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                if (*(int *)(unaff_r4 + 0x24) != 0) {
                  iVar13 = FUN_0c6aebfc(*(int *)(unaff_r4 + 0x24),puVar18);
                  uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  if (iVar13 != 0) {
                    FUN_0c130d20(3,0x2cb7c930,0x2cb7bbbc,iVar13);
                    uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  }
                }
                goto LAB_0c3c7b02;
              }
            }
            FUN_0c130d20(3,0x2cb7c858,0x2cb7bbbc);
            uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
        else if (param_2 == 0x2ccf2e3c) {
          iVar13 = *(int *)(param_1 + 0x20);
          if (iVar13 != 0) {
            if (*(char *)(param_1 + 0x107) == '\0') {
              iVar13 = FUN_0c39e28c(0x200ce7c8);
              if (iVar13 != 0) {
                FUN_0c6a9a6c(uRam200ce7c8,*(float *)(unaff_r5 + 8) * 100.0,
                             *(undefined4 *)(unaff_r4 + 0x20));
                *(undefined4 *)(unaff_r7 + 9) = 0;
                *(undefined4 *)((int)unaff_r7 + 0x4c) = 0;
                *(undefined4 *)(unaff_r7 + 10) = 0;
                *(undefined4 *)((int)unaff_r7 + 0x54) = 0;
                FUN_0c141fe0(0,unaff_r7 + 9);
                FUN_0c67ddfc(uRam200ce7c8);
                LE_Set_Resolvable_Private_Address_Timeout();
              }
              iVar13 = *(int *)(unaff_r4 + 0x20);
              *(undefined1 *)(unaff_r4 + 0x107) = 1;
            }
            uVar30 = FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)(unaff_r5 + 4),1000,0);
            fVar25 = *(float *)(unaff_r5 + 8);
            unaff_r7[1] = uVar30;
            uVar7 = *(undefined1 *)(unaff_r4 + 0x58);
            *(float *)(unaff_r7 + 2) = fVar25 * 100.0;
            FUN_0c6a9dc0(unaff_r7 + 9,iVar13,unaff_r7 + 1,uVar7);
            FUN_0c3c77d0();
            FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 2));
            FUN_0c130d20(7,0x2cb7c958,0x2cb7bbbc);
            if (*(char *)(unaff_r4 + 0x108) != '\0') {
              *(undefined4 *)((int)unaff_r7 + 100) = 0;
              *(undefined4 *)(unaff_r7 + 0xf) = 0;
              *(undefined4 *)(unaff_r7 + 0xd) = 0;
              *(undefined4 *)((int)unaff_r7 + 0x6c) = 0;
            }
            FUN_0c3c69f4();
            uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
        else if (param_2 == 0x2ccf2e2c) {
          iVar13 = *(int *)(param_1 + 0x20);
          if (iVar13 != 0) {
            uVar30 = FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)(unaff_r5 + 4),1000,0);
            uVar4 = (undefined4)((ulonglong)uVar30 >> 0x20);
            FUN_0c6aa434(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 0xc),
                         *(undefined4 *)(unaff_r5 + 0x10),iVar13,uVar4,(int)uVar30,uVar4);
            *(undefined4 *)(unaff_r7 + 9) = 0;
            *(undefined4 *)((int)unaff_r7 + 0x4c) = 0;
            *(undefined4 *)(unaff_r7 + 10) = 0;
            *(undefined4 *)((int)unaff_r7 + 0x54) = 0;
            FUN_0c141fe0(0,unaff_r7 + 9);
            FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x10));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0xc));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 8));
            FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)(unaff_r5 + 4),1000,0);
            LE_Set_Resolvable_Private_Address_Timeout();
          }
          if ((*(int *)(unaff_r4 + 0x38) != 0) && (piVar6 = (int *)FUN_0c39d68c(), *piVar6 != 0)) {
            iVar13 = func_0x0c4c9378(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 0xc),
                                     *(undefined4 *)(unaff_r5 + 0x10),
                                     *(undefined4 *)(unaff_r4 + 0x38),
                                     *(undefined4 *)(unaff_r4 + 0x80));
            *(undefined4 *)(unaff_r7 + 9) = 0;
            *(undefined4 *)((int)unaff_r7 + 0x4c) = 0;
            *(undefined4 *)(unaff_r7 + 10) = 0;
            *(undefined4 *)((int)unaff_r7 + 0x54) = 0;
            FUN_0c141fe0(0,unaff_r7 + 9);
            FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x48));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x44));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x40));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x3c));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x10));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0xc));
            FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 8));
            FUN_0c67e7f8(*(undefined4 *)unaff_r5,*(undefined4 *)(unaff_r5 + 4),1000,0);
            LE_Set_Resolvable_Private_Address_Timeout();
            if (iVar13 != 0) {
              FUN_0c130d20(3,0x2cb7c9cc,0x2cb7bbbc,iVar13);
            }
          }
          uVar11 = *(int *)(unaff_r4 + 0x378) + 1;
          if (uVar11 < 0x7e) {
            *(uint *)(unaff_r4 + 0x378) = uVar11;
            uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
          else {
            *(undefined4 *)(unaff_r4 + 0x378) = 0;
            FUN_0c3c6814();
            uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
          }
        }
        else if (param_2 == 0x2cd113c4) {
          fVar27 = *(float *)(param_1 + 0xe0);
          fVar25 = (float)*(uint *)(unaff_r5 + 0x14);
          fVar29 = *(float *)(unaff_r5 + 0xc);
          fVar28 = *(float *)(unaff_r5 + 0x10);
          if (fVar25 == fVar27 || fVar25 < fVar27 != (NAN(fVar25) || NAN(fVar27))) {
            fVar27 = 0.0;
          }
          else {
            fVar27 = fVar25 - fVar27;
            FUN_0c67ddfc();
          }
          fVar26 = *(float *)(unaff_r4 + 0xe4);
          if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) {
            fVar26 = 0.0;
          }
          else {
            fVar26 = fVar29 - fVar26;
            FUN_0c67ddfc(fVar26);
          }
          fVar24 = *(float *)(unaff_r4 + 0xe8);
          if (fVar28 == fVar24 || fVar28 < fVar24 != (NAN(fVar28) || NAN(fVar24))) {
            fVar24 = 0.0;
          }
          else {
            fVar24 = fVar28 - fVar24;
            FUN_0c67ddfc(fVar24);
          }
          *(float *)(unaff_r4 + 0xe0) = fVar25;
          *(float *)(unaff_r4 + 0xe4) = fVar29;
          fRam2010b328 = fRam2010b328 + fVar27;
          fRam2010b32c = fRam2010b32c + fVar26;
          fRam2010b330 = fRam2010b330 + fVar24;
          *(float *)(unaff_r4 + 0xe8) = fVar28;
          FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc);
          piVar6 = (int *)FUN_0c39d68c();
          if (*piVar6 == 2) {
            demostrate();
            demostrate();
          }
          FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x10));
          FUN_0c130d20(6,0x2cb7c9e0,0x2cb7bbbc);
          uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else if (param_2 == 0x2cd113b4) {
          fVar29 = *(float *)(unaff_r5 + 0x10);
          fVar25 = *(float *)(param_1 + 0xe0);
          fVar28 = *(float *)(unaff_r5 + 0x18);
          fVar27 = *(float *)(unaff_r5 + 0x14);
          if (fVar29 == fVar25 || fVar29 < fVar25 != (NAN(fVar29) || NAN(fVar25))) {
            fVar25 = 0.0;
          }
          else {
            fVar25 = fVar29 - fVar25;
            FUN_0c67ddfc(fVar25);
          }
          fVar26 = *(float *)(unaff_r4 + 0xe4);
          if (fVar28 == fVar26 || fVar28 < fVar26 != (NAN(fVar28) || NAN(fVar26))) {
            fVar26 = 0.0;
          }
          else {
            fVar26 = fVar28 - fVar26;
            FUN_0c67ddfc();
          }
          fVar24 = *(float *)(unaff_r4 + 0xe8);
          if (fVar27 == fVar24 || fVar27 < fVar24 != (NAN(fVar27) || NAN(fVar24))) {
            fVar24 = 0.0;
          }
          else {
            fVar24 = fVar27 - fVar24;
            FUN_0c67ddfc(fVar24);
          }
          *(float *)(unaff_r4 + 0xe0) = fVar29;
          fRam2010b328 = fRam2010b328 + fVar25;
          fRam2010b32c = fRam2010b32c + fVar26;
          fRam2010b330 = fRam2010b330 + fVar24;
          *(float *)(unaff_r4 + 0xe4) = fVar28;
          *(float *)(unaff_r4 + 0xe8) = fVar27;
          FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc);
          uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        else {
          if (param_2 == 0x2cd464bc) {
            if (unaff_r5[8] == '\x02') {
              FUN_0c67ddfc(fRam2010b330);
              FUN_0c67ddfc(fRam2010b32c);
              FUN_0c67ddfc(fRam2010b328);
              FUN_0c130d20(4,0x2cb7c55c,0x2cb7bbbc,iVar13);
              uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              goto LAB_0c3c7b02;
            }
            if (unaff_r5[8] != '\x04') goto LAB_0c3c7b02;
          }
          else {
            if (param_2 != 0x2cd11344) {
              if (param_2 == 0x2cd11394) {
                uVar1 = *(ushort *)(unaff_r5 + 0x3c);
                uVar4 = *(undefined4 *)(unaff_r5 + 0x6c);
                *(undefined4 *)(unaff_r4 + 0x270) = *(undefined4 *)(unaff_r5 + 100);
                *(undefined4 *)(unaff_r4 + 0x274) = uVar4;
                if (((char)uVar1 != '\0') && ((uVar1 & 0xff00) != 0)) {
                  *(ushort *)(unaff_r4 + 0x260) = uVar1;
                  *(undefined4 *)(unaff_r7 + 9) = 0;
                  *(undefined4 *)((int)unaff_r7 + 0x4c) = 0;
                  *(undefined4 *)(unaff_r7 + 10) = 0;
                  *(undefined4 *)((int)unaff_r7 + 0x54) = 0;
                  FUN_0c141fe0(0,unaff_r7 + 9);
                  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x4c);
                  *(undefined4 *)(unaff_r4 + 0x268) = *(undefined4 *)(unaff_r7 + 9);
                  *(undefined4 *)(unaff_r4 + 0x26c) = uVar4;
                  FUN_0c130d20(7,0x2cb7ca14,0x2cb7bbbc,*(undefined1 *)(unaff_r4 + 0x260));
                }
                (**(code **)(*piRam2010a124 + 4))();
                FUN_0c3c484c();
                uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              }
              else if (param_2 == 0x2cd112d4) {
                fVar25 = *(float *)(unaff_r5 + 0x14);
                FUN_0c67ddfc(fVar25);
                fVar27 = *(float *)(unaff_r5 + 0x10);
                uVar4 = *(undefined4 *)(unaff_r5 + 0xc);
                FUN_0c67ddfc(fVar27);
                FUN_0c67ddfc(uVar4);
                FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 8));
                FUN_0c130d20(7,0x2cb7ca3c,0x2cb7bbbc);
                fRam2010b32c = fRam2010b32c + fVar27;
                fRam2010b330 = fRam2010b330 + fVar25;
                *(float *)(unaff_r4 + 200) = *(float *)(unaff_r4 + 200) + fVar27;
                *(float *)(unaff_r4 + 0xc4) = *(float *)(unaff_r4 + 0xc4) + fVar25;
                *(undefined4 *)(unaff_r4 + 0x114) = uVar4;
                *(undefined4 *)(unaff_r4 + 0x118) = uVar4;
                uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
              }
              else if (param_2 == 0x2cd112dc) {
                uVar16 = *(undefined4 *)(unaff_r5 + 0x10);
                uVar17 = *(undefined4 *)(unaff_r5 + 0x14);
                iVar13 = *(int *)(param_1 + 0x20);
                uVar22 = *(undefined8 *)(unaff_r5 + 8);
                uVar21 = *(undefined8 *)unaff_r5;
                uVar15 = *(undefined4 *)(unaff_r5 + 0x18);
                uVar20 = *(undefined4 *)(unaff_r5 + 0x1c);
                uVar19 = *(undefined4 *)(unaff_r5 + 0x20);
                uVar12 = *(undefined4 *)(unaff_r5 + 0x24);
                uVar4 = *(undefined4 *)(unaff_r5 + 0x28);
                uVar8 = *(undefined4 *)(unaff_r5 + 0x2c);
                uVar9 = *(undefined4 *)(unaff_r5 + 0x30);
                if (iVar13 != 0) {
                  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r5 + 0x34);
                  unaff_r7[9] = uVar21;
                  unaff_r7[10] = uVar22;
                  *(undefined4 *)((int)unaff_r7 + 0x6c) = uVar12;
                  *(undefined4 *)(unaff_r7 + 0xb) = uVar16;
                  *(undefined4 *)((int)unaff_r7 + 0x5c) = uVar17;
                  *(undefined4 *)((int)unaff_r7 + 100) = uVar20;
                  *(undefined4 *)(unaff_r7 + 0xd) = uVar19;
                  *(undefined4 *)(unaff_r7 + 0xc) = uVar15;
                  *(undefined4 *)(unaff_r7 + 0xe) = uVar4;
                  *(undefined4 *)(unaff_r7 + 0xf) = uVar8;
                  *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar9;
                  *(undefined4 *)((int)unaff_r7 + 0x74) = 0;
                  *(undefined4 *)((int)unaff_r7 + 0x84) = 0;
                  iVar13 = FUN_0c6aa688(iVar13,*(undefined4 *)((int)unaff_r7 + 0x84),
                                        *(undefined4 *)(unaff_r7 + 9),
                                        *(undefined4 *)((int)unaff_r7 + 0x4c));
                  uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  if (iVar13 != 0) {
                    FUN_0c130d20(3,0x2cb7ca60,0x2cb7bbbc,iVar13);
                    uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
                  }
                }
              }
              goto LAB_0c3c7b02;
            }
            if (unaff_r5[0xd] != '\x03') goto LAB_0c3c7b02;
          }
          piVar6 = (int *)FUN_0c39d68c();
          if (*piVar6 != 0) {
            FUN_0c3c5638();
          }
          FUN_0c3c6c90();
          func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
          func_0x0c4c8980(0x2010b318,0,0x38);
          uVar30 = FUN_0c3c3d90();
        }
        goto LAB_0c3c7b02;
      }
      if (unaff_r5[8] == '\0') {
        if (*(int *)(param_1 + 0x38) != 0) {
          func_0x0c4c7b68(*(int *)(param_1 + 0x38),1);
          uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
        }
        goto LAB_0c3c7b02;
      }
      FUN_0c39d68c();
      iVar13 = *(int *)(unaff_r4 + 0x38);
      uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
      if (iVar13 == 0) goto LAB_0c3c7b02;
      uVar7 = 0;
    }
    func_0x0c4c7b68(iVar13,uVar7);
    uVar30 = CONCAT44(uRam2010b318._4_4_,(undefined4)uRam2010b318);
  }
LAB_0c3c7b02:
  uRam2010b318._4_4_ = (undefined4)((ulonglong)uVar30 >> 0x20);
  uRam2010b318._0_4_ = (undefined4)uVar30;
  return;
}


