// FUN_0cab4574 @ 0xcab4574  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cab3cca) */
/* WARNING: Removing unreachable block (ram,0x0cab3ce0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cd0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cd2) */
/* WARNING: Removing unreachable block (ram,0x0cab3ce8) */
/* WARNING: Removing unreachable block (ram,0x0cab3cec) */
/* WARNING: Removing unreachable block (ram,0x0cab3cf0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cfa) */
/* WARNING: Removing unreachable block (ram,0x0cab3cfe) */
/* WARNING: Removing unreachable block (ram,0x0cab3d02) */
/* WARNING: Removing unreachable block (ram,0x0cab3cd8) */
/* WARNING: Removing unreachable block (ram,0x0cab3c9c) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca4) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca6) */
/* WARNING: Removing unreachable block (ram,0x0cab3cc0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cc6) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca8) */
/* WARNING: Removing unreachable block (ram,0x0cab3cae) */
/* WARNING: Removing unreachable block (ram,0x0cab3cb6) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cab4574(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *extraout_r1;
  int iVar9;
  undefined4 *puVar10;
  char cVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int unaff_r4;
  int *piVar14;
  undefined4 *unaff_r6;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  
  if (-1 < (int)((uint)bRam200cebe4 << 0x1a)) {
    return param_1;
  }
  uVar7 = FUN_0cab2c14();
  if (uVar7 == 0) {
    iVar9 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar9 == 0) {
      return 0;
    }
    uVar6 = 0x2cd09078;
    goto code_r0x0c1e805c;
  }
  if ((*(char *)(uVar7 + 0x114) == '\0') || (*(char *)(uVar7 + 300) != '\0')) {
    return uVar7;
  }
  if (*(char *)(uVar7 + 0x150) != '\0') {
    uVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar8) {
      uVar8 = FUN_0c1e805c(0x2cd09098,0x2ce46b0c);
    }
    if (*(char *)(uVar7 + 0x12d) != *(char *)(uVar7 + 0x12f)) {
      return uVar8;
    }
    if (*(char *)(uVar7 + 0x12d) != '\x02') {
      return uVar8;
    }
    uVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar8) {
      uVar8 = FUN_0c1e805c(0x2cd090b8,0x2ce46b0c);
    }
    *(undefined1 *)(uVar7 + 0x12d) = 1;
    return uVar8;
  }
  cVar11 = *(char *)(uVar7 + 0x12e);
  piVar14 = (int *)(uVar7 + 0x110);
  uVar8 = uVar7;
  if (cVar11 == '\x01') {
    uVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar8) {
      FUN_0c1e805c(0x2cd090e4,0x2ce46b0c);
    }
    uVar8 = FUN_0c1e73e0(*(undefined4 *)(uVar7 + 0x140),15000,piVar14);
    cVar11 = *(char *)(uVar7 + 0x12e);
  }
  if (cVar11 != '\x02') {
    return uVar8;
  }
  uVar8 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd0911c,0x2ce46b0c);
  }
  *(undefined1 *)(uVar7 + 0x12d) = 0;
  uVar8 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,0);
  }
  iVar9 = 0;
  uVar4 = *(undefined2 *)(*piVar14 + 0xe);
  if (*(char *)(uVar7 + 0x150) != '\0') {
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar7 < 4) {
      return uVar7;
    }
    uVar6 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(char *)(uVar7 + 0x12e) != '\0') {
    pcVar13 = (char *)0x200ef154;
    bVar17 = *(char *)(uVar7 + 300) != '\0';
    if (bVar17) {
      iVar9 = 2;
    }
    else {
      pcVar13 = (char *)0x200ef194;
    }
    if (!bVar17) {
      iVar9 = 3;
    }
    if (*(char *)(uVar7 + 0x151) == '\0') {
      if (*pcVar13 != '\0') {
        if (pcVar13[0x20] == '\0') {
          pcVar13 = pcVar13 + 0x20;
        }
        else {
          if ((iVar9 != 3) || (pcVar13[0x40] != '\0')) goto LAB_0cab3d74;
          pcVar13 = pcVar13 + 0x40;
        }
      }
    }
    else if (pcVar13[0x10] == '\0') {
      pcVar13 = pcVar13 + 0x10;
    }
    else if (pcVar13[0x30] == '\0') {
      pcVar13 = pcVar13 + 0x30;
    }
    else {
      if ((iVar9 != 3) || (pcVar13[0x50] != '\0')) {
LAB_0cab3d74:
        iVar9 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar9 == 0) {
          return 0;
        }
        uVar6 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pcVar13 = pcVar13 + 0x50;
    }
    uVar16 = *(uint *)(pcVar13 + 2);
    uVar15 = *(uint *)(pcVar13 + 6);
    uVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar8) {
      FUN_0c1e805c(0x2cd08d64,uVar16 & 0xffff,uVar16 >> 0x10,uVar15 & 0xffff,uVar15 >> 0x10);
    }
    iVar9 = FUN_0c1e725c(uVar4,uVar16);
    if (iVar9 == 0) {
      *(undefined1 *)(uVar7 + 0x12f) = 0;
      *(undefined1 *)(uVar7 + 0x150) = 1;
      uVar6 = FUN_0c1e8138();
      *(undefined4 *)(uVar7 + 0x154) = uVar6;
      uVar4 = *(undefined2 *)(pcVar13 + 10);
      iVar9 = *(int *)(uVar7 + 0x134);
      if (iVar9 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar9 + 0x68) = piVar14;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar9 + 0x60) == '\x01') {
        iVar9 = FUN_0c280bc0(iVar9,&UNK_0c1e7185,uVar4);
      }
      else {
        iVar9 = FUN_0c280bc0(iVar9,&UNK_0c1e7185,uVar4);
      }
      if (iVar9 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
        return 0x12;
      }
      return 0;
    }
    iVar9 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar9 == 0) {
      return 0;
    }
    uVar6 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar7 = FUN_0ca4ef74(6,uVar6);
    return uVar7;
  }
  uVar8 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd08d34,uVar4);
  }
  FUN_0c1e80b8(*(undefined4 *)(uVar7 + 0x118));
  piVar3 = (int *)(*(int **)(uVar7 + 0x128))[1];
  piVar2 = *(int **)(uVar7 + 0x128);
  while (piVar1 = piVar3, piVar2 != (int *)(uVar7 + 0x124)) {
    if ((char)piVar2[4] != '\0') {
      if ((code *)piVar2[5] != (code *)0x0) {
        (*(code *)piVar2[5])(*(undefined2 *)(*piVar14 + 0xe),piVar2[3],1);
      }
      if (piVar2[3] != 0) {
        FUN_0c914ef4();
      }
      iVar9 = *piVar2;
      *(int *)piVar2[1] = iVar9;
      *(int *)(iVar9 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c914ef4(piVar2);
    }
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  puVar5 = *(undefined4 **)(uVar7 + 0x118);
  if (puVar5 == (undefined4 *)0x0) {
    uVar7 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar7;
  }
  if (puVar5 == (undefined4 *)0x0) {
    uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar4;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((puVar5[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar7 = puVar5[2] & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
    return 1;
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar10 = puVar5;
    puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar10[0x12] = *puVar5;
  }
  else {
    if ((1 < (uint)puVar5[6]) || (-1 < (int)((uint)*(byte *)(puVar5 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar10 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar12 = (undefined4 *)puVar10[0x12];
    if (puVar12 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar10 = (undefined4 *)0x0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar12 == puVar5) goto LAB_0ca456ce;
      do {
        puVar10 = puVar12;
        puVar12 = (undefined4 *)*puVar10;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar5 != puVar12);
    }
    *puVar10 = *puVar5;
  }
  *puVar5 = 0;
LAB_0ca456b8:
  iVar9 = FUN_0ca42720(puVar5 + 2);
  return -iVar9;
}


