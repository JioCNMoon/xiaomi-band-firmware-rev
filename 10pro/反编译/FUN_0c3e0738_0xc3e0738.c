// FUN_0c3e0738 @ 0xc3e0738  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e0738(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uStack_cc;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  char cStack_5f;
  
  if (param_2 == 0x2ccdb8c8) {
    uVar18 = (uint)*(byte *)(param_4 + 2);
    FUN_0c130d20(6,0x2cb7ef08,0x2cb7f9bc,*(undefined1 *)(param_1 + 0x1d),uVar18);
    cVar1 = *(char *)(param_4 + 2);
    *(char *)(param_1 + 0x1d) = cVar1;
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 0x1e) == '\0') {
        return;
      }
      FUN_0c130d20(6,0x2cb7f24c,0x2cb7f9bc,*(char *)(param_1 + 0x1e),uVar18);
      FUN_0c3e0670(param_1);
      cRam2010bced = '\x01';
      if (*(char *)(param_1 + 0x1d) == '\0') goto LAB_0c3e075a;
      if (*(char *)(param_1 + 0x1e) == '\0') {
        cRam2010bced = 1;
        return;
      }
LAB_0c3e0e10:
      store_demo(param_1,0x2ccf2e2c,200,200000,0);
      store_demo(param_1,0x2ccf2efc,200,200000,0);
      cRam2010bced = '\0';
      FUN_0c130d20(6,0x2cb7fa54,0x2cb7f9bc);
      goto LAB_0c3e075a;
    }
    if (*(char *)(param_1 + 0x1e) == '\0') {
      return;
    }
    if (cRam2010bced != '\0') goto LAB_0c3e0e10;
  }
  else {
    if (param_2 == 0x2ccdb900) {
      FUN_0c130d20(6,0x2cb7b478,0x2cb7f9bc,*(undefined1 *)(param_4 + 2));
      if (cRam2010bcec != *(char *)(param_4 + 2)) {
        cRam2010bcec = *(char *)(param_4 + 2);
      }
      cVar1 = *(char *)(param_1 + 0x1e);
    }
    else {
LAB_0c3e075a:
      cVar1 = *(char *)(param_1 + 0x1e);
    }
    if (cVar1 == '\0') {
      return;
    }
  }
  if (param_2 == 0x2ccf2e2c) {
    fVar22 = ABS((float)param_4[2]);
    uVar24 = *(undefined8 *)(param_4 + 2);
    fVar23 = (float)((ulonglong)uVar24 >> 0x20);
    if (((fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22)) ||
        (fVar22 = ABS(fVar23), fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))) ||
       (fVar22 = ABS((float)param_4[4]), fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))) {
      FUN_0c67ddfc();
      FUN_0c67ddfc(fVar23);
      FUN_0c67ddfc((int)uVar24);
      FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c130d20(6,0x2cb7f070,0x2cb7f9bc);
      return;
    }
    uVar18 = *(uint *)(param_1 + 0x28);
    uVar19 = *(int *)(param_1 + 0x2c) + 1;
    puVar14 = (undefined4 *)
              (*(int *)(param_1 + 0x24) + (uVar19 - uVar18 * (uVar19 / uVar18)) * 0x18);
    *(uint *)(param_1 + 0x2c) = uVar19;
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c3e0774;
LAB_0c3e0cba:
    uVar5 = param_4[1];
    uVar7 = param_4[2];
    uVar10 = param_4[3];
    *puVar14 = *param_4;
    puVar14[1] = uVar5;
    puVar14[2] = uVar7;
    puVar14[3] = uVar10;
    uVar5 = param_4[5];
    puVar14[4] = param_4[4];
    puVar14[5] = uVar5;
  }
  else if (param_2 == 0x2ccf2efc) {
    uVar18 = *(int *)(param_1 + 0x40) + 1;
    *(uint *)(param_1 + 0x40) = uVar18;
    puVar14 = (undefined4 *)
              (*(int *)(param_1 + 0x38) +
              (uVar18 - *(uint *)(param_1 + 0x3c) * (uVar18 / *(uint *)(param_1 + 0x3c))) * 0x18);
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c3e0cba;
  }
  uVar18 = *(uint *)(param_1 + 0x28);
  uVar19 = *(uint *)(param_1 + 0x2c);
LAB_0c3e0774:
  uStack_cc = *(uint *)(param_1 + 0x30);
LAB_0c3e077a:
  uVar12 = uVar18 + uStack_cc;
  if (uVar19 < uVar12) goto LAB_0c3e0850;
LAB_0c3e0782:
  if (uVar19 == 0xffffffff) goto LAB_0c3e0850;
  uVar12 = uVar19 + 1;
  *(uint *)(param_1 + 0x30) = uVar12 - uVar18;
  uStack_cc = uVar12 - uVar18;
  do {
    iVar16 = uVar19 - uStack_cc;
    if (iVar16 == -1) {
      return;
    }
LAB_0c3e07a0:
    uVar9 = *(uint *)(param_1 + 0x44);
    uVar3 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(param_1 + 0x40);
    uVar11 = uVar9 + uVar3;
    if ((uVar11 <= uVar6) && (uVar6 != 0xffffffff)) {
      uVar11 = uVar6 + 1;
      uVar9 = uVar11 - uVar3;
      *(uint *)(param_1 + 0x44) = uVar9;
    }
    if (uVar6 - uVar9 == -1) {
      return;
    }
    if ((uVar12 <= uVar19) && (uVar19 != 0xffffffff)) {
      uVar12 = uVar19 + 1;
      iVar16 = (uVar18 - uVar12) + uVar19;
      puVar17 = *(uint **)(param_1 + 0x24);
      uStack_cc = uVar12 - uVar18;
      *(uint *)(param_1 + 0x30) = uStack_cc;
      if (iVar16 != -1) goto LAB_0c3e086e;
      if (uVar11 <= uVar6) {
        bVar2 = false;
        goto joined_r0x0c3e088a;
      }
      if (uVar12 <= uVar19) goto LAB_0c3e0bc6;
LAB_0c3e0822:
      iVar16 = *(int *)(param_1 + 0x30);
LAB_0c3e0824:
      if ((uVar6 < uVar11) || (uVar6 == 0xffffffff)) {
        iVar4 = *(int *)(param_1 + 0x44);
      }
      else {
        iVar4 = (uVar6 + 1) - uVar3;
        *(int *)(param_1 + 0x44) = iVar4;
      }
      FUN_0c130d20(6,0x2cb7f2dc,0x2cb7f9bc,uVar12 - iVar16,(uVar6 + 1) - iVar4);
      uVar18 = *(uint *)(param_1 + 0x28);
      uVar19 = *(uint *)(param_1 + 0x2c);
      uStack_cc = *(uint *)(param_1 + 0x30);
      uVar12 = uVar18 + uStack_cc;
      if (uVar12 <= uVar19) goto LAB_0c3e0782;
LAB_0c3e0850:
      iVar16 = uVar19 - uStack_cc;
      if (iVar16 == -1) {
        return;
      }
      goto LAB_0c3e07a0;
    }
    puVar17 = *(uint **)(param_1 + 0x24);
LAB_0c3e086e:
    puVar17 = puVar17 + (uStack_cc - uVar18 * (uStack_cc / uVar18)) * 6;
    if (uVar11 <= uVar6) {
      bVar2 = true;
joined_r0x0c3e088a:
      if (uVar6 == 0xffffffff) {
LAB_0c3e088c:
        iVar4 = *(int *)(param_1 + 0x38);
        if (bVar2) goto LAB_0c3e08a0;
      }
      else {
        uVar11 = uVar6 + 1;
        uVar9 = uVar11 - uVar3;
        *(uint *)(param_1 + 0x44) = uVar9;
        if ((uVar3 - uVar11) + uVar6 != -1) goto LAB_0c3e088c;
      }
      uVar12 = uVar19 + 1;
      if (uVar19 < uStack_cc + uVar18) goto LAB_0c3e0822;
      if (uVar19 == 0xffffffff) {
        uVar12 = 0;
        goto LAB_0c3e0822;
      }
LAB_0c3e0bc6:
      uVar12 = uVar19 + 1;
      iVar16 = uVar12 - uVar18;
      *(int *)(param_1 + 0x30) = iVar16;
      goto LAB_0c3e0824;
    }
    iVar4 = *(int *)(param_1 + 0x38);
LAB_0c3e08a0:
    uVar12 = *puVar17;
    uVar20 = puVar17[1];
    iVar13 = uVar9 - uVar3 * (uVar9 / uVar3);
    puVar14 = (undefined4 *)(iVar4 + iVar13 * 0x18);
    uVar15 = puVar14[1];
    uVar21 = *(uint *)(iVar4 + iVar13 * 0x18);
    if (uVar15 <= uVar20 && (uint)(uVar12 <= uVar21) <= uVar15 - uVar20) {
      if (uVar20 - uVar15 == (uint)(uVar12 < uVar21) &&
          (uint)(10000 < uVar12 - uVar21) <= (uVar20 - uVar15) - (uint)(uVar12 < uVar21)) {
LAB_0c3e0932:
        func_0x0c4c8980(&uStack_90,0,0x30,uVar9);
        uStack_88 = puVar17[2];
        uStack_84 = puVar17[3];
        uStack_c4 = _FUN_0c3e0c38;
        uStack_80 = puVar17[4];
        uStack_90 = *puVar17;
        uStack_8c = puVar17[1];
        uStack_78 = *puVar14;
        uStack_74 = puVar14[1];
        uStack_70 = puVar14[2];
        uStack_6c = puVar14[3];
        uStack_68 = puVar14[4];
        if (cRam2010bcec != '\0') {
          uStack_c4._2_2_ = (undefined2)((uint)_FUN_0c3e0c38 >> 0x10);
          uStack_c4._0_2_ = CONCAT11(1,(char)_FUN_0c3e0c38);
        }
        func_0x0c4c8980(&uStack_60,0,0x30);
        uVar18 = FUN_0c6e5254(&uStack_90,&uStack_c4,&uStack_60);
        iVar4 = *(int *)(param_1 + 0x28);
        uVar19 = *(uint *)(param_1 + 0x2c);
        iVar16 = *(int *)(param_1 + 0x30);
        if (uVar19 < (uint)(iVar16 + iVar4)) {
          if (uVar19 - iVar16 != -1) goto LAB_0c3e09b4;
          iVar4 = *(int *)(param_1 + 0x3c);
          uVar19 = *(uint *)(param_1 + 0x40);
          iVar16 = *(int *)(param_1 + 0x44);
          if ((uint)(iVar16 + iVar4) <= uVar19) goto LAB_0c3e09c6;
LAB_0c3e0c1e:
          if (uVar19 - iVar16 != -1) {
LAB_0c3e09d4:
            *(int *)(param_1 + 0x44) = iVar16 + 1;
          }
        }
        else {
          iVar13 = iVar16;
          if (uVar19 != 0xffffffff) {
            iVar16 = (uVar19 + 1) - iVar4;
            *(int *)(param_1 + 0x30) = iVar16;
            iVar13 = iVar4;
          }
          if (iVar13 != 0) {
LAB_0c3e09b4:
            *(int *)(param_1 + 0x30) = iVar16 + 1;
          }
          iVar4 = *(int *)(param_1 + 0x3c);
          uVar19 = *(uint *)(param_1 + 0x40);
          iVar16 = *(int *)(param_1 + 0x44);
          if (uVar19 < (uint)(iVar16 + iVar4)) goto LAB_0c3e0c1e;
LAB_0c3e09c6:
          iVar13 = iVar16;
          if (uVar19 != 0xffffffff) {
            iVar16 = (uVar19 + 1) - iVar4;
            *(int *)(param_1 + 0x44) = iVar16;
            iVar13 = iVar4;
          }
          if (iVar13 != 0) goto LAB_0c3e09d4;
        }
        if (uVar18 == 0) {
          if (cRam2010bcee != cStack_5f) {
            cRam2010bcee = cStack_5f;
            FUN_0c130d20(4,0x2cb7fa68,0x2cb7f9bc);
            uStack_c0 = uVar18;
            uStack_bc = uVar18;
            uStack_b8 = uVar18;
            uStack_b4 = uVar18;
            uStack_b0 = uVar18;
            uStack_ac = uVar18;
            uStack_a8 = uVar18;
            uStack_a4 = uVar18;
            uStack_a0 = uVar18;
            uStack_9c = uVar18;
            uStack_98 = uVar18;
            uStack_94 = uVar18;
            FUN_0c141fe0(0,&uStack_a0);
            iVar16 = uStack_9c +
                     ((((uStack_9c << 5 | uStack_a0 >> 0x1b) - uStack_9c) -
                      (uint)(uStack_a0 * 0x20 < uStack_a0)) * 0x200 | uStack_a0 * 0x1f >> 0x17) +
                     (uint)CARRY4(uStack_a0 * 0x3e00,uStack_a0);
            uStack_98 = (int)uStack_98 / 1000;
            uStack_c0 = uStack_a0 * 1000000 + uStack_98;
            uStack_bc = uStack_9c +
                        (((iVar16 * 0x40 | uStack_a0 * 0x3e01 >> 0x1a) - iVar16) -
                        (uint)(uStack_a0 * 0xf8040 < uStack_a0 * 0x3e01)) +
                        (uint)CARRY4(uStack_a0 * 999999,uStack_a0) +
                        ((int)uStack_98 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000000,uStack_98);
            uStack_a0 = uVar18;
            uStack_9c = uVar18;
            uStack_98 = uVar18;
            uStack_94 = uVar18;
            FUN_0c141fe0(0,&uStack_a0);
            iVar16 = uStack_9c +
                     ((((uStack_9c << 5 | uStack_a0 >> 0x1b) - uStack_9c) -
                      (uint)(uStack_a0 * 0x20 < uStack_a0)) * 0x200 | uStack_a0 * 0x1f >> 0x17) +
                     (uint)CARRY4(uStack_a0 * 0x3e00,uStack_a0);
            uVar18 = (int)uStack_98 / 1000;
            uStack_b0 = uStack_a0 * 1000000 + uVar18;
            uStack_ac = uStack_9c +
                        (((iVar16 * 0x40 | uStack_a0 * 0x3e01 >> 0x1a) - iVar16) -
                        (uint)(uStack_a0 * 0xf8040 < uStack_a0 * 0x3e01)) +
                        (uint)CARRY4(uStack_a0 * 999999,uStack_a0) +
                        ((int)uVar18 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000000,uVar18);
            if (cRam2010bcee == '\x04') {
              uVar8 = 0x1c2;
            }
            else {
              if (cRam2010bcee != '\x05') goto LAB_0c3e0ae8;
              uVar8 = 0x1c3;
            }
            uStack_b8 = CONCAT22(uStack_b8._2_2_,uVar8);
            uStack_a8 = CONCAT22(uStack_a8._2_2_,uVar8);
            FUN_0c2297a0(uRam200ce894,&uStack_c0,uRam2cd464e8);
            uVar19 = (uint)uRam2cd46438;
            uVar18 = FUN_0c2297a0(uRam200ce890,&uStack_b0,uVar19);
            if (uVar18 != uVar19) {
              FUN_0c130d20(6,0x2cb7fa7c,0x2cb7f9bc,0xffffffff);
            }
          }
        }
        else if (uVar18 == 2) {
          FUN_0c130d20(6,0x2cb7faa8,0x2cb7f9bc,2,uStack_90,uStack_8c,uStack_78,uStack_74);
        }
LAB_0c3e0ae8:
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0;
        FUN_0c141fe0(0,&uStack_a0);
        uVar18 = uStack_a0 * 0x7d;
        iVar16 = uStack_9c +
                 ((((uStack_9c << 5 | uStack_a0 >> 0x1b) - uStack_9c) -
                  (uint)(uStack_a0 * 0x20 < uStack_a0)) * 4 | uStack_a0 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_a0 * 0x7c,uStack_a0);
        uVar19 = (int)uStack_98 / 1000000;
        uVar12 = uStack_a0 * 1000;
        FUN_0c67ddfc(uStack_68);
        uVar24 = FUN_0c67ddfc(uStack_6c);
        uVar25 = FUN_0c67ddfc(uStack_70);
        uVar5 = uStack_78;
        uVar7 = uStack_74;
        uVar26 = FUN_0c67ddfc(uStack_80);
        uVar27 = FUN_0c67ddfc(uStack_84);
        uVar28 = FUN_0c67ddfc(uStack_88);
        LE_Set_Resolvable_Private_Address_Timeout
                  (param_1,0,0x2cb7fad4,uStack_8c,uVar12 + uVar19,
                   (iVar16 * 8 | uVar18 >> 0x1d) +
                   ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar12,uVar19),uStack_90,uStack_8c,uVar28,
                   uVar27,uVar26,uVar5,uVar7,uVar25,uVar24);
        uVar18 = *(uint *)(param_1 + 0x28);
        uVar19 = *(uint *)(param_1 + 0x2c);
        uStack_cc = *(uint *)(param_1 + 0x30);
      }
      else {
        uStack_cc = *(uint *)(param_1 + 0x30);
        if (uVar11 <= uVar6) {
          uVar12 = uVar9;
          if (uVar6 != 0xffffffff) {
            uVar9 = (uVar6 + 1) - uVar3;
            *(uint *)(param_1 + 0x44) = uVar9;
            uVar12 = uVar3;
          }
          if (uVar12 == 0) goto LAB_0c3e077a;
        }
        *(uint *)(param_1 + 0x44) = uVar9 + 1;
      }
      goto LAB_0c3e077a;
    }
    uVar9 = (uVar20 - uVar15) - (uint)(uVar21 > uVar12);
    if ((uVar15 < uVar20 || uVar20 - uVar15 < (uint)(uVar21 <= uVar12)) ||
       (uVar9 = 0x2711,
       uVar15 - uVar20 == (uint)(uVar21 < uVar12) &&
       (uint)(10000 < uVar21 - uVar12) <= (uVar15 - uVar20) - (uint)(uVar21 < uVar12)))
    goto LAB_0c3e0932;
    if (uVar19 < uStack_cc + uVar18) {
      uStack_cc = *(uint *)(param_1 + 0x30);
      if (iVar16 != -1) {
LAB_0c3e0cd2:
        uStack_cc = uStack_cc + 1;
        *(uint *)(param_1 + 0x30) = uStack_cc;
      }
      goto LAB_0c3e077a;
    }
    if (uVar19 != 0xffffffff) {
      uStack_cc = (uVar19 + 1) - uVar18;
      *(uint *)(param_1 + 0x30) = uStack_cc;
      if (uVar18 != 0) goto LAB_0c3e0cd2;
      goto LAB_0c3e077a;
    }
    uVar9 = *(uint *)(param_1 + 0x30);
    if (uStack_cc == 0) {
      uVar12 = uVar9 + uVar18;
      uStack_cc = uVar9;
    }
    else {
      uStack_cc = uVar9 + 1;
      *(uint *)(param_1 + 0x30) = uStack_cc;
      uVar12 = uStack_cc + uVar18;
    }
  } while( true );
}


