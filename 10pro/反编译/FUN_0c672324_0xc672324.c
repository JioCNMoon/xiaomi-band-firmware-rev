// FUN_0c672324 @ 0xc672324  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c67261e) */
/* WARNING: Removing unreachable block (ram,0x0c672630) */
/* WARNING: Removing unreachable block (ram,0x0c672640) */

int FUN_0c672324(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 *puVar7;
  
  uVar8 = param_1[0x19];
  uVar19 = (uVar8 >> 4) + 1 & 0xffff;
  if (uVar19 < 0xf3) {
    uVar12 = 0xd;
  }
  else {
    uVar12 = 0xc;
  }
  uVar10 = (uint)*(byte *)((int)param_1 + 0x57);
  if (uVar12 <= *(byte *)((int)param_1 + 0x57)) {
    uVar10 = uVar12;
  }
  iVar3 = param_1[0x18];
  uVar13 = ((iVar3 + 0xf) - uVar8) * 0x1000 >> 0x10;
  uVar12 = uVar10;
  if (uVar13 <= uVar10) {
    uVar12 = uVar13;
  }
  iVar4 = FUN_0c660800(uVar12 * 0x13 + 0x1a & 0xffff);
  if (iVar4 == 0) {
    return 0xe9;
  }
  *(undefined4 *)(iVar4 + 2) = 0x50000;
  *(undefined1 *)(iVar4 + 0xd) = 8;
  if ((iVar4 - (int)param_1) - 0x89U < 3) {
    *(undefined1 *)(iVar4 + 0xe) = *(undefined1 *)((int)param_1 + 0x96);
    *(undefined1 *)(iVar4 + 0xf) = *(undefined1 *)((int)param_1 + 0x97);
    *(char *)(iVar4 + 0x10) = (char)param_1[0x26];
    *(undefined1 *)(iVar4 + 0x11) = *(undefined1 *)((int)param_1 + 0x99);
    *(undefined1 *)(iVar4 + 0x12) = *(undefined1 *)((int)param_1 + 0x9a);
    *(undefined1 *)(iVar4 + 0x13) = *(undefined1 *)((int)param_1 + 0x9b);
    *(char *)(iVar4 + 0x14) = (char)param_1[0x27];
    *(undefined1 *)(iVar4 + 0x15) = *(undefined1 *)((int)param_1 + 0x9d);
  }
  else {
    *(undefined4 *)(iVar4 + 0xe) = *(undefined4 *)((int)param_1 + 0x96);
    *(undefined4 *)(iVar4 + 0x12) = *(undefined4 *)((int)param_1 + 0x9a);
  }
  *(undefined2 *)(iVar4 + 0x16) = 0x901;
  uVar14 = (iRam20128858 * uVar12 + iRam20128854) * 100;
  uVar22 = uVar19 + uVar12;
  iVar15 = uVar14 / 10000000 + uVar14 / 1000000 + 10;
  *(char *)(iVar4 + 0x19) = (char)uVar12;
  *(undefined1 *)(iVar4 + 0x18) = 0;
  puVar16 = (undefined4 *)(iVar4 + 0x1a);
  if (uVar19 < uVar22) {
    while( true ) {
      if (uVar19 < 0x100) {
        *(char *)((int)puVar16 + 1) = (char)uVar19;
        *(undefined1 *)puVar16 = 0x80;
        puVar16 = (undefined4 *)((int)puVar16 + 2);
      }
      else {
        *(char *)((int)puVar16 + 2) = (char)(uVar19 >> 8);
        *(char *)((int)puVar16 + 1) = (char)uVar19;
        *(undefined1 *)puVar16 = 0;
        puVar16 = (undefined4 *)((int)puVar16 + 3);
      }
      if (uVar22 <= (uVar19 + 1 & 0xffff)) break;
      uVar19 = uVar19 + 1 & 0xffff;
    }
  }
  if (uVar10 < uVar13) {
    bVar2 = false;
    uVar8 = 0;
  }
  else {
    uVar8 = uVar8 - iVar3 & 0xf;
    if (uVar8 == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
      uVar12 = uVar12 - 1 & 0xffff;
    }
  }
  iVar3 = param_1[0x19];
  iVar17 = param_1[0x1a];
  iVar9 = uVar12 * 0x10;
  if (uVar12 != 0) {
    if (uVar12 == 0) {
      bVar1 = false;
LAB_0c672462:
      puVar18 = (undefined1 *)(iVar17 + iVar3 + -1);
      puVar20 = (undefined1 *)((int)puVar16 + -1);
      do {
        puVar18 = puVar18 + 1;
        puVar5 = puVar20 + (2 - (int)puVar16);
        puVar20 = puVar20 + 1;
        *puVar20 = *puVar18;
      } while ((int)puVar5 < iVar9);
    }
    else {
      bVar1 = true;
      if ((uint)((int)puVar16 - (iVar3 + 1 + iVar17)) < 3) goto LAB_0c672462;
      puVar6 = (undefined4 *)(iVar17 + iVar3);
      puVar21 = puVar16;
      do {
        puVar7 = puVar6 + 1;
        *puVar21 = *puVar6;
        puVar6 = puVar7;
        puVar21 = puVar21 + 1;
      } while ((undefined4 *)(iVar17 + iVar3) + uVar12 * 4 != puVar7);
    }
    iVar17 = iVar9;
    if (!bVar1) {
      iVar17 = 1;
    }
    iVar3 = param_1[0x19];
    puVar16 = (undefined4 *)((int)puVar16 + iVar17);
  }
  iVar3 = iVar3 + iVar9;
  param_1[0x19] = iVar3;
  if (!bVar2) goto LAB_0c67258a;
  iVar9 = param_1[0x1a];
  uVar19 = 0x10 - uVar8;
  if (9 - uVar8 < 0x7ffffff9) {
    if ((uint)((int)puVar16 - (iVar3 + 1 + iVar9)) < 3) {
      *(undefined1 *)puVar16 = *(undefined1 *)(iVar9 + iVar3);
      *(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)(iVar9 + iVar3 + 1);
      goto LAB_0c6724c4;
    }
    iVar17 = iVar9 + iVar3;
    uVar12 = uVar19 >> 2;
    *puVar16 = *(undefined4 *)(iVar9 + iVar3);
    if (uVar12 == 1) {
      uVar12 = 4;
LAB_0c6726a8:
      puVar18 = (undefined1 *)((int)puVar16 + uVar12);
      *puVar18 = *(undefined1 *)(iVar17 + (uVar19 & 0xfffffffc));
      if ((int)(uVar12 + 1) < (int)uVar19) {
        puVar18[1] = *(undefined1 *)(iVar17 + uVar12 + 1);
        if ((int)(uVar12 + 2) < (int)uVar19) {
          puVar18[2] = *(undefined1 *)(iVar17 + uVar12 + 2);
        }
      }
    }
    else {
      puVar16[1] = *(undefined4 *)(iVar17 + 4);
      if ((uVar12 == 2) || (puVar16[2] = *(undefined4 *)(iVar17 + 8), uVar12 != 4)) {
        uVar12 = uVar19 & 0xfffffffc;
        if ((uVar19 & 3) != 0) goto LAB_0c6726a8;
      }
      else {
        puVar16[3] = *(undefined4 *)(iVar17 + 0xc);
      }
    }
  }
  else {
    *(undefined1 *)puVar16 = *(undefined1 *)(iVar9 + iVar3);
    if ((uVar19 == 1) ||
       (*(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)(iVar9 + iVar3 + 1), uVar19 == 2))
    goto LAB_0c672574;
LAB_0c6724c4:
    uVar12 = iVar9 + iVar3;
    *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)(uVar12 + 2);
    if (((((uVar19 != 3) &&
          (*(undefined1 *)((int)puVar16 + 3) = *(undefined1 *)(uVar12 + 3), uVar19 != 4)) &&
         (*(undefined1 *)(puVar16 + 1) = *(undefined1 *)(uVar12 + 4), uVar19 != 5)) &&
        ((((*(undefined1 *)((int)puVar16 + 5) = *(undefined1 *)(uVar12 + 5), uVar19 != 6 &&
           (*(undefined1 *)((int)puVar16 + 6) = *(undefined1 *)(uVar12 + 6), uVar19 != 7)) &&
          ((*(undefined1 *)((int)puVar16 + 7) = *(undefined1 *)(uVar12 + 7), uVar19 != 8 &&
           ((*(undefined1 *)(puVar16 + 2) = *(undefined1 *)(uVar12 + 8), uVar19 != 9 &&
            (*(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)(uVar12 + 9), uVar19 != 10)))))) &&
         (*(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)(uVar12 + 10), uVar19 != 0xb)))) &&
       (((*(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)(uVar12 + 0xb), uVar19 != 0xc &&
         (*(undefined1 *)(puVar16 + 3) = *(undefined1 *)(uVar12 + 0xc), uVar19 != 0xd)) &&
        (*(undefined1 *)((int)puVar16 + 0xd) = *(undefined1 *)(uVar12 + 0xd), uVar19 != 0xe)))) {
      *(undefined1 *)((int)puVar16 + 0xe) = *(undefined1 *)(uVar12 + 0xe);
      if (uVar19 == 0x10) {
        uVar12 = (uint)*(byte *)(uVar12 + 0xf);
      }
      if (uVar19 == 0x10) {
        *(char *)((int)puVar16 + 0xf) = (char)uVar12;
      }
    }
  }
LAB_0c672574:
  param_1[0x19] = (param_1[0x19] + 0x10) - uVar8;
  func_0x0c4c8980((undefined1 *)((int)puVar16 + uVar19),0);
  puVar16 = puVar16 + 4;
LAB_0c67258a:
  *(short *)(iVar4 + 2) = (short)puVar16 - ((short)iVar4 + 0xd);
  uRam20128a10 = 0;
  func_0x0c4c8db0(param_1[6],iVar4,(uint)*(ushort *)(iVar4 + 4) + (uint)*(ushort *)(iVar4 + 2) + 8);
  *(undefined1 *)((int)param_1 + 0x16) = 2;
  *param_1 = iVar15;
  *(undefined1 *)(param_1 + 5) = 2;
  uVar11 = *(short *)(iVar4 + 4) - 1;
  *(ushort *)(iVar4 + 4) = uVar11;
  *(char *)(iVar4 + (uint)uVar11 + 8) = (char)*(undefined2 *)(iVar4 + 2) + '\x01';
  *(short *)(iVar4 + 2) = *(short *)(iVar4 + 2) + 1;
  iVar3 = FUN_0c66ced4(0,iVar4);
  if (iVar3 == 0) {
    FUN_0c66e924(param_1 + 7,0x6a,iVar15);
    return 0;
  }
  *(undefined1 *)(param_1 + 5) = 1;
  return iVar3;
}


