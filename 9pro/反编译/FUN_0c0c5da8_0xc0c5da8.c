//  @ 0xc0c5da8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c5da8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  code *pcVar18;
  int *unaff_r4;
  int *piVar19;
  int unaff_r5;
  ushort uVar20;
  int iVar21;
  uint unaff_r6;
  int unaff_r7;
  int iVar22;
  uint unaff_r8;
  int *piVar23;
  short sVar24;
  bool bVar25;
  
code_r0x0c0c5da8:
  param_3 = param_3 + 0x20;
LAB_0c0c5d78:
  if (unaff_r5 == param_3 + *(ushort *)(unaff_r4 + 0x54)) {
    (*(code *)unaff_r4[0x98])();
  }
LAB_0c0c5d64:
  unaff_r6 = unaff_r6 + 1;
LAB_0c0c5d22:
  iVar16 = unaff_r4[7];
  if (unaff_r6 <= unaff_r8) {
    if (1 < iVar16) goto LAB_0c0c5d42;
    if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      unaff_r4[3] = 0x81;
    }
    unaff_r4[7] = 0;
  }
  unaff_r4[8] = unaff_r4[7];
LAB_0c0c4b2a:
  if (unaff_r4[3] != 0) {
    if ((unaff_r4[3] != 0x80) || (uVar13 = unaff_r4[0x69], uVar13 == 0)) goto LAB_0c0c6542;
    uVar6 = unaff_r4[0x67] * 0x18 + uVar13;
    while( true ) {
      if (uVar6 <= uVar13) goto LAB_0c0c6542;
      if ((*(char *)(uVar13 + 0x10) != '\0') && ((char)unaff_r4[0x5d] == *(char *)(uVar13 + 0xc)))
      break;
      uVar13 = uVar13 + 0x18;
    }
    iVar16 = unaff_r4[0x6c];
    if (iVar16 < unaff_r4[0x6d]) {
      iVar4 = unaff_r4[0x6e];
      *(int *)(iVar4 + iVar16 * 0x10) = unaff_r4[0x59];
      iVar4 = iVar4 + iVar16 * 0x10;
      *(int *)(iVar4 + 4) = unaff_r4[0x5b] + 1;
      *(undefined4 *)(iVar4 + 8) = 1;
      *(uint *)(iVar4 + 0xc) = uVar13;
      iVar16 = font_manager_unload_config_file();
      if (iVar16 == 1) goto LAB_0c0c6542;
      goto LAB_0c0c657c;
    }
    iVar16 = 0x86;
LAB_0c0c48f4:
    unaff_r4[3] = iVar16;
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
    iVar16 = 0x83;
    goto LAB_0c0c48f4;
  }
  if ((char)unaff_r4[0x7b] != '\0') {
    return 0;
  }
  iVar16 = unaff_r4[0x5b];
  bVar5 = *(byte *)(unaff_r4[0x5a] + iVar16);
  cVar1 = *(char *)(bVar5 + 0x2c638650);
  *(byte *)(unaff_r4 + 0x5d) = bVar5;
  unaff_r4[0x5e] = (int)cVar1;
  if (cVar1 < 0) {
    if (unaff_r4[0x5c] <= iVar16 + 1) goto LAB_0c0c658c;
    unaff_r4[0x5e] =
         2 - (int)(short)(ushort)*(byte *)(unaff_r4[0x5a] + iVar16 + 1) * (int)(short)cVar1;
  }
  if (unaff_r4[0x5c] < iVar16 + unaff_r4[0x5e]) goto LAB_0c0c658c;
  iVar16 = unaff_r4[4] - (uint)(*(byte *)(bVar5 + 0x2c6371c8) >> 4);
  unaff_r4[7] = iVar16;
  if (iVar16 < 0) {
    if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      iVar16 = 0x81;
      goto LAB_0c0c48f4;
    }
    for (uVar13 = 0;
        (uVar13 & 0xffff) < (uint)(*(byte *)(*(byte *)(unaff_r4 + 0x5d) + 0x2c6371c8) >> 4);
        uVar13 = uVar13 + 1) {
      *(undefined4 *)(unaff_r4[6] + uVar13 * 4) = 0;
    }
    unaff_r4[7] = 0;
  }
  uVar13 = (uint)*(byte *)(unaff_r4 + 0x5d);
  if (uVar13 == 0x91) {
    if (*(int **)(*unaff_r4 + 0x2e0) != (int *)0x0) {
      uVar6 = unaff_r4[7];
      iVar16 = **(int **)(*unaff_r4 + 0x2e0);
      goto LAB_0c0c4946;
    }
  }
  else {
    iVar16 = unaff_r4[7];
    uVar6 = *(byte *)(uVar13 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
    unaff_r4[8] = uVar6 + iVar16;
  }
  iVar16 = unaff_r4[5];
  if (iVar16 < unaff_r4[8]) {
    iVar16 = 0x82;
    goto LAB_0c0c48f4;
  }
  iVar22 = unaff_r4[6];
  iVar21 = unaff_r4[7];
  *(undefined1 *)(unaff_r4 + 0x5f) = 1;
  unaff_r4[3] = 0;
  iVar17 = FUN_0c0c5084;
  iVar4 = _FUN_0c0c5084;
  piVar19 = (int *)(iVar22 + iVar21 * 4);
  switch(uVar13) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar20 = (ushort)((uVar13 & 1) << 0xe);
    uVar12 = uVar20 ^ 0x4000;
    if (uVar13 < 4) {
      *(ushort *)((int)unaff_r4 + 0x12a) = uVar20;
    }
    if (uVar13 < 4) {
      *(ushort *)(unaff_r4 + 0x4b) = uVar12;
    }
    if (uVar13 < 4) {
      *(ushort *)((int)unaff_r4 + 0x126) = uVar20;
    }
    if (uVar13 < 4) {
      *(ushort *)(unaff_r4 + 0x4a) = uVar12;
    }
    bVar25 = (*(byte *)(unaff_r4 + 0x5d) & 2) == 0;
    if (bVar25) {
      *(ushort *)((int)unaff_r4 + 0x12e) = uVar20;
    }
    if (bVar25) {
      *(ushort *)(unaff_r4 + 0x4c) = uVar12;
    }
    goto code_r0x0c0c4b24;
  case 6:
  case 7:
    iVar16 = FUN_0c0bee94();
    if (iVar16 == 0) {
      *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
    }
    goto LAB_0c0c4b2a;
  case 8:
  case 9:
    iVar16 = FUN_0c0bee94();
    if (iVar16 == 0) {
code_r0x0c0c4b24:
      FUN_0c0bde2c();
    }
    goto LAB_0c0c4b2a;
  case 10:
    func_0x0c476c90((int)*(short *)(iVar22 + iVar21 * 4),(int)(short)piVar19[1],
                    (int)unaff_r4 + 0x12a);
    *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xb:
    func_0x0c476c90((int)*(short *)(iVar22 + iVar21 * 4),(int)(short)piVar19[1],
                    (int)unaff_r4 + 0x12e);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xc:
    *(int *)(iVar22 + iVar21 * 4) = (int)*(short *)((int)unaff_r4 + 0x12a);
    piVar19[1] = (int)(short)unaff_r4[0x4b];
    goto LAB_0c0c4b2a;
  case 0xd:
    *(int *)(iVar22 + iVar21 * 4) = (int)*(short *)((int)unaff_r4 + 0x12e);
    piVar19[1] = (int)(short)unaff_r4[0x4c];
    goto LAB_0c0c4b2a;
  case 0xe:
    *(undefined4 *)((int)unaff_r4 + 0x12e) = *(undefined4 *)((int)unaff_r4 + 0x12a);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xf:
    FUN_0c0becd6();
    goto LAB_0c0c4b2a;
  case 0x10:
    *(short *)(unaff_r4 + 0x48) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x11:
    *(short *)((int)unaff_r4 + 0x122) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x12:
    *(short *)(unaff_r4 + 0x49) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x13:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar16 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar16 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar16 = piVar19[1];
    iVar4 = piVar19[2];
    iVar17 = piVar19[3];
    unaff_r4[9] = *piVar19;
    unaff_r4[10] = iVar16;
    unaff_r4[0xb] = iVar4;
    unaff_r4[0xc] = iVar17;
    iVar16 = piVar19[5];
    iVar4 = piVar19[6];
    iVar17 = piVar19[7];
    unaff_r4[0xd] = piVar19[4];
    unaff_r4[0xe] = iVar16;
    unaff_r4[0xf] = iVar4;
    unaff_r4[0x10] = iVar17;
    unaff_r4[0x11] = piVar19[8];
    *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x14:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar16 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar16 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar16 = piVar19[1];
    iVar4 = piVar19[2];
    iVar17 = piVar19[3];
    unaff_r4[0x12] = *piVar19;
    unaff_r4[0x13] = iVar16;
    unaff_r4[0x14] = iVar4;
    unaff_r4[0x15] = iVar17;
    iVar16 = piVar19[5];
    iVar4 = piVar19[6];
    iVar17 = piVar19[7];
    unaff_r4[0x16] = piVar19[4];
    unaff_r4[0x17] = iVar16;
    unaff_r4[0x18] = iVar4;
    unaff_r4[0x19] = iVar17;
    unaff_r4[0x1a] = piVar19[8];
    *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x15:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar16 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar16 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar16 = piVar19[1];
    iVar4 = piVar19[2];
    iVar17 = piVar19[3];
    unaff_r4[0x1b] = *piVar19;
    unaff_r4[0x1c] = iVar16;
    unaff_r4[0x1d] = iVar4;
    unaff_r4[0x1e] = iVar17;
    iVar16 = piVar19[5];
    iVar4 = piVar19[6];
    iVar17 = piVar19[7];
    unaff_r4[0x1f] = piVar19[4];
    unaff_r4[0x20] = iVar16;
    unaff_r4[0x21] = iVar4;
    unaff_r4[0x22] = iVar17;
    unaff_r4[0x23] = piVar19[8];
    *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x16:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar16 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar16 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar16 = piVar19[1];
    iVar4 = piVar19[2];
    iVar17 = piVar19[3];
    unaff_r4[9] = *piVar19;
    unaff_r4[10] = iVar16;
    unaff_r4[0xb] = iVar4;
    unaff_r4[0xc] = iVar17;
    iVar16 = piVar19[5];
    iVar4 = piVar19[6];
    iVar17 = piVar19[7];
    unaff_r4[0xd] = piVar19[4];
    unaff_r4[0xe] = iVar16;
    unaff_r4[0xf] = iVar4;
    unaff_r4[0x10] = iVar17;
    unaff_r4[0x11] = piVar19[8];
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
    *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x17:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar16 < 0) {
      unaff_r4[3] = 0x84;
    }
    else {
      if (iVar16 < 0x10000) {
        unaff_r4[0x4d] = iVar16;
      }
      if (0xffff < iVar16) {
        unaff_r4[0x4d] = 0xffff;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x18:
    unaff_r4[0x4f] = 1;
    unaff_r4[0x8f] = iVar4;
    goto LAB_0c0c4b2a;
  case 0x19:
    unaff_r4[0x4f] = 0;
    unaff_r4[0x8f] = iVar17;
    goto LAB_0c0c4b2a;
  case 0x1a:
    unaff_r4[0x4e] = *(int *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x1b:
    iVar16 = 1;
    do {
      while( true ) {
        iVar4 = gpu_draw_img_decoded();
        if (iVar4 == 1) goto LAB_0c0c4b2a;
        if ((char)unaff_r4[0x5d] != 'X') break;
        iVar16 = iVar16 + 1;
      }
    } while (((char)unaff_r4[0x5d] != 'Y') || (iVar16 = iVar16 + -1, iVar16 != 0));
    goto LAB_0c0c4b2a;
  case 0x1c:
    FUN_0c0bdf7c();
    goto LAB_0c0c4b2a;
  case 0x1d:
    unaff_r4[0x51] = *(int *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x1e:
    unaff_r4[0x52] = *(int *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x1f:
    iVar16 = FUN_0c0b50c8(*(undefined4 *)(iVar22 + iVar21 * 4),unaff_r4[0x42]);
    unaff_r4[0x53] = iVar16;
    goto LAB_0c0c4b2a;
  case 0x20:
    piVar19[1] = *(int *)(iVar22 + iVar21 * 4);
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c0c4b2a;
  case 0x22:
    unaff_r4[8] = 0;
    goto LAB_0c0c4b2a;
  case 0x23:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    *(int *)(iVar22 + iVar21 * 4) = piVar19[1];
    piVar19[1] = iVar16;
    goto LAB_0c0c4b2a;
  case 0x24:
    *(int *)(iVar22 + iVar21 * 4) = unaff_r4[4];
    goto LAB_0c0c4b2a;
  case 0x25:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if ((iVar16 < 1) || (iVar21 < iVar16)) {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
      *(undefined4 *)(iVar22 + iVar21 * 4) = 0;
    }
    else {
      *(undefined4 *)(iVar22 + iVar21 * 4) = *(undefined4 *)(iVar22 + (iVar21 - iVar16) * 4);
    }
    goto LAB_0c0c4b2a;
  case 0x26:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if ((0 < iVar16) && (iVar16 <= iVar21)) {
      iVar21 = iVar21 - iVar16;
      uVar3 = *(undefined4 *)(iVar22 + iVar21 * 4);
      func_0x0c434b28(iVar22 + iVar21 * 4,iVar22 + iVar21 * 4 + 4,(iVar16 + -1) * 4);
      *(undefined4 *)(unaff_r4[6] + (unaff_r4[7] + 0x3fffffff) * 4) = uVar3;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x27:
    if (((*(uint *)(iVar22 + iVar21 * 4) & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
       ((piVar19[1] & 0xffffU) < (uint)*(ushort *)(unaff_r4 + 0xb))) {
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
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    if ((uVar13 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
      if (*(short *)((int)unaff_r4 + 0x12e) == 0) {
        bVar5 = 0xff;
      }
      else {
        bVar5 = 0xf7;
      }
      if ((short)unaff_r4[0x4c] != 0) {
        bVar5 = bVar5 & 0xef;
      }
      uVar13 = uVar13 & 0xffff;
      *(byte *)(unaff_r4[0xf] + uVar13) = bVar5 & *(byte *)(unaff_r4[0xf] + uVar13);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x2a:
    uVar13 = piVar19[1];
    if (unaff_r4[0x6a] + 1U <= uVar13) goto LAB_0c0c4f90;
    uVar11 = unaff_r4[0x66];
    uVar6 = uVar11;
    if (uVar11 != 0) {
      uVar6 = uVar13 * 0x18 + uVar11;
    }
    if ((unaff_r4[0x6a] + 1U == unaff_r4[100]) && (uVar13 == *(uint *)(uVar6 + 0xc))) {
LAB_0c0c4f74:
      if (*(char *)(uVar6 + 0x10) != '\0') {
        iVar16 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar16) goto LAB_0c0c4f80;
        if (0 < *(int *)(iVar22 + iVar21 * 4)) {
          iVar4 = unaff_r4[0x6e];
          *(int *)(iVar4 + iVar16 * 0x10) = unaff_r4[0x59];
          iVar4 = iVar4 + iVar16 * 0x10;
          *(int *)(iVar4 + 4) = unaff_r4[0x5b] + 1;
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar22 + iVar21 * 4);
          *(uint *)(iVar4 + 0xc) = uVar6;
          unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
          font_manager_unload_config_file();
          *(undefined1 *)(unaff_r4 + 0x5f) = 0;
          uVar13 = unaff_r4[0x9b] + *(int *)(iVar22 + iVar21 * 4);
          unaff_r4[0x9b] = uVar13;
          if ((uint)unaff_r4[0x9c] < uVar13) {
            unaff_r4[3] = 0x8b;
          }
        }
        goto LAB_0c0c4b2a;
      }
    }
    else if (uVar11 != 0) {
      uVar7 = unaff_r4[100] * 0x18 + uVar11;
      for (; uVar6 = uVar11, uVar11 < uVar7; uVar11 = uVar11 + 0x18) {
        if (uVar13 == *(uint *)(uVar11 + 0xc)) goto LAB_0c0c4f74;
      }
      if (uVar7 != uVar11) goto LAB_0c0c4f74;
    }
    goto LAB_0c0c4f90;
  case 0x2b:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    if ((uVar13 < unaff_r4[0x6a] + 1U) && (uVar6 = unaff_r4[0x66], uVar6 != 0)) {
      if ((unaff_r4[0x6a] + 1U != unaff_r4[100]) ||
         (uVar11 = uVar13 * 0x18 + uVar6, uVar13 != *(uint *)(uVar11 + 0xc))) {
        uVar7 = unaff_r4[100] * 0x18 + uVar6;
        for (; uVar11 = uVar6, uVar6 < uVar7; uVar6 = uVar6 + 0x18) {
          if (uVar13 == *(uint *)(uVar6 + 0xc)) goto LAB_0c0c5034;
        }
        if (uVar7 == uVar6) goto LAB_0c0c4f90;
      }
LAB_0c0c5034:
      if (*(char *)(uVar11 + 0x10) != '\0') {
        iVar16 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar16) goto LAB_0c0c4f80;
        iVar4 = unaff_r4[0x6e];
        *(int *)(iVar4 + iVar16 * 0x10) = unaff_r4[0x59];
        iVar4 = iVar4 + iVar16 * 0x10;
        *(int *)(iVar4 + 4) = unaff_r4[0x5b] + 1;
        *(undefined4 *)(iVar4 + 8) = 1;
        *(uint *)(iVar4 + 0xc) = uVar11;
        unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
        font_manager_unload_config_file();
        *(undefined1 *)(unaff_r4 + 0x5f) = 0;
        goto LAB_0c0c4b2a;
      }
    }
LAB_0c0c4f90:
    unaff_r4[3] = 0x86;
    goto LAB_0c0c4b2a;
  case 0x2c:
    if (unaff_r4[0x59] == 3) {
      unaff_r4[3] = 0x9c;
    }
    else {
      piVar19 = (int *)unaff_r4[0x66];
      if (piVar19 == (int *)0x0) {
        piVar23 = (int *)0x0;
      }
      else {
        piVar23 = piVar19 + unaff_r4[100] * 6;
      }
      uVar13 = *(uint *)(iVar22 + iVar21 * 4);
      for (; piVar19 < piVar23; piVar19 = piVar19 + 6) {
        if (uVar13 == piVar19[3]) goto LAB_0c0c50d6;
      }
      if (piVar19 == piVar23) {
        if ((uint)unaff_r4[100] < (uint)unaff_r4[0x65]) {
          unaff_r4[100] = unaff_r4[100] + 1;
          goto LAB_0c0c50d6;
        }
      }
      else {
LAB_0c0c50d6:
        if (uVar13 < 0x10000) {
          *piVar19 = unaff_r4[0x59];
          piVar19[3] = uVar13;
          piVar19[1] = unaff_r4[0x5b] + 1;
          *(undefined2 *)(piVar19 + 4) = 1;
          piVar19[5] = 0;
          if ((uint)unaff_r4[0x6a] < uVar13) {
            unaff_r4[0x6a] = uVar13;
          }
          do {
            iVar16 = gpu_draw_img_decoded();
            if (iVar16 != 0) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 == '-') {
              piVar19[2] = unaff_r4[0x5b];
              goto LAB_0c0c4b2a;
            }
          } while ((cVar1 != -0x77) && (cVar1 != ','));
          goto LAB_0c0c5118;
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
      iVar16 = unaff_r4[0x6c] + -1;
      unaff_r4[0x6c] = iVar16;
      iVar16 = unaff_r4[0x6e] + iVar16 * 0x10;
      *(int *)(iVar16 + 8) = *(int *)(iVar16 + 8) + -1;
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      if (*(int *)(iVar16 + 8) < 1) {
        font_manager_unload_config_file();
      }
      else {
        unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
        unaff_r4[0x5b] = *(int *)(*(int *)(iVar16 + 0xc) + 4);
      }
    }
    goto LAB_0c0c4b2a;
  case 0x2e:
  case 0x2f:
    uVar6 = *(uint *)(iVar22 + iVar21 * 4);
    if ((uVar6 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
      if (uVar13 != 0x2e) {
        (*(code *)unaff_r4[0x90])();
        (*(code *)unaff_r4[0x8f])();
      }
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar6;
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
      if (uVar13 == 0x30) {
        *(undefined1 *)((int)unaff_r4 + 0x269) = 1;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0x9a) = 1;
      }
    }
    if (*(short *)((int)unaff_r4 + 0x9a) != 0) {
      iVar16 = unaff_r4[0x27];
      iVar4 = unaff_r4[0x28];
      sVar24 = 0;
      if (uVar13 == 0x30) {
        bVar5 = 0x10;
      }
      else {
        bVar5 = 8;
      }
      iVar17 = unaff_r4[0x29];
      if (uVar13 == 0x30) {
        iVar16 = iVar16 + 4;
        iVar17 = iVar17 + 4;
        iVar4 = iVar4 + 4;
      }
      *(int *)(unaff_r7 + 0x2c) = iVar17;
      *(int *)(unaff_r7 + 0x24) = iVar16;
      *(int *)(unaff_r7 + 0x28) = iVar4;
      *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x26);
      uVar13 = 0;
      do {
        uVar11 = (uint)*(ushort *)(unaff_r4[0x2b] + sVar24 * 2) - (uint)*(ushort *)(unaff_r4 + 0x2c)
        ;
        uVar6 = uVar13;
        if (*(ushort *)(unaff_r4 + 0x26) <= uVar11) {
          uVar11 = *(ushort *)(unaff_r4 + 0x26) - 1;
        }
        do {
          uVar7 = uVar6;
          uVar6 = uVar7;
          if (uVar11 < uVar7) goto code_r0x0c0c5282;
          uVar6 = uVar7 + 1;
          uVar14 = uVar7;
        } while ((bVar5 & *(byte *)(unaff_r4[0x2a] + uVar7)) == 0);
        for (; uVar6 <= uVar11; uVar6 = uVar6 + 1) {
          if ((bVar5 & *(byte *)(unaff_r4[0x2a] + uVar6)) != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar14 + 1,uVar6 - 1);
            uVar14 = uVar6;
          }
        }
        if (uVar7 == uVar14) {
          iVar4 = *(int *)(unaff_r7 + 0x28);
          iVar16 = *(int *)(iVar4 + uVar14 * 8) - *(int *)(*(int *)(unaff_r7 + 0x24) + uVar14 * 8);
          if (iVar16 != 0) {
            for (; uVar13 < uVar14; uVar13 = uVar13 + 1) {
              *(int *)(iVar4 + uVar13 * 8) = *(int *)(iVar4 + uVar13 * 8) + iVar16;
            }
            while (uVar14 = uVar14 + 1, uVar14 <= uVar11) {
              *(int *)(iVar4 + uVar14 * 8) = *(int *)(iVar4 + uVar14 * 8) + iVar16;
            }
          }
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = uVar14;
          FUN_0c0c4694(unaff_r7 + 0x24,uVar14 + 1 & 0xffff,uVar11);
          if (uVar7 != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar13,uVar7 - 1,*(undefined4 *)(unaff_r7 + 0x10));
          }
        }
code_r0x0c0c5282:
        sVar24 = sVar24 + 1;
        uVar13 = uVar6;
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
      iVar16 = fbdev_dma_copy_start();
      if (iVar16 != 0) goto LAB_0c0c4b2a;
      while (iVar16 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar16 + -1;
        if (*(ushort *)(unaff_r4[6] + (iVar16 + -1) * 4) < *(ushort *)(unaff_r4 + 0x1d)) {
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
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    if ((short)unaff_r4[0x58] == 0) {
      uVar12 = 1;
    }
    else {
      uVar12 = *(ushort *)((int)unaff_r4 + 0x76);
    }
    if ((uVar13 & 0xffff) < (uint)uVar12) {
      iVar16 = fbdev_dma_copy_start();
      if (iVar16 == 0) {
        iVar16 = (int)(short)uVar13;
        if (iVar16 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (1 - (uint)*(ushort *)(unaff_r4 + 0x23)) +
                   (uint)*(ushort *)(unaff_r4[0x22] + (iVar16 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)unaff_r4[0x58] == 0) {
          uVar12 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          uVar12 = (1 - (short)unaff_r4[0x23]) + *(short *)(unaff_r4[0x22] + iVar16 * 2);
        }
        for (; uVar13 < uVar12; uVar13 = uVar13 + 1 & 0xffff) {
          if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
             (*(ushort *)(unaff_r7 + 0x1a) != uVar13)) {
            FUN_0c0bdfd8();
            uVar13 = extraout_r1;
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
    if (*(uint *)(iVar22 + iVar21 * 4) < 2) {
      iVar16 = fbdev_dma_copy_start();
      if (iVar16 == 0) {
        if ((short)unaff_r4[0x58] == 0) {
          uVar12 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          if (((short)unaff_r4[0x58] != 1) || (*(short *)((int)unaff_r4 + 0x76) < 1))
          goto LAB_0c0c4b2a;
          uVar12 = *(short *)(unaff_r4[0x22] + (*(short *)((int)unaff_r4 + 0x76) + 0x7fffffff) * 2)
                   + 1;
        }
        for (uVar20 = 0; uVar20 < uVar12; uVar20 = uVar20 + 1) {
          if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
             (*(ushort *)(unaff_r7 + 0x1a) != uVar20)) {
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
      iVar16 = (uint)*(ushort *)((int)unaff_r4 + 0x122) * 8;
      if (bVar25) {
        iVar4 = unaff_r4[0xc];
      }
      else {
        iVar4 = unaff_r4[0xe];
      }
      iVar4 = iVar4 + iVar16;
      uVar12 = *(ushort *)(unaff_r4 + 0x49);
      *(int *)(unaff_r7 + 0x10) = iVar16 + unaff_r4[0xd];
      if ((uint)uVar12 < (uint)*(ushort *)(unaff_r4 + 0x14)) {
        if (bVar25) {
          pcVar18 = (code *)unaff_r4[0x91];
        }
        else {
          iVar16 = unaff_r4[0x17];
          if (unaff_r4[0x38] == unaff_r4[0x39]) {
            pcVar18 = (code *)unaff_r4[0x91];
          }
          else {
            *(int *)(unaff_r7 + 0xc) = unaff_r4[0x39];
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)((uint)uVar12 * 8 + iVar16 + 4) - *(int *)(iVar4 + 4),
                         *(undefined4 *)(unaff_r7 + 0xc));
            pcVar18 = (code *)unaff_r4[0x91];
          }
        }
        iVar16 = (*pcVar18)();
        uVar3 = (*(code *)unaff_r4[0x90])();
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      }
      else {
        iVar16 = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      while (iVar17 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar17 + -1;
        uVar13 = *(uint *)(unaff_r4[6] + (iVar17 + -1) * 4);
        if (uVar13 < *(ushort *)(unaff_r4 + 0x1d)) {
          *(uint *)(unaff_r7 + 8) = uVar13 << 3;
          if (bVar25) {
            pcVar18 = (code *)unaff_r4[0x91];
          }
          else {
            iVar17 = unaff_r4[0x39];
            if (unaff_r4[0x38] == iVar17) {
              pcVar18 = (code *)unaff_r4[0x91];
            }
            else {
              *(int *)(unaff_r7 + 4) = unaff_r4[0x20] + *(int *)(unaff_r7 + 8);
              FUN_0c0b50c8();
              FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 4) + 4) - *(int *)(iVar4 + 4),iVar17);
              pcVar18 = (code *)unaff_r4[0x91];
            }
          }
          iVar17 = (*pcVar18)();
          (*(code *)unaff_r4[0x90])();
          if ((iVar17 != 0) && (iVar16 != 0)) {
            FUN_0c0b52e8(iVar17,*(undefined4 *)(unaff_r7 + 0xc),iVar16);
          }
          (*(code *)unaff_r4[0x93])();
        }
        else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
        unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
      }
    }
    unaff_r4[0x4d] = 1;
    unaff_r4[8] = unaff_r4[7];
    goto LAB_0c0c4b2a;
  case 0x3a:
  case 0x3b:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    uVar6 = uVar13 & 0xffff;
    if ((uVar6 < *(ushort *)(unaff_r4 + 0x14)) &&
       ((uint)*(ushort *)(unaff_r4 + 0x48) < (uint)*(ushort *)(unaff_r4 + 0xb))) {
      iVar16 = uVar6 * 8;
      if (*(short *)((int)unaff_r4 + 0x15e) == 0) {
        iVar4 = unaff_r4[0x15];
        puVar8 = (undefined4 *)(unaff_r4[0xc] + (uint)*(ushort *)(unaff_r4 + 0x48) * 8);
        uVar3 = puVar8[1];
        *(undefined4 *)(iVar4 + iVar16) = *puVar8;
        ((undefined4 *)(iVar4 + iVar16))[1] = uVar3;
        (*(code *)unaff_r4[0x94])();
        iVar4 = unaff_r4[0x16];
        uVar3 = ((undefined4 *)(unaff_r4[0x15] + iVar16))[1];
        *(undefined4 *)(iVar4 + iVar16) = *(undefined4 *)(unaff_r4[0x15] + iVar16);
        ((undefined4 *)(iVar4 + iVar16))[1] = uVar3;
      }
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar13;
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
      while (iVar16 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar16 + -1;
        if ((*(uint *)(unaff_r4[6] + (iVar16 + -1) * 4) & 0xffff) <
            (uint)*(ushort *)(unaff_r4 + 0x14)) {
          (*(code *)unaff_r4[0x90])();
          (*(code *)unaff_r4[0x93])();
        }
        else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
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
    bVar5 = *(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
    if ((uint)((iVar16 + 1) - unaff_r4[4]) <= (uint)bVar5) goto LAB_0c0c4f80;
    uVar13 = 0;
    puVar10 = (uint *)(piVar19 + -1);
    while (uVar13 = uVar13 + 1, (uVar13 & 0xffff) <= (uint)bVar5) {
      puVar10 = puVar10 + 1;
      *puVar10 = (uint)*(byte *)(unaff_r4[0x5a] + uVar13 + unaff_r4[0x5b] + 1);
    }
    unaff_r4[8] = unaff_r4[8] + (uint)bVar5;
    goto LAB_0c0c4b2a;
  case 0x41:
    uVar13 = (uint)*(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
    if (uVar13 < (uint)((iVar16 + 1) - unaff_r4[4])) {
      unaff_r4[0x5b] = unaff_r4[0x5b] + 2;
      piVar23 = piVar19 + uVar13;
      for (; piVar23 != piVar19; piVar19 = piVar19 + 1) {
        iVar16 = FUN_0c0bdab8();
        *piVar19 = iVar16;
      }
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      unaff_r4[8] = unaff_r4[8] + uVar13;
    }
    else {
LAB_0c0c4f80:
      unaff_r4[3] = 0x82;
    }
    goto LAB_0c0c4b2a;
  case 0x42:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    if (uVar13 < *(ushort *)(unaff_r4 + 0x76)) {
      *(int *)(unaff_r4[0x77] + uVar13 * 4) = piVar19[1];
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x43:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    if (uVar13 < *(ushort *)(unaff_r4 + 0x76)) {
      *(undefined4 *)(iVar22 + iVar21 * 4) = *(undefined4 *)(unaff_r4[0x77] + uVar13 * 4);
    }
    else {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
      *(undefined4 *)(iVar22 + iVar21 * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x44:
    if (*(uint *)(iVar22 + iVar21 * 4) < (uint)unaff_r4[0x60]) {
      (*(code *)unaff_r4[0x97])();
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x45:
    if (*(uint *)(iVar22 + iVar21 * 4) < (uint)unaff_r4[0x60]) {
      uVar3 = (*(code *)unaff_r4[0x96])();
      *(undefined4 *)(iVar22 + iVar21 * 4) = uVar3;
    }
    else {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
      *(undefined4 *)(iVar22 + iVar21 * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x46:
  case 0x47:
    if (*(uint *)(iVar22 + iVar21 * 4) < (uint)*(ushort *)(unaff_r4 + 0x1d)) {
      if (uVar13 == 0x46) {
        pcVar18 = (code *)unaff_r4[0x90];
      }
      else {
        pcVar18 = (code *)unaff_r4[0x91];
      }
      uVar13 = (*pcVar18)();
    }
    else {
      uVar13 = (uint)*(byte *)((int)unaff_r4 + 0x235);
      if (uVar13 != 0) {
        uVar13 = 0;
        unaff_r4[3] = 0x86;
      }
    }
    *(uint *)(iVar22 + iVar21 * 4) = uVar13;
    goto LAB_0c0c4b2a;
  case 0x48:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff;
    if (uVar13 < *(ushort *)(unaff_r4 + 0x1d)) {
      iVar16 = uVar13 * 8;
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      if ((short)unaff_r4[0x58] == 0) {
        puVar15 = (undefined4 *)(unaff_r4[0x1e] + iVar16);
        puVar8 = (undefined4 *)(unaff_r4[0x1f] + iVar16);
        uVar3 = puVar8[1];
        *puVar15 = *puVar8;
        puVar15[1] = uVar3;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x49:
  case 0x4a:
    FUN_0c0c4588();
    goto LAB_0c0c4b2a;
  case 0x4b:
    uVar3 = (*(code *)unaff_r4[0x95])();
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar3;
    goto LAB_0c0c4b2a;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x23) {
      uVar3 = (*(code *)unaff_r4[0x95])();
      *(undefined4 *)(iVar22 + iVar21 * 4) = uVar3;
    }
    else {
      *(int *)(iVar22 + iVar21 * 4) = unaff_r4[0x36];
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
    *(uint *)(iVar22 + iVar21 * 4) = (uint)(*(int *)(iVar22 + iVar21 * 4) < piVar19[1]);
    goto LAB_0c0c4b2a;
  case 0x51:
    *(uint *)(iVar22 + iVar21 * 4) = (uint)(*(int *)(iVar22 + iVar21 * 4) <= piVar19[1]);
    goto LAB_0c0c4b2a;
  case 0x52:
    *(uint *)(iVar22 + iVar21 * 4) = (uint)(piVar19[1] < *(int *)(iVar22 + iVar21 * 4));
    goto LAB_0c0c4b2a;
  case 0x53:
    *(uint *)(iVar22 + iVar21 * 4) = (uint)(piVar19[1] <= *(int *)(iVar22 + iVar21 * 4));
    goto LAB_0c0c4b2a;
  case 0x54:
    *(uint *)(iVar22 + iVar21 * 4) = (uint)(*(int *)(iVar22 + iVar21 * 4) == piVar19[1]);
    goto LAB_0c0c4b2a;
  case 0x55:
    iVar16 = *(int *)(iVar22 + iVar21 * 4) - piVar19[1];
    if (iVar16 != 0) {
      iVar16 = 1;
    }
    *(int *)(iVar22 + iVar21 * 4) = iVar16;
    goto LAB_0c0c4b2a;
  case 0x56:
    uVar13 = (*(code *)unaff_r4[0x8f])();
    *(uint *)(iVar22 + iVar21 * 4) = (uint)((uVar13 & 0x7f) == 0x40);
    goto LAB_0c0c4b2a;
  case 0x57:
    uVar13 = (*(code *)unaff_r4[0x8f])();
    *(uint *)(iVar22 + iVar21 * 4) = (uint)((uVar13 & 0x7f) == 0);
    goto LAB_0c0c4b2a;
  case 0x58:
    if (*(int *)(iVar22 + iVar21 * 4) == 0) {
      iVar16 = 1;
      do {
        while( true ) {
          while( true ) {
            iVar4 = gpu_draw_img_decoded();
            if (iVar4 == 1) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 != 'X') break;
            iVar16 = iVar16 + 1;
          }
          if (cVar1 == 'Y') break;
          if ((cVar1 == '\x1b') && (iVar16 == 1)) goto LAB_0c0c4b2a;
        }
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
    goto LAB_0c0c4b2a;
  case 0x5a:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if ((iVar16 != 0) && (iVar16 = piVar19[1], iVar16 != 0)) {
      iVar16 = 1;
    }
    *(int *)(iVar22 + iVar21 * 4) = iVar16;
    goto LAB_0c0c4b2a;
  case 0x5b:
    if (*(int *)(iVar22 + iVar21 * 4) == 0) {
      iVar16 = piVar19[1];
      if (iVar16 != 0) {
        iVar16 = 1;
      }
    }
    else {
      iVar16 = 1;
    }
    *(int *)(iVar22 + iVar21 * 4) = iVar16;
    goto LAB_0c0c4b2a;
  case 0x5c:
    *(uint *)(iVar22 + iVar21 * 4) = (uint)(*(int *)(iVar22 + iVar21 * 4) == 0);
    goto LAB_0c0c4b2a;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c0be3c0();
    goto LAB_0c0c4b2a;
  case 0x5e:
    *(short *)(unaff_r4 + 0x54) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x5f:
    uVar6 = *(uint *)(iVar22 + iVar21 * 4);
    uVar13 = uVar6;
    if (6 < uVar6) {
      uVar13 = 0x84;
    }
    if (uVar6 < 7) {
      *(short *)((int)unaff_r4 + 0x152) = (short)uVar13;
    }
    if (6 < uVar6) {
      unaff_r4[3] = uVar13;
    }
    goto LAB_0c0c4b2a;
  case 0x60:
    *(int *)(iVar22 + iVar21 * 4) = *(int *)(iVar22 + iVar21 * 4) + piVar19[1];
    goto LAB_0c0c4b2a;
  case 0x61:
    *(int *)(iVar22 + iVar21 * 4) = *(int *)(iVar22 + iVar21 * 4) - piVar19[1];
    goto LAB_0c0c4b2a;
  case 0x62:
    uVar13 = piVar19[1];
    if (uVar13 == 0) {
      unaff_r4[3] = 0x85;
    }
    else {
      iVar16 = *(int *)(iVar22 + iVar21 * 4);
      if (iVar16 < 0) {
        iVar4 = -1;
        iVar16 = -iVar16;
      }
      else {
        iVar4 = 1;
      }
      if ((int)uVar13 < 0) {
        uVar13 = -uVar13;
        iVar4 = -iVar4;
      }
      if (iVar16 + 0x40U < 0x20000) {
        uVar6 = iVar16 << 6;
code_r0x0c0c5c3e:
        uVar6 = uVar6 / uVar13;
      }
      else {
        FUN_0c0b526c(iVar16,0x40,unaff_r7 + 0x24);
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x24);
          goto code_r0x0c0c5c3e;
        }
        uVar6 = FUN_0c0b529e(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x24),uVar13);
      }
      if (iVar4 == -1) {
        uVar6 = -uVar6;
      }
      *(uint *)(iVar22 + iVar21 * 4) = uVar6;
    }
    goto LAB_0c0c4b2a;
  case 99:
    uVar3 = FUN_0c0b52e8(*(undefined4 *)(iVar22 + iVar21 * 4),piVar19[1],0x40);
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar3;
    goto LAB_0c0c4b2a;
  case 100:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar16 < 0) {
      *(int *)(iVar22 + iVar21 * 4) = -iVar16;
    }
    goto LAB_0c0c4b2a;
  case 0x65:
    *(int *)(iVar22 + iVar21 * 4) = -*(int *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x66:
    *(uint *)(iVar22 + iVar21 * 4) = *(uint *)(iVar22 + iVar21 * 4) & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x67:
    *(uint *)(iVar22 + iVar21 * 4) = *(int *)(iVar22 + iVar21 * 4) + 0x3fU & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar3 = (*(code *)unaff_r4[0x8f])();
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar3;
    goto LAB_0c0c4b2a;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar3 = FUN_0c0bdba2();
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar3;
    goto LAB_0c0c4b2a;
  case 0x70:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    if (uVar13 < (uint)unaff_r4[0x60]) {
      iVar16 = unaff_r4[0x61];
      uVar3 = FUN_0c0b50c8(piVar19[1],unaff_r4[0x42]);
      *(undefined4 *)(iVar16 + uVar13 * 4) = uVar3;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    goto code_r0x0c0c5d12;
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
    if (piVar19[1] != 0) {
      FUN_0c0bdf7c();
    }
    goto LAB_0c0c4b2a;
  case 0x79:
    if (piVar19[1] == 0) {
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
        while (iVar16 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar16 + -1;
          uVar13 = *(uint *)(unaff_r4[6] + (iVar16 + -1) * 4);
          if ((uVar13 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x26)) {
            uVar13 = uVar13 & 0xffff;
            *(byte *)(unaff_r4[0x2a] + uVar13) = *(byte *)(unaff_r4[0x2a] + uVar13) ^ 1;
          }
          else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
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
    uVar12 = *(ushort *)(piVar19 + 1);
    if (((uint)uVar12 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
       (uVar13 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff, uVar13 < *(ushort *)(unaff_r4 + 0x26))) {
      for (; (uVar13 & 0xffff) <= (uint)uVar12; uVar13 = uVar13 + 1) {
        *(byte *)(unaff_r4[0x2a] + uVar13) = *(byte *)(unaff_r4[0x2a] + uVar13) | 1;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28) &&
         (*(char *)((int)unaff_r4 + 0x267) != '\0')) && ((char)unaff_r4[0x9a] != '\0')) &&
       (*(char *)((int)unaff_r4 + 0x269) != '\0')) goto LAB_0c0c4b2a;
    uVar12 = *(ushort *)(piVar19 + 1);
    if (((uint)uVar12 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
       (uVar13 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff, uVar13 < *(ushort *)(unaff_r4 + 0x26))) {
      for (; (uVar13 & 0xffff) <= (uint)uVar12; uVar13 = uVar13 + 1) {
        *(byte *)(unaff_r4[0x2a] + uVar13) = *(byte *)(unaff_r4[0x2a] + uVar13) & 0xfe;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x85:
    uVar6 = *(uint *)(iVar22 + iVar21 * 4);
    uVar13 = uVar6 & 0xff;
    if (uVar13 != 0xff) {
      if (uVar13 != 0) {
        if (((int)(uVar6 << 0x17) < 0) && (*(ushort *)(unaff_r4 + 0x40) <= uVar13)) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
        }
        if ((*(int *)(iVar22 + iVar21 * 4) << 0x16 < 0) &&
           (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
        }
        if ((*(int *)(iVar22 + iVar21 * 4) << 0x15 < 0) &&
           (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
        }
        if ((*(int *)(iVar22 + iVar21 * 4) << 0x14 < 0) && (uVar13 < *(ushort *)(unaff_r4 + 0x40)))
        {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
        }
        if ((*(int *)(iVar22 + iVar21 * 4) << 0x13 < 0) &&
           (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
          *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
        }
        if ((-1 < *(int *)(iVar22 + iVar21 * 4) << 0x12) ||
           (*(char *)((int)unaff_r4 + 0x11e) == '\0')) goto LAB_0c0c4b2a;
      }
      *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
      goto LAB_0c0c4b2a;
    }
    *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
    goto LAB_0c0c4b2a;
  case 0x86:
  case 0x87:
    uVar6 = *(uint *)(iVar22 + iVar21 * 4);
    if (((uVar6 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
       ((piVar19[1] & 0xffffU) < (uint)*(ushort *)(unaff_r4 + 0x1d))) {
      uVar6 = uVar6 & 0xffff;
      uVar11 = piVar19[1] & 0xffff;
      iVar21 = *(int *)(unaff_r4[0x15] + uVar6 * 8 + 4);
      iVar17 = *(int *)(unaff_r4[0x1e] + uVar11 * 8 + 4);
      iVar4 = *(int *)(unaff_r4[0x15] + uVar6 * 8) - *(int *)(unaff_r4[0x1e] + uVar11 * 8);
      iVar16 = iVar21 - iVar17;
      if ((iVar4 == 0) && (iVar16 == 0)) {
        uVar13 = 0;
        iVar4 = 0x4000;
      }
      iVar22 = iVar4;
      if ((uVar13 & 1) != 0) {
        iVar22 = iVar17 - iVar21;
        iVar16 = iVar4;
      }
      func_0x0c476c90(iVar22,iVar16,(int)unaff_r4 + 0x126);
      iVar17 = *(int *)(uVar11 * 8 + unaff_r4[0x1f] + 4);
      iVar21 = *(int *)(uVar6 * 8 + unaff_r4[0x16] + 4);
      iVar4 = *(int *)(unaff_r4[0x16] + uVar6 * 8) - *(int *)(unaff_r4[0x1f] + uVar11 * 8);
      iVar16 = iVar21 - iVar17;
      if ((iVar4 == 0) && (iVar16 == 0)) {
        uVar13 = 0;
        iVar4 = 0x4000;
      }
      iVar22 = iVar4;
      if ((uVar13 & 1) != 0) {
        iVar22 = iVar17 - iVar21;
        iVar16 = iVar4;
      }
      func_0x0c476c90(iVar22,iVar16,(int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x88:
    uVar11 = *(uint *)(iVar22 + iVar21 * 4);
    uVar6 = *(uint *)(*(int *)(*unaff_r4 + 0x60) + 0x40);
    uVar13 = uVar6;
    if ((uVar11 & 1) == 0) {
      uVar13 = 0;
    }
    if (((int)(uVar11 << 0x1e) < 0) && (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
      uVar13 = uVar13 | 0x100;
    }
    if (((int)(uVar11 << 0x1d) < 0) && (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
      uVar13 = uVar13 | 0x200;
    }
    if (((int)(uVar11 << 0x1c) < 0) && (*(int *)(*unaff_r4 + 0x2e0) != 0)) {
      uVar13 = uVar13 | 0x400;
    }
    if (((int)(uVar11 << 0x1a) < 0) && ((char)unaff_r4[0x99] != '\0')) {
      uVar13 = uVar13 | 0x1000;
    }
    if ((uVar6 == 0x28) && (*(char *)((int)unaff_r4 + 0x265) != '\0')) {
      if ((int)(uVar11 << 0x19) < 0) {
        uVar13 = uVar13 | 0x2000;
      }
      if (((int)(uVar11 << 0x17) < 0) && (*(char *)((int)unaff_r4 + 0x266) != '\0')) {
        uVar13 = uVar13 | 0x8000;
      }
      if ((int)(uVar11 << 0x15) < 0) {
        uVar13 = uVar13 | 0x20000;
      }
      if ((int)(uVar11 << 0x14) < 0) {
        uVar13 = uVar13 | 0x40000;
      }
      if (((int)(uVar11 << 0x13) < 0) && (*(char *)((int)unaff_r4 + 0x26a) != '\0')) {
        uVar13 = uVar13 | 0x80000;
      }
    }
    *(uint *)(iVar22 + iVar21 * 4) = uVar13;
    goto LAB_0c0c4b2a;
  case 0x89:
    if (unaff_r4[0x59] == 3) {
      unaff_r4[3] = 0x9c;
    }
    else {
      piVar23 = (int *)unaff_r4[0x69];
      uVar13 = unaff_r4[0x67];
      if (piVar23 == (int *)0x0) {
code_r0x0c0c6182:
        if (uVar13 < (uint)unaff_r4[0x68]) {
          unaff_r4[0x67] = uVar13 + 1;
          goto code_r0x0c0c61a8;
        }
code_r0x0c0c618a:
        unaff_r4[3] = 0x8d;
      }
      else {
        piVar9 = piVar23 + uVar13 * 6;
        for (; piVar23 < piVar9; piVar23 = piVar23 + 6) {
          if (piVar23[3] == *piVar19) goto code_r0x0c0c61a8;
        }
        if (piVar9 == piVar23) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
        uVar13 = *(uint *)(iVar22 + iVar21 * 4);
        if (0xff < uVar13) goto code_r0x0c0c618a;
        piVar23[3] = uVar13;
        piVar23[1] = unaff_r4[0x5b] + 1;
        *piVar23 = unaff_r4[0x59];
        *(undefined1 *)(piVar23 + 4) = 1;
        uVar13 = *(uint *)(iVar22 + iVar21 * 4);
        if ((uint)unaff_r4[0x6b] < uVar13) {
          unaff_r4[0x6b] = uVar13 & 0xff;
        }
        do {
          iVar16 = gpu_draw_img_decoded();
          if (iVar16 != 0) goto LAB_0c0c4b2a;
          cVar1 = (char)unaff_r4[0x5d];
          if (cVar1 == '-') {
            piVar23[2] = unaff_r4[0x5b];
            goto LAB_0c0c4b2a;
          }
        } while ((cVar1 != -0x77) && (cVar1 != ','));
LAB_0c0c5118:
        unaff_r4[3] = 0x89;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x8a:
    iVar16 = *(int *)(iVar22 + iVar21 * 4);
    iVar4 = piVar19[1];
    piVar19[1] = piVar19[2];
    piVar19[2] = iVar16;
    *(int *)(iVar22 + iVar21 * 4) = iVar4;
    goto LAB_0c0c4b2a;
  case 0x8b:
    if (*(int *)(iVar22 + iVar21 * 4) < piVar19[1]) {
      *(int *)(iVar22 + iVar21 * 4) = piVar19[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8c:
    if (piVar19[1] < *(int *)(iVar22 + iVar21 * 4)) {
      *(int *)(iVar22 + iVar21 * 4) = piVar19[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8d:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    if (-1 < (int)uVar13) {
      unaff_r4[0x56] = uVar13 & 0xffff;
    }
    goto LAB_0c0c4b2a;
  case 0x8e:
    iVar16 = piVar19[1];
    uVar13 = iVar16 - 1;
    if (uVar13 < 3) {
      iVar17 = *(int *)(iVar22 + iVar21 * 4);
      iVar4 = 1 << (uVar13 & 0xff);
      if ((iVar17 == 0) || (iVar17 == iVar4)) {
        *(byte *)(unaff_r4 + 0x55) = *(byte *)(unaff_r4 + 0x55) & ~(byte)iVar4 | (byte)iVar17;
        if ((iVar16 == 3) && (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28)) {
          iVar17 = iVar17 + -4;
          if (iVar17 != 0) {
            iVar17 = 1;
          }
          *(char *)((int)unaff_r4 + 0x267) = (char)iVar17;
        }
        goto LAB_0c0c4b2a;
      }
    }
    break;
  case 0x91:
    puVar10 = *(uint **)(*unaff_r4 + 0x2e0);
    if (puVar10 == (uint *)0x0) goto LAB_0c0c62ee;
    uVar13 = *puVar10;
    if (uVar13 < (uint)((iVar16 + 1) - unaff_r4[4])) {
      uVar6 = puVar10[2];
      if (uVar6 == 0) {
        piVar23 = piVar19 + uVar13;
        for (; piVar23 != piVar19; piVar19 = piVar19 + 1) {
          *piVar19 = 0;
        }
      }
      else {
        for (uVar11 = 0; uVar13 != uVar11; uVar11 = uVar11 + 1) {
          piVar19[uVar11] = *(int *)(uVar6 + uVar11 * 4) >> 2;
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
      *(undefined4 *)(iVar22 + iVar21 * 4) = 0x11;
    }
    goto LAB_0c0c4b2a;
  default:
    if (0xdf < uVar13) {
      lvx_font_create();
      goto LAB_0c0c4b2a;
    }
    if (0xbf < uVar13) {
      uVar13 = *(uint *)(iVar22 + iVar21 * 4);
      uVar12 = *(ushort *)(unaff_r4 + 0x48);
      if (((uVar13 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
         ((uint)uVar12 < (uint)*(ushort *)(unaff_r4 + 0xb))) {
        if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
          pcVar18 = (code *)unaff_r4[0x91];
LAB_0c0c639c:
          (*pcVar18)();
        }
        else {
          iVar16 = unaff_r4[0xe];
          iVar4 = unaff_r4[0x39];
          if (unaff_r4[0x38] != iVar4) {
            *(uint *)(unaff_r7 + 0x10) = unaff_r4[0x17] + (uVar13 & 0xffff) * 8;
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 0x10) + 4) -
                         *(int *)((uint)uVar12 * 8 + iVar16 + 4),iVar4);
            pcVar18 = (code *)unaff_r4[0x91];
            goto LAB_0c0c639c;
          }
          uVar3 = (*(code *)unaff_r4[0x91])();
          FUN_0c0b50c8(uVar3,unaff_r4[0x38]);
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
      *(short *)(unaff_r4 + 0x49) = (short)uVar13;
      *(short *)((int)unaff_r4 + 0x122) = (short)unaff_r4[0x48];
      if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1b) < 0) {
        *(short *)(unaff_r4 + 0x48) = (short)uVar13;
      }
      goto LAB_0c0c4b2a;
    }
    if (0xb7 < uVar13) {
      uVar13 = uVar13 - 0xb7 & 0xffff;
      if ((uint)((iVar16 + 1) - unaff_r4[4]) <= uVar13) goto LAB_0c0c62ba;
      uVar6 = 0;
      unaff_r4[0x5b] = unaff_r4[0x5b] + 1;
      do {
        iVar16 = FUN_0c0bdab8();
        piVar19[uVar6] = iVar16;
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < uVar13);
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      goto LAB_0c0c4b2a;
    }
    if (uVar13 < 0xb0) goto LAB_0c0c62ee;
    uVar13 = uVar13 - 0xaf & 0xffff;
    if (uVar13 < (uint)((iVar16 + 1) - unaff_r4[4])) {
      uVar6 = 1;
      puVar10 = (uint *)(piVar19 + -1);
      do {
        iVar16 = unaff_r4[0x5a] + uVar6;
        uVar6 = uVar6 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = (uint)*(byte *)(iVar16 + unaff_r4[0x5b]);
      } while ((uVar6 & 0xffff) <= uVar13);
      goto LAB_0c0c4b2a;
    }
LAB_0c0c62ba:
    unaff_r4[3] = 0x82;
    goto LAB_0c0c4b2a;
  }
  if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
LAB_0c0c4c52:
    unaff_r4[3] = 0x86;
  }
  goto LAB_0c0c4b2a;
LAB_0c0c5d42:
  unaff_r4[7] = iVar16 + -2;
  if (*(uint *)(unaff_r4[6] + (iVar16 + -1) * 4) < (uint)unaff_r4[0x60]) goto LAB_0c0c5d68;
  if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
  goto LAB_0c0c5d64;
LAB_0c0c5d68:
  param_3 = (uint)(*(int *)(unaff_r4[6] + (iVar16 + -2) * 4) << 0x18) >> 0x1c;
  if ((char)unaff_r4[0x5d] == 't') {
    param_3 = param_3 + 0x10;
    goto LAB_0c0c5d78;
  }
  if ((char)unaff_r4[0x5d] == 'u') goto code_r0x0c0c5da8;
  goto LAB_0c0c5d78;
code_r0x0c0c5d12:
  unaff_r5 = (*(code *)unaff_r4[0x95])();
  unaff_r8 = *(uint *)(iVar22 + iVar21 * 4);
  unaff_r6 = 1;
  goto LAB_0c0c5d22;
}


