// FUN_0cab44c8 @ 0xcab44c8  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0cab415e) */
/* WARNING: Removing unreachable block (ram,0x0cab416a) */
/* WARNING: Removing unreachable block (ram,0x0cab417e) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */
/* WARNING: Removing unreachable block (ram,0x0cab4242) */
/* WARNING: Removing unreachable block (ram,0x0cab4256) */
/* WARNING: Removing unreachable block (ram,0x0cab4264) */
/* WARNING: Removing unreachable block (ram,0x0cab427c) */
/* WARNING: Removing unreachable block (ram,0x0cab42da) */
/* WARNING: Removing unreachable block (ram,0x0cab4286) */
/* WARNING: Removing unreachable block (ram,0x0cab425c) */
/* WARNING: Removing unreachable block (ram,0x0cab421c) */
/* WARNING: Removing unreachable block (ram,0x0cab422c) */
/* WARNING: Removing unreachable block (ram,0x0cab422e) */
/* WARNING: Removing unreachable block (ram,0x0cab4230) */
/* WARNING: Removing unreachable block (ram,0x0cab4238) */
/* WARNING: Removing unreachable block (ram,0x0cab42fe) */
/* WARNING: Removing unreachable block (ram,0x0cab4398) */
/* WARNING: Removing unreachable block (ram,0x0cab4308) */
/* WARNING: Removing unreachable block (ram,0x0cab4310) */
/* WARNING: Removing unreachable block (ram,0x0cab4318) */
/* WARNING: Removing unreachable block (ram,0x0cab43a2) */
/* WARNING: Removing unreachable block (ram,0x0cab4322) */
/* WARNING: Removing unreachable block (ram,0x0cab433c) */
/* WARNING: Removing unreachable block (ram,0x0cab433e) */

uint FUN_0cab44c8(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  code *extraout_r1;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int *piVar13;
  int unaff_r4;
  undefined4 *unaff_r6;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  
  uVar9 = FUN_0cab2c14();
  if (uVar9 == 0) {
    iVar18 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar18 == 0) {
      return 0;
    }
    uVar7 = 0x2cd09078;
    goto code_r0x0c1e805c;
  }
  if (-1 < (int)((uint)*(ushort *)(uVar9 + 0x10) << 0x17)) {
    return uVar9;
  }
  if ((*(ushort *)(uVar9 + 0x10) & 0xe) != 0) {
    return uVar9;
  }
  if (*(char *)(uVar9 + 0x114) == '\0') {
    return uVar9;
  }
  FUN_0c1e73e0(*(undefined4 *)(uVar9 + 0x148),5000);
  uVar9 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar9) {
    FUN_0c1e805c(0x2cd09028,0x2ce46b50,0x2cd0901c,1);
  }
  if (-1 < (int)((uint)bRam200cebe4 << 0x1a)) {
    uVar9 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar9 < 4) {
      return uVar9;
    }
    uVar7 = 0x2cd0904c;
    goto code_r0x0c1e805c;
  }
  uVar9 = FUN_0cab2c14();
  if (uVar9 == 0) {
    iVar18 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar18 == 0) {
      return 0;
    }
    uVar7 = 0x2cd08f40;
    goto code_r0x0c1e805c;
  }
  if ((*(ushort *)(uVar9 + 0x10) & 0xe) != 0) {
    return uVar9;
  }
  if (*(char *)(uVar9 + 0x114) == '\0') {
    return uVar9;
  }
  piVar13 = (int *)(uVar9 + 0x110);
  FUN_0c1e80b8(*(undefined4 *)(uVar9 + 0x118));
  iVar18 = *(int *)(uVar9 + 0x120);
  iVar17 = uVar9 + 0x11c;
  if (iVar18 == iVar17) {
    FUN_0c1e80ec(*(undefined4 *)(uVar9 + 0x118));
LAB_0cab435c:
    puVar6 = (undefined4 *)FUN_0c914f04(1,0x18);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0ca4ee20(puVar6 + 2,0x2cd0901c,0xf);
      FUN_0c1e80b8(*(undefined4 *)(uVar9 + 0x118));
      *puVar6 = *(undefined4 *)(uVar9 + 0x11c);
      puVar6[1] = iVar17;
      *(undefined4 **)(*(int *)(uVar9 + 0x11c) + 4) = puVar6;
      *(undefined4 **)(uVar9 + 0x11c) = puVar6;
      FUN_0c1e80ec(*(undefined4 *)(uVar9 + 0x118));
    }
  }
  else {
    bVar19 = false;
    iVar3 = *(int *)(iVar18 + 4);
    do {
      iVar14 = iVar3;
      uVar8 = FUN_0caaf2b4(0x2cd08c40);
      iVar18 = iVar18 + 8;
      if (4 < uVar8) {
        FUN_0c1e805c(0x2cd08f68,iVar18);
      }
      uVar7 = func_0x0cbbb1f8(iVar18);
      iVar18 = FUN_0ca4eea8(iVar18,0x2cd0901c,uVar7);
      if (iVar18 == 0) {
        bVar19 = true;
      }
      iVar3 = *(int *)(iVar14 + 4);
      iVar18 = iVar14;
    } while (iVar14 != iVar17);
    FUN_0c1e80ec(*(undefined4 *)(uVar9 + 0x118));
    if (!bVar19) goto LAB_0cab435c;
  }
  FUN_0c1e7488(*(undefined4 *)(uVar9 + 0x140));
  FUN_0c1e7488(*(undefined4 *)(uVar9 + 0x13c));
  *(undefined1 *)(uVar9 + 0x12d) = 0;
  uVar8 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,0);
  }
  iVar18 = 0;
  uVar5 = *(undefined2 *)(*piVar13 + 0xe);
  if (*(char *)(uVar9 + 0x150) != '\0') {
    uVar9 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar9 < 4) {
      return uVar9;
    }
    uVar7 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(char *)(uVar9 + 0x12e) != '\0') {
    pcVar12 = (char *)0x200ef154;
    bVar19 = *(char *)(uVar9 + 300) != '\0';
    if (bVar19) {
      iVar18 = 2;
    }
    else {
      pcVar12 = (char *)0x200ef194;
    }
    if (!bVar19) {
      iVar18 = 3;
    }
    if (*(char *)(uVar9 + 0x151) == '\0') {
      if (*pcVar12 != '\0') {
        if (pcVar12[0x20] == '\0') {
          pcVar12 = pcVar12 + 0x20;
        }
        else {
          if ((iVar18 != 3) || (pcVar12[0x40] != '\0')) goto LAB_0cab3d74;
          pcVar12 = pcVar12 + 0x40;
        }
      }
    }
    else if (pcVar12[0x10] == '\0') {
      pcVar12 = pcVar12 + 0x10;
    }
    else if (pcVar12[0x30] == '\0') {
      pcVar12 = pcVar12 + 0x30;
    }
    else {
      if ((iVar18 != 3) || (pcVar12[0x50] != '\0')) {
LAB_0cab3d74:
        iVar18 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar18 == 0) {
          return 0;
        }
        uVar7 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pcVar12 = pcVar12 + 0x50;
    }
    uVar16 = *(uint *)(pcVar12 + 2);
    uVar15 = *(uint *)(pcVar12 + 6);
    uVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar8) {
      FUN_0c1e805c(0x2cd08d64,uVar16 & 0xffff,uVar16 >> 0x10,uVar15 & 0xffff,uVar15 >> 0x10);
    }
    iVar18 = FUN_0c1e725c(uVar5,uVar16);
    if (iVar18 == 0) {
      *(undefined1 *)(uVar9 + 0x12f) = 0;
      *(undefined1 *)(uVar9 + 0x150) = 1;
      uVar7 = FUN_0c1e8138();
      *(undefined4 *)(uVar9 + 0x154) = uVar7;
      uVar5 = *(undefined2 *)(pcVar12 + 10);
      iVar18 = *(int *)(uVar9 + 0x134);
      if (iVar18 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar18 + 0x68) = piVar13;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar18 + 0x60) == '\x01') {
        iVar18 = FUN_0c280bc0(iVar18,&UNK_0c1e7185,uVar5);
      }
      else {
        iVar18 = FUN_0c280bc0(iVar18,&UNK_0c1e7185,uVar5);
      }
      if (iVar18 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
        return 0x12;
      }
      return 0;
    }
    iVar18 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar18 == 0) {
      return 0;
    }
    uVar7 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar9 = FUN_0ca4ef74(6,uVar7);
    return uVar9;
  }
  uVar8 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd08d34,uVar5);
  }
  FUN_0c1e80b8(*(undefined4 *)(uVar9 + 0x118));
  piVar4 = (int *)(*(int **)(uVar9 + 0x128))[1];
  piVar2 = *(int **)(uVar9 + 0x128);
  while (piVar1 = piVar4, piVar2 != (int *)(uVar9 + 0x124)) {
    if ((char)piVar2[4] != '\0') {
      if ((code *)piVar2[5] != (code *)0x0) {
        (*(code *)piVar2[5])(*(undefined2 *)(*piVar13 + 0xe),piVar2[3],1);
      }
      if (piVar2[3] != 0) {
        FUN_0c914ef4();
      }
      iVar18 = *piVar2;
      *(int *)piVar2[1] = iVar18;
      *(int *)(iVar18 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c914ef4(piVar2);
    }
    piVar4 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  puVar6 = *(undefined4 **)(uVar9 + 0x118);
  if (puVar6 == (undefined4 *)0x0) {
    uVar9 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar9;
  }
  if (puVar6 == (undefined4 *)0x0) {
    uVar5 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar5;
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
  if ((puVar6[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar9 = puVar6[2] & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar9) {
    return 1;
  }
  if (puVar6 == (undefined4 *)0x0) {
    puVar10 = puVar6;
    puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar10[0x12] = *puVar6;
  }
  else {
    if ((1 < (uint)puVar6[6]) || (-1 < (int)((uint)*(byte *)(puVar6 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar10 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar11 = (undefined4 *)puVar10[0x12];
    if (puVar11 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar10 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar11 == puVar6) goto LAB_0ca456ce;
      do {
        puVar10 = puVar11;
        puVar11 = (undefined4 *)*puVar10;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar6 != puVar11);
    }
    *puVar10 = *puVar6;
  }
  *puVar6 = 0;
LAB_0ca456b8:
  iVar18 = FUN_0ca42720(puVar6 + 2);
  return -iVar18;
}


