// FUN_0c7194f4 @ 0xc7194f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c718cc8) */
/* WARNING: Removing unreachable block (ram,0x0c718cf6) */
/* WARNING: Removing unreachable block (ram,0x0c718d0c) */
/* WARNING: Removing unreachable block (ram,0x0c718cfc) */
/* WARNING: Removing unreachable block (ram,0x0c718cfe) */
/* WARNING: Removing unreachable block (ram,0x0c718d14) */
/* WARNING: Removing unreachable block (ram,0x0c718d18) */
/* WARNING: Removing unreachable block (ram,0x0c718d1c) */
/* WARNING: Removing unreachable block (ram,0x0c718d26) */
/* WARNING: Removing unreachable block (ram,0x0c718d2a) */
/* WARNING: Removing unreachable block (ram,0x0c718d2e) */
/* WARNING: Removing unreachable block (ram,0x0c718d04) */
/* WARNING: Removing unreachable block (ram,0x0c718cd0) */
/* WARNING: Removing unreachable block (ram,0x0c718cd2) */
/* WARNING: Removing unreachable block (ram,0x0c718cec) */
/* WARNING: Removing unreachable block (ram,0x0c718cf2) */
/* WARNING: Removing unreachable block (ram,0x0c718cd4) */
/* WARNING: Removing unreachable block (ram,0x0c718cda) */
/* WARNING: Removing unreachable block (ram,0x0c718ce2) */
/* WARNING: Removing unreachable block (ram,0x0c71918a) */
/* WARNING: Removing unreachable block (ram,0x0c719196) */
/* WARNING: Removing unreachable block (ram,0x0c7191aa) */
/* WARNING: Removing unreachable block (ram,0x0c71926e) */
/* WARNING: Removing unreachable block (ram,0x0c719282) */
/* WARNING: Removing unreachable block (ram,0x0c719290) */
/* WARNING: Removing unreachable block (ram,0x0c7192a8) */
/* WARNING: Removing unreachable block (ram,0x0c719306) */
/* WARNING: Removing unreachable block (ram,0x0c7192b2) */
/* WARNING: Removing unreachable block (ram,0x0c719288) */
/* WARNING: Removing unreachable block (ram,0x0c719248) */
/* WARNING: Removing unreachable block (ram,0x0c719258) */
/* WARNING: Removing unreachable block (ram,0x0c71925a) */
/* WARNING: Removing unreachable block (ram,0x0c71925c) */
/* WARNING: Removing unreachable block (ram,0x0c719264) */
/* WARNING: Removing unreachable block (ram,0x0c71932a) */
/* WARNING: Removing unreachable block (ram,0x0c7193c4) */
/* WARNING: Removing unreachable block (ram,0x0c719334) */
/* WARNING: Removing unreachable block (ram,0x0c71933c) */
/* WARNING: Removing unreachable block (ram,0x0c719344) */
/* WARNING: Removing unreachable block (ram,0x0c7193ce) */
/* WARNING: Removing unreachable block (ram,0x0c71934e) */
/* WARNING: Removing unreachable block (ram,0x0c719368) */
/* WARNING: Removing unreachable block (ram,0x0c71936a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c7194f4(void)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  
  uVar9 = FUN_0c717e94();
  if (uVar9 == 0) {
    iVar16 = FUN_0c714708(0x2cc238b4);
    if (iVar16 == 0) {
      return 0;
    }
    uVar6 = 0x2cc23cec;
    goto code_r0x0c6427d0;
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
  FUN_0c641e00(*(undefined4 *)(uVar9 + 0x148),5000);
  uVar9 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar9) {
    FUN_0c6427d0(0x2cc23c9c,0x2cd9e700,0x2cc23c90,1);
  }
  if (-1 < (int)((uint)*(byte *)(_FUN_0c719584 + 4) << 0x1a)) {
    uVar9 = FUN_0c714708(0x2cc238b4);
    if (uVar9 < 4) {
      return uVar9;
    }
    uVar6 = 0x2cc23cc0;
    goto code_r0x0c6427d0;
  }
  uVar9 = FUN_0c717e94();
  if (uVar9 == 0) {
    iVar16 = FUN_0c714708(0x2cc238b4);
    if (iVar16 == 0) {
      return 0;
    }
    uVar6 = 0x2cc23bb4;
    goto code_r0x0c6427d0;
  }
  if ((*(ushort *)(uVar9 + 0x10) & 0xe) != 0) {
    return uVar9;
  }
  if (*(char *)(uVar9 + 0x114) == '\0') {
    return uVar9;
  }
  piVar11 = (int *)(uVar9 + 0x110);
  FUN_0c642828(*(undefined4 *)(uVar9 + 0x118));
  iVar16 = *(int *)(uVar9 + 0x120);
  iVar15 = uVar9 + 0x11c;
  if (iVar16 == iVar15) {
    FUN_0c642850(*(undefined4 *)(uVar9 + 0x118));
LAB_0c719388:
    puVar8 = (undefined4 *)FUN_0c5f9cfc(1,0x18);
    if (puVar8 != (undefined4 *)0x0) {
      FUN_0c130bd8(puVar8 + 2,0x2cc23c90,0xf);
      FUN_0c642828(*(undefined4 *)(uVar9 + 0x118));
      *puVar8 = *(undefined4 *)(uVar9 + 0x11c);
      puVar8[1] = iVar15;
      *(undefined4 **)(*(int *)(uVar9 + 0x11c) + 4) = puVar8;
      *(undefined4 **)(uVar9 + 0x11c) = puVar8;
      FUN_0c642850(*(undefined4 *)(uVar9 + 0x118));
    }
  }
  else {
    bVar17 = false;
    iVar4 = *(int *)(iVar16 + 4);
    do {
      iVar12 = iVar4;
      uVar7 = FUN_0c714708(0x2cc238b4);
      iVar16 = iVar16 + 8;
      if (4 < uVar7) {
        FUN_0c6427d0(0x2cc23bdc,iVar16);
      }
      uVar6 = func_0x0c4c85b0(iVar16);
      iVar16 = FUN_0c130c48(iVar16,0x2cc23c90,uVar6);
      if (iVar16 == 0) {
        bVar17 = true;
      }
      iVar4 = *(int *)(iVar12 + 4);
      iVar16 = iVar12;
    } while (iVar12 != iVar15);
    FUN_0c642850(*(undefined4 *)(uVar9 + 0x118));
    if (!bVar17) goto LAB_0c719388;
  }
  FUN_0c641e9c(*(undefined4 *)(uVar9 + 0x140));
  FUN_0c641e9c(*(undefined4 *)(uVar9 + 0x13c));
  *(undefined1 *)(uVar9 + 0x12d) = 0;
  uVar7 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,0);
  }
  iVar16 = 0;
  uVar1 = *(undefined2 *)(*piVar11 + 0xe);
  if (*(char *)(uVar9 + 0x150) != '\0') {
    uVar9 = FUN_0c714708(0x2cc238b4);
    if (uVar9 < 4) {
      return uVar9;
    }
    uVar6 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(char *)(uVar9 + 0x12e) == '\0') {
    uVar7 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc239a8,uVar1);
    }
    FUN_0c642828(*(undefined4 *)(uVar9 + 0x118));
    piVar5 = (int *)(*(int **)(uVar9 + 0x128))[1];
    piVar3 = *(int **)(uVar9 + 0x128);
    while (piVar2 = piVar5, piVar3 != (int *)(uVar9 + 0x124)) {
      if ((char)piVar3[4] != '\0') {
        if ((code *)piVar3[5] != (code *)0x0) {
          (*(code *)piVar3[5])(*(undefined2 *)(*piVar11 + 0xe),piVar3[3],1);
        }
        if (piVar3[3] != 0) {
          FUN_0c5f9cf0();
        }
        iVar16 = *piVar3;
        *(int *)piVar3[1] = iVar16;
        *(int *)(iVar16 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c5f9cf0(piVar3);
      }
      piVar5 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
    if (*(int *)(uVar9 + 0x118) == 0) {
      uVar9 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return uVar9;
    }
    uVar9 = FUN_0c144f08();
    return uVar9;
  }
  pcVar10 = (char *)0x200e16e4;
  bVar17 = *(char *)(uVar9 + 300) != '\0';
  if (bVar17) {
    iVar16 = 2;
  }
  else {
    pcVar10 = (char *)0x200e1724;
  }
  if (!bVar17) {
    iVar16 = 3;
  }
  if (*(char *)(uVar9 + 0x151) == '\0') {
    if (*pcVar10 != '\0') {
      if (pcVar10[0x20] == '\0') {
        pcVar10 = pcVar10 + 0x20;
      }
      else {
        if ((iVar16 != 3) || (pcVar10[0x40] != '\0')) goto LAB_0c718da0;
        pcVar10 = pcVar10 + 0x40;
      }
    }
  }
  else if (pcVar10[0x10] == '\0') {
    pcVar10 = pcVar10 + 0x10;
  }
  else if (pcVar10[0x30] == '\0') {
    pcVar10 = pcVar10 + 0x30;
  }
  else {
    if ((iVar16 != 3) || (pcVar10[0x50] != '\0')) {
LAB_0c718da0:
      iVar16 = FUN_0c714708(0x2cc238b4);
      if (iVar16 == 0) {
        return 0;
      }
      uVar6 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pcVar10 = pcVar10 + 0x50;
  }
  uVar14 = *(uint *)(pcVar10 + 2);
  uVar13 = *(uint *)(pcVar10 + 6);
  uVar7 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc239d8,uVar14 & 0xffff,uVar14 >> 0x10,uVar13 & 0xffff,uVar13 >> 0x10);
  }
  iVar16 = FUN_0c641ca4(uVar1,uVar14);
  if (iVar16 == 0) {
    *(undefined1 *)(uVar9 + 0x12f) = 0;
    *(undefined1 *)(uVar9 + 0x150) = 1;
    uVar6 = FUN_0c64288c();
    *(undefined4 *)(uVar9 + 0x154) = uVar6;
    uVar1 = *(undefined2 *)(pcVar10 + 10);
    iVar16 = *(int *)(uVar9 + 0x134);
    if (iVar16 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar16 + 0x90) = piVar11;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar16 + 0x88) == '\x01') {
      iVar16 = FUN_0c223b84(iVar16,0xc701bc9,uVar1);
    }
    else {
      iVar16 = FUN_0c223b84(iVar16,0xc701bc9,uVar1);
    }
    if (iVar16 != 0) {
      FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
      return 0x12;
    }
    return 0;
  }
  iVar16 = FUN_0c714708(0x2cc238b4);
  if (iVar16 == 0) {
    return 0;
  }
  uVar6 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar9 = FUN_0c130cf8(6,uVar6);
  return uVar9;
}


