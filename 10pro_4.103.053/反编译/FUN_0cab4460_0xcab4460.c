// FUN_0cab4460 @ 0xcab4460  (thumb)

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
/* WARNING: Type propagation algorithm not settling */

uint FUN_0cab4460(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *extraout_r1;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r4;
  undefined4 *unaff_r6;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  bool bVar21;
  char cVar22;
  
  uVar8 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd09028,0x2ce46b50,param_2,param_3);
  }
  if (-1 < (int)((uint)bRam200cebe4 << 0x1a)) {
    uVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar8 < 4) {
      return uVar8;
    }
    uVar6 = 0x2cd0904c;
    goto code_r0x0c1e805c;
  }
  uVar8 = FUN_0cab2c14();
  if (uVar8 == 0) {
    iVar5 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar5 == 0) {
      return 0;
    }
    uVar6 = 0x2cd08f40;
    goto code_r0x0c1e805c;
  }
  if ((*(ushort *)(uVar8 + 0x10) & 0xe) != 0) {
    return uVar8;
  }
  if (*(char *)(uVar8 + 0x114) == '\0') {
    return uVar8;
  }
  if (param_4 != 0) {
    puVar4 = (undefined4 *)FUN_0c914ed4(0x18);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    iVar5 = func_0x0cbbb1f8(param_2);
    iVar5 = FUN_0c914ed4(iVar5 + 1);
    puVar4[3] = iVar5;
    if (iVar5 == 0) {
      return 0;
    }
    func_0x0cbbb0c0(iVar5,param_2);
    puVar4[5] = param_4;
    *(char *)(puVar4 + 4) = (char)param_3;
    FUN_0c1e80b8(*(undefined4 *)(uVar8 + 0x118));
    *puVar4 = *(undefined4 *)(uVar8 + 0x124);
    puVar4[1] = uVar8 + 0x124;
    *(undefined4 **)(*(int *)(uVar8 + 0x124) + 4) = puVar4;
    *(undefined4 **)(uVar8 + 0x124) = puVar4;
    FUN_0c1e80ec(*(undefined4 *)(uVar8 + 0x118));
  }
  piVar12 = (int *)(uVar8 + 0x110);
  if (param_3 == 0) {
    FUN_0c1e80b8(*(undefined4 *)(uVar8 + 0x118));
    piVar20 = (int *)(uVar8 + 0x11c);
    piVar17 = (int *)(*(int **)(uVar8 + 0x120))[1];
    piVar13 = *(int **)(uVar8 + 0x120);
    while (piVar1 = piVar17, piVar13 != piVar20) {
      piVar17 = piVar13 + 2;
      func_0x0cbbb1f8(piVar17);
      iVar5 = FUN_0ca4eea8(piVar17,param_2);
      if (iVar5 == 0) {
        uVar7 = FUN_0caaf2b4(0x2cd08c40);
        if (4 < uVar7) {
          FUN_0c1e805c(0x2cd08f84,piVar17);
        }
        iVar5 = *piVar13;
        *(int *)piVar13[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar13[1];
        *piVar13 = 0;
        piVar13[1] = 0;
        FUN_0c914ef4(piVar13);
      }
      piVar17 = (int *)piVar1[1];
      piVar13 = piVar1;
    }
    uVar7 = FUN_0c1e80ec(*(undefined4 *)(uVar8 + 0x118));
    piVar13 = *(int **)(uVar8 + 0x120);
    if (piVar13 != piVar20) {
      iVar5 = 0;
      do {
        piVar13 = (int *)piVar13[1];
        iVar5 = iVar5 + 1;
      } while (piVar13 != piVar20);
      if (iVar5 != 0) {
        return uVar7;
      }
    }
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      uVar7 = FUN_0c1e805c(0x2cd08fa8,0x2ce46b50);
    }
    if ((*(char *)(uVar8 + 0x150) != '\0') || (*(char *)(uVar8 + 0x12e) != '\0')) {
      return uVar7;
    }
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    cVar22 = 2 < uVar7;
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd08fd4);
    }
    iVar5 = *(int *)(uVar8 + 0x13c);
    uVar7 = (int)(char)bRam200cebe4 >> 0x20 & 3000;
    if (cVar22 == '\0') {
      uVar7 = 7000;
    }
    goto FUN_0c1e73e0;
  }
  FUN_0c1e80b8(*(undefined4 *)(uVar8 + 0x118));
  iVar5 = *(int *)(uVar8 + 0x120);
  iVar19 = uVar8 + 0x11c;
  if (iVar5 == iVar19) {
    FUN_0c1e80ec(*(undefined4 *)(uVar8 + 0x118));
LAB_0cab435c:
    puVar4 = (undefined4 *)FUN_0c914f04(1,0x18);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0ca4ee20(puVar4 + 2,param_2,0xf);
      FUN_0c1e80b8(*(undefined4 *)(uVar8 + 0x118));
      *puVar4 = *(undefined4 *)(uVar8 + 0x11c);
      puVar4[1] = iVar19;
      *(undefined4 **)(*(int *)(uVar8 + 0x11c) + 4) = puVar4;
      *(undefined4 **)(uVar8 + 0x11c) = puVar4;
      FUN_0c1e80ec(*(undefined4 *)(uVar8 + 0x118));
    }
  }
  else {
    iVar16 = 0;
    iVar2 = *(int *)(iVar5 + 4);
    do {
      iVar14 = iVar2;
      uVar7 = FUN_0caaf2b4(0x2cd08c40);
      iVar5 = iVar5 + 8;
      if (4 < uVar7) {
        FUN_0c1e805c(0x2cd08f68,iVar5);
      }
      uVar6 = func_0x0cbbb1f8(iVar5);
      iVar5 = FUN_0ca4eea8(iVar5,param_2,uVar6);
      if (iVar5 == 0) {
        iVar16 = param_3;
      }
      iVar2 = *(int *)(iVar14 + 4);
      iVar5 = iVar14;
    } while (iVar14 != iVar19);
    FUN_0c1e80ec(*(undefined4 *)(uVar8 + 0x118));
    if (iVar16 == 0) goto LAB_0cab435c;
  }
  FUN_0c1e7488(*(undefined4 *)(uVar8 + 0x140));
  FUN_0c1e7488(*(undefined4 *)(uVar8 + 0x13c));
  *(undefined1 *)(uVar8 + 0x12d) = 0;
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,0);
  }
  iVar5 = 0;
  uVar3 = *(undefined2 *)(*piVar12 + 0xe);
  if (*(char *)(uVar8 + 0x150) != '\0') {
    uVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar8 < 4) {
      return uVar8;
    }
    uVar6 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(char *)(uVar8 + 0x12e) != '\0') {
    pcVar11 = (char *)0x200ef154;
    bVar21 = *(char *)(uVar8 + 300) != '\0';
    if (bVar21) {
      iVar5 = 2;
    }
    else {
      pcVar11 = (char *)0x200ef194;
    }
    if (!bVar21) {
      iVar5 = 3;
    }
    if (*(char *)(uVar8 + 0x151) == '\0') {
      if (*pcVar11 != '\0') {
        if (pcVar11[0x20] == '\0') {
          pcVar11 = pcVar11 + 0x20;
        }
        else {
          if ((iVar5 != 3) || (pcVar11[0x40] != '\0')) goto LAB_0cab3d74;
          pcVar11 = pcVar11 + 0x40;
        }
      }
    }
    else if (pcVar11[0x10] == '\0') {
      pcVar11 = pcVar11 + 0x10;
    }
    else if (pcVar11[0x30] == '\0') {
      pcVar11 = pcVar11 + 0x30;
    }
    else {
      if ((iVar5 != 3) || (pcVar11[0x50] != '\0')) {
LAB_0cab3d74:
        iVar5 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar5 == 0) {
          return 0;
        }
        uVar6 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pcVar11 = pcVar11 + 0x50;
    }
    uVar18 = *(uint *)(pcVar11 + 2);
    uVar15 = *(uint *)(pcVar11 + 6);
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd08d64,uVar18 & 0xffff,uVar18 >> 0x10,uVar15 & 0xffff,uVar15 >> 0x10);
    }
    iVar5 = FUN_0c1e725c(uVar3,uVar18);
    if (iVar5 == 0) {
      *(undefined1 *)(uVar8 + 0x12f) = 0;
      *(undefined1 *)(uVar8 + 0x150) = 1;
      uVar6 = FUN_0c1e8138();
      *(undefined4 *)(uVar8 + 0x154) = uVar6;
      uVar7 = (uint)*(ushort *)(pcVar11 + 10);
      iVar5 = *(int *)(uVar8 + 0x134);
FUN_0c1e73e0:
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar5 + 0x68) = piVar12;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar5 + 0x60) == '\x01') {
        iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,uVar7);
      }
      else {
        iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,uVar7);
      }
      if (iVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
        return 0x12;
      }
      return 0;
    }
    iVar5 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar5 == 0) {
      return 0;
    }
    uVar6 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar8 = FUN_0ca4ef74(6,uVar6);
    return uVar8;
  }
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd08d34,uVar3);
  }
  FUN_0c1e80b8(*(undefined4 *)(uVar8 + 0x118));
  piVar17 = (int *)(*(int **)(uVar8 + 0x128))[1];
  piVar13 = *(int **)(uVar8 + 0x128);
  while (piVar20 = piVar17, piVar13 != (int *)(uVar8 + 0x124)) {
    if ((char)piVar13[4] != '\0') {
      if ((code *)piVar13[5] != (code *)0x0) {
        (*(code *)piVar13[5])(*(undefined2 *)(*piVar12 + 0xe),piVar13[3],1);
      }
      if (piVar13[3] != 0) {
        FUN_0c914ef4();
      }
      iVar5 = *piVar13;
      *(int *)piVar13[1] = iVar5;
      *(int *)(iVar5 + 4) = piVar13[1];
      *piVar13 = 0;
      piVar13[1] = 0;
      FUN_0c914ef4(piVar13);
    }
    piVar17 = (int *)piVar20[1];
    piVar13 = piVar20;
  }
  puVar4 = *(undefined4 **)(uVar8 + 0x118);
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar8;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uVar3 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar3;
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
  if ((puVar4[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar8 = puVar4[2] & 0x7fffffff;
  if (uVar8 == 0x7fffffff) {
    uVar8 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar8) {
    return 1;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar9 = puVar4;
    puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar9[0x12] = *puVar4;
  }
  else {
    if ((1 < (uint)puVar4[6]) || (-1 < (int)((uint)*(byte *)(puVar4 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar9 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar10 = (undefined4 *)puVar9[0x12];
    if (puVar10 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar9 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar10 == puVar4) goto LAB_0ca456ce;
      do {
        puVar9 = puVar10;
        puVar10 = (undefined4 *)*puVar9;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar4 != puVar10);
    }
    *puVar9 = *puVar4;
  }
  *puVar4 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(puVar4 + 2);
  return -iVar5;
}


