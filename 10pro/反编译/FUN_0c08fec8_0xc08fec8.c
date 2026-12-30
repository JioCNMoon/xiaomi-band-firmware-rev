// FUN_0c08fec8 @ 0xc08fec8  (thumb)

void FUN_0c08fec8(undefined4 *param_1,int *param_2,uint param_3,byte param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  char cVar12;
  char cVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  bool bVar31;
  
  iVar18 = (param_2[3] - param_2[1]) + 1;
  iVar6 = (param_2[2] - *param_2) + 1;
  if (iVar6 <= iVar18) {
    iVar18 = iVar6;
  }
  param_1[2] = *param_2;
  uVar17 = iVar18 >> 1;
  if ((int)param_3 <= iVar18 >> 1) {
    uVar17 = param_3;
  }
  iVar18 = 2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[2];
  iVar6 = param_2[3];
  *param_1 = 0x1c0419cd;
  param_1[5] = iVar6;
  uVar20 = uVar17 & ~((int)uVar17 >> 0x1f);
  *(undefined1 *)(param_1 + 1) = 2;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xfe | param_4 & 1;
  param_1[6] = uVar20;
  if ((int)uVar17 < 1) {
    param_1[8] = 0;
    return;
  }
  iVar6 = (int)uVar20 >> 4;
  if (uVar20 == uRam201032d0) {
    iVar18 = 0;
LAB_0c090362:
    iVar8 = iVar18 * 0x1c;
    iVar11 = *(int *)(iVar8 + 0x201032cc) + 1;
    *(int *)(iVar8 + 0x201032cc) = iVar11;
    if ((int)uVar17 < 0x10) {
      iVar11 = 1;
    }
    if (0xf < (int)uVar17) {
      iVar11 = iVar6;
    }
    iVar11 = *(int *)(iVar8 + 0x201032c8) + iVar11;
    if (999 < iVar11) {
      iVar11 = 1000;
    }
    *(int *)(iVar18 * 0x1c + 0x201032c8) = iVar11;
    param_1[8] = iVar18 * 0x1c + 0x201032b8;
    return;
  }
  if (uVar20 == uRam201032ec) {
    iVar18 = 1;
    goto LAB_0c090362;
  }
  if (uVar20 == uRam20103308) goto LAB_0c090362;
  if (uVar20 == uRam20103324) {
    iVar18 = 3;
    goto LAB_0c090362;
  }
  if (iRam201032cc == 0) {
    if (iRam201032e8 == 0) {
      if (iRam201032e4 < iRam201032c8) {
        if (iRam20103304 == 0) {
          piVar19 = (int *)0x201032d4;
          goto LAB_0c08ff88;
        }
        piVar19 = (int *)0x201032d4;
      }
      else {
        if (iRam20103304 == 0) {
          piVar19 = (int *)0x201032b8;
          goto LAB_0c08ff88;
        }
        piVar19 = (int *)0x201032b8;
      }
    }
    else {
      piVar19 = (int *)0x201032b8;
joined_r0x0c08ffee:
      if (iRam20103304 == 0) {
LAB_0c08ff88:
        if (iRam20103300 < piVar19[4]) {
          piVar19 = (int *)0x201032f0;
        }
      }
    }
joined_r0x0c08ffd2:
    if (iRam20103320 != 0) goto LAB_0c08fff8;
    if (iRam2010331c < piVar19[4]) {
      piVar19 = (int *)0x2010330c;
    }
    piVar19[5] = piVar19[5] + 1;
    if ((int)uVar17 < 0x10) goto LAB_0c08ffb4;
LAB_0c090004:
    if (999 < iVar6) {
      iVar6 = 1000;
    }
  }
  else {
    if (iRam201032e8 == 0) {
      piVar19 = (int *)0x201032d4;
      goto joined_r0x0c08ffee;
    }
    if (iRam20103304 == 0) {
      piVar19 = (int *)0x201032f0;
      goto joined_r0x0c08ffd2;
    }
    piVar19 = (int *)0x2010330c;
    if (iRam20103320 != 0) {
      piVar19 = (int *)FUN_0c0adabc(0x1c);
      piVar19[4] = -1;
      goto LAB_0c090012;
    }
LAB_0c08fff8:
    piVar19[5] = piVar19[5] + 1;
    if (0xf < (int)uVar17) goto LAB_0c090004;
LAB_0c08ffb4:
    iVar6 = 1;
  }
  piVar19[4] = iVar6;
LAB_0c090012:
  param_1[8] = piVar19;
  piVar19[6] = uVar20;
  if (*piVar19 != 0) {
    FUN_0c0adae4();
  }
  iVar6 = uVar20 + 1;
  puVar7 = (undefined1 *)FUN_0c0adaa8(iVar6 * 6);
  iVar18 = uVar20 * 4;
  *piVar19 = (int)puVar7;
  piVar19[1] = (int)puVar7;
  piVar19[3] = (int)(puVar7 + uVar20 * 2 + 2);
  piVar19[2] = (int)(puVar7 + iVar18 + 4);
  if (uVar17 == 1) {
    *puVar7 = 0xb4;
    *(undefined2 *)piVar19[3] = 0;
    *(undefined2 *)(piVar19[3] + 2) = 1;
    *(undefined2 *)piVar19[2] = 0;
    return;
  }
  iVar8 = FUN_0c0adabc(iVar6 * 0x10);
  iVar24 = 0;
  iVar15 = uVar20 * -4 + 1;
  iVar25 = iVar8 + iVar6 * 8;
  iVar11 = 0;
  iVar6 = 0;
  do {
    if (iVar15 < 1) {
      iVar15 = iVar15 + iVar11 * 8 + 3;
      iVar9 = iVar18;
      if (iVar18 < iVar24 + 1) break;
    }
    else {
      iVar9 = iVar18 + -1;
      iVar15 = iVar15 + (iVar24 - iVar18) * 2 + 5;
      if (iVar9 < iVar24 + 1) break;
    }
    iVar1 = iVar9 >> 2;
    bVar2 = (byte)iVar9 & 3;
    if (iVar15 < 1) {
      iVar18 = iVar11 << 3;
    }
    else {
      iVar18 = ((iVar24 + 1) - iVar9) * 2;
      iVar9 = iVar9 + -1;
    }
    iVar18 = iVar15 + iVar18 + 5;
    if (iVar9 < iVar24 + 2) break;
    bVar5 = (byte)iVar9 & 3;
    if (iVar18 < 1) {
      iVar18 = iVar18 + iVar11 * 8 + 7;
      iVar21 = iVar9;
    }
    else {
      iVar18 = iVar18 + ((iVar24 + 2) - iVar9) * 2 + 5;
      iVar21 = iVar9 + -1;
    }
    if (iVar21 < iVar24 + 3) break;
    bVar4 = (byte)iVar21 & 3;
    if (iVar18 < 1) {
      iVar15 = iVar18 + iVar11 * 8 + 9;
      iVar18 = iVar21;
    }
    else {
      iVar15 = iVar18 + ((iVar24 + 3) - iVar21) * 2 + 5;
      iVar18 = iVar21 + -1;
    }
    iVar24 = iVar24 + 4;
    if (iVar18 < iVar24) break;
    bVar3 = (byte)iVar18 & 3;
    iVar26 = iVar6 * 4;
    iVar29 = iVar6 + 1;
    if (iVar1 == iVar18 >> 2) {
      *(int *)(iVar8 + iVar6 * 4) = iVar1;
      *(int *)(iVar25 + iVar6 * 4) = iVar11;
      *(byte *)(piVar19[1] + iVar6) = bVar3 + bVar4 + bVar5 + bVar2;
      *(char *)(piVar19[1] + iVar6) = *(char *)(piVar19[1] + iVar6) << 4;
    }
    else {
      iVar16 = iVar26 + 4;
      if (iVar1 == iVar9 >> 2) {
        *(int *)(iVar8 + iVar26) = iVar1;
        cVar13 = bVar5 + bVar2;
        *(int *)(iVar25 + iVar26) = iVar11;
        if (iVar1 == iVar21 >> 2) {
          cVar13 = cVar13 + bVar4;
          cVar12 = bVar3 + 0xc;
        }
        else {
          cVar12 = bVar3 + bVar4 + 8;
        }
        *(char *)(piVar19[1] + iVar6) = cVar13;
        *(char *)(piVar19[1] + iVar6) = *(char *)(piVar19[1] + iVar6) << 4;
        *(int *)(iVar8 + iVar16) = iVar1 + -1;
        *(int *)(iVar25 + iVar16) = iVar11;
        *(char *)(piVar19[1] + iVar29) = cVar12;
        *(char *)(piVar19[1] + iVar29) = *(char *)(piVar19[1] + iVar29) << 4;
      }
      else {
        *(int *)(iVar8 + iVar26) = iVar1;
        *(int *)(iVar25 + iVar26) = iVar11;
        *(byte *)(piVar19[1] + iVar6) = bVar2;
        *(char *)(piVar19[1] + iVar6) = *(char *)(piVar19[1] + iVar6) << 4;
        *(int *)(iVar8 + iVar16) = iVar1 + -1;
        *(int *)(iVar25 + iVar16) = iVar11;
        *(byte *)(piVar19[1] + iVar29) = bVar3 + bVar4 + bVar5 + 4;
        *(char *)(piVar19[1] + iVar29) = *(char *)(piVar19[1] + iVar29) << 4;
      }
      iVar29 = iVar6 + 2;
    }
    iVar11 = iVar11 + 1;
    iVar6 = iVar29;
  } while( true );
  iVar11 = iVar6 + 0x3fffffff;
  iVar18 = (int)(uVar20 * 0x2d3) >> 10;
  if ((*(int *)(iVar8 + iVar11 * 4) != iVar18) || (iVar18 != *(int *)(iVar25 + iVar11 * 4))) {
    uVar17 = uVar20 * -0x4b400000 >> 0x16;
    if (uVar17 < 0x201) {
      cVar13 = (char)(uVar17 * uVar17 >> 0xf);
    }
    else {
      cVar13 = '\x0f' - (char)((int)((0x400 - uVar17) * (0x400 - uVar17)) >> 0xf);
    }
    iVar11 = iVar11 * 4 + 4;
    *(int *)(iVar8 + iVar11) = iVar18;
    *(int *)(iVar25 + iVar11) = iVar18;
    *(char *)(piVar19[1] + iVar6) = cVar13;
    *(char *)(piVar19[1] + iVar6) = *(char *)(piVar19[1] + iVar6) << 4;
    iVar6 = iVar6 + 1;
  }
  iVar18 = iVar6 + -2;
  if (-1 < iVar18) {
    puVar27 = (undefined4 *)(iVar25 + (iVar6 + -1) * 4);
    puVar23 = (undefined4 *)(iVar8 + (iVar6 + 0x3fffffff) * 4);
    puVar22 = (undefined4 *)(iVar8 + (iVar6 + -1) * 4);
    puVar10 = (undefined4 *)(iVar25 + (iVar6 + 0x3fffffff) * 4);
    do {
      puVar27 = puVar27 + -1;
      iVar11 = (iVar6 * 2 + -2) - iVar18;
      puVar23 = puVar23 + 1;
      *puVar23 = *puVar27;
      puVar22 = puVar22 + -1;
      puVar10 = puVar10 + 1;
      *puVar10 = *puVar22;
      puVar7 = (undefined1 *)(piVar19[1] + iVar18);
      bVar31 = iVar18 != 0;
      iVar18 = iVar18 + -1;
      *(undefined1 *)(piVar19[1] + iVar11) = *puVar7;
    } while (bVar31);
    iVar6 = iVar6 * 2 + -1;
  }
  iVar18 = 0;
  *(undefined2 *)piVar19[3] = 0;
  if (0 < iVar6) {
    iVar11 = 0;
    do {
      *(short *)(piVar19[3] + iVar11 * 2) = (short)iVar18;
      *(short *)(piVar19[2] + iVar11 * 2) = (short)*(undefined4 *)(iVar8 + iVar18 * 4);
      piVar30 = (int *)(iVar25 + iVar18 * 4);
      if (*(int *)(iVar25 + iVar18 * 4) == iVar11) {
        if (iVar6 <= iVar18) break;
        piVar28 = (int *)(iVar18 * 4 + -4 + iVar8);
        while( true ) {
          piVar28 = piVar28 + 1;
          uVar14 = *(ushort *)(piVar19[2] + iVar11 * 2);
          iVar18 = iVar18 + 1;
          if (*piVar28 <= (int)(uint)uVar14) {
            uVar14 = (ushort)*piVar28;
          }
          *(ushort *)(piVar19[2] + iVar11 * 2) = uVar14;
          piVar30 = piVar30 + 1;
          if (iVar11 != *piVar30) break;
          if (iVar18 == iVar6) goto LAB_0c090294;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar18 < iVar6);
  }
LAB_0c090294:
  FUN_0c0adae4(iVar8);
  return;
}


