// FUN_0c3d7ca8 @ 0xc3d7ca8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c3d7ca8(uint param_1,int param_2,int param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  uint *puStack_64;
  uint *puStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  ushort uStack_40;
  undefined1 uStack_3e;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar4 = param_1;
  if (param_2 == 0x2ccf2e2c) {
    uVar21 = *(uint *)(param_1 + 0xa8);
    uVar23 = *(int *)(param_1 + 0xac) + 1;
    iRam2010b980 = iRam2010b980 + 1;
    puVar18 = (undefined4 *)
              (*(int *)(param_1 + 0xa4) + (uVar23 - uVar21 * (uVar23 / uVar21)) * 0x18);
    *(uint *)(param_1 + 0xac) = uVar23;
    if (puVar18 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(param_4 + 4);
      uVar10 = *(undefined4 *)(param_4 + 8);
      uVar14 = *(undefined4 *)(param_4 + 0xc);
      *puVar18 = *(undefined4 *)param_4;
      puVar18[1] = uVar8;
      puVar18[2] = uVar10;
      puVar18[3] = uVar14;
      uVar4 = *(uint *)(param_4 + 0x10);
      uVar8 = *(undefined4 *)(param_4 + 0x14);
      puVar18[4] = uVar4;
      puVar18[5] = uVar8;
      uVar21 = *(uint *)(param_1 + 0xa8);
      uVar23 = *(uint *)(param_1 + 0xac);
    }
    goto LAB_0c3d7ce0;
  }
  if (param_2 == 0x2ccf2fc4) {
    if (param_3 == 1) {
      uVar21 = *(int *)(param_1 + 0xc0) + 1;
      uVar4 = uVar21 / *(uint *)(param_1 + 0xbc);
      *(uint *)(param_1 + 0xc0) = uVar21;
      puVar18 = (undefined4 *)
                (*(int *)(param_1 + 0xb8) + (uVar21 - *(uint *)(param_1 + 0xbc) * uVar4) * 0x28);
      if (puVar18 != (undefined4 *)0x0) {
        uVar8 = *(undefined4 *)(param_4 + 4);
        uVar10 = *(undefined4 *)(param_4 + 8);
        uVar14 = *(undefined4 *)(param_4 + 0xc);
        *puVar18 = *(undefined4 *)param_4;
        puVar18[1] = uVar8;
        puVar18[2] = uVar10;
        puVar18[3] = uVar14;
        uVar8 = *(undefined4 *)(param_4 + 0x14);
        uVar10 = *(undefined4 *)(param_4 + 0x18);
        uVar14 = *(undefined4 *)(param_4 + 0x1c);
        puVar18[4] = *(undefined4 *)(param_4 + 0x10);
        puVar18[5] = uVar8;
        puVar18[6] = uVar10;
        puVar18[7] = uVar14;
        uVar4 = *(uint *)(param_4 + 0x20);
        uVar8 = *(undefined4 *)(param_4 + 0x24);
        puVar18[8] = uVar4;
        puVar18[9] = uVar8;
      }
      piVar11 = (int *)0x2010b97c;
    }
    else {
      if (param_3 != 2) goto LAB_0c3d8190;
      uVar21 = *(int *)(param_1 + 0xd4) + 1;
      uVar4 = uVar21 / *(uint *)(param_1 + 0xd0);
      *(uint *)(param_1 + 0xd4) = uVar21;
      puVar18 = (undefined4 *)
                (*(int *)(param_1 + 0xcc) + (uVar21 - *(uint *)(param_1 + 0xd0) * uVar4) * 0x28);
      if (puVar18 != (undefined4 *)0x0) {
        uVar8 = *(undefined4 *)(param_4 + 4);
        uVar10 = *(undefined4 *)(param_4 + 8);
        uVar14 = *(undefined4 *)(param_4 + 0xc);
        *puVar18 = *(undefined4 *)param_4;
        puVar18[1] = uVar8;
        puVar18[2] = uVar10;
        puVar18[3] = uVar14;
        uVar8 = *(undefined4 *)(param_4 + 0x14);
        uVar10 = *(undefined4 *)(param_4 + 0x18);
        uVar14 = *(undefined4 *)(param_4 + 0x1c);
        puVar18[4] = *(undefined4 *)(param_4 + 0x10);
        puVar18[5] = uVar8;
        puVar18[6] = uVar10;
        puVar18[7] = uVar14;
        uVar4 = *(uint *)(param_4 + 0x20);
        uVar8 = *(undefined4 *)(param_4 + 0x24);
        puVar18[8] = uVar4;
        puVar18[9] = uVar8;
      }
      piVar11 = (int *)0x2010b978;
    }
    uVar21 = *(uint *)(param_1 + 0xa8);
    uVar23 = *(uint *)(param_1 + 0xac);
    *piVar11 = *piVar11 + 1;
  }
  else {
    if (param_2 == 0x2ccdb8c8) {
      uVar4 = FUN_0c130d20(6,0x2cb7ef08,0x2cb7eb94,*(undefined1 *)(param_1 + 0x9c),param_4[8]);
      uVar21 = uRam2010b984;
      bVar1 = param_4[8];
      uVar23 = (uint)bVar1;
      *(byte *)(param_1 + 0x9c) = bVar1;
      if (((uVar21 & 3) != 0) && (uVar23 == 0)) {
        uStack_3e = 2;
        uStack_38 = uVar23;
        uStack_34 = uVar23;
        uStack_30 = uVar23;
        uStack_2c = uVar23;
        FUN_0c141fe0(0,&uStack_38);
        uStack_40 = (ushort)bVar1;
        iVar20 = uStack_34 +
                 ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                  (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar4 = (int)uStack_30 / 1000;
        iStack_48 = uStack_38 * 1000000 + uVar4;
        iStack_44 = uStack_34 +
                    (((iVar20 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar20) -
                    (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                    (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar4);
        FUN_0c3d7200(param_1,&iStack_48);
        uVar4 = FUN_0c130d20(6,0x2cb7ef1c,0x2cb7eb94);
      }
    }
    else {
      if (param_2 != 0x2cd46454) {
        uVar21 = *(uint *)(param_1 + 0xa8);
        uVar23 = *(uint *)(param_1 + 0xac);
        if (param_2 == 0x2cd4643c) {
          if (*param_4 == '\x03') {
            uRam2010b960 = 1;
          }
          else if (*param_4 == '\x04') {
            uRam2010b960 = 0;
          }
        }
        goto LAB_0c3d7ce0;
      }
      uVar4 = FUN_0c130d20(6,0x2cb7ef28,0x2cb7eb94,param_4[8]);
      if (param_4[8] == 2) {
        if ((uRam2010b984 & 3) != 0) {
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_3e = 4;
          FUN_0c141fe0(0,&uStack_38);
          uStack_40 = 0;
          iVar20 = uStack_34 +
                   ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                    (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                   (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
          uVar4 = (int)uStack_30 / 1000;
          iStack_48 = uStack_38 * 1000000 + uVar4;
          iStack_44 = uStack_34 +
                      (((iVar20 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar20) -
                      (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                      (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar4);
          uVar4 = FUN_0c3d7200(param_1,&iStack_48);
          uVar21 = *(uint *)(param_1 + 0xa8);
          uVar23 = *(uint *)(param_1 + 0xac);
          goto LAB_0c3d7ce0;
        }
      }
      else if ((2 < (byte)param_4[8]) && ((uRam2010b984 & 3) != 0)) {
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_3e = 0x20;
        FUN_0c141fe0(0,&uStack_38);
        uStack_40 = 0;
        iVar20 = uStack_34 +
                 ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                  (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar4 = (int)uStack_30 / 1000;
        iStack_48 = uStack_38 * 1000000 + uVar4;
        iStack_44 = uStack_34 +
                    (((iVar20 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar20) -
                    (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                    (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar4);
        FUN_0c3d7200(param_1,&iStack_48);
        uVar4 = FUN_0c130d20(6,0x2cb7ef3c,0x2cb7eb94);
        uVar21 = *(uint *)(param_1 + 0xa8);
        uVar23 = *(uint *)(param_1 + 0xac);
        goto LAB_0c3d7ce0;
      }
    }
LAB_0c3d8190:
    uVar21 = *(uint *)(param_1 + 0xa8);
    uVar23 = *(uint *)(param_1 + 0xac);
  }
LAB_0c3d7ce0:
  uVar12 = *(uint *)(param_1 + 0xb0) + uVar21;
  uVar19 = *(uint *)(param_1 + 0xb0);
LAB_0c3d7ce8:
  bVar26 = uVar23 < uVar12;
  uVar12 = uVar19;
  if (bVar26) goto LAB_0c3d7cfe;
LAB_0c3d7cec:
  if (uVar23 != 0xffffffff) {
    uVar12 = (uVar23 + 1) - uVar21;
    *(uint *)(param_1 + 0xb0) = uVar12;
  }
LAB_0c3d7cfe:
  iStack_58 = uVar23 - uVar12;
  uVar19 = uVar12;
  do {
    if (iStack_58 == -1) {
      return uVar4;
    }
    uVar6 = *(uint *)(param_1 + 0xbc);
    uVar12 = *(uint *)(param_1 + 0xc4);
    uVar9 = *(uint *)(param_1 + 0xc0);
    uVar24 = uVar12 + uVar6;
    if ((uVar24 <= uVar9) && (uVar4 = uVar9 + 1, uVar4 != 0)) {
      uVar24 = uVar9 + 1;
      uVar12 = uVar24 - uVar6;
      *(uint *)(param_1 + 0xc4) = uVar12;
    }
    iStack_5c = uVar9 - uVar12;
    if (iStack_5c == -1) {
      return uVar4;
    }
    uStack_4c = *(uint *)(param_1 + 0xd8);
    uVar22 = *(uint *)(param_1 + 0xd0);
    uVar7 = *(uint *)(param_1 + 0xd4);
    uVar4 = uStack_4c + uVar22;
    if ((uVar4 <= uVar7) && (uVar7 != 0xffffffff)) {
      uVar4 = uVar7 + 1;
      uStack_4c = uVar4 - uVar22;
      *(uint *)(param_1 + 0xd8) = uStack_4c;
    }
    if (uVar7 - uStack_4c == 0xffffffff) {
      return 0;
    }
    if ((uVar23 < uVar21 + uVar19) || (uVar23 == 0xffffffff)) {
      puStack_64 = *(uint **)(param_1 + 0xa4);
LAB_0c3d7f76:
      puStack_64 = puStack_64 + (uVar19 - uVar21 * (uVar19 / uVar21)) * 6;
      bVar26 = true;
    }
    else {
      puStack_64 = *(uint **)(param_1 + 0xa4);
      iStack_58 = (uVar21 - (uVar23 + 1)) + uVar23;
      uVar19 = (uVar23 + 1) - uVar21;
      *(uint *)(param_1 + 0xb0) = uVar19;
      if (iStack_58 != -1) goto LAB_0c3d7f76;
      bVar26 = false;
    }
    if ((uVar9 < uVar24) || (uVar9 == 0xffffffff)) {
      puStack_60 = *(uint **)(param_1 + 0xb8);
LAB_0c3d7e84:
      puStack_60 = puStack_60 + (uVar12 - uVar6 * (uVar12 / uVar6)) * 10;
      bVar2 = true;
      bVar3 = true;
      if (uVar7 < uVar4) goto LAB_0c3d7ea0;
LAB_0c3d7dce:
      bVar2 = bVar3;
      if (uVar7 == 0xffffffff) goto LAB_0c3d7ea0;
      uStack_4c = (uVar7 + 1) - uVar22;
      *(uint *)(param_1 + 0xd8) = uStack_4c;
      if ((uVar22 - (uVar7 + 1)) + uVar7 != -1) goto LAB_0c3d7ea0;
    }
    else {
      puStack_60 = *(uint **)(param_1 + 0xb8);
      iStack_5c = (uVar6 - (uVar9 + 1)) + uVar9;
      uVar12 = (uVar9 + 1) - uVar6;
      *(uint *)(param_1 + 0xc4) = uVar12;
      if (iStack_5c != -1) goto LAB_0c3d7e84;
      bVar2 = false;
      bVar3 = bVar2;
      if (uVar4 <= uVar7) goto LAB_0c3d7dce;
LAB_0c3d7ea0:
      iVar20 = *(int *)(param_1 + 0xcc);
      if ((bVar26) && (bVar2)) break;
    }
    iVar20 = uVar7 + 1;
    iVar13 = uVar23 + 1;
    if ((uVar23 < uVar19 + uVar21) || (uVar23 == 0xffffffff)) {
      iVar13 = iVar13 - *(int *)(param_1 + 0xb0);
      if (uVar22 + uStack_4c <= uVar7) goto LAB_0c3d7e1c;
LAB_0c3d7fbe:
      iVar20 = iVar20 - *(int *)(param_1 + 0xd8);
      if (uVar9 < uVar6 + uVar12) goto LAB_0c3d7fd4;
LAB_0c3d7e3c:
      if (uVar9 == 0xffffffff) goto LAB_0c3d7fd4;
      iVar15 = (uVar9 + 1) - uVar6;
      *(int *)(param_1 + 0xc4) = iVar15;
    }
    else {
      *(uint *)(param_1 + 0xb0) = iVar13 - uVar21;
      iVar13 = iVar13 - (iVar13 - uVar21);
      if (uVar7 < uVar22 + uStack_4c) goto LAB_0c3d7fbe;
LAB_0c3d7e1c:
      if (uVar7 == 0xffffffff) goto LAB_0c3d7fbe;
      *(uint *)(param_1 + 0xd8) = iVar20 - uVar22;
      iVar20 = iVar20 - (iVar20 - uVar22);
      if (uVar6 + uVar12 <= uVar9) goto LAB_0c3d7e3c;
LAB_0c3d7fd4:
      iVar15 = *(int *)(param_1 + 0xc4);
    }
    uVar4 = FUN_0c130d20(7,0x2cb7ef4c,0x2cb7eb94,iVar13,iVar20,(uVar9 + 1) - iVar15);
    uVar21 = *(uint *)(param_1 + 0xa8);
    uVar23 = *(uint *)(param_1 + 0xac);
    uVar12 = *(uint *)(param_1 + 0xb0);
    if (uVar12 + uVar21 <= uVar23) goto LAB_0c3d7cec;
    iStack_58 = uVar23 - uVar12;
    uVar19 = uVar12;
  } while( true );
  uVar25 = puStack_64[1];
  uVar4 = *puStack_64;
  uVar16 = puStack_60[1];
  uVar24 = *puStack_60;
  iVar13 = uStack_4c - uVar22 * (uStack_4c / uVar22);
  iVar15 = iVar20 + iVar13 * 0x28;
  if (uVar16 <= uVar25 && (uint)(uVar4 <= uVar24) <= uVar16 - uVar25) {
    uVar17 = uVar4 - uVar24;
    uVar5 = (uVar25 - uVar16) - (uint)(uVar4 < uVar24);
LAB_0c3d7f0a:
    if (uVar5 == 0 && (20000 < uVar17) <= uVar5) goto LAB_0c3d7fe6;
    bVar26 = uVar4 <= *(uint *)(iVar20 + iVar13 * 0x28);
    uVar17 = *(uint *)(iVar15 + 4);
    uVar5 = (uVar17 - uVar25) - (uint)!bVar26;
    if (uVar17 <= uVar25 && (uint)bVar26 <= uVar17 - uVar25) goto LAB_0c3d80f0;
LAB_0c3d7f30:
    if (uVar25 < uVar16 || uVar16 - uVar25 < (uint)(uVar4 <= uVar24)) {
      if (uVar23 < uVar19 + uVar21) {
        uVar12 = *(uint *)(param_1 + 0xb0);
        uVar19 = uVar12;
        if (iStack_58 == -1) goto LAB_0c3d7f6a;
      }
      else if (uVar23 == 0xffffffff) {
        uVar12 = *(uint *)(param_1 + 0xb0);
        if (uVar19 == 0) goto LAB_0c3d7cfe;
      }
      else {
        uVar12 = (uVar23 + 1) - uVar21;
        *(uint *)(param_1 + 0xb0) = uVar12;
        uVar19 = uVar12;
        if (uVar21 == 0) goto LAB_0c3d7ce8;
      }
      uVar19 = uVar12 + 1;
      *(uint *)(param_1 + 0xb0) = uVar19;
      uVar12 = uVar19 + uVar21;
      goto LAB_0c3d7ce8;
    }
    uVar19 = *(uint *)(param_1 + 0xb0);
    if (uVar9 < uVar12 + uVar6) {
      if (iStack_5c == -1) goto LAB_0c3d7f6a;
    }
    else {
      if (uVar9 != 0xffffffff) {
        iVar20 = (uVar9 + 1) - uVar6;
        *(int *)(param_1 + 0xc4) = iVar20;
        if (uVar6 == 0) goto LAB_0c3d7f6a;
        goto LAB_0c3d81a2;
      }
      if (uVar12 == 0) {
LAB_0c3d7f6a:
        uVar12 = uVar19 + uVar21;
        goto LAB_0c3d7ce8;
      }
    }
    iVar20 = *(int *)(param_1 + 0xc4);
LAB_0c3d81a2:
    *(int *)(param_1 + 0xc4) = iVar20 + 1;
    uVar12 = uVar19 + uVar21;
    goto LAB_0c3d7ce8;
  }
  if (uVar25 <= uVar16 && (uint)(uVar24 <= uVar4) <= uVar25 - uVar16) {
    uVar17 = uVar24 - uVar4;
    uVar5 = (uVar16 - uVar25) - (uint)(uVar24 < uVar4);
    goto LAB_0c3d7f0a;
  }
LAB_0c3d7fe6:
  uVar5 = *(uint *)(iVar20 + iVar13 * 0x28);
  uVar17 = *(uint *)(iVar15 + 4);
  if (uVar25 < uVar17 || uVar17 - uVar25 < (uint)(uVar4 <= uVar5)) {
    if ((uVar25 <= uVar17 && (uint)(uVar5 <= uVar4) <= uVar25 - uVar17) &&
       (uVar17 - uVar25 != (uint)(uVar5 < uVar4) ||
        (uVar17 - uVar25) - (uint)(uVar5 < uVar4) < (uint)(20000 < uVar5 - uVar4)))
    goto LAB_0c3d7f30;
  }
  else {
    uVar12 = (uVar25 - uVar17) - (uint)(uVar4 < uVar5);
    bVar26 = 20000 < uVar4 - uVar5;
    uVar5 = uVar12 - !bVar26;
    if (uVar12 != 0 || uVar12 < bVar26) {
LAB_0c3d80f0:
      uVar4 = uVar5;
      uVar19 = *(uint *)(param_1 + 0xb0);
      if (uStack_4c + uVar22 <= uVar7) {
        if (uVar7 != 0xffffffff) {
          iVar20 = (uVar7 + 1) - uVar22;
          *(int *)(param_1 + 0xd8) = iVar20;
          if (uVar22 == 0) goto LAB_0c3d7f6a;
          goto LAB_0c3d817a;
        }
        if (uStack_4c == 0) goto LAB_0c3d7f6a;
      }
      iVar20 = *(int *)(param_1 + 0xd8);
LAB_0c3d817a:
      *(int *)(param_1 + 0xd8) = iVar20 + 1;
      uVar12 = uVar19 + uVar21;
      goto LAB_0c3d7ce8;
    }
  }
  if (*(char *)(param_1 + 0x9c) != '\0') {
    FUN_0c3d7280(param_1,puStack_64,iVar15,puStack_60);
    uVar6 = *(uint *)(param_1 + 0xbc);
    uVar9 = *(uint *)(param_1 + 0xc0);
    uVar22 = *(uint *)(param_1 + 0xd0);
    uVar7 = *(uint *)(param_1 + 0xd4);
    uVar21 = *(uint *)(param_1 + 0xa8);
    uVar23 = *(uint *)(param_1 + 0xac);
  }
  uVar19 = *(uint *)(param_1 + 0xb0);
  uVar12 = uVar19 + uVar21;
  if (uVar23 < uVar12) {
    if (uVar23 - uVar19 != -1) goto LAB_0c3d8064;
    uVar4 = *(uint *)(param_1 + 0xd8);
    if (uVar4 + uVar22 <= uVar7) goto LAB_0c3d807a;
LAB_0c3d8126:
    if (uVar7 - uVar4 == -1) {
      uVar24 = *(uint *)(param_1 + 0xc4);
      goto joined_r0x0c3d80a0;
    }
LAB_0c3d8090:
    *(uint *)(param_1 + 0xd8) = uVar4 + 1;
  }
  else {
    uVar4 = uVar19;
    if (uVar23 != 0xffffffff) {
      uVar19 = (uVar23 + 1) - uVar21;
      *(uint *)(param_1 + 0xb0) = uVar19;
      uVar12 = uVar19;
      uVar4 = uVar21;
    }
    if (uVar4 != 0) {
LAB_0c3d8064:
      uVar19 = uVar19 + 1;
      *(uint *)(param_1 + 0xb0) = uVar19;
      uVar12 = uVar19 + uVar21;
    }
    uVar4 = *(uint *)(param_1 + 0xd8);
    if (uVar7 < uVar4 + uVar22) goto LAB_0c3d8126;
LAB_0c3d807a:
    uVar24 = uVar4;
    if (uVar7 != 0xffffffff) {
      uVar4 = (uVar7 + 1) - uVar22;
      *(uint *)(param_1 + 0xd8) = uVar4;
      uVar24 = uVar22;
    }
    if (uVar24 != 0) goto LAB_0c3d8090;
  }
  uVar24 = *(uint *)(param_1 + 0xc4);
joined_r0x0c3d80a0:
  uVar4 = uVar24 + uVar6;
  if (uVar9 < uVar4) {
    if (uVar9 - uVar24 == -1) goto LAB_0c3d7ce8;
  }
  else {
    uVar4 = uVar9 + 1;
    uVar7 = uVar24;
    if (uVar4 != 0) {
      uVar24 = (uVar9 + 1) - uVar6;
      *(uint *)(param_1 + 0xc4) = uVar24;
      uVar7 = uVar6;
    }
    if (uVar7 == 0) goto LAB_0c3d7ce8;
  }
  *(uint *)(param_1 + 0xc4) = uVar24 + 1;
  goto LAB_0c3d7ce8;
}


