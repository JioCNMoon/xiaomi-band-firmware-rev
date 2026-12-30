// FUN_0c0c4c98 @ 0xc0c4c98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c4c98(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_r1;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  code *pcVar20;
  int *unaff_r4;
  int *piVar21;
  int *unaff_r5;
  ushort uVar22;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar23;
  short sVar24;
  int *in_r12;
  bool bVar25;
  
LAB_0c0c4ca2:
  iVar5 = in_r12[1];
  iVar8 = in_r12[2];
  iVar16 = in_r12[3];
  *unaff_r5 = *in_r12;
  unaff_r5[1] = iVar5;
  unaff_r5[2] = iVar8;
  unaff_r5[3] = iVar16;
  iVar5 = in_r12[5];
  iVar8 = in_r12[6];
  iVar16 = in_r12[7];
  unaff_r5[4] = in_r12[4];
  unaff_r5[5] = iVar5;
  unaff_r5[6] = iVar8;
  unaff_r5[7] = iVar16;
  unaff_r5[8] = in_r12[8];
  *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
LAB_0c0c4b2a:
  if (unaff_r4[3] != 0) {
    if ((unaff_r4[3] != 0x80) || (uVar15 = unaff_r4[0x69], uVar15 == 0)) goto LAB_0c0c6542;
    uVar7 = unaff_r4[0x67] * 0x18 + uVar15;
    while( true ) {
      if (uVar7 <= uVar15) goto LAB_0c0c6542;
      if ((*(char *)(uVar15 + 0x10) != '\0') && ((char)unaff_r4[0x5d] == *(char *)(uVar15 + 0xc)))
      break;
      uVar15 = uVar15 + 0x18;
    }
    iVar5 = unaff_r4[0x6c];
    if (iVar5 < unaff_r4[0x6d]) {
      iVar8 = unaff_r4[0x6e];
      *(int *)(iVar8 + iVar5 * 0x10) = unaff_r4[0x59];
      iVar8 = iVar8 + iVar5 * 0x10;
      *(int *)(iVar8 + 4) = unaff_r4[0x5b] + 1;
      *(undefined4 *)(iVar8 + 8) = 1;
      *(uint *)(iVar8 + 0xc) = uVar15;
      iVar5 = font_manager_unload_config_file();
      if (iVar5 == 1) goto LAB_0c0c6542;
      goto LAB_0c0c657c;
    }
    iVar5 = 0x86;
LAB_0c0c48f4:
    unaff_r4[3] = iVar5;
LAB_0c0c6542:
    return unaff_r4[3];
  }
  unaff_r4[4] = unaff_r4[8];
  if ((char)unaff_r4[0x5f] != '\0') {
    unaff_r4[0x5b] = unaff_r4[0x5b] + unaff_r4[0x5e];
  }
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  if (1000000 < *(uint *)(unaff_r7 + 0x14)) {
    return 0x8b;
  }
LAB_0c0c657c:
  if (unaff_r4[0x5c] <= unaff_r4[0x5b]) {
    if (unaff_r4[0x6c] < 1) {
      return 0;
    }
LAB_0c0c658c:
    iVar5 = 0x83;
    goto LAB_0c0c48f4;
  }
  if ((char)unaff_r4[0x7b] != '\0') {
    return 0;
  }
  iVar5 = unaff_r4[0x5b];
  bVar6 = *(byte *)(unaff_r4[0x5a] + iVar5);
  cVar1 = *(char *)(bVar6 + 0x2c638650);
  *(byte *)(unaff_r4 + 0x5d) = bVar6;
  unaff_r4[0x5e] = (int)cVar1;
  if (cVar1 < 0) {
    if (unaff_r4[0x5c] <= iVar5 + 1) goto LAB_0c0c658c;
    unaff_r4[0x5e] =
         2 - (int)(short)(ushort)*(byte *)(unaff_r4[0x5a] + iVar5 + 1) * (int)(short)cVar1;
  }
  if (unaff_r4[0x5c] < iVar5 + unaff_r4[0x5e]) goto LAB_0c0c658c;
  iVar5 = unaff_r4[4] - (uint)(*(byte *)(bVar6 + 0x2c6371c8) >> 4);
  unaff_r4[7] = iVar5;
  if (iVar5 < 0) {
    if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      iVar5 = 0x81;
      goto LAB_0c0c48f4;
    }
    for (uVar15 = 0;
        (uVar15 & 0xffff) < (uint)(*(byte *)(*(byte *)(unaff_r4 + 0x5d) + 0x2c6371c8) >> 4);
        uVar15 = uVar15 + 1) {
      *(undefined4 *)(unaff_r4[6] + uVar15 * 4) = 0;
    }
    unaff_r4[7] = 0;
  }
  uVar15 = (uint)*(byte *)(unaff_r4 + 0x5d);
  if (uVar15 == 0x91) {
    if (*(int **)(*unaff_r4 + 0x2e0) != (int *)0x0) {
      uVar7 = unaff_r4[7];
      iVar5 = **(int **)(*unaff_r4 + 0x2e0);
      goto LAB_0c0c4946;
    }
  }
  else {
    iVar5 = unaff_r4[7];
    uVar7 = *(byte *)(uVar15 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
    unaff_r4[8] = uVar7 + iVar5;
  }
  iVar5 = unaff_r4[5];
  if (iVar5 < unaff_r4[8]) {
    iVar5 = 0x82;
    goto LAB_0c0c48f4;
  }
  unaff_r8 = unaff_r4[6];
  unaff_r6 = unaff_r4[7];
  *(undefined1 *)(unaff_r4 + 0x5f) = 1;
  unaff_r4[3] = 0;
  iVar8 = _FUN_0c0c5084;
  piVar21 = (int *)(unaff_r8 + unaff_r6 * 4);
  switch(uVar15) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar22 = (ushort)((uVar15 & 1) << 0xe);
    uVar14 = uVar22 ^ 0x4000;
    if (uVar15 < 4) {
      *(ushort *)((int)unaff_r4 + 0x12a) = uVar22;
    }
    if (uVar15 < 4) {
      *(ushort *)(unaff_r4 + 0x4b) = uVar14;
    }
    if (uVar15 < 4) {
      *(ushort *)((int)unaff_r4 + 0x126) = uVar22;
    }
    if (uVar15 < 4) {
      *(ushort *)(unaff_r4 + 0x4a) = uVar14;
    }
    bVar25 = (*(byte *)(unaff_r4 + 0x5d) & 2) == 0;
    if (bVar25) {
      *(ushort *)((int)unaff_r4 + 0x12e) = uVar22;
    }
    if (bVar25) {
      *(ushort *)(unaff_r4 + 0x4c) = uVar14;
    }
    goto LAB_0c0c4b24;
  case 6:
  case 7:
    iVar5 = FUN_0c0bee94();
    if (iVar5 == 0) {
      *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
    }
    goto LAB_0c0c4b2a;
  case 8:
  case 9:
    iVar5 = FUN_0c0bee94();
    if (iVar5 == 0) {
LAB_0c0c4b24:
      FUN_0c0bde2c();
    }
    goto LAB_0c0c4b2a;
  case 10:
    FUN_0c476c90((int)*(short *)(unaff_r8 + unaff_r6 * 4),(int)(short)piVar21[1],
                 (int)unaff_r4 + 0x12a);
    *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xb:
    FUN_0c476c90((int)*(short *)(unaff_r8 + unaff_r6 * 4),(int)(short)piVar21[1],
                 (int)unaff_r4 + 0x12e);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xc:
    *(int *)(unaff_r8 + unaff_r6 * 4) = (int)*(short *)((int)unaff_r4 + 0x12a);
    piVar21[1] = (int)(short)unaff_r4[0x4b];
    goto LAB_0c0c4b2a;
  case 0xd:
    *(int *)(unaff_r8 + unaff_r6 * 4) = (int)*(short *)((int)unaff_r4 + 0x12e);
    piVar21[1] = (int)(short)unaff_r4[0x4c];
    goto LAB_0c0c4b2a;
  case 0xe:
    *(undefined4 *)((int)unaff_r4 + 0x12e) = *(undefined4 *)((int)unaff_r4 + 0x12a);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xf:
    FUN_0c0becd6();
    goto LAB_0c0c4b2a;
  case 0x10:
    *(short *)(unaff_r4 + 0x48) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x11:
    *(short *)((int)unaff_r4 + 0x122) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x12:
    *(short *)(unaff_r4 + 0x49) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x13:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar5 == 0) {
      piVar21 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar5 != 1) break;
      piVar21 = unaff_r4 + 0x24;
    }
    iVar5 = piVar21[1];
    iVar8 = piVar21[2];
    iVar16 = piVar21[3];
    unaff_r4[9] = *piVar21;
    unaff_r4[10] = iVar5;
    unaff_r4[0xb] = iVar8;
    unaff_r4[0xc] = iVar16;
    iVar5 = piVar21[5];
    iVar8 = piVar21[6];
    iVar16 = piVar21[7];
    unaff_r4[0xd] = piVar21[4];
    unaff_r4[0xe] = iVar5;
    unaff_r4[0xf] = iVar8;
    unaff_r4[0x10] = iVar16;
    unaff_r4[0x11] = piVar21[8];
    *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x14:
    goto code_r0x0c0c4c86;
  case 0x15:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar5 == 0) {
      piVar21 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar5 != 1) break;
      piVar21 = unaff_r4 + 0x24;
    }
    iVar5 = piVar21[1];
    iVar8 = piVar21[2];
    iVar16 = piVar21[3];
    unaff_r4[0x1b] = *piVar21;
    unaff_r4[0x1c] = iVar5;
    unaff_r4[0x1d] = iVar8;
    unaff_r4[0x1e] = iVar16;
    iVar5 = piVar21[5];
    iVar8 = piVar21[6];
    iVar16 = piVar21[7];
    unaff_r4[0x1f] = piVar21[4];
    unaff_r4[0x20] = iVar5;
    unaff_r4[0x21] = iVar8;
    unaff_r4[0x22] = iVar16;
    unaff_r4[0x23] = piVar21[8];
    *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x16:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar5 == 0) {
      piVar21 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar5 != 1) break;
      piVar21 = unaff_r4 + 0x24;
    }
    iVar5 = piVar21[1];
    iVar8 = piVar21[2];
    iVar16 = piVar21[3];
    unaff_r4[9] = *piVar21;
    unaff_r4[10] = iVar5;
    unaff_r4[0xb] = iVar8;
    unaff_r4[0xc] = iVar16;
    iVar5 = piVar21[5];
    iVar8 = piVar21[6];
    iVar16 = piVar21[7];
    unaff_r4[0xd] = piVar21[4];
    unaff_r4[0xe] = iVar5;
    unaff_r4[0xf] = iVar8;
    unaff_r4[0x10] = iVar16;
    unaff_r4[0x11] = piVar21[8];
    unaff_r4[0x12] = unaff_r4[9];
    unaff_r4[0x13] = unaff_r4[10];
    unaff_r4[0x14] = unaff_r4[0xb];
    unaff_r4[0x15] = unaff_r4[0xc];
    unaff_r4[0x16] = unaff_r4[0xd];
    unaff_r4[0x17] = unaff_r4[0xe];
    unaff_r4[0x18] = unaff_r4[0xf];
    unaff_r4[0x19] = unaff_r4[0x10];
    unaff_r4[0x1a] = unaff_r4[0x11];
    unaff_r4[0x1b] = unaff_r4[9];
    unaff_r4[0x1c] = unaff_r4[10];
    unaff_r4[0x1d] = unaff_r4[0xb];
    unaff_r4[0x1e] = unaff_r4[0xc];
    unaff_r4[0x1f] = unaff_r4[0xd];
    unaff_r4[0x20] = unaff_r4[0xe];
    unaff_r4[0x21] = unaff_r4[0xf];
    unaff_r4[0x22] = unaff_r4[0x10];
    unaff_r4[0x23] = unaff_r4[0x11];
    *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x17:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar5 < 0) {
      unaff_r4[3] = 0x84;
    }
    else {
      if (iVar5 < 0x10000) {
        unaff_r4[0x4d] = iVar5;
      }
      if (0xffff < iVar5) {
        unaff_r4[0x4d] = 0xffff;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x18:
    unaff_r4[0x4f] = 1;
    unaff_r4[0x8f] = iVar8;
    goto LAB_0c0c4b2a;
  case 0x19:
    unaff_r4[0x4f] = 0;
    unaff_r4[0x8f] = (int)&UNK_0c13dbf3;
    goto LAB_0c0c4b2a;
  case 0x1a:
    unaff_r4[0x4e] = *(int *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x1b:
    iVar5 = 1;
    do {
      while( true ) {
        iVar8 = gpu_draw_img_decoded();
        if (iVar8 == 1) goto LAB_0c0c4b2a;
        if ((char)unaff_r4[0x5d] != 'X') break;
        iVar5 = iVar5 + 1;
      }
    } while (((char)unaff_r4[0x5d] != 'Y') || (iVar5 = iVar5 + -1, iVar5 != 0));
    goto LAB_0c0c4b2a;
  case 0x1c:
    FUN_0c0bdf7c();
    goto LAB_0c0c4b2a;
  case 0x1d:
    unaff_r4[0x51] = *(int *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x1e:
    unaff_r4[0x52] = *(int *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x1f:
    iVar5 = FUN_0c0b50c8(*(undefined4 *)(unaff_r8 + unaff_r6 * 4),unaff_r4[0x42]);
    unaff_r4[0x53] = iVar5;
    goto LAB_0c0c4b2a;
  case 0x20:
    piVar21[1] = *(int *)(unaff_r8 + unaff_r6 * 4);
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c0c4b2a;
  case 0x22:
    unaff_r4[8] = 0;
    goto LAB_0c0c4b2a;
  case 0x23:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    *(int *)(unaff_r8 + unaff_r6 * 4) = piVar21[1];
    piVar21[1] = iVar5;
    goto LAB_0c0c4b2a;
  case 0x24:
    *(int *)(unaff_r8 + unaff_r6 * 4) = unaff_r4[4];
    goto LAB_0c0c4b2a;
  case 0x25:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if ((iVar5 < 1) || (unaff_r6 < iVar5)) {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = 0;
    }
    else {
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = *(undefined4 *)(unaff_r8 + (unaff_r6 - iVar5) * 4);
    }
    goto LAB_0c0c4b2a;
  case 0x26:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if ((0 < iVar5) && (iVar5 <= unaff_r6)) {
      iVar8 = unaff_r6 - iVar5;
      uVar4 = *(undefined4 *)(unaff_r8 + iVar8 * 4);
      func_0x0c434b28(unaff_r8 + iVar8 * 4,unaff_r8 + iVar8 * 4 + 4,(iVar5 + -1) * 4);
      *(undefined4 *)(unaff_r4[6] + (unaff_r4[7] + 0x3fffffff) * 4) = uVar4;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x27:
    if (((*(uint *)(unaff_r8 + unaff_r6 * 4) & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
       ((piVar21[1] & 0xffffU) < (uint)*(ushort *)(unaff_r4 + 0xb))) {
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      (*(code *)unaff_r4[0x93])();
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    FUN_0c0be49e();
    goto LAB_0c0c4b2a;
  case 0x29:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if ((uVar15 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
      if (*(short *)((int)unaff_r4 + 0x12e) == 0) {
        bVar6 = 0xff;
      }
      else {
        bVar6 = 0xf7;
      }
      if ((short)unaff_r4[0x4c] != 0) {
        bVar6 = bVar6 & 0xef;
      }
      uVar15 = uVar15 & 0xffff;
      *(byte *)(unaff_r4[0xf] + uVar15) = bVar6 & *(byte *)(unaff_r4[0xf] + uVar15);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x2a:
    uVar15 = piVar21[1];
    if (unaff_r4[0x6a] + 1U <= uVar15) goto code_r0x0c0c4f90;
    uVar13 = unaff_r4[0x66];
    uVar7 = uVar13;
    if (uVar13 != 0) {
      uVar7 = uVar15 * 0x18 + uVar13;
    }
    if ((unaff_r4[0x6a] + 1U == unaff_r4[100]) && (uVar15 == *(uint *)(uVar7 + 0xc))) {
code_r0x0c0c4f74:
      if (*(char *)(uVar7 + 0x10) != '\0') {
        iVar5 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar5) goto code_r0x0c0c4f80;
        if (0 < *(int *)(unaff_r8 + unaff_r6 * 4)) {
          iVar8 = unaff_r4[0x6e];
          *(int *)(iVar8 + iVar5 * 0x10) = unaff_r4[0x59];
          iVar8 = iVar8 + iVar5 * 0x10;
          *(int *)(iVar8 + 4) = unaff_r4[0x5b] + 1;
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(unaff_r8 + unaff_r6 * 4);
          *(uint *)(iVar8 + 0xc) = uVar7;
          unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
          font_manager_unload_config_file();
          *(undefined1 *)(unaff_r4 + 0x5f) = 0;
          uVar15 = unaff_r4[0x9b] + *(int *)(unaff_r8 + unaff_r6 * 4);
          unaff_r4[0x9b] = uVar15;
          if ((uint)unaff_r4[0x9c] < uVar15) {
            unaff_r4[3] = 0x8b;
          }
        }
        goto LAB_0c0c4b2a;
      }
    }
    else if (uVar13 != 0) {
      uVar9 = unaff_r4[100] * 0x18 + uVar13;
      for (; uVar7 = uVar13, uVar13 < uVar9; uVar13 = uVar13 + 0x18) {
        if (uVar15 == *(uint *)(uVar13 + 0xc)) goto code_r0x0c0c4f74;
      }
      if (uVar9 != uVar13) goto code_r0x0c0c4f74;
    }
    goto code_r0x0c0c4f90;
  case 0x2b:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if ((uVar15 < unaff_r4[0x6a] + 1U) && (uVar7 = unaff_r4[0x66], uVar7 != 0)) {
      if ((unaff_r4[0x6a] + 1U != unaff_r4[100]) ||
         (uVar13 = uVar15 * 0x18 + uVar7, uVar15 != *(uint *)(uVar13 + 0xc))) {
        uVar9 = unaff_r4[100] * 0x18 + uVar7;
        for (; uVar13 = uVar7, uVar7 < uVar9; uVar7 = uVar7 + 0x18) {
          if (uVar15 == *(uint *)(uVar7 + 0xc)) goto code_r0x0c0c5034;
        }
        if (uVar9 == uVar7) goto code_r0x0c0c4f90;
      }
code_r0x0c0c5034:
      if (*(char *)(uVar13 + 0x10) != '\0') {
        iVar5 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar5) goto code_r0x0c0c4f80;
        iVar8 = unaff_r4[0x6e];
        *(int *)(iVar8 + iVar5 * 0x10) = unaff_r4[0x59];
        iVar8 = iVar8 + iVar5 * 0x10;
        *(int *)(iVar8 + 4) = unaff_r4[0x5b] + 1;
        *(undefined4 *)(iVar8 + 8) = 1;
        *(uint *)(iVar8 + 0xc) = uVar13;
        unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
        font_manager_unload_config_file();
        *(undefined1 *)(unaff_r4 + 0x5f) = 0;
        goto LAB_0c0c4b2a;
      }
    }
code_r0x0c0c4f90:
    unaff_r4[3] = 0x86;
    goto LAB_0c0c4b2a;
  case 0x2c:
    if (unaff_r4[0x59] == 3) {
      unaff_r4[3] = 0x9c;
    }
    else {
      piVar21 = (int *)unaff_r4[0x66];
      if (piVar21 == (int *)0x0) {
        piVar23 = (int *)0x0;
      }
      else {
        piVar23 = piVar21 + unaff_r4[100] * 6;
      }
      uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
      for (; piVar21 < piVar23; piVar21 = piVar21 + 6) {
        if (uVar15 == piVar21[3]) goto code_r0x0c0c50d6;
      }
      if (piVar21 == piVar23) {
        if ((uint)unaff_r4[100] < (uint)unaff_r4[0x65]) {
          unaff_r4[100] = unaff_r4[100] + 1;
          goto code_r0x0c0c50d6;
        }
      }
      else {
code_r0x0c0c50d6:
        if (uVar15 < 0x10000) {
          *piVar21 = unaff_r4[0x59];
          piVar21[3] = uVar15;
          piVar21[1] = unaff_r4[0x5b] + 1;
          *(undefined2 *)(piVar21 + 4) = 1;
          piVar21[5] = 0;
          if ((uint)unaff_r4[0x6a] < uVar15) {
            unaff_r4[0x6a] = uVar15;
          }
          do {
            iVar5 = gpu_draw_img_decoded();
            if (iVar5 != 0) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 == '-') {
              piVar21[2] = unaff_r4[0x5b];
              goto LAB_0c0c4b2a;
            }
          } while ((cVar1 != -0x77) && (cVar1 != ','));
          goto code_r0x0c0c5118;
        }
      }
      unaff_r4[3] = 0x8c;
    }
    goto LAB_0c0c4b2a;
  case 0x2d:
    if (unaff_r4[0x6c] < 1) {
      unaff_r4[3] = 0x88;
    }
    else {
      iVar5 = unaff_r4[0x6c] + -1;
      unaff_r4[0x6c] = iVar5;
      iVar5 = unaff_r4[0x6e] + iVar5 * 0x10;
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      if (*(int *)(iVar5 + 8) < 1) {
        font_manager_unload_config_file();
      }
      else {
        unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
        unaff_r4[0x5b] = *(int *)(*(int *)(iVar5 + 0xc) + 4);
      }
    }
    goto LAB_0c0c4b2a;
  case 0x2e:
  case 0x2f:
    uVar7 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if ((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
      if (uVar15 != 0x2e) {
        (*(code *)unaff_r4[0x90])();
        (*(code *)unaff_r4[0x8f])();
      }
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar7;
      *(undefined2 *)(unaff_r4 + 0x48) = uVar2;
      *(undefined2 *)((int)unaff_r4 + 0x122) = uVar2;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r4 + 0x267) != '\0')) {
      if (((char)unaff_r4[0x9a] != '\0') && (*(char *)((int)unaff_r4 + 0x269) != '\0'))
      goto LAB_0c0c4b2a;
      if (uVar15 == 0x30) {
        *(undefined1 *)((int)unaff_r4 + 0x269) = 1;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0x9a) = 1;
      }
    }
    if (*(short *)((int)unaff_r4 + 0x9a) != 0) {
      iVar5 = unaff_r4[0x27];
      iVar8 = unaff_r4[0x28];
      sVar24 = 0;
      if (uVar15 == 0x30) {
        bVar6 = 0x10;
      }
      else {
        bVar6 = 8;
      }
      iVar16 = unaff_r4[0x29];
      if (uVar15 == 0x30) {
        iVar5 = iVar5 + 4;
        iVar16 = iVar16 + 4;
        iVar8 = iVar8 + 4;
      }
      *(int *)(unaff_r7 + 0x2c) = iVar16;
      *(int *)(unaff_r7 + 0x24) = iVar5;
      *(int *)(unaff_r7 + 0x28) = iVar8;
      *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x26);
      uVar15 = 0;
      do {
        uVar13 = (uint)*(ushort *)(unaff_r4[0x2b] + sVar24 * 2) - (uint)*(ushort *)(unaff_r4 + 0x2c)
        ;
        uVar7 = uVar15;
        if (*(ushort *)(unaff_r4 + 0x26) <= uVar13) {
          uVar13 = *(ushort *)(unaff_r4 + 0x26) - 1;
        }
        do {
          uVar9 = uVar7;
          uVar7 = uVar9;
          if (uVar13 < uVar9) goto code_r0x0c0c5282;
          uVar7 = uVar9 + 1;
          uVar17 = uVar9;
        } while ((bVar6 & *(byte *)(unaff_r4[0x2a] + uVar9)) == 0);
        for (; uVar7 <= uVar13; uVar7 = uVar7 + 1) {
          if ((bVar6 & *(byte *)(unaff_r4[0x2a] + uVar7)) != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar17 + 1,uVar7 - 1);
            uVar17 = uVar7;
          }
        }
        if (uVar9 == uVar17) {
          iVar8 = *(int *)(unaff_r7 + 0x28);
          iVar5 = *(int *)(iVar8 + uVar17 * 8) - *(int *)(*(int *)(unaff_r7 + 0x24) + uVar17 * 8);
          if (iVar5 != 0) {
            for (; uVar15 < uVar17; uVar15 = uVar15 + 1) {
              *(int *)(iVar8 + uVar15 * 8) = *(int *)(iVar8 + uVar15 * 8) + iVar5;
            }
            while (uVar17 = uVar17 + 1, uVar17 <= uVar13) {
              *(int *)(iVar8 + uVar17 * 8) = *(int *)(iVar8 + uVar17 * 8) + iVar5;
            }
          }
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = uVar17;
          FUN_0c0c4694(unaff_r7 + 0x24,uVar17 + 1 & 0xffff,uVar13);
          if (uVar9 != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar15,uVar9 - 1,*(undefined4 *)(unaff_r7 + 0x10));
          }
        }
code_r0x0c0c5282:
        sVar24 = sVar24 + 1;
        uVar15 = uVar7;
      } while (sVar24 < *(short *)((int)unaff_r4 + 0x9a));
    }
    goto LAB_0c0c4b2a;
  case 0x32:
  case 0x33:
    if (unaff_r4[4] < unaff_r4[0x4d]) {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
    }
    else {
      iVar5 = fbdev_dma_copy_start();
      if (iVar5 != 0) goto LAB_0c0c4b2a;
      while (iVar5 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar5 + -1;
        if (*(ushort *)(unaff_r4[6] + (iVar5 + -1) * 4) < *(ushort *)(unaff_r4 + 0x1d)) {
          FUN_0c0bdfd8();
        }
        else if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x86;
          goto LAB_0c0c4b2a;
        }
        unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
      }
    }
    unaff_r4[0x4d] = 1;
    unaff_r4[8] = unaff_r4[7];
    goto LAB_0c0c4b2a;
  case 0x34:
  case 0x35:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if ((short)unaff_r4[0x58] == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = *(ushort *)((int)unaff_r4 + 0x76);
    }
    if ((uVar15 & 0xffff) < (uint)uVar14) {
      iVar5 = fbdev_dma_copy_start();
      if (iVar5 == 0) {
        iVar5 = (int)(short)uVar15;
        if (iVar5 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = (1 - (uint)*(ushort *)(unaff_r4 + 0x23)) +
                   (uint)*(ushort *)(unaff_r4[0x22] + (iVar5 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)unaff_r4[0x58] == 0) {
          uVar14 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          uVar14 = (1 - (short)unaff_r4[0x23]) + *(short *)(unaff_r4[0x22] + iVar5 * 2);
        }
        for (; uVar15 < uVar14; uVar15 = uVar15 + 1 & 0xffff) {
          if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
             (*(ushort *)(unaff_r7 + 0x1a) != uVar15)) {
            FUN_0c0bdfd8();
            uVar15 = extraout_r1;
          }
        }
      }
    }
    else if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      unaff_r4[3] = 0x86;
    }
    goto LAB_0c0c4b2a;
  case 0x36:
  case 0x37:
    if (*(uint *)(unaff_r8 + unaff_r6 * 4) < 2) {
      iVar5 = fbdev_dma_copy_start();
      if (iVar5 == 0) {
        if ((short)unaff_r4[0x58] == 0) {
          uVar14 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          if (((short)unaff_r4[0x58] != 1) || (*(short *)((int)unaff_r4 + 0x76) < 1))
          goto LAB_0c0c4b2a;
          uVar14 = *(short *)(unaff_r4[0x22] + (*(short *)((int)unaff_r4 + 0x76) + 0x7fffffff) * 2)
                   + 1;
        }
        for (uVar22 = 0; uVar22 < uVar14; uVar22 = uVar22 + 1) {
          if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
             (*(ushort *)(unaff_r7 + 0x1a) != uVar22)) {
            FUN_0c0bdfd8();
          }
        }
      }
    }
    else if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      unaff_r4[3] = 0x86;
    }
    goto LAB_0c0c4b2a;
  case 0x38:
    FUN_0c0be04c();
    goto LAB_0c0c4b2a;
  case 0x39:
    if (unaff_r4[4] < unaff_r4[0x4d]) {
code_r0x0c0c54ec:
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
    }
    else {
      if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
        bVar25 = true;
      }
      else {
        bVar25 = (short)unaff_r4[0x58] == 0;
      }
      if ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uint)*(ushort *)((int)unaff_r4 + 0x122))
      goto code_r0x0c0c54ec;
      iVar5 = (uint)*(ushort *)((int)unaff_r4 + 0x122) * 8;
      if (bVar25) {
        iVar8 = unaff_r4[0xc];
      }
      else {
        iVar8 = unaff_r4[0xe];
      }
      iVar8 = iVar8 + iVar5;
      uVar14 = *(ushort *)(unaff_r4 + 0x49);
      *(int *)(unaff_r7 + 0x10) = iVar5 + unaff_r4[0xd];
      if ((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0x14)) {
        if (bVar25) {
          pcVar20 = (code *)unaff_r4[0x91];
        }
        else {
          iVar5 = unaff_r4[0x17];
          if (unaff_r4[0x38] == unaff_r4[0x39]) {
            pcVar20 = (code *)unaff_r4[0x91];
          }
          else {
            *(int *)(unaff_r7 + 0xc) = unaff_r4[0x39];
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)((uint)uVar14 * 8 + iVar5 + 4) - *(int *)(iVar8 + 4),
                         *(undefined4 *)(unaff_r7 + 0xc));
            pcVar20 = (code *)unaff_r4[0x91];
          }
        }
        iVar5 = (*pcVar20)();
        uVar4 = (*(code *)unaff_r4[0x90])();
        *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      }
      else {
        iVar5 = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      while (iVar16 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar16 + -1;
        uVar15 = *(uint *)(unaff_r4[6] + (iVar16 + -1) * 4);
        if (uVar15 < *(ushort *)(unaff_r4 + 0x1d)) {
          *(uint *)(unaff_r7 + 8) = uVar15 << 3;
          if (bVar25) {
            pcVar20 = (code *)unaff_r4[0x91];
          }
          else {
            iVar16 = unaff_r4[0x39];
            if (unaff_r4[0x38] == iVar16) {
              pcVar20 = (code *)unaff_r4[0x91];
            }
            else {
              *(int *)(unaff_r7 + 4) = unaff_r4[0x20] + *(int *)(unaff_r7 + 8);
              FUN_0c0b50c8();
              FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 4) + 4) - *(int *)(iVar8 + 4),iVar16);
              pcVar20 = (code *)unaff_r4[0x91];
            }
          }
          iVar16 = (*pcVar20)();
          (*(code *)unaff_r4[0x90])();
          if ((iVar16 != 0) && (iVar5 != 0)) {
            FUN_0c0b52e8(iVar16,*(undefined4 *)(unaff_r7 + 0xc),iVar5);
          }
          (*(code *)unaff_r4[0x93])();
        }
        else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
        unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
      }
    }
    unaff_r4[0x4d] = 1;
    unaff_r4[8] = unaff_r4[7];
    goto LAB_0c0c4b2a;
  case 0x3a:
  case 0x3b:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    uVar7 = uVar15 & 0xffff;
    if ((uVar7 < *(ushort *)(unaff_r4 + 0x14)) &&
       ((uint)*(ushort *)(unaff_r4 + 0x48) < (uint)*(ushort *)(unaff_r4 + 0xb))) {
      iVar5 = uVar7 * 8;
      if (*(short *)((int)unaff_r4 + 0x15e) == 0) {
        iVar8 = unaff_r4[0x15];
        puVar10 = (undefined4 *)(unaff_r4[0xc] + (uint)*(ushort *)(unaff_r4 + 0x48) * 8);
        uVar4 = puVar10[1];
        *(undefined4 *)(iVar8 + iVar5) = *puVar10;
        ((undefined4 *)(iVar8 + iVar5))[1] = uVar4;
        (*(code *)unaff_r4[0x94])();
        iVar8 = unaff_r4[0x16];
        uVar4 = ((undefined4 *)(unaff_r4[0x15] + iVar5))[1];
        *(undefined4 *)(iVar8 + iVar5) = *(undefined4 *)(unaff_r4[0x15] + iVar5);
        ((undefined4 *)(iVar8 + iVar5))[1] = uVar4;
      }
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar15;
      *(undefined2 *)(unaff_r4 + 0x49) = uVar2;
      *(short *)((int)unaff_r4 + 0x122) = (short)unaff_r4[0x48];
      if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1f) < 0) {
        *(undefined2 *)(unaff_r4 + 0x48) = uVar2;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x3c:
    if ((unaff_r4[4] < unaff_r4[0x4d]) ||
       (*(ushort *)(unaff_r4 + 0xb) <= *(ushort *)(unaff_r4 + 0x48))) {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
    }
    else {
      while (iVar5 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar5 + -1;
        if ((*(uint *)(unaff_r4[6] + (iVar5 + -1) * 4) & 0xffff) <
            (uint)*(ushort *)(unaff_r4 + 0x14)) {
          (*(code *)unaff_r4[0x90])();
          (*(code *)unaff_r4[0x93])();
        }
        else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
        unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
      }
    }
    unaff_r4[0x4d] = 1;
    unaff_r4[8] = unaff_r4[7];
    goto LAB_0c0c4b2a;
  case 0x3d:
    unaff_r4[0x4f] = 2;
    unaff_r4[0x8f] = (int)&UNK_0c13dc87;
    goto LAB_0c0c4b2a;
  case 0x3e:
  case 0x3f:
    FUN_0c0be138();
    goto LAB_0c0c4b2a;
  case 0x40:
    bVar6 = *(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
    if ((uint)((iVar5 + 1) - unaff_r4[4]) <= (uint)bVar6) goto code_r0x0c0c4f80;
    uVar15 = 0;
    puVar12 = (uint *)(piVar21 + -1);
    while (uVar15 = uVar15 + 1, (uVar15 & 0xffff) <= (uint)bVar6) {
      puVar12 = puVar12 + 1;
      *puVar12 = (uint)*(byte *)(unaff_r4[0x5a] + uVar15 + unaff_r4[0x5b] + 1);
    }
    unaff_r4[8] = unaff_r4[8] + (uint)bVar6;
    goto LAB_0c0c4b2a;
  case 0x41:
    uVar15 = (uint)*(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
    if (uVar15 < (uint)((iVar5 + 1) - unaff_r4[4])) {
      unaff_r4[0x5b] = unaff_r4[0x5b] + 2;
      piVar23 = piVar21 + uVar15;
      for (; piVar23 != piVar21; piVar21 = piVar21 + 1) {
        iVar5 = FUN_0c0bdab8();
        *piVar21 = iVar5;
      }
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      unaff_r4[8] = unaff_r4[8] + uVar15;
    }
    else {
code_r0x0c0c4f80:
      unaff_r4[3] = 0x82;
    }
    goto LAB_0c0c4b2a;
  case 0x42:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if (uVar15 < *(ushort *)(unaff_r4 + 0x76)) {
      *(int *)(unaff_r4[0x77] + uVar15 * 4) = piVar21[1];
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x43:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if (uVar15 < *(ushort *)(unaff_r4 + 0x76)) {
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = *(undefined4 *)(unaff_r4[0x77] + uVar15 * 4);
    }
    else {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x44:
    if (*(uint *)(unaff_r8 + unaff_r6 * 4) < (uint)unaff_r4[0x60]) {
      (*(code *)unaff_r4[0x97])();
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x45:
    if (*(uint *)(unaff_r8 + unaff_r6 * 4) < (uint)unaff_r4[0x60]) {
      uVar4 = (*(code *)unaff_r4[0x96])();
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = uVar4;
    }
    else {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x46:
  case 0x47:
    if (*(uint *)(unaff_r8 + unaff_r6 * 4) < (uint)*(ushort *)(unaff_r4 + 0x1d)) {
      if (uVar15 == 0x46) {
        pcVar20 = (code *)unaff_r4[0x90];
      }
      else {
        pcVar20 = (code *)unaff_r4[0x91];
      }
      uVar15 = (*pcVar20)();
    }
    else {
      uVar15 = (uint)*(byte *)((int)unaff_r4 + 0x235);
      if (uVar15 != 0) {
        uVar15 = 0;
        unaff_r4[3] = 0x86;
      }
    }
    *(uint *)(unaff_r8 + unaff_r6 * 4) = uVar15;
    goto LAB_0c0c4b2a;
  case 0x48:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4) & 0xffff;
    if (uVar15 < *(ushort *)(unaff_r4 + 0x1d)) {
      iVar5 = uVar15 * 8;
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      if ((short)unaff_r4[0x58] == 0) {
        puVar18 = (undefined4 *)(unaff_r4[0x1e] + iVar5);
        puVar10 = (undefined4 *)(unaff_r4[0x1f] + iVar5);
        uVar4 = puVar10[1];
        *puVar18 = *puVar10;
        puVar18[1] = uVar4;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x49:
  case 0x4a:
    FUN_0c0c4588();
    goto LAB_0c0c4b2a;
  case 0x4b:
    uVar4 = (*(code *)unaff_r4[0x95])();
    *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = uVar4;
    goto LAB_0c0c4b2a;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x23) {
      uVar4 = (*(code *)unaff_r4[0x95])();
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = uVar4;
    }
    else {
      *(int *)(unaff_r8 + unaff_r6 * 4) = unaff_r4[0x36];
    }
    goto LAB_0c0c4b2a;
  case 0x4d:
    *(undefined1 *)(unaff_r4 + 0x50) = 1;
    goto LAB_0c0c4b2a;
  case 0x4e:
    *(undefined1 *)(unaff_r4 + 0x50) = 0;
    goto LAB_0c0c4b2a;
  case 0x4f:
    unaff_r4[3] = 0x87;
    goto LAB_0c0c4b2a;
  case 0x50:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)(*(int *)(unaff_r8 + unaff_r6 * 4) < piVar21[1]);
    goto LAB_0c0c4b2a;
  case 0x51:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)(*(int *)(unaff_r8 + unaff_r6 * 4) <= piVar21[1]);
    goto LAB_0c0c4b2a;
  case 0x52:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)(piVar21[1] < *(int *)(unaff_r8 + unaff_r6 * 4));
    goto LAB_0c0c4b2a;
  case 0x53:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)(piVar21[1] <= *(int *)(unaff_r8 + unaff_r6 * 4));
    goto LAB_0c0c4b2a;
  case 0x54:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)(*(int *)(unaff_r8 + unaff_r6 * 4) == piVar21[1]);
    goto LAB_0c0c4b2a;
  case 0x55:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4) - piVar21[1];
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar5;
    goto LAB_0c0c4b2a;
  case 0x56:
    uVar15 = (*(code *)unaff_r4[0x8f])();
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)((uVar15 & 0x7f) == 0x40);
    goto LAB_0c0c4b2a;
  case 0x57:
    uVar15 = (*(code *)unaff_r4[0x8f])();
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)((uVar15 & 0x7f) == 0);
    goto LAB_0c0c4b2a;
  case 0x58:
    if (*(int *)(unaff_r8 + unaff_r6 * 4) == 0) {
      iVar5 = 1;
      do {
        while( true ) {
          while( true ) {
            iVar8 = gpu_draw_img_decoded();
            if (iVar8 == 1) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 != 'X') break;
            iVar5 = iVar5 + 1;
          }
          if (cVar1 == 'Y') break;
          if ((cVar1 == '\x1b') && (iVar5 == 1)) goto LAB_0c0c4b2a;
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    goto LAB_0c0c4b2a;
  case 0x5a:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if ((iVar5 != 0) && (iVar5 = piVar21[1], iVar5 != 0)) {
      iVar5 = 1;
    }
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar5;
    goto LAB_0c0c4b2a;
  case 0x5b:
    if (*(int *)(unaff_r8 + unaff_r6 * 4) == 0) {
      iVar5 = piVar21[1];
      if (iVar5 != 0) {
        iVar5 = 1;
      }
    }
    else {
      iVar5 = 1;
    }
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar5;
    goto LAB_0c0c4b2a;
  case 0x5c:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = (uint)(*(int *)(unaff_r8 + unaff_r6 * 4) == 0);
    goto LAB_0c0c4b2a;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c0be3c0();
    goto LAB_0c0c4b2a;
  case 0x5e:
    *(short *)(unaff_r4 + 0x54) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x5f:
    uVar7 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    uVar15 = uVar7;
    if (6 < uVar7) {
      uVar15 = 0x84;
    }
    if (uVar7 < 7) {
      *(short *)((int)unaff_r4 + 0x152) = (short)uVar15;
    }
    if (6 < uVar7) {
      unaff_r4[3] = uVar15;
    }
    goto LAB_0c0c4b2a;
  case 0x60:
    *(int *)(unaff_r8 + unaff_r6 * 4) = *(int *)(unaff_r8 + unaff_r6 * 4) + piVar21[1];
    goto LAB_0c0c4b2a;
  case 0x61:
    *(int *)(unaff_r8 + unaff_r6 * 4) = *(int *)(unaff_r8 + unaff_r6 * 4) - piVar21[1];
    goto LAB_0c0c4b2a;
  case 0x62:
    uVar15 = piVar21[1];
    if (uVar15 == 0) {
      unaff_r4[3] = 0x85;
    }
    else {
      iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
      if (iVar5 < 0) {
        iVar8 = -1;
        iVar5 = -iVar5;
      }
      else {
        iVar8 = 1;
      }
      if ((int)uVar15 < 0) {
        uVar15 = -uVar15;
        iVar8 = -iVar8;
      }
      if (iVar5 + 0x40U < 0x20000) {
        uVar7 = iVar5 << 6;
code_r0x0c0c5c3e:
        uVar7 = uVar7 / uVar15;
      }
      else {
        FUN_0c0b526c(iVar5,0x40,unaff_r7 + 0x24);
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          uVar7 = *(uint *)(unaff_r7 + 0x24);
          goto code_r0x0c0c5c3e;
        }
        uVar7 = FUN_0c0b529e(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x24),uVar15);
      }
      if (iVar8 == -1) {
        uVar7 = -uVar7;
      }
      *(uint *)(unaff_r8 + unaff_r6 * 4) = uVar7;
    }
    goto LAB_0c0c4b2a;
  case 99:
    uVar4 = FUN_0c0b52e8(*(undefined4 *)(unaff_r8 + unaff_r6 * 4),piVar21[1],0x40);
    *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = uVar4;
    goto LAB_0c0c4b2a;
  case 100:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar5 < 0) {
      *(int *)(unaff_r8 + unaff_r6 * 4) = -iVar5;
    }
    goto LAB_0c0c4b2a;
  case 0x65:
    *(int *)(unaff_r8 + unaff_r6 * 4) = -*(int *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x66:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = *(uint *)(unaff_r8 + unaff_r6 * 4) & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x67:
    *(uint *)(unaff_r8 + unaff_r6 * 4) = *(int *)(unaff_r8 + unaff_r6 * 4) + 0x3fU & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar4 = (*(code *)unaff_r4[0x8f])();
    *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = uVar4;
    goto LAB_0c0c4b2a;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar4 = FUN_0c0bdba2();
    *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = uVar4;
    goto LAB_0c0c4b2a;
  case 0x70:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if (uVar15 < (uint)unaff_r4[0x60]) {
      iVar5 = unaff_r4[0x61];
      uVar4 = FUN_0c0b50c8(piVar21[1],unaff_r4[0x42]);
      *(undefined4 *)(iVar5 + uVar15 * 4) = uVar4;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar5 = (*(code *)unaff_r4[0x95])();
    uVar7 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    for (uVar15 = 1; iVar8 = unaff_r4[7], uVar15 <= uVar7; uVar15 = uVar15 + 1) {
      if (iVar8 < 2) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x81;
        }
        unaff_r4[7] = 0;
        break;
      }
      unaff_r4[7] = iVar8 + -2;
      if (*(uint *)(unaff_r4[6] + (iVar8 + -1) * 4) < (uint)unaff_r4[0x60]) {
        uVar13 = (uint)(*(int *)(unaff_r4[6] + (iVar8 + -2) * 4) << 0x18) >> 0x1c;
        if ((char)unaff_r4[0x5d] == 't') {
          uVar13 = uVar13 + 0x10;
        }
        else if ((char)unaff_r4[0x5d] == 'u') {
          uVar13 = uVar13 + 0x20;
        }
        if (iVar5 == uVar13 + *(ushort *)(unaff_r4 + 0x54)) {
          (*(code *)unaff_r4[0x98])();
        }
      }
      else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
    }
    unaff_r4[8] = unaff_r4[7];
    goto LAB_0c0c4b2a;
  case 0x76:
    FUN_0c0bdd38();
    unaff_r4[0x4f] = 6;
    unaff_r4[0x8f] = (int)&UNK_0c13dcb7;
    goto LAB_0c0c4b2a;
  case 0x77:
    FUN_0c0bdd38();
    unaff_r4[0x4f] = 7;
    unaff_r4[0x8f] = (int)&UNK_0c13dcf3;
    goto LAB_0c0c4b2a;
  case 0x78:
    if (piVar21[1] != 0) {
      FUN_0c0bdf7c();
    }
    goto LAB_0c0c4b2a;
  case 0x79:
    if (piVar21[1] == 0) {
      FUN_0c0bdf7c();
    }
    goto LAB_0c0c4b2a;
  case 0x7a:
    unaff_r4[0x4f] = 5;
    unaff_r4[0x8f] = (int)&UNK_0c13dba3;
    goto LAB_0c0c4b2a;
  case 0x7c:
    unaff_r4[0x4f] = 4;
    unaff_r4[0x8f] = (int)&UNK_0c13dc57;
    goto LAB_0c0c4b2a;
  case 0x7d:
    unaff_r4[0x4f] = 3;
    unaff_r4[0x8f] = (int)&UNK_0c13dc2b;
    goto LAB_0c0c4b2a;
  case 0x80:
    if ((((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r4 + 0x267) == '\0')) || ((char)unaff_r4[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r4 + 0x269) == '\0')) {
      if (unaff_r4[4] < unaff_r4[0x4d]) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x81;
        }
      }
      else {
        while (iVar5 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar5 + -1;
          uVar15 = *(uint *)(unaff_r4[6] + (iVar5 + -1) * 4);
          if ((uVar15 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x26)) {
            uVar15 = uVar15 & 0xffff;
            *(byte *)(unaff_r4[0x2a] + uVar15) = *(byte *)(unaff_r4[0x2a] + uVar15) ^ 1;
          }
          else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
          unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
        }
      }
    }
    unaff_r4[0x4d] = 1;
    unaff_r4[8] = unaff_r4[7];
    goto LAB_0c0c4b2a;
  case 0x81:
    if (((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28) &&
        (*(char *)((int)unaff_r4 + 0x267) != '\0')) &&
       (((char)unaff_r4[0x9a] != '\0' && (*(char *)((int)unaff_r4 + 0x269) != '\0'))))
    goto LAB_0c0c4b2a;
    uVar14 = *(ushort *)(piVar21 + 1);
    if (((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
       (uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4) & 0xffff, uVar15 < *(ushort *)(unaff_r4 + 0x26))
       ) {
      for (; (uVar15 & 0xffff) <= (uint)uVar14; uVar15 = uVar15 + 1) {
        *(byte *)(unaff_r4[0x2a] + uVar15) = *(byte *)(unaff_r4[0x2a] + uVar15) | 1;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28) &&
         (*(char *)((int)unaff_r4 + 0x267) != '\0')) && ((char)unaff_r4[0x9a] != '\0')) &&
       (*(char *)((int)unaff_r4 + 0x269) != '\0')) goto LAB_0c0c4b2a;
    uVar14 = *(ushort *)(piVar21 + 1);
    if (((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
       (uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4) & 0xffff, uVar15 < *(ushort *)(unaff_r4 + 0x26))
       ) {
      for (; (uVar15 & 0xffff) <= (uint)uVar14; uVar15 = uVar15 + 1) {
        *(byte *)(unaff_r4[0x2a] + uVar15) = *(byte *)(unaff_r4[0x2a] + uVar15) & 0xfe;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x85:
    uVar7 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    uVar15 = uVar7 & 0xff;
    if (uVar15 != 0xff) {
      if (uVar15 != 0) {
        if (((int)(uVar7 << 0x17) < 0) && (*(ushort *)(unaff_r4 + 0x40) <= uVar15)) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
        }
        if ((*(int *)(unaff_r8 + unaff_r6 * 4) << 0x16 < 0) &&
           (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
        }
        if ((*(int *)(unaff_r8 + unaff_r6 * 4) << 0x15 < 0) &&
           (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
        }
        if ((*(int *)(unaff_r8 + unaff_r6 * 4) << 0x14 < 0) &&
           (uVar15 < *(ushort *)(unaff_r4 + 0x40))) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
        }
        if ((*(int *)(unaff_r8 + unaff_r6 * 4) << 0x13 < 0) &&
           (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
        }
        if ((-1 < *(int *)(unaff_r8 + unaff_r6 * 4) << 0x12) ||
           (*(char *)((int)unaff_r4 + 0x11e) == '\0')) goto LAB_0c0c4b2a;
      }
      *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
      goto LAB_0c0c4b2a;
    }
    *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
    goto LAB_0c0c4b2a;
  case 0x86:
  case 0x87:
    uVar7 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if (((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
       ((piVar21[1] & 0xffffU) < (uint)*(ushort *)(unaff_r4 + 0x1d))) {
      uVar7 = uVar7 & 0xffff;
      uVar13 = piVar21[1] & 0xffff;
      iVar19 = *(int *)(unaff_r4[0x15] + uVar7 * 8 + 4);
      iVar16 = *(int *)(unaff_r4[0x1e] + uVar13 * 8 + 4);
      iVar8 = *(int *)(unaff_r4[0x15] + uVar7 * 8) - *(int *)(unaff_r4[0x1e] + uVar13 * 8);
      iVar5 = iVar19 - iVar16;
      if ((iVar8 == 0) && (iVar5 == 0)) {
        uVar15 = 0;
        iVar8 = 0x4000;
      }
      iVar3 = iVar8;
      if ((uVar15 & 1) != 0) {
        iVar3 = iVar16 - iVar19;
        iVar5 = iVar8;
      }
      FUN_0c476c90(iVar3,iVar5,(int)unaff_r4 + 0x126);
      iVar16 = *(int *)(uVar13 * 8 + unaff_r4[0x1f] + 4);
      iVar19 = *(int *)(uVar7 * 8 + unaff_r4[0x16] + 4);
      iVar8 = *(int *)(unaff_r4[0x16] + uVar7 * 8) - *(int *)(unaff_r4[0x1f] + uVar13 * 8);
      iVar5 = iVar19 - iVar16;
      if ((iVar8 == 0) && (iVar5 == 0)) {
        uVar15 = 0;
        iVar8 = 0x4000;
      }
      iVar3 = iVar8;
      if ((uVar15 & 1) != 0) {
        iVar3 = iVar16 - iVar19;
        iVar5 = iVar8;
      }
      FUN_0c476c90(iVar3,iVar5,(int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x88:
    uVar13 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    uVar7 = *(uint *)(*(int *)(*unaff_r4 + 0x60) + 0x40);
    uVar15 = uVar7;
    if ((uVar13 & 1) == 0) {
      uVar15 = 0;
    }
    if (((int)(uVar13 << 0x1e) < 0) && (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
      uVar15 = uVar15 | 0x100;
    }
    if (((int)(uVar13 << 0x1d) < 0) && (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
      uVar15 = uVar15 | 0x200;
    }
    if (((int)(uVar13 << 0x1c) < 0) && (*(int *)(*unaff_r4 + 0x2e0) != 0)) {
      uVar15 = uVar15 | 0x400;
    }
    if (((int)(uVar13 << 0x1a) < 0) && ((char)unaff_r4[0x99] != '\0')) {
      uVar15 = uVar15 | 0x1000;
    }
    if ((uVar7 == 0x28) && (*(char *)((int)unaff_r4 + 0x265) != '\0')) {
      if ((int)(uVar13 << 0x19) < 0) {
        uVar15 = uVar15 | 0x2000;
      }
      if (((int)(uVar13 << 0x17) < 0) && (*(char *)((int)unaff_r4 + 0x266) != '\0')) {
        uVar15 = uVar15 | 0x8000;
      }
      if ((int)(uVar13 << 0x15) < 0) {
        uVar15 = uVar15 | 0x20000;
      }
      if ((int)(uVar13 << 0x14) < 0) {
        uVar15 = uVar15 | 0x40000;
      }
      if (((int)(uVar13 << 0x13) < 0) && (*(char *)((int)unaff_r4 + 0x26a) != '\0')) {
        uVar15 = uVar15 | 0x80000;
      }
    }
    *(uint *)(unaff_r8 + unaff_r6 * 4) = uVar15;
    goto LAB_0c0c4b2a;
  case 0x89:
    if (unaff_r4[0x59] == 3) {
      unaff_r4[3] = 0x9c;
    }
    else {
      piVar23 = (int *)unaff_r4[0x69];
      uVar15 = unaff_r4[0x67];
      if (piVar23 == (int *)0x0) {
code_r0x0c0c6182:
        if (uVar15 < (uint)unaff_r4[0x68]) {
          unaff_r4[0x67] = uVar15 + 1;
          goto code_r0x0c0c61a8;
        }
code_r0x0c0c618a:
        unaff_r4[3] = 0x8d;
      }
      else {
        piVar11 = piVar23 + uVar15 * 6;
        for (; piVar23 < piVar11; piVar23 = piVar23 + 6) {
          if (piVar23[3] == *piVar21) goto code_r0x0c0c61a8;
        }
        if (piVar11 == piVar23) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
        uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
        if (0xff < uVar15) goto code_r0x0c0c618a;
        piVar23[3] = uVar15;
        piVar23[1] = unaff_r4[0x5b] + 1;
        *piVar23 = unaff_r4[0x59];
        *(undefined1 *)(piVar23 + 4) = 1;
        uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
        if ((uint)unaff_r4[0x6b] < uVar15) {
          unaff_r4[0x6b] = uVar15 & 0xff;
        }
        do {
          iVar5 = gpu_draw_img_decoded();
          if (iVar5 != 0) goto LAB_0c0c4b2a;
          cVar1 = (char)unaff_r4[0x5d];
          if (cVar1 == '-') {
            piVar23[2] = unaff_r4[0x5b];
            goto LAB_0c0c4b2a;
          }
        } while ((cVar1 != -0x77) && (cVar1 != ','));
code_r0x0c0c5118:
        unaff_r4[3] = 0x89;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x8a:
    iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
    iVar8 = piVar21[1];
    piVar21[1] = piVar21[2];
    piVar21[2] = iVar5;
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar8;
    goto LAB_0c0c4b2a;
  case 0x8b:
    if (*(int *)(unaff_r8 + unaff_r6 * 4) < piVar21[1]) {
      *(int *)(unaff_r8 + unaff_r6 * 4) = piVar21[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8c:
    if (piVar21[1] < *(int *)(unaff_r8 + unaff_r6 * 4)) {
      *(int *)(unaff_r8 + unaff_r6 * 4) = piVar21[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8d:
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    if (-1 < (int)uVar15) {
      unaff_r4[0x56] = uVar15 & 0xffff;
    }
    goto LAB_0c0c4b2a;
  case 0x8e:
    iVar5 = piVar21[1];
    uVar15 = iVar5 - 1;
    if (uVar15 < 3) {
      iVar16 = *(int *)(unaff_r8 + unaff_r6 * 4);
      iVar8 = 1 << (uVar15 & 0xff);
      if ((iVar16 == 0) || (iVar16 == iVar8)) {
        *(byte *)(unaff_r4 + 0x55) = *(byte *)(unaff_r4 + 0x55) & ~(byte)iVar8 | (byte)iVar16;
        if ((iVar5 == 3) && (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28)) {
          iVar16 = iVar16 + -4;
          if (iVar16 != 0) {
            iVar16 = 1;
          }
          *(char *)((int)unaff_r4 + 0x267) = (char)iVar16;
        }
        goto LAB_0c0c4b2a;
      }
    }
    break;
  case 0x91:
    puVar12 = *(uint **)(*unaff_r4 + 0x2e0);
    if (puVar12 == (uint *)0x0) goto LAB_0c0c62ee;
    uVar15 = *puVar12;
    if (uVar15 < (uint)((iVar5 + 1) - unaff_r4[4])) {
      uVar7 = puVar12[2];
      if (uVar7 == 0) {
        piVar23 = piVar21 + uVar15;
        for (; piVar23 != piVar21; piVar21 = piVar21 + 1) {
          *piVar21 = 0;
        }
      }
      else {
        for (uVar13 = 0; uVar15 != uVar13; uVar13 = uVar13 + 1) {
          piVar21[uVar13] = *(int *)(uVar7 + uVar13 * 4) >> 2;
        }
      }
      goto LAB_0c0c4b2a;
    }
    goto LAB_0c0c62ba;
  case 0x92:
    if (*(int *)(*unaff_r4 + 0x2e0) == 0) {
LAB_0c0c62ee:
      FUN_0c0be49e();
    }
    else {
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = 0x11;
    }
    goto LAB_0c0c4b2a;
  default:
    if (0xdf < uVar15) {
      lvx_font_create();
      goto LAB_0c0c4b2a;
    }
    if (0xbf < uVar15) {
      uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
      uVar14 = *(ushort *)(unaff_r4 + 0x48);
      if (((uVar15 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
         ((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0xb))) {
        if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
          pcVar20 = (code *)unaff_r4[0x91];
LAB_0c0c639c:
          (*pcVar20)();
        }
        else {
          iVar5 = unaff_r4[0xe];
          iVar8 = unaff_r4[0x39];
          if (unaff_r4[0x38] != iVar8) {
            *(uint *)(unaff_r7 + 0x10) = unaff_r4[0x17] + (uVar15 & 0xffff) * 8;
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 0x10) + 4) -
                         *(int *)((uint)uVar14 * 8 + iVar5 + 4),iVar8);
            pcVar20 = (code *)unaff_r4[0x91];
            goto LAB_0c0c639c;
          }
          uVar4 = (*(code *)unaff_r4[0x91])();
          FUN_0c0b50c8(uVar4,unaff_r4[0x38]);
        }
        if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1d) < 0) {
          (*(code *)unaff_r4[0x8f])();
        }
        else {
          FUN_0c0bdba2();
        }
        (*(code *)unaff_r4[0x90])();
        (*(code *)unaff_r4[0x93])();
      }
      else if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
      *(short *)(unaff_r4 + 0x49) = (short)uVar15;
      *(short *)((int)unaff_r4 + 0x122) = (short)unaff_r4[0x48];
      if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1b) < 0) {
        *(short *)(unaff_r4 + 0x48) = (short)uVar15;
      }
      goto LAB_0c0c4b2a;
    }
    if (0xb7 < uVar15) {
      uVar15 = uVar15 - 0xb7 & 0xffff;
      if ((uint)((iVar5 + 1) - unaff_r4[4]) <= uVar15) goto LAB_0c0c62ba;
      uVar7 = 0;
      unaff_r4[0x5b] = unaff_r4[0x5b] + 1;
      do {
        iVar5 = FUN_0c0bdab8();
        piVar21[uVar7] = iVar5;
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar15);
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      goto LAB_0c0c4b2a;
    }
    if (uVar15 < 0xb0) goto LAB_0c0c62ee;
    uVar15 = uVar15 - 0xaf & 0xffff;
    if (uVar15 < (uint)((iVar5 + 1) - unaff_r4[4])) {
      uVar7 = 1;
      puVar12 = (uint *)(piVar21 + -1);
      do {
        iVar5 = unaff_r4[0x5a] + uVar7;
        uVar7 = uVar7 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = (uint)*(byte *)(iVar5 + unaff_r4[0x5b]);
      } while ((uVar7 & 0xffff) <= uVar15);
      goto LAB_0c0c4b2a;
    }
LAB_0c0c62ba:
    unaff_r4[3] = 0x82;
    goto LAB_0c0c4b2a;
  }
  goto LAB_0c0c4c48;
code_r0x0c0c4c86:
  iVar5 = *(int *)(unaff_r8 + unaff_r6 * 4);
  if (iVar5 == 0) {
    unaff_r5 = unaff_r4 + 0x12;
    in_r12 = unaff_r4 + 0x2d;
    goto LAB_0c0c4ca2;
  }
  if (iVar5 == 1) goto code_r0x0c0c4c90;
LAB_0c0c4c48:
  if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
code_r0x0c0c4c52:
    unaff_r4[3] = 0x86;
  }
  goto LAB_0c0c4b2a;
code_r0x0c0c4c90:
  unaff_r5 = unaff_r4 + 0x12;
  in_r12 = unaff_r4 + 0x24;
  goto LAB_0c0c4ca2;
}


