/* start_find_phone_alarm @ 0xc606894 */

undefined4 start_find_phone_alarm(void)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  longlong lVar5;
  longlong lVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  char *unaff_r6;
  int *unaff_r7;
  int iVar17;
  int iVar18;
  short unaff_r9;
  uint uVar19;
  int unaff_r10;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  
  piVar20 = unaff_r7 + 0x36;
  func_0x0c4c7dd4(piVar20);
  unaff_r7[0xb] = (int)(unaff_r7 + 0x46);
  func_0x0c4c7dd4(unaff_r7 + 0x46);
  iVar13 = unaff_r7[6];
  func_0x0c604a68();
  (**(code **)(unaff_r6 + 0xa4))();
  iVar17 = unaff_r7[0xb];
  uVar11 = (uint)(short)(unaff_r9 + -1);
  func_0x0c604a68(piVar20,iVar17,iVar13);
  if (0 < (int)uVar11) {
    unaff_r7[5] = unaff_r10;
    do {
      bVar24 = (1 << (uVar11 & 0x1f) & *(uint *)(unaff_r7[10] + ((int)uVar11 >> 5) * 4)) != 0;
      uVar19 = (uint)bVar24;
      uVar16 = (uint)!bVar24;
      iVar13 = iVar17 + uVar19 * 0x20;
      iVar14 = iVar17 + uVar16 * 0x20;
      unaff_r7[0xb] = iVar13;
      func_0x0c604fe4(piVar20 + uVar19 * 8,iVar13,piVar20 + uVar16 * 8,iVar14);
      sVar4 = (short)uVar11 + -1;
      func_0x0c604c40(piVar20 + uVar16 * 8,iVar14,piVar20 + uVar19 * 8,unaff_r7[0xb]);
      uVar11 = (uint)sVar4;
    } while (sVar4 != 0);
    unaff_r10 = unaff_r7[5];
    unaff_r7[0xb] = iVar17;
  }
  uVar11 = *(uint *)unaff_r7[10] & 1;
  iVar13 = unaff_r7[0xb] + uVar11 * 0x20;
  unaff_r7[10] = (int)(piVar20 + uVar11 * 8);
  unaff_r7[5] = iVar13;
  unaff_r7[1] = (int)(piVar20 + (uVar11 ^ 1) * 8);
  *unaff_r7 = unaff_r7[0xb] + (uVar11 ^ 1) * 0x20;
  puVar12 = (uint *)(unaff_r7 + 0xe);
  func_0x0c604fe4(piVar20 + uVar11 * 8,iVar13,piVar20 + (uVar11 ^ 1) * 8);
  iVar13 = func_0x0c603c64(puVar12,unaff_r10,piVar20,unaff_r7[9]);
  if (iVar13 != 0) {
    func_0x0c603bf4(puVar12,puVar12,unaff_r7[2],unaff_r7[9]);
  }
  iVar13 = unaff_r7[5];
  iVar17 = unaff_r7[6];
  uVar9 = 0;
  iVar21 = 0;
  iVar14 = *unaff_r6 + -1;
  iVar18 = 0;
  iVar8 = iVar14 * 4;
code_r0x0c60653c:
  iVar22 = 0;
  iVar15 = 0;
  lVar6 = CONCAT44(iVar21,uVar9);
code_r0x0c60654a:
  uVar19 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)puVar12 + iVar22) *
          (ulonglong)*(uint *)(iVar13 + (iVar18 - iVar22));
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar5 = lVar1 + lVar6;
  uVar9 = (undefined4)((ulonglong)lVar5 >> 0x20);
  iVar21 = iVar15 + (uint)(CARRY4(uVar19,uVar11) ||
                          CARRY4(uVar19 + uVar11,(uint)CARRY4((uint)lVar6,(uint)lVar1)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar8 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar8)) goto code_r0x0c60656e;
  goto code_r0x0c606572;
code_r0x0c60656e:
  iVar15 = iVar21;
  lVar6 = lVar5;
  if (iVar18 < iVar22) {
code_r0x0c606572:
    *(int *)(iVar17 + iVar18) = (int)lVar5;
    iVar15 = 0;
    iVar18 = iVar18 + 4;
    if (iVar18 != iVar8 && iVar18 + iVar14 * -4 < 0 == SBORROW4(iVar18,iVar8)) {
      if (iVar18 != iVar14 * 8 && iVar18 + iVar14 * -8 < 0 == SBORROW4(iVar18,iVar14 * 8)) {
        *(undefined4 *)(iVar17 + iVar18) = uVar9;
        (**(code **)(unaff_r6 + 0xb0))(puVar12);
        uVar9 = 0;
        iVar21 = 0;
        iVar14 = *unaff_r6 + -1;
        iVar18 = 0;
        iVar13 = unaff_r7[8];
        iVar8 = iVar14 * 4;
        goto code_r0x0c6065ac;
      }
      iVar22 = iVar18 + iVar14 * -4;
      lVar6 = CONCAT44(iVar21,uVar9);
      goto code_r0x0c60654a;
    }
    goto code_r0x0c60653c;
  }
  goto code_r0x0c60654a;
code_r0x0c6065ac:
  iVar22 = 0;
  iVar15 = 0;
  lVar6 = CONCAT44(iVar21,uVar9);
code_r0x0c6065ba:
  uVar11 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)puVar12 + iVar22) *
          (ulonglong)*(uint *)(iVar13 + (iVar18 - iVar22));
  uVar19 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar5 = lVar1 + lVar6;
  uVar9 = (undefined4)((ulonglong)lVar5 >> 0x20);
  iVar21 = iVar15 + (uint)(CARRY4(uVar11,uVar19) ||
                          CARRY4(uVar11 + uVar19,(uint)CARRY4((uint)lVar6,(uint)lVar1)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar8 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar8)) goto code_r0x0c6065de;
  goto code_r0x0c6065e2;
code_r0x0c6065de:
  iVar15 = iVar21;
  lVar6 = lVar5;
  if (iVar22 <= iVar18) goto code_r0x0c6065ba;
code_r0x0c6065e2:
  *(int *)(iVar17 + iVar18) = (int)lVar5;
  iVar15 = 0;
  iVar18 = iVar18 + 4;
  if (iVar18 == iVar8 || iVar18 + iVar14 * -4 < 0 != SBORROW4(iVar18,iVar8)) goto code_r0x0c6065ac;
  if (iVar18 == iVar14 * 8 || iVar18 + iVar14 * -8 < 0 != SBORROW4(iVar18,iVar14 * 8)) {
    iVar22 = iVar18 + iVar14 * -4;
    lVar6 = CONCAT44(iVar21,uVar9);
    goto code_r0x0c6065ba;
  }
  *(undefined4 *)(iVar17 + iVar18) = uVar9;
  (**(code **)(unaff_r6 + 0xb0))(puVar12);
  uVar11 = unaff_r7[9];
  if ((int)uVar11 < 1) goto code_r0x0c60668e;
  if ((uVar11 & 0xff) - 1 < 3) {
    uVar16 = 0;
    uVar19 = uVar16;
    goto code_r0x0c60664e;
  }
  uVar16 = 0;
  uVar19 = 0;
  puVar7 = puVar12;
  do {
    puVar10 = puVar7 + 2;
    uVar16 = uVar16 | *puVar7;
    uVar19 = uVar19 | puVar7[1];
    puVar7 = puVar10;
  } while (puVar10 != puVar12 + (uVar11 & 0xfe));
  uVar19 = uVar19 | uVar16;
  unaff_r7[0xb] = unaff_r7[0xb];
  if (unaff_r7[9] << 0x1f < 0) {
    uVar16 = unaff_r7[9] & 0xfffffffe;
code_r0x0c60664e:
    uVar19 = uVar19 | puVar12[uVar16];
    bVar2 = (char)uVar16 + 1;
    if ((int)(char)bVar2 < unaff_r7[9]) {
      bVar3 = (char)uVar16 + 2;
      uVar19 = uVar19 | puVar12[bVar2];
      if ((int)(char)bVar3 < unaff_r7[9]) {
        uVar19 = uVar19 | puVar12[bVar3];
      }
    }
  }
  if (uVar19 == 0) {
    func_0x0c4c89d4(puVar12,0,(uVar11 & 0xff) << 2);
  }
  else {
    func_0x0c60437c(puVar12,puVar12,unaff_r7[2],unaff_r7[9]);
  }
code_r0x0c60668e:
  iVar17 = unaff_r7[4];
  iVar21 = unaff_r7[8];
  uVar9 = 0;
  iVar14 = *unaff_r6 + -1;
  iVar15 = 0;
  iVar18 = 0;
  iVar13 = unaff_r7[6];
  unaff_r7[4] = iVar17 + iVar21;
  iVar8 = iVar14 * 4;
code_r0x0c6066a8:
  iVar23 = 0;
  iVar22 = 0;
  lVar6 = CONCAT44(iVar15,uVar9);
code_r0x0c6066b6:
  uVar19 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)puVar12 + iVar23) *
          (ulonglong)*(uint *)(iVar17 + iVar21 + (iVar18 - iVar23));
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar5 = lVar1 + lVar6;
  uVar9 = (undefined4)((ulonglong)lVar5 >> 0x20);
  iVar15 = iVar22 + (uint)(CARRY4(uVar19,uVar11) ||
                          CARRY4(uVar19 + uVar11,(uint)CARRY4((uint)lVar6,(uint)lVar1)));
  iVar23 = iVar23 + 4;
  if (iVar23 == iVar8 || iVar23 + iVar14 * -4 < 0 != SBORROW4(iVar23,iVar8)) goto code_r0x0c6066da;
  goto code_r0x0c6066de;
code_r0x0c6066da:
  iVar22 = iVar15;
  lVar6 = lVar5;
  if (iVar18 < iVar23) {
code_r0x0c6066de:
    *(int *)(iVar13 + iVar18) = (int)lVar5;
    iVar22 = 0;
    iVar18 = iVar18 + 4;
    if (iVar18 != iVar8 && iVar18 + iVar14 * -4 < 0 == SBORROW4(iVar18,iVar8)) {
      if (iVar18 != iVar14 * 8 && iVar18 + iVar14 * -8 < 0 == SBORROW4(iVar18,iVar14 * 8)) {
        *(undefined4 *)(iVar13 + iVar18) = uVar9;
        uVar9 = 0;
        (**(code **)(unaff_r6 + 0xb0))(puVar12,iVar13);
        iVar17 = 0;
        iVar8 = *unaff_r6 + -1;
        iVar18 = 0;
        iVar14 = unaff_r7[10];
        iVar21 = iVar8 * 4;
        goto code_r0x0c606716;
      }
      iVar23 = iVar18 + iVar14 * -4;
      lVar6 = CONCAT44(iVar15,uVar9);
      goto code_r0x0c6066b6;
    }
    goto code_r0x0c6066a8;
  }
  goto code_r0x0c6066b6;
code_r0x0c606716:
  iVar22 = 0;
  iVar15 = 0;
  lVar6 = CONCAT44(iVar17,uVar9);
code_r0x0c606724:
  uVar11 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)puVar12 + iVar22) *
          (ulonglong)*(uint *)(iVar14 + (iVar18 - iVar22));
  uVar19 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar5 = lVar1 + lVar6;
  uVar9 = (undefined4)((ulonglong)lVar5 >> 0x20);
  iVar17 = iVar15 + (uint)(CARRY4(uVar11,uVar19) ||
                          CARRY4(uVar11 + uVar19,(uint)CARRY4((uint)lVar6,(uint)lVar1)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar21 || iVar22 + iVar8 * -4 < 0 != SBORROW4(iVar22,iVar21)) goto code_r0x0c606748;
  goto code_r0x0c60674c;
code_r0x0c606748:
  iVar15 = iVar17;
  lVar6 = lVar5;
  if (iVar18 < iVar22) {
code_r0x0c60674c:
    *(int *)(iVar13 + iVar18) = (int)lVar5;
    iVar15 = 0;
    iVar18 = iVar18 + 4;
    if (iVar18 != iVar21 && iVar18 + iVar8 * -4 < 0 == SBORROW4(iVar18,iVar21)) {
      if (iVar18 != iVar8 * 8 && iVar18 + iVar8 * -8 < 0 == SBORROW4(iVar18,iVar8 * 8)) {
        *(undefined4 *)(iVar13 + iVar18) = uVar9;
        (**(code **)(unaff_r6 + 0xb0))(puVar12);
        func_0x0c604c40(unaff_r7[1],*unaff_r7,unaff_r7[10],unaff_r7[5]);
        func_0x0c604a68(piVar20,unaff_r7[0xb],puVar12);
        if (0 < unaff_r7[9]) {
          bVar2 = *(byte *)(unaff_r7 + 9);
          func_0x0c4c8e04(unaff_r7[8],piVar20,(uint)bVar2 << 2);
          func_0x0c4c8e04(unaff_r7[4],unaff_r7[0xb],(uint)bVar2 << 2);
        }
        if (unaff_r7[7] != 0) {
          func_0x0c4c8e04(unaff_r7[3],unaff_r7[8],unaff_r7[7]);
        }
        if ((char)(*unaff_r6 << 1) < '\x01') {
          uVar9 = 0;
        }
        else {
          uVar19 = 0;
          puVar7 = (uint *)unaff_r7[8];
          puVar12 = puVar7 + (byte)(*unaff_r6 << 1);
          uVar11 = 0;
          do {
            uVar16 = *puVar7;
            puVar10 = puVar7 + 1;
            puVar7 = puVar7 + 2;
            uVar19 = uVar19 | uVar16;
            uVar11 = uVar11 | *puVar10;
          } while (puVar12 != puVar7);
          if (uVar11 == 0 && uVar19 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
        }
        return uVar9;
      }
      iVar22 = iVar18 + iVar8 * -4;
      lVar6 = CONCAT44(iVar17,uVar9);
      goto code_r0x0c606724;
    }
    goto code_r0x0c606716;
  }
  goto code_r0x0c606724;
}

