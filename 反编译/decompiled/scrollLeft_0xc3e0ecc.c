/* scrollLeft @ 0xc3e0ecc */

/* WARNING: Type propagation algorithm not settling */

void scrollLeft(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int in_r3;
  int unaff_r4;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  int unaff_r7;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar21;
  uint uVar22;
  int iVar23;
  
code_r0x0c3e0ecc:
  uVar18 = in_r3 + unaff_r10;
LAB_0c3e07ea:
  in_r3 = unaff_r11 - in_r3;
  do {
    if (in_r3 == -1) {
      return;
    }
    uVar12 = *(uint *)(unaff_r4 + 0x44);
    uVar6 = *(uint *)(unaff_r4 + 0x3c);
    uVar9 = *(uint *)(unaff_r4 + 0x40);
    uVar14 = uVar12 + uVar6;
    if ((uVar14 <= uVar9) && (uVar9 != 0xffffffff)) {
      uVar14 = uVar9 + 1;
      uVar12 = uVar14 - uVar6;
      *(uint *)(unaff_r4 + 0x44) = uVar12;
    }
    if (uVar9 - uVar12 == -1) {
      return;
    }
    if ((uVar18 <= unaff_r11) && (unaff_r11 != 0xffffffff)) {
      uVar18 = unaff_r11 + 1;
      in_r3 = (unaff_r10 - uVar18) + unaff_r11;
      puVar19 = *(undefined4 **)(unaff_r4 + 0x24);
      *(uint *)(unaff_r7 + 0xc) = uVar18 - unaff_r10;
      *(uint *)(unaff_r4 + 0x30) = uVar18 - unaff_r10;
      if (in_r3 != -1) goto code_r0x0c3e08c2;
      if (uVar14 <= uVar9) {
        bVar4 = false;
        goto joined_r0x0c3e084a;
      }
      if (uVar18 <= unaff_r11) goto code_r0x0c3e0c1a;
      goto code_r0x0c3e0876;
    }
    puVar19 = *(undefined4 **)(unaff_r4 + 0x24);
code_r0x0c3e08c2:
    puVar19 = puVar19 + (*(uint *)(unaff_r7 + 0xc) -
                        unaff_r10 * (*(uint *)(unaff_r7 + 0xc) / unaff_r10)) * 6;
    if (uVar9 < uVar14) {
      iVar7 = *(int *)(unaff_r4 + 0x38);
code_r0x0c3e08f4:
      uVar21 = puVar19[1];
      *(undefined4 *)(unaff_r7 + 8) = *puVar19;
      iVar15 = uVar12 - uVar6 * (uVar12 / uVar6);
      iVar16 = iVar7 + iVar15 * 0x18;
      *(int *)(unaff_r7 + 4) = iVar16;
      uVar18 = *(uint *)(iVar16 + 4);
      uVar22 = *(uint *)(iVar7 + iVar15 * 0x18);
      if (uVar21 < uVar18 || uVar18 - uVar21 < (uint)(*(uint *)(unaff_r7 + 8) <= uVar22)) {
        uVar6 = *(uint *)(unaff_r7 + 8);
        uVar12 = (uVar21 - uVar18) - (uint)(uVar22 > uVar6);
        if ((uVar18 < uVar21 || uVar21 - uVar18 < (uint)(uVar22 <= uVar6)) ||
           (uVar12 = 0x2711,
           uVar18 - uVar21 == (uint)(uVar22 < uVar6) &&
           (uint)(10000 < uVar22 - uVar6) <= (uVar18 - uVar21) - (uint)(uVar22 < uVar6))) {
          puVar17 = *(undefined4 **)(unaff_r7 + 4);
          goto code_r0x0c3e0986;
        }
        if (unaff_r11 < *(int *)(unaff_r7 + 0xc) + unaff_r10) {
          iVar7 = *(int *)(unaff_r4 + 0x30);
          if (in_r3 != -1) {
code_r0x0c3e0d26:
            iVar7 = iVar7 + 1;
            *(int *)(unaff_r4 + 0x30) = iVar7;
          }
        }
        else {
          if (unaff_r11 == 0xffffffff) {
            iVar7 = *(int *)(unaff_r4 + 0x30);
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              *(int *)(unaff_r7 + 0xc) = iVar7;
              in_r3 = *(int *)(unaff_r7 + 0xc);
              uVar18 = iVar7 + unaff_r10;
              goto LAB_0c3e07ea;
            }
            in_r3 = iVar7 + 1;
            *(int *)(unaff_r7 + 0xc) = in_r3;
            *(int *)(unaff_r4 + 0x30) = in_r3;
            goto code_r0x0c3e0ecc;
          }
          iVar7 = (unaff_r11 + 1) - unaff_r10;
          *(int *)(unaff_r4 + 0x30) = iVar7;
          if (unaff_r10 != 0) goto code_r0x0c3e0d26;
        }
      }
      else {
        puVar17 = *(undefined4 **)(unaff_r7 + 4);
        uVar3 = (uint)(*(uint *)(unaff_r7 + 8) < uVar22);
        if (uVar21 - uVar18 != uVar3 ||
            (uVar21 - uVar18) - uVar3 < (uint)(10000 < *(uint *)(unaff_r7 + 8) - uVar22)) {
          iVar7 = *(int *)(unaff_r4 + 0x30);
          if (uVar14 <= uVar9) {
            uVar18 = uVar12;
            if (uVar9 != 0xffffffff) {
              uVar12 = (uVar9 + 1) - uVar6;
              *(uint *)(unaff_r4 + 0x44) = uVar12;
              uVar18 = uVar6;
            }
            if (uVar18 == 0) goto code_r0x0c3e07ce;
          }
          *(uint *)(unaff_r4 + 0x44) = uVar12 + 1;
          goto code_r0x0c3e07ce;
        }
code_r0x0c3e0986:
        func_0x0c4c89d4(unaff_r7 + 0x48,0,0x30,uVar12);
        uVar8 = puVar19[2];
        uVar10 = puVar19[3];
        *(undefined4 *)(unaff_r7 + 0x14) = uRam0c3e0c8c;
        uVar13 = puVar19[4];
        uVar20 = puVar19[1];
        *(undefined4 *)(unaff_r7 + 0x48) = *puVar19;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar20;
        *(undefined4 *)(unaff_r7 + 0x58) = uVar13;
        *(undefined4 *)(unaff_r7 + 0x54) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x50) = uVar8;
        uVar8 = puVar17[1];
        *(undefined4 *)(unaff_r7 + 0x60) = *puVar17;
        *(undefined4 *)(unaff_r7 + 100) = uVar8;
        pcVar5 = pcRam0c3e0c90;
        *(undefined4 *)(unaff_r7 + 0x68) = puVar17[2];
        cVar1 = *pcVar5;
        *(undefined4 *)(unaff_r7 + 0x6c) = puVar17[3];
        *(undefined4 *)(unaff_r7 + 0x70) = puVar17[4];
        if (cVar1 != '\0') {
          *(undefined1 *)(unaff_r7 + 0x15) = 1;
        }
        func_0x0c4c89d4(unaff_r7 + 0x78,0,0x30);
        iVar15 = func_0x0c6e52a8(unaff_r7 + 0x48,unaff_r7 + 0x14,unaff_r7 + 0x78);
        iVar16 = *(int *)(unaff_r4 + 0x28);
        uVar18 = *(uint *)(unaff_r4 + 0x2c);
        iVar7 = *(int *)(unaff_r4 + 0x30);
        if (uVar18 < (uint)(iVar7 + iVar16)) {
          if (uVar18 - iVar7 != -1) goto code_r0x0c3e0a08;
          iVar16 = *(int *)(unaff_r4 + 0x3c);
          uVar18 = *(uint *)(unaff_r4 + 0x40);
          iVar7 = *(int *)(unaff_r4 + 0x44);
          if ((uint)(iVar7 + iVar16) <= uVar18) goto code_r0x0c3e0a1a;
code_r0x0c3e0c72:
          if (uVar18 - iVar7 != -1) {
code_r0x0c3e0a28:
            *(int *)(unaff_r4 + 0x44) = iVar7 + 1;
          }
        }
        else {
          iVar23 = iVar7;
          if (uVar18 != 0xffffffff) {
            iVar7 = (uVar18 + 1) - iVar16;
            *(int *)(unaff_r4 + 0x30) = iVar7;
            iVar23 = iVar16;
          }
          if (iVar23 != 0) {
code_r0x0c3e0a08:
            *(int *)(unaff_r4 + 0x30) = iVar7 + 1;
          }
          iVar16 = *(int *)(unaff_r4 + 0x3c);
          uVar18 = *(uint *)(unaff_r4 + 0x40);
          iVar7 = *(int *)(unaff_r4 + 0x44);
          if (uVar18 < (uint)(iVar7 + iVar16)) goto code_r0x0c3e0c72;
code_r0x0c3e0a1a:
          iVar23 = iVar7;
          if (uVar18 != 0xffffffff) {
            iVar7 = (uVar18 + 1) - iVar16;
            *(int *)(unaff_r4 + 0x44) = iVar7;
            iVar23 = iVar16;
          }
          if (iVar23 != 0) goto code_r0x0c3e0a28;
        }
        pcVar5 = pcRam0c3e0ca8;
        uVar10 = uRam0c3e0c98;
        uVar8 = uRam0c3e0c94;
        if (iVar15 == 0) {
          if (*pcRam0c3e0ca8 != *(char *)(unaff_r7 + 0x79)) {
            *pcRam0c3e0ca8 = *(char *)(unaff_r7 + 0x79);
            func_0x0c130d74(4,uVar10,uVar8);
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            *(undefined4 *)(unaff_r7 + 0x3c) = 0;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            *(undefined4 *)(unaff_r7 + 0x38) = 0;
            *(undefined4 *)(unaff_r7 + 0x18) = 0;
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            *(undefined4 *)(unaff_r7 + 0x44) = 0;
            func_0x0c142034(0,unaff_r7 + 0x38);
            iVar7 = iRam0c3e0c9c;
            uVar12 = *(uint *)(unaff_r7 + 0x38);
            iVar15 = *(int *)(unaff_r7 + 0x3c);
            iVar23 = iVar15 + ((((iVar15 << 5 | uVar12 >> 0x1b) - iVar15) -
                               (uint)(uVar12 * 0x20 < uVar12)) * 0x200 | uVar12 * 0x1f >> 0x17) +
                              (uint)CARRY4(uVar12 * 0x3e00,uVar12);
            iVar16 = *(int *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x38) = 0;
            *(undefined4 *)(unaff_r7 + 0x3c) = 0;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            *(undefined4 *)(unaff_r7 + 0x44) = 0;
            uVar18 = (int)((longlong)iVar7 * (longlong)iVar16 >> 0x26) - (iVar16 >> 0x1f);
            *(uint *)(unaff_r7 + 0x18) = uVar12 * 1000000 + uVar18;
            *(uint *)(unaff_r7 + 0x1c) =
                 iVar15 + (((iVar23 * 0x40 | uVar12 * 0x3e01 >> 0x1a) - iVar23) -
                          (uint)(uVar12 * 0xf8040 < uVar12 * 0x3e01)) +
                          (uint)CARRY4(uVar12 * 999999,uVar12) +
                 ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar12 * 1000000,uVar18);
            func_0x0c142034(0,unaff_r7 + 0x38);
            uVar18 = *(uint *)(unaff_r7 + 0x38);
            iVar15 = *(int *)(unaff_r7 + 0x3c);
            iVar16 = iVar15 + ((((iVar15 << 5 | uVar18 >> 0x1b) - iVar15) -
                               (uint)(uVar18 * 0x20 < uVar18)) * 0x200 | uVar18 * 0x1f >> 0x17) +
                              (uint)CARRY4(uVar18 * 0x3e00,uVar18);
            uVar12 = (int)((longlong)iVar7 * (longlong)*(int *)(unaff_r7 + 0x40) >> 0x26) -
                     (*(int *)(unaff_r7 + 0x40) >> 0x1f);
            *(uint *)(unaff_r7 + 0x28) = uVar18 * 1000000 + uVar12;
            *(uint *)(unaff_r7 + 0x2c) =
                 iVar15 + (((iVar16 * 0x40 | uVar18 * 0x3e01 >> 0x1a) - iVar16) -
                          (uint)(uVar18 * 0xf8040 < uVar18 * 0x3e01)) +
                          (uint)CARRY4(uVar18 * 999999,uVar18) +
                 ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar18 * 1000000,uVar12);
            if (*pcVar5 == '\x04') {
              uVar11 = 0x1c2;
            }
            else {
              if (*pcVar5 != '\x05') goto code_r0x0c3e0b3c;
              uVar11 = 0x1c3;
            }
            *(undefined2 *)(unaff_r7 + 0x20) = uVar11;
            *(undefined2 *)(unaff_r7 + 0x30) = uVar11;
            func_0x0c2297f4(*puRam0c3e0ee0,unaff_r7 + 0x18,*(undefined2 *)(iRam0c3e0edc + 4));
            uVar2 = *(ushort *)(iRam0c3e0ee4 + 4);
            uVar18 = func_0x0c2297f4(*puRam0c3e0ee8,unaff_r7 + 0x28,(uint)uVar2);
            if (uVar18 != uVar2) {
              func_0x0c130d74(6,uRam0c3e0ef0,uRam0c3e0eec,0xffffffff);
            }
          }
        }
        else if (iVar15 == 2) {
          func_0x0c130d74(6,uRam0c3e0f08,uRam0c3e0eec,2);
        }
code_r0x0c3e0b3c:
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        func_0x0c142034(0,(undefined4 *)(unaff_r7 + 0x38));
        func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x70));
        func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x6c));
        func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x68));
        func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x58));
        func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x54));
        func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x50));
        func_0x0c39e224();
        unaff_r10 = *(uint *)(unaff_r4 + 0x28);
        unaff_r11 = *(uint *)(unaff_r4 + 0x2c);
        iVar7 = *(int *)(unaff_r4 + 0x30);
      }
code_r0x0c3e07ce:
      uVar18 = unaff_r10 + iVar7;
      if (uVar18 <= unaff_r11) goto code_r0x0c3e07d6;
    }
    else {
      bVar4 = true;
joined_r0x0c3e084a:
      if (uVar9 == 0xffffffff) {
code_r0x0c3e08e0:
        iVar7 = *(int *)(unaff_r4 + 0x38);
        if (bVar4) goto code_r0x0c3e08f4;
        iVar7 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        uVar14 = uVar9 + 1;
        uVar12 = uVar14 - uVar6;
        *(uint *)(unaff_r4 + 0x44) = uVar12;
        if ((uVar6 - uVar14) + uVar9 != -1) goto code_r0x0c3e08e0;
        iVar7 = *(int *)(unaff_r7 + 0xc);
      }
      uVar18 = unaff_r11 + 1;
      if (unaff_r11 < iVar7 + unaff_r10) {
code_r0x0c3e0876:
        iVar7 = *(int *)(unaff_r4 + 0x30);
      }
      else {
        if (unaff_r11 == 0xffffffff) {
          uVar18 = 0;
          goto code_r0x0c3e0876;
        }
code_r0x0c3e0c1a:
        uVar18 = unaff_r11 + 1;
        iVar7 = uVar18 - unaff_r10;
        *(int *)(unaff_r4 + 0x30) = iVar7;
      }
      if ((uVar14 <= uVar9) && (uVar9 != 0xffffffff)) {
        *(uint *)(unaff_r4 + 0x44) = (uVar9 + 1) - uVar6;
      }
      func_0x0c130d74(6,uRam0c3e097c,uRam0c3e0980,uVar18 - iVar7);
      unaff_r10 = *(uint *)(unaff_r4 + 0x28);
      unaff_r11 = *(uint *)(unaff_r4 + 0x2c);
      iVar7 = *(int *)(unaff_r4 + 0x30);
      uVar18 = unaff_r10 + iVar7;
      if (uVar18 <= unaff_r11) {
code_r0x0c3e07d6:
        if (unaff_r11 != 0xffffffff) break;
      }
    }
    in_r3 = unaff_r11 - iVar7;
    *(int *)(unaff_r7 + 0xc) = iVar7;
  } while( true );
  uVar18 = unaff_r11 + 1;
  in_r3 = uVar18 - unaff_r10;
  *(int *)(unaff_r4 + 0x30) = in_r3;
  *(int *)(unaff_r7 + 0xc) = in_r3;
  goto LAB_0c3e07ea;
}

