// track_port @ 0xc6a1771  (thumb)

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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_port(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  int *piVar15;
  ushort *puVar16;
  int iVar17;
  uint uVar18;
  ushort uVar19;
  uint uVar20;
  bool bVar21;
  uint uStack_3c;
  uint uStack_38;
  ushort *puStack_34;
  ushort auStack_30 [6];
  
  piVar4 = _DAT_0c6a1978;
  piVar15 = (int *)*_DAT_0c6a1978;
  if ((((piVar15 == (int *)0x0) || ((char)piVar15[7] == '\0')) || (*piVar15 == 0)) ||
     (*(char *)((int)piVar15 + 0x1d) == '\0')) {
    return;
  }
  iVar6 = func_0x0c595db0(param_2);
  if ((iVar6 == 0) || (*(short *)(iVar6 + 0xe) == 0)) {
    piVar15 = (int *)*piVar4;
    iVar6 = *(int *)(*piVar15 + 8);
    if (iVar6 != 0) {
      iVar17 = func_0x0c87c428(iVar6,0);
      while (iVar17 != 0) {
        iVar7 = func_0x0c87c428(iVar6,iVar17);
        func_0x0c87c2fc(iVar6,iVar17);
        iVar17 = iVar7;
      }
      *(undefined4 *)(iVar6 + 0x18) = 0;
      func_0x0c87c1a4(iVar6);
      piVar15 = (int *)*piVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596cf4)(piVar15[3],1);
    return;
  }
  func_0x0c5964b8(*(undefined4 *)(*piVar4 + 0xc),1);
  func_0x0c5964b8(*(undefined4 *)(*piVar4 + 0x10),1);
  iVar17 = *(int *)(*(int *)*piVar4 + 8);
  if (iVar17 == 0) {
    return;
  }
  if (*(short *)(iVar6 + 0xe) == 0) {
    return;
  }
  iVar7 = func_0x0c87c428(iVar17,0);
  while (iVar7 != 0) {
    iVar8 = func_0x0c87c428(iVar17,iVar7);
    func_0x0c87c2fc(iVar17,iVar7);
    iVar7 = iVar8;
  }
  *(undefined4 *)(iVar17 + 0x18) = 0;
  uVar9 = func_0x0c596890(iVar17);
  if ((int)uVar9 < 1) {
    iVar7 = 0x1980;
    iVar17 = 0x660;
    uVar9 = 0x110;
  }
  else {
    if (0x1ff < uVar9) {
      uVar9 = 0x200;
    }
    iVar17 = uVar9 * 6;
    iVar7 = uVar9 * 0x18;
  }
  puVar10 = (ushort *)func_0x0c596660(iVar17);
  iVar17 = func_0x0c596660(iVar7);
  if ((puVar10 == (ushort *)0x0) || (iVar17 == 0)) goto SUB_0c596b38;
  uVar11 = uVar9 & 0xffff;
  puVar16 = (ushort *)(iVar6 + 0x10);
  if (uVar11 == 1) {
    uVar13 = 0;
LAB_0c6a188c:
    (puVar10 + uVar13 * 3)[0] = 0xffff;
    (puVar10 + uVar13 * 3)[1] = 0xffff;
    puVar10[uVar13 * 3 + 2] = 0xffff;
  }
  else {
    puVar14 = puVar10;
    do {
      puVar14[0] = 0xffff;
      puVar14[1] = 0xffff;
      puVar14[2] = 0xffff;
      puVar14[3] = 0xffff;
      puVar14[4] = 0xffff;
      puVar14[5] = 0xffff;
      puVar14 = puVar14 + 6;
    } while (puVar10 + (uVar11 >> 1) * 6 != puVar14);
    if ((int)(uVar9 << 0x1f) < 0) {
      uVar13 = uVar9 & 0xfffe;
      goto LAB_0c6a188c;
    }
  }
  uVar5 = *(ushort *)(iVar6 + 0xe);
  if (uVar5 != 0) {
    uVar19 = 0;
    puVar14 = puVar16;
    do {
      uVar13 = (uint)*puVar14 | ((byte)puVar14[1] & 1) << 0x10;
      if ((uVar13 <= _DAT_0c6a197c) && (bVar1 = *(byte *)((int)puVar14 + 3), bVar1 != 0)) {
        uVar12 = uVar13 / ((uVar9 + 0x1517f) / uVar9);
        uVar20 = (uint)puVar10[uVar12 * 3];
        if (uVar20 == 0xffff) {
LAB_0c6a190a:
          puVar10[uVar12 * 3] = uVar19;
        }
        else {
          bVar2 = *(byte *)((int)puVar16 + uVar20 * 4 + 3);
          if (bVar1 == bVar2) {
            bVar21 = uVar13 < ((uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),
                                              (char)puVar16[uVar20 * 2]) |
                              ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10);
          }
          else if (bVar1 < bVar2) {
            bVar21 = true;
          }
          else {
            bVar21 = false;
          }
          if (bVar21) goto LAB_0c6a190a;
        }
        uVar20 = (uint)puVar10[uVar12 * 3 + 1];
        if (uVar20 == 0xffff) {
LAB_0c6a1932:
          puVar10[uVar12 * 3 + 1] = uVar19;
        }
        else {
          bVar1 = *(byte *)((int)puVar14 + 3);
          bVar2 = *(byte *)((int)puVar16 + uVar20 * 4 + 3);
          if (bVar1 == bVar2) {
            uVar20 = (uint)(((uint)*puVar14 | ((byte)puVar14[1] & 1) << 0x10) <
                           ((uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),
                                           (char)puVar16[uVar20 * 2]) |
                           ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10));
          }
          else {
            if (bVar2 < bVar1) {
              uVar20 = 1;
            }
            if (bVar1 < bVar2) {
              uVar20 = 0;
            }
          }
          if (uVar20 != 0) goto LAB_0c6a1932;
        }
        if (((puVar14[1] & 0xfe) == 2) &&
           ((uVar20 = (uint)puVar10[uVar12 * 3 + 2], uVar20 == 0xffff ||
            (uVar13 < ((uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),
                                      (char)puVar16[uVar20 * 2]) |
                      ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10))))) {
          puVar10[uVar12 * 3 + 2] = uVar19;
        }
        uVar5 = *(ushort *)(iVar6 + 0xe);
      }
      uVar19 = uVar19 + 1;
      puVar14 = puVar14 + 2;
    } while (uVar19 < uVar5);
  }
  uVar13 = 0;
  uVar9 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  puStack_34 = puVar10;
  do {
    uVar5 = *puStack_34;
    uVar19 = puStack_34[1];
    uVar3 = puStack_34[2];
    uVar12 = (uint)uVar3;
    if (uVar5 == 0xffff) {
      if (uVar19 != 0xffff) {
        auStack_30[0] = uVar19;
        if (uVar12 != 0xffff) goto LAB_0c6a1bf2;
LAB_0c6a1c7e:
        iVar6 = 1;
LAB_0c6a1c82:
        uVar20 = (uint)auStack_30[0];
        goto LAB_0c6a1a98;
      }
      if (uVar12 != 0xffff) {
        auStack_30[0] = uVar3;
        goto LAB_0c6a1c7e;
      }
    }
    else {
      auStack_30[0] = uVar5;
      if (uVar19 != 0xffff) {
        if (uVar5 == uVar19) {
          if (uVar12 != 0xffff) goto LAB_0c6a1bf2;
          uVar20 = (uint)uVar5;
          goto LAB_0c6a1d36;
        }
        uVar20 = (uint)uVar5;
        auStack_30[1] = uVar19;
        if (uVar12 == 0xffff) {
          uVar18 = (uint)uVar19;
LAB_0c6a19ba:
          iVar6 = 2;
        }
        else {
          uVar18 = (uint)uVar19;
          if ((uVar18 == uVar12) || (uVar20 == uVar12)) goto LAB_0c6a19ba;
          iVar6 = 3;
          auStack_30[2] = uVar3;
        }
        uVar5 = auStack_30[2];
        bVar21 = ((uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar18 * 4 + 1),
                                 (char)puVar16[uVar18 * 2]) |
                 ((byte)puVar16[uVar18 * 2 + 1] & 1) << 0x10) <
                 ((uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),
                                 (char)puVar16[uVar20 * 2]) |
                 ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10);
        if (bVar21) {
          auStack_30[1] = (ushort)uVar20;
        }
        auStack_30[!bVar21] = (ushort)uVar18;
        if (iVar6 == 3) {
          uVar12 = (uint)auStack_30[2];
          uVar20 = (uint)auStack_30[1];
          uVar12 = (uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar12 * 4 + 1),
                                  (char)puVar16[uVar12 * 2]) |
                   ((byte)puVar16[uVar12 * 2 + 1] & 1) << 0x10;
          if (uVar12 < ((uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),
                                       (char)puVar16[uVar20 * 2]) |
                       ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10)) {
            auStack_30[2] = auStack_30[1];
            uVar20 = (uint)auStack_30[0];
            if (uVar12 < ((uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),
                                         (char)puVar16[uVar20 * 2]) |
                         ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10)) {
              iVar7 = 0;
              auStack_30[1] = auStack_30[0];
            }
            else {
              iVar7 = 1;
            }
          }
          else {
            iVar7 = 2;
          }
          auStack_30[iVar7] = uVar5;
          uVar20 = (uint)auStack_30[0];
          goto LAB_0c6a1a98;
        }
        goto LAB_0c6a1c82;
      }
      if (uVar12 == 0xffff) goto LAB_0c6a1c7e;
LAB_0c6a1bf2:
      uVar20 = (uint)auStack_30[0];
      if (uVar20 != uVar12) {
        uVar18 = uVar12;
        auStack_30[1] = uVar3;
        goto LAB_0c6a19ba;
      }
LAB_0c6a1d36:
      iVar6 = 1;
LAB_0c6a1a98:
      *(uint *)(iVar17 + uVar13 * 8) =
           (uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),(char)puVar16[uVar20 * 2])
           | ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10;
      bVar1 = *(byte *)((int)puVar16 + uVar20 * 4 + 3);
      *(byte *)(iVar17 + uVar13 * 8 + 4) = bVar1;
      if (uVar13 == 0) {
        uVar9 = uVar13;
        uStack_38 = uVar13;
      }
      else {
        if (bVar1 < *(byte *)(iVar17 + uStack_38 * 8 + 4)) {
          uStack_38 = uVar13;
        }
        if (*(byte *)(iVar17 + uVar9 * 8 + 4) < bVar1) {
          uVar9 = uVar13;
        }
      }
      if (iVar6 != 1) {
        uVar20 = (uint)auStack_30[1];
        uVar12 = uVar13 + 1 & 0xffff;
        *(uint *)(iVar17 + uVar12 * 8) =
             (uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),(char)puVar16[uVar20 * 2]
                           ) | ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10;
        bVar1 = *(byte *)((int)puVar16 + uVar20 * 4 + 3);
        *(byte *)(iVar17 + uVar12 * 8 + 4) = bVar1;
        if (uVar12 == 0) {
          uStack_38 = uVar12;
        }
        else {
          if (bVar1 < *(byte *)(iVar17 + uStack_38 * 8 + 4)) {
            uStack_38 = uVar12;
          }
          if (bVar1 <= *(byte *)(iVar17 + uVar9 * 8 + 4)) {
            uVar12 = uVar9;
          }
        }
        uVar9 = uVar13 + 2 & 0xffff;
        if (iVar6 == 3) {
          uVar20 = (uint)auStack_30[2];
          *(uint *)(iVar17 + uVar9 * 8) =
               (uint)CONCAT11(*(undefined1 *)((int)puVar16 + uVar20 * 4 + 1),
                              (char)puVar16[uVar20 * 2]) |
               ((byte)puVar16[uVar20 * 2 + 1] & 1) << 0x10;
          bVar1 = *(byte *)((int)puVar16 + uVar20 * 4 + 3);
          *(byte *)(iVar17 + uVar9 * 8 + 4) = bVar1;
          if (uVar9 == 0) {
            uStack_38 = uVar9;
          }
          else {
            if (bVar1 < *(byte *)(iVar17 + uStack_38 * 8 + 4)) {
              uStack_38 = uVar9;
            }
            if (bVar1 <= *(byte *)(iVar17 + uVar12 * 8 + 4)) {
              uVar9 = uVar12;
            }
          }
        }
        else {
          uVar9 = uVar12;
        }
      }
      uVar13 = iVar6 + uVar13 & 0xffff;
    }
    puStack_34 = puStack_34 + 3;
    uStack_3c = uStack_3c + 1;
  } while ((uStack_3c & 0xffff) < uVar11);
SUB_0c596b38:
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596b3c)(puVar10);
  return;
}


