// track_port_7 @ 0xc6a1770  (thumb)

/* WARNING: Possible PIC construction at 0x0c6a1d44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a1fca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a1f88: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a1c46: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a1c5c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6a1c4a) */
/* WARNING: Removing unreachable block (ram,0x0c6a1c5a) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f8c) */
/* WARNING: Removing unreachable block (ram,0x0c6a1fce) */
/* WARNING: Removing unreachable block (ram,0x0c6a1d48) */
/* WARNING: Removing unreachable block (ram,0x0c6a1d4e) */
/* WARNING: Removing unreachable block (ram,0x0c6a1fbc) */
/* WARNING: Removing unreachable block (ram,0x0c6a1d72) */
/* WARNING: Removing unreachable block (ram,0x0c6a1fe2) */
/* WARNING: Removing unreachable block (ram,0x0c6a1d78) */
/* WARNING: Removing unreachable block (ram,0x0c6a1d94) */
/* WARNING: Removing unreachable block (ram,0x0c6a1daa) */
/* WARNING: Removing unreachable block (ram,0x0c6a1dae) */
/* WARNING: Removing unreachable block (ram,0x0c6a1dc0) */
/* WARNING: Removing unreachable block (ram,0x0c6a1dc4) */
/* WARNING: Removing unreachable block (ram,0x0c6a1d92) */
/* WARNING: Removing unreachable block (ram,0x0c6a1dc8) */
/* WARNING: Removing unreachable block (ram,0x0c6a1dca) */
/* WARNING: Removing unreachable block (ram,0x0c6a1dce) */
/* WARNING: Removing unreachable block (ram,0x0c6a1de0) */
/* WARNING: Removing unreachable block (ram,0x0c6a1de2) */
/* WARNING: Removing unreachable block (ram,0x0c6a1de6) */
/* WARNING: Removing unreachable block (ram,0x0c6a1de8) */
/* WARNING: Removing unreachable block (ram,0x0c6a1df0) */
/* WARNING: Removing unreachable block (ram,0x0c6a1df4) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e22) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e4e) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e54) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e62) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e64) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e82) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f94) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f9a) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f9c) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e8e) */
/* WARNING: Removing unreachable block (ram,0x0c6a1e92) */
/* WARNING: Removing unreachable block (ram,0x0c6a1ea4) */
/* WARNING: Removing unreachable block (ram,0x0c6a1eae) */
/* WARNING: Removing unreachable block (ram,0x0c6a1ece) */
/* WARNING: Removing unreachable block (ram,0x0c6a1ed2) */
/* WARNING: Removing unreachable block (ram,0x0c6a1fd0) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f0a) */
/* WARNING: Removing unreachable block (ram,0x0c6a1fc0) */
/* WARNING: Removing unreachable block (ram,0x0c6a1fc8) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f24) */
/* WARNING: Removing unreachable block (ram,0x0c6a1fe8) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f56) */
/* WARNING: Removing unreachable block (ram,0x0c6a1f6a) */
/* WARNING: Removing unreachable block (ram,0x0c6a1c60) */
/* WARNING: Removing unreachable block (ram,0x0c6a1c62) */
/* WARNING: Removing unreachable block (ram,0x0c6a1c68) */

void track_port_7(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  ushort uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  uint uStack_3c;
  uint uStack_38;
  ushort *puStack_34;
  ushort auStack_30 [6];
  
  if ((((piRam20108b64 == (int *)0x0) || ((char)piRam20108b64[7] == '\0')) || (*piRam20108b64 == 0))
     || (*(char *)((int)piRam20108b64 + 0x1d) == '\0')) {
    return;
  }
  iVar5 = func_0x0c595db0(param_2);
  if ((iVar5 == 0) || (*(short *)(iVar5 + 0xe) == 0)) {
    iVar5 = *(int *)(*piRam20108b64 + 8);
    if (iVar5 != 0) {
      iVar16 = FUN_0c87c428(iVar5,0);
      while (iVar16 != 0) {
        iVar6 = FUN_0c87c428(iVar5,iVar16);
        FUN_0c87c2fc(iVar5,iVar16);
        iVar16 = iVar6;
      }
      *(undefined4 *)(iVar5 + 0x18) = 0;
      FUN_0c87c1a4(iVar5);
    }
    (*(code *)0x1c029299)(piRam20108b64[3],1);
    return;
  }
  func_0x0c5964b8(piRam20108b64[3],1);
  func_0x0c5964b8(piRam20108b64[4],1);
  iVar16 = *(int *)(*piRam20108b64 + 8);
  if (iVar16 == 0) {
    return;
  }
  if (*(short *)(iVar5 + 0xe) == 0) {
    return;
  }
  iVar6 = FUN_0c87c428(iVar16,0);
  while (iVar6 != 0) {
    iVar7 = FUN_0c87c428(iVar16,iVar6);
    FUN_0c87c2fc(iVar16,iVar6);
    iVar6 = iVar7;
  }
  *(undefined4 *)(iVar16 + 0x18) = 0;
  uVar8 = func_0x0c596890(iVar16);
  if ((int)uVar8 < 1) {
    iVar16 = 0x1980;
    iVar6 = 0x660;
    uVar8 = 0x110;
  }
  else {
    if (0x1ff < uVar8) {
      uVar8 = 0x200;
    }
    iVar6 = uVar8 * 6;
    iVar16 = uVar8 * 0x18;
  }
  puVar9 = (ushort *)func_0x0c596660(iVar6);
  iVar16 = func_0x0c596660(iVar16);
  if ((puVar9 == (ushort *)0x0) || (iVar16 == 0)) goto SUB_0c596b38;
  uVar10 = uVar8 & 0xffff;
  puVar15 = (ushort *)(iVar5 + 0x10);
  if (uVar10 == 1) {
    uVar13 = 0;
LAB_0c6a188c:
    (puVar9 + uVar13 * 3)[0] = 0xffff;
    (puVar9 + uVar13 * 3)[1] = 0xffff;
    puVar9[uVar13 * 3 + 2] = 0xffff;
  }
  else {
    puVar14 = puVar9;
    do {
      puVar14[0] = 0xffff;
      puVar14[1] = 0xffff;
      puVar14[2] = 0xffff;
      puVar14[3] = 0xffff;
      puVar14[4] = 0xffff;
      puVar14[5] = 0xffff;
      puVar14 = puVar14 + 6;
    } while (puVar9 + (uVar10 >> 1) * 6 != puVar14);
    if ((int)(uVar10 << 0x1f) < 0) {
      uVar13 = uVar8 & 0xfffe;
      goto LAB_0c6a188c;
    }
  }
  uVar4 = *(ushort *)(iVar5 + 0xe);
  if (uVar4 != 0) {
    uVar17 = 0;
    puVar14 = puVar15;
    do {
      uVar13 = (uint)*puVar14 | ((byte)puVar14[1] & 1) << 0x10;
      if ((uVar13 < 0x15180) && (bVar1 = *(byte *)((int)puVar14 + 3), bVar1 != 0)) {
        uVar11 = uVar13 / ((uVar8 + 0x1517f) / uVar8);
        uVar18 = (uint)puVar9[uVar11 * 3];
        if (uVar18 == 0xffff) {
LAB_0c6a190a:
          puVar9[uVar11 * 3] = uVar17;
        }
        else {
          bVar2 = *(byte *)((int)puVar15 + uVar18 * 4 + 3);
          if (bVar1 == bVar2) {
            bVar20 = uVar13 < ((uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar18 * 4 + 1),
                                              (char)puVar15[uVar18 * 2]) |
                              ((byte)puVar15[uVar18 * 2 + 1] & 1) << 0x10);
          }
          else if (bVar1 < bVar2) {
            bVar20 = true;
          }
          else {
            bVar20 = false;
          }
          if (bVar20) goto LAB_0c6a190a;
        }
        uVar18 = (uint)puVar9[uVar11 * 3 + 1];
        if (uVar18 == 0xffff) {
LAB_0c6a1932:
          puVar9[uVar11 * 3 + 1] = uVar17;
        }
        else {
          bVar1 = *(byte *)((int)puVar15 + uVar18 * 4 + 3);
          if (*(byte *)((int)puVar14 + 3) == bVar1) {
            bVar20 = ((uint)*puVar14 | ((byte)puVar14[1] & 1) << 0x10) <
                     ((uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar18 * 4 + 1),
                                     (char)puVar15[uVar18 * 2]) |
                     ((byte)puVar15[uVar18 * 2 + 1] & 1) << 0x10);
          }
          else if (bVar1 < *(byte *)((int)puVar14 + 3)) {
            bVar20 = true;
          }
          else {
            bVar20 = false;
          }
          if (bVar20) goto LAB_0c6a1932;
        }
        if (((puVar14[1] & 0xfe) == 2) &&
           ((uVar18 = (uint)puVar9[uVar11 * 3 + 2], uVar18 == 0xffff ||
            (uVar13 < ((uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar18 * 4 + 1),
                                      (char)puVar15[uVar18 * 2]) |
                      ((byte)puVar15[uVar18 * 2 + 1] & 1) << 0x10))))) {
          puVar9[uVar11 * 3 + 2] = uVar17;
        }
        uVar4 = *(ushort *)(iVar5 + 0xe);
      }
      uVar17 = uVar17 + 1;
      puVar14 = puVar14 + 2;
    } while (uVar17 < uVar4);
  }
  uVar13 = 0;
  uVar8 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  puStack_34 = puVar9;
  do {
    uVar4 = *puStack_34;
    uVar17 = puStack_34[1];
    uVar3 = puStack_34[2];
    uVar11 = (uint)uVar3;
    if (uVar4 == 0xffff) {
      if (uVar17 != 0xffff) {
        uVar4 = uVar17;
        auStack_30[0] = uVar17;
        if (uVar11 != 0xffff) goto LAB_0c6a1bf2;
LAB_0c6a1c7e:
        auStack_30[0] = uVar4;
        iVar5 = 1;
LAB_0c6a1c82:
        uVar18 = (uint)auStack_30[0];
        goto LAB_0c6a1a98;
      }
      uVar4 = uVar3;
      if (uVar11 != 0xffff) goto LAB_0c6a1c7e;
    }
    else {
      auStack_30[0] = uVar4;
      if (uVar17 != 0xffff) {
        if (uVar4 == uVar17) {
          if (uVar11 != 0xffff) goto LAB_0c6a1bf2;
          uVar18 = (uint)uVar4;
          goto LAB_0c6a1d36;
        }
        uVar18 = (uint)uVar4;
        if (uVar11 == 0xffff) {
          uVar11 = (uint)uVar17;
LAB_0c6a19ba:
          auStack_30[1] = uVar17;
          iVar5 = 2;
          uVar12 = uVar11;
        }
        else {
          uVar12 = (uint)uVar17;
          bVar20 = uVar18 == uVar11;
          bVar19 = uVar12 == uVar11;
          uVar11 = uVar12;
          if ((bVar19) || (bVar20)) goto LAB_0c6a19ba;
          iVar5 = 3;
          auStack_30[1] = uVar17;
          auStack_30[2] = uVar3;
        }
        uVar4 = auStack_30[2];
        bVar20 = ((uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar12 * 4 + 1),
                                 (char)puVar15[uVar12 * 2]) |
                 ((byte)puVar15[uVar12 * 2 + 1] & 1) << 0x10) <
                 ((uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar18 * 4 + 1),
                                 (char)puVar15[uVar18 * 2]) |
                 ((byte)puVar15[uVar18 * 2 + 1] & 1) << 0x10);
        if (bVar20) {
          auStack_30[1] = (ushort)uVar18;
        }
        auStack_30[!bVar20] = (ushort)uVar12;
        if (iVar5 == 3) {
          uVar11 = (uint)auStack_30[2];
          uVar18 = (uint)auStack_30[1];
          uVar11 = (uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar11 * 4 + 1),
                                  (char)puVar15[uVar11 * 2]) |
                   ((byte)puVar15[uVar11 * 2 + 1] & 1) << 0x10;
          if (uVar11 < ((uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar18 * 4 + 1),
                                       (char)puVar15[uVar18 * 2]) |
                       ((byte)puVar15[uVar18 * 2 + 1] & 1) << 0x10)) {
            auStack_30[2] = auStack_30[1];
            uVar18 = (uint)auStack_30[0];
            if (uVar11 < ((uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar18 * 4 + 1),
                                         (char)puVar15[uVar18 * 2]) |
                         ((byte)puVar15[uVar18 * 2 + 1] & 1) << 0x10)) {
              iVar6 = 0;
              auStack_30[1] = auStack_30[0];
            }
            else {
              iVar6 = 1;
            }
          }
          else {
            iVar6 = 2;
          }
          auStack_30[iVar6] = uVar4;
          uVar18 = (uint)auStack_30[0];
          goto LAB_0c6a1a98;
        }
        goto LAB_0c6a1c82;
      }
      if (uVar11 == 0xffff) goto LAB_0c6a1c7e;
LAB_0c6a1bf2:
      uVar18 = (uint)auStack_30[0];
      uVar17 = uVar3;
      if (uVar18 != uVar11) goto LAB_0c6a19ba;
LAB_0c6a1d36:
      iVar5 = 1;
LAB_0c6a1a98:
      *(uint *)(iVar16 + uVar13 * 8) =
           (uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar18 * 4 + 1),(char)puVar15[uVar18 * 2])
           | ((byte)puVar15[uVar18 * 2 + 1] & 1) << 0x10;
      bVar1 = *(byte *)((int)puVar15 + uVar18 * 4 + 3);
      *(byte *)(iVar16 + uVar13 * 8 + 4) = bVar1;
      uVar11 = uVar13;
      uVar18 = uVar13;
      if (uVar13 != 0) {
        if (bVar1 < *(byte *)(iVar16 + uStack_38 * 8 + 4)) {
          uStack_38 = uVar13;
        }
        uVar11 = uVar8;
        uVar18 = uStack_38;
        if (*(byte *)(iVar16 + uVar8 * 8 + 4) < bVar1) {
          uVar11 = uVar13;
        }
      }
      uStack_38 = uVar18;
      uVar8 = uVar11;
      uVar18 = uStack_38;
      if (iVar5 != 1) {
        uVar8 = (uint)auStack_30[1];
        uVar12 = uVar13 + 1 & 0xffff;
        *(uint *)(iVar16 + uVar12 * 8) =
             (uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar8 * 4 + 1),(char)puVar15[uVar8 * 2])
             | ((byte)puVar15[uVar8 * 2 + 1] & 1) << 0x10;
        bVar1 = *(byte *)((int)puVar15 + uVar8 * 4 + 3);
        *(byte *)(iVar16 + uVar12 * 8 + 4) = bVar1;
        uVar8 = uVar12;
        if (uVar12 != 0) {
          if (bVar1 < *(byte *)(iVar16 + uStack_38 * 8 + 4)) {
            uStack_38 = uVar12;
          }
          uVar8 = uStack_38;
          if (bVar1 <= *(byte *)(iVar16 + uVar11 * 8 + 4)) {
            uVar12 = uVar11;
          }
        }
        uStack_38 = uVar8;
        uVar11 = uVar13 + 2 & 0xffff;
        uVar8 = uVar12;
        uVar18 = uStack_38;
        if (iVar5 == 3) {
          uVar8 = (uint)auStack_30[2];
          *(uint *)(iVar16 + uVar11 * 8) =
               (uint)CONCAT11(*(undefined1 *)((int)puVar15 + uVar8 * 4 + 1),(char)puVar15[uVar8 * 2]
                             ) | ((byte)puVar15[uVar8 * 2 + 1] & 1) << 0x10;
          bVar1 = *(byte *)((int)puVar15 + uVar8 * 4 + 3);
          *(byte *)(iVar16 + uVar11 * 8 + 4) = bVar1;
          uVar8 = uVar11;
          uVar18 = uVar11;
          if (uVar11 != 0) {
            if (bVar1 < *(byte *)(iVar16 + uStack_38 * 8 + 4)) {
              uStack_38 = uVar11;
            }
            uVar18 = uStack_38;
            if (bVar1 <= *(byte *)(iVar16 + uVar12 * 8 + 4)) {
              uVar8 = uVar12;
            }
          }
        }
      }
      uStack_38 = uVar18;
      uVar13 = iVar5 + uVar13 & 0xffff;
    }
    puStack_34 = puStack_34 + 3;
    uStack_3c = uStack_3c + 1;
  } while ((uStack_3c & 0xffff) < uVar10);
SUB_0c596b38:
  (*(code *)0x1c066089)(puVar9);
  return;
}


