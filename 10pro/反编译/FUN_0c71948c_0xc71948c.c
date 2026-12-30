// FUN_0c71948c @ 0xc71948c  (thumb)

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
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c71948c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  bool bVar19;
  char cVar20;
  
  uVar8 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar8) {
    FUN_0c6427d0(0x2cc23c9c,0x2cd9e700,param_2,param_3);
  }
  if (-1 < (int)((uint)bRam200defe4 << 0x1a)) {
    uVar8 = FUN_0c714708(0x2cc238b4);
    if (uVar8 < 4) {
      return uVar8;
    }
    uVar6 = 0x2cc23cc0;
    goto code_r0x0c6427d0;
  }
  uVar8 = FUN_0c717e94();
  if (uVar8 == 0) {
    iVar5 = FUN_0c714708(0x2cc238b4);
    if (iVar5 == 0) {
      return 0;
    }
    uVar6 = 0x2cc23bb4;
    goto code_r0x0c6427d0;
  }
  if ((*(ushort *)(uVar8 + 0x10) & 0xe) != 0) {
    return uVar8;
  }
  if (*(char *)(uVar8 + 0x114) == '\0') {
    return uVar8;
  }
  if (param_4 != 0) {
    puVar4 = (undefined4 *)hidd_receive_report_cb(0x18);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    iVar5 = func_0x0c4c85b0(param_2);
    iVar5 = hidd_receive_report_cb(iVar5 + 1);
    puVar4[3] = iVar5;
    if (iVar5 == 0) {
      return 0;
    }
    func_0x0c4c7f10(iVar5,param_2);
    puVar4[5] = param_4;
    *(char *)(puVar4 + 4) = (char)param_3;
    FUN_0c642828(*(undefined4 *)(uVar8 + 0x118));
    *puVar4 = *(undefined4 *)(uVar8 + 0x124);
    puVar4[1] = uVar8 + 0x124;
    *(undefined4 **)(*(int *)(uVar8 + 0x124) + 4) = puVar4;
    *(undefined4 **)(uVar8 + 0x124) = puVar4;
    FUN_0c642850(*(undefined4 *)(uVar8 + 0x118));
  }
  piVar10 = (int *)(uVar8 + 0x110);
  if (param_3 == 0) {
    FUN_0c642828(*(undefined4 *)(uVar8 + 0x118));
    piVar18 = (int *)(uVar8 + 0x11c);
    piVar15 = (int *)(*(int **)(uVar8 + 0x120))[1];
    piVar11 = *(int **)(uVar8 + 0x120);
    while (piVar2 = piVar15, piVar11 != piVar18) {
      piVar15 = piVar11 + 2;
      func_0x0c4c85b0(piVar15);
      iVar5 = FUN_0c130c48(piVar15,param_2);
      if (iVar5 == 0) {
        uVar7 = FUN_0c714708(0x2cc238b4);
        if (4 < uVar7) {
          FUN_0c6427d0(0x2cc23bf8,piVar15);
        }
        iVar5 = *piVar11;
        *(int *)piVar11[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar11[1];
        *piVar11 = 0;
        piVar11[1] = 0;
        FUN_0c5f9cf0(piVar11);
      }
      piVar15 = (int *)piVar2[1];
      piVar11 = piVar2;
    }
    uVar7 = FUN_0c642850(*(undefined4 *)(uVar8 + 0x118));
    piVar11 = *(int **)(uVar8 + 0x120);
    if (piVar11 != piVar18) {
      iVar5 = 0;
      do {
        piVar11 = (int *)piVar11[1];
        iVar5 = iVar5 + 1;
      } while (piVar11 != piVar18);
      if (iVar5 != 0) {
        return uVar7;
      }
    }
    uVar7 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar7) {
      uVar7 = FUN_0c6427d0(0x2cc23c1c,0x2cd9e700);
    }
    if ((*(char *)(uVar8 + 0x150) != '\0') || (*(char *)(uVar8 + 0x12e) != '\0')) {
      return uVar7;
    }
    uVar7 = FUN_0c714708(0x2cc238b4);
    cVar20 = 2 < uVar7;
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc23c48);
    }
    iVar5 = *(int *)(uVar8 + 0x13c);
    uVar7 = (int)(char)bRam200defe4 >> 0x20 & 3000;
    if (cVar20 == '\0') {
      uVar7 = 7000;
    }
    goto FUN_0c641e00;
  }
  FUN_0c642828(*(undefined4 *)(uVar8 + 0x118));
  iVar5 = *(int *)(uVar8 + 0x120);
  iVar17 = uVar8 + 0x11c;
  if (iVar5 == iVar17) {
    FUN_0c642850(*(undefined4 *)(uVar8 + 0x118));
LAB_0c719388:
    puVar4 = (undefined4 *)FUN_0c5f9cfc(1,0x18);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c130bd8(puVar4 + 2,param_2,0xf);
      FUN_0c642828(*(undefined4 *)(uVar8 + 0x118));
      *puVar4 = *(undefined4 *)(uVar8 + 0x11c);
      puVar4[1] = iVar17;
      *(undefined4 **)(*(int *)(uVar8 + 0x11c) + 4) = puVar4;
      *(undefined4 **)(uVar8 + 0x11c) = puVar4;
      FUN_0c642850(*(undefined4 *)(uVar8 + 0x118));
    }
  }
  else {
    iVar14 = 0;
    iVar3 = *(int *)(iVar5 + 4);
    do {
      iVar12 = iVar3;
      uVar7 = FUN_0c714708(0x2cc238b4);
      iVar5 = iVar5 + 8;
      if (4 < uVar7) {
        FUN_0c6427d0(0x2cc23bdc,iVar5);
      }
      uVar6 = func_0x0c4c85b0(iVar5);
      iVar5 = FUN_0c130c48(iVar5,param_2,uVar6);
      if (iVar5 == 0) {
        iVar14 = param_3;
      }
      iVar3 = *(int *)(iVar12 + 4);
      iVar5 = iVar12;
    } while (iVar12 != iVar17);
    FUN_0c642850(*(undefined4 *)(uVar8 + 0x118));
    if (iVar14 == 0) goto LAB_0c719388;
  }
  FUN_0c641e9c(*(undefined4 *)(uVar8 + 0x140));
  FUN_0c641e9c(*(undefined4 *)(uVar8 + 0x13c));
  *(undefined1 *)(uVar8 + 0x12d) = 0;
  uVar7 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,0);
  }
  iVar5 = 0;
  uVar1 = *(undefined2 *)(*piVar10 + 0xe);
  if (*(char *)(uVar8 + 0x150) != '\0') {
    uVar8 = FUN_0c714708(0x2cc238b4);
    if (uVar8 < 4) {
      return uVar8;
    }
    uVar6 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(char *)(uVar8 + 0x12e) == '\0') {
    uVar7 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc239a8,uVar1);
    }
    FUN_0c642828(*(undefined4 *)(uVar8 + 0x118));
    piVar15 = (int *)(*(int **)(uVar8 + 0x128))[1];
    piVar11 = *(int **)(uVar8 + 0x128);
    while (piVar18 = piVar15, piVar11 != (int *)(uVar8 + 0x124)) {
      if ((char)piVar11[4] != '\0') {
        if ((code *)piVar11[5] != (code *)0x0) {
          (*(code *)piVar11[5])(*(undefined2 *)(*piVar10 + 0xe),piVar11[3],1);
        }
        if (piVar11[3] != 0) {
          FUN_0c5f9cf0();
        }
        iVar5 = *piVar11;
        *(int *)piVar11[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar11[1];
        *piVar11 = 0;
        piVar11[1] = 0;
        FUN_0c5f9cf0(piVar11);
      }
      piVar15 = (int *)piVar18[1];
      piVar11 = piVar18;
    }
    if (*(int *)(uVar8 + 0x118) == 0) {
      uVar8 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return uVar8;
    }
    uVar8 = FUN_0c144f08();
    return uVar8;
  }
  pcVar9 = (char *)0x200e16e4;
  bVar19 = *(char *)(uVar8 + 300) != '\0';
  if (bVar19) {
    iVar5 = 2;
  }
  else {
    pcVar9 = (char *)0x200e1724;
  }
  if (!bVar19) {
    iVar5 = 3;
  }
  if (*(char *)(uVar8 + 0x151) == '\0') {
    if (*pcVar9 != '\0') {
      if (pcVar9[0x20] == '\0') {
        pcVar9 = pcVar9 + 0x20;
      }
      else {
        if ((iVar5 != 3) || (pcVar9[0x40] != '\0')) goto LAB_0c718da0;
        pcVar9 = pcVar9 + 0x40;
      }
    }
  }
  else if (pcVar9[0x10] == '\0') {
    pcVar9 = pcVar9 + 0x10;
  }
  else if (pcVar9[0x30] == '\0') {
    pcVar9 = pcVar9 + 0x30;
  }
  else {
    if ((iVar5 != 3) || (pcVar9[0x50] != '\0')) {
LAB_0c718da0:
      iVar5 = FUN_0c714708(0x2cc238b4);
      if (iVar5 == 0) {
        return 0;
      }
      uVar6 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pcVar9 = pcVar9 + 0x50;
  }
  uVar16 = *(uint *)(pcVar9 + 2);
  uVar13 = *(uint *)(pcVar9 + 6);
  uVar7 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc239d8,uVar16 & 0xffff,uVar16 >> 0x10,uVar13 & 0xffff,uVar13 >> 0x10);
  }
  iVar5 = FUN_0c641ca4(uVar1,uVar16);
  if (iVar5 == 0) {
    *(undefined1 *)(uVar8 + 0x12f) = 0;
    *(undefined1 *)(uVar8 + 0x150) = 1;
    uVar6 = FUN_0c64288c();
    *(undefined4 *)(uVar8 + 0x154) = uVar6;
    uVar7 = (uint)*(ushort *)(pcVar9 + 10);
    iVar5 = *(int *)(uVar8 + 0x134);
FUN_0c641e00:
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar5 + 0x90) = piVar10;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar5 + 0x88) == '\x01') {
      iVar5 = FUN_0c223b84(iVar5,0xc701bc9,uVar7);
    }
    else {
      iVar5 = FUN_0c223b84(iVar5,0xc701bc9,uVar7);
    }
    if (iVar5 != 0) {
      FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
      return 0x12;
    }
    return 0;
  }
  iVar5 = FUN_0c714708(0x2cc238b4);
  if (iVar5 == 0) {
    return 0;
  }
  uVar6 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar8 = FUN_0c130cf8(6,uVar6);
  return uVar8;
}


