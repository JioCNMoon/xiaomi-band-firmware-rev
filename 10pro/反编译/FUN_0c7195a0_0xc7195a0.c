// FUN_0c7195a0 @ 0xc7195a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c718cc8) */
/* WARNING: Removing unreachable block (ram,0x0c718cd0) */
/* WARNING: Removing unreachable block (ram,0x0c718cd2) */
/* WARNING: Removing unreachable block (ram,0x0c718cec) */
/* WARNING: Removing unreachable block (ram,0x0c718cf2) */
/* WARNING: Removing unreachable block (ram,0x0c718cd4) */
/* WARNING: Removing unreachable block (ram,0x0c718cda) */
/* WARNING: Removing unreachable block (ram,0x0c718ce2) */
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

uint FUN_0c7195a0(uint param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  if (-1 < (int)((uint)bRam200defe4 << 0x1a)) {
    return param_1;
  }
  uVar6 = FUN_0c717e94();
  if (uVar6 == 0) {
    iVar8 = FUN_0c714708(0x2cc238b4);
    if (iVar8 == 0) {
      return 0;
    }
    uVar5 = 0x2cc23cec;
    goto code_r0x0c6427d0;
  }
  if ((*(char *)(uVar6 + 0x114) == '\0') || (*(char *)(uVar6 + 300) != '\0')) {
    return uVar6;
  }
  if (*(char *)(uVar6 + 0x150) != '\0') {
    uVar7 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar7) {
      uVar7 = FUN_0c6427d0(0x2cc23d0c,0x2cd9e6bc);
    }
    if (*(char *)(uVar6 + 0x12d) != *(char *)(uVar6 + 0x12f)) {
      return uVar7;
    }
    if (*(char *)(uVar6 + 0x12d) != '\x02') {
      return uVar7;
    }
    uVar7 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar7) {
      uVar7 = FUN_0c6427d0(0x2cc23d2c,0x2cd9e6bc);
    }
    *(undefined1 *)(uVar6 + 0x12d) = 1;
    return uVar7;
  }
  cVar9 = *(char *)(uVar6 + 0x12e);
  piVar11 = (int *)(uVar6 + 0x110);
  uVar7 = uVar6;
  if (cVar9 == '\x01') {
    uVar7 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc23d58,0x2cd9e6bc);
    }
    uVar7 = FUN_0c641e00(*(undefined4 *)(uVar6 + 0x140),15000,piVar11);
    cVar9 = *(char *)(uVar6 + 0x12e);
  }
  if (cVar9 != '\x02') {
    return uVar7;
  }
  uVar7 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc23d90,0x2cd9e6bc);
  }
  *(undefined1 *)(uVar6 + 0x12d) = 0;
  uVar7 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,0);
  }
  iVar8 = 0;
  uVar1 = *(undefined2 *)(*piVar11 + 0xe);
  if (*(char *)(uVar6 + 0x150) != '\0') {
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar5 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(char *)(uVar6 + 0x12e) == '\0') {
    uVar7 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc239a8,uVar1);
    }
    FUN_0c642828(*(undefined4 *)(uVar6 + 0x118));
    piVar4 = (int *)(*(int **)(uVar6 + 0x128))[1];
    piVar3 = *(int **)(uVar6 + 0x128);
    while (piVar2 = piVar4, piVar3 != (int *)(uVar6 + 0x124)) {
      if ((char)piVar3[4] != '\0') {
        if ((code *)piVar3[5] != (code *)0x0) {
          (*(code *)piVar3[5])(*(undefined2 *)(*piVar11 + 0xe),piVar3[3],1);
        }
        if (piVar3[3] != 0) {
          FUN_0c5f9cf0();
        }
        iVar8 = *piVar3;
        *(int *)piVar3[1] = iVar8;
        *(int *)(iVar8 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c5f9cf0(piVar3);
      }
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
    if (*(int *)(uVar6 + 0x118) == 0) {
      uVar6 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return uVar6;
    }
    uVar6 = FUN_0c144f08();
    return uVar6;
  }
  pcVar10 = (char *)0x200e16e4;
  bVar14 = *(char *)(uVar6 + 300) != '\0';
  if (bVar14) {
    iVar8 = 2;
  }
  else {
    pcVar10 = (char *)0x200e1724;
  }
  if (!bVar14) {
    iVar8 = 3;
  }
  if (*(char *)(uVar6 + 0x151) == '\0') {
    if (*pcVar10 != '\0') {
      if (pcVar10[0x20] == '\0') {
        pcVar10 = pcVar10 + 0x20;
      }
      else {
        if ((iVar8 != 3) || (pcVar10[0x40] != '\0')) goto LAB_0c718da0;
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
    if ((iVar8 != 3) || (pcVar10[0x50] != '\0')) {
LAB_0c718da0:
      iVar8 = FUN_0c714708(0x2cc238b4);
      if (iVar8 == 0) {
        return 0;
      }
      uVar5 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pcVar10 = pcVar10 + 0x50;
  }
  uVar13 = *(uint *)(pcVar10 + 2);
  uVar12 = *(uint *)(pcVar10 + 6);
  uVar7 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc239d8,uVar13 & 0xffff,uVar13 >> 0x10,uVar12 & 0xffff,uVar12 >> 0x10);
  }
  iVar8 = FUN_0c641ca4(uVar1,uVar13);
  if (iVar8 == 0) {
    *(undefined1 *)(uVar6 + 0x12f) = 0;
    *(undefined1 *)(uVar6 + 0x150) = 1;
    uVar5 = FUN_0c64288c();
    *(undefined4 *)(uVar6 + 0x154) = uVar5;
    uVar1 = *(undefined2 *)(pcVar10 + 10);
    iVar8 = *(int *)(uVar6 + 0x134);
    if (iVar8 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar8 + 0x90) = piVar11;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar8 + 0x88) == '\x01') {
      iVar8 = FUN_0c223b84(iVar8,0xc701bc9,uVar1);
    }
    else {
      iVar8 = FUN_0c223b84(iVar8,0xc701bc9,uVar1);
    }
    if (iVar8 != 0) {
      FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
      return 0x12;
    }
    return 0;
  }
  iVar8 = FUN_0c714708(0x2cc238b4);
  if (iVar8 == 0) {
    return 0;
  }
  uVar5 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar6 = FUN_0c130cf8(6,uVar5);
  return uVar6;
}


