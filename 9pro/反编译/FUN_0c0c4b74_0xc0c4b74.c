// FUN_0c0c4b74 @ 0xc0c4b74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c4b74(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_r1;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  code *pcVar18;
  int *unaff_r4;
  int *piVar19;
  ushort uVar20;
  int iVar21;
  int unaff_r7;
  int iVar22;
  int *piVar23;
  short sVar24;
  bool bVar25;
  
code_r0x0c0c4b74:
  iVar3 = FUN_0c0bee94();
  if (iVar3 == 0) {
    *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
    FUN_0c0bde2c();
  }
LAB_0c0c4b2a:
  if (unaff_r4[3] != 0) {
    if ((unaff_r4[3] != 0x80) || (uVar15 = unaff_r4[0x69], uVar15 == 0)) goto LAB_0c0c6542;
    uVar8 = unaff_r4[0x67] * 0x18 + uVar15;
    while( true ) {
      if (uVar8 <= uVar15) goto LAB_0c0c6542;
      if ((*(char *)(uVar15 + 0x10) != '\0') && ((char)unaff_r4[0x5d] == *(char *)(uVar15 + 0xc)))
      break;
      uVar15 = uVar15 + 0x18;
    }
    iVar3 = unaff_r4[0x6c];
    if (iVar3 < unaff_r4[0x6d]) {
      iVar6 = unaff_r4[0x6e];
      *(int *)(iVar6 + iVar3 * 0x10) = unaff_r4[0x59];
      iVar6 = iVar6 + iVar3 * 0x10;
      *(int *)(iVar6 + 4) = unaff_r4[0x5b] + 1;
      *(undefined4 *)(iVar6 + 8) = 1;
      *(uint *)(iVar6 + 0xc) = uVar15;
      iVar3 = font_manager_unload_config_file();
      if (iVar3 == 1) goto LAB_0c0c6542;
      goto LAB_0c0c657c;
    }
    iVar3 = 0x86;
LAB_0c0c48f4:
    unaff_r4[3] = iVar3;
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
    iVar3 = 0x83;
    goto LAB_0c0c48f4;
  }
  if ((char)unaff_r4[0x7b] != '\0') {
    return 0;
  }
  iVar3 = unaff_r4[0x5b];
  bVar7 = *(byte *)(unaff_r4[0x5a] + iVar3);
  cVar1 = *(char *)(bVar7 + 0x2c638650);
  *(byte *)(unaff_r4 + 0x5d) = bVar7;
  unaff_r4[0x5e] = (int)cVar1;
  if (cVar1 < 0) {
    if (unaff_r4[0x5c] <= iVar3 + 1) goto LAB_0c0c658c;
    unaff_r4[0x5e] =
         2 - (int)(short)(ushort)*(byte *)(unaff_r4[0x5a] + iVar3 + 1) * (int)(short)cVar1;
  }
  if (unaff_r4[0x5c] < iVar3 + unaff_r4[0x5e]) goto LAB_0c0c658c;
  iVar3 = unaff_r4[4] - (uint)(*(byte *)(bVar7 + 0x2c6371c8) >> 4);
  unaff_r4[7] = iVar3;
  if (iVar3 < 0) {
    if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      iVar3 = 0x81;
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
      uVar8 = unaff_r4[7];
      iVar3 = **(int **)(*unaff_r4 + 0x2e0);
      goto LAB_0c0c4946;
    }
  }
  else {
    iVar3 = unaff_r4[7];
    uVar8 = *(byte *)(uVar15 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
    unaff_r4[8] = uVar8 + iVar3;
  }
  iVar3 = unaff_r4[5];
  if (iVar3 < unaff_r4[8]) {
    iVar3 = 0x82;
    goto LAB_0c0c48f4;
  }
  iVar22 = unaff_r4[6];
  iVar21 = unaff_r4[7];
  *(undefined1 *)(unaff_r4 + 0x5f) = 1;
  unaff_r4[3] = 0;
  iVar6 = _FUN_0c0c5084;
  piVar19 = (int *)(iVar22 + iVar21 * 4);
  switch(uVar15) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar20 = (ushort)((uVar15 & 1) << 0xe);
    uVar14 = uVar20 ^ 0x4000;
    if (uVar15 < 4) {
      *(ushort *)((int)unaff_r4 + 0x12a) = uVar20;
    }
    if (uVar15 < 4) {
      *(ushort *)(unaff_r4 + 0x4b) = uVar14;
    }
    if (uVar15 < 4) {
      *(ushort *)((int)unaff_r4 + 0x126) = uVar20;
    }
    if (uVar15 < 4) {
      *(ushort *)(unaff_r4 + 0x4a) = uVar14;
    }
    bVar25 = (*(byte *)(unaff_r4 + 0x5d) & 2) == 0;
    if (bVar25) {
      *(ushort *)((int)unaff_r4 + 0x12e) = uVar20;
    }
    if (bVar25) {
      *(ushort *)(unaff_r4 + 0x4c) = uVar14;
    }
    goto LAB_0c0c4b24;
  case 6:
  case 7:
    goto code_r0x0c0c4b74;
  case 8:
  case 9:
    iVar3 = FUN_0c0bee94();
    if (iVar3 == 0) {
LAB_0c0c4b24:
      FUN_0c0bde2c();
    }
    goto LAB_0c0c4b2a;
  case 10:
    FUN_0c476c90((int)*(short *)(iVar22 + iVar21 * 4),(int)(short)piVar19[1],(int)unaff_r4 + 0x12a);
    *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xb:
    FUN_0c476c90((int)*(short *)(iVar22 + iVar21 * 4),(int)(short)piVar19[1],(int)unaff_r4 + 0x12e);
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
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar3 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar3 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar3 = piVar19[1];
    iVar6 = piVar19[2];
    iVar4 = piVar19[3];
    unaff_r4[9] = *piVar19;
    unaff_r4[10] = iVar3;
    unaff_r4[0xb] = iVar6;
    unaff_r4[0xc] = iVar4;
    iVar3 = piVar19[5];
    iVar6 = piVar19[6];
    iVar4 = piVar19[7];
    unaff_r4[0xd] = piVar19[4];
    unaff_r4[0xe] = iVar3;
    unaff_r4[0xf] = iVar6;
    unaff_r4[0x10] = iVar4;
    unaff_r4[0x11] = piVar19[8];
    *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x14:
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar3 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar3 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar3 = piVar19[1];
    iVar6 = piVar19[2];
    iVar4 = piVar19[3];
    unaff_r4[0x12] = *piVar19;
    unaff_r4[0x13] = iVar3;
    unaff_r4[0x14] = iVar6;
    unaff_r4[0x15] = iVar4;
    iVar3 = piVar19[5];
    iVar6 = piVar19[6];
    iVar4 = piVar19[7];
    unaff_r4[0x16] = piVar19[4];
    unaff_r4[0x17] = iVar3;
    unaff_r4[0x18] = iVar6;
    unaff_r4[0x19] = iVar4;
    unaff_r4[0x1a] = piVar19[8];
    *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x15:
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar3 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar3 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar3 = piVar19[1];
    iVar6 = piVar19[2];
    iVar4 = piVar19[3];
    unaff_r4[0x1b] = *piVar19;
    unaff_r4[0x1c] = iVar3;
    unaff_r4[0x1d] = iVar6;
    unaff_r4[0x1e] = iVar4;
    iVar3 = piVar19[5];
    iVar6 = piVar19[6];
    iVar4 = piVar19[7];
    unaff_r4[0x1f] = piVar19[4];
    unaff_r4[0x20] = iVar3;
    unaff_r4[0x21] = iVar6;
    unaff_r4[0x22] = iVar4;
    unaff_r4[0x23] = piVar19[8];
    *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x16:
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar3 == 0) {
      piVar19 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar3 != 1) break;
      piVar19 = unaff_r4 + 0x24;
    }
    iVar3 = piVar19[1];
    iVar6 = piVar19[2];
    iVar4 = piVar19[3];
    unaff_r4[9] = *piVar19;
    unaff_r4[10] = iVar3;
    unaff_r4[0xb] = iVar6;
    unaff_r4[0xc] = iVar4;
    iVar3 = piVar19[5];
    iVar6 = piVar19[6];
    iVar4 = piVar19[7];
    unaff_r4[0xd] = piVar19[4];
    unaff_r4[0xe] = iVar3;
    unaff_r4[0xf] = iVar6;
    unaff_r4[0x10] = iVar4;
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
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar3 < 0) {
      unaff_r4[3] = 0x84;
    }
    else {
      if (iVar3 < 0x10000) {
        unaff_r4[0x4d] = iVar3;
      }
      if (0xffff < iVar3) {
        unaff_r4[0x4d] = 0xffff;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x18:
    unaff_r4[0x4f] = 1;
    unaff_r4[0x8f] = iVar6;
    goto LAB_0c0c4b2a;
  case 0x19:
    unaff_r4[0x4f] = 0;
    unaff_r4[0x8f] = (int)&UNK_0c13dbf3;
    goto LAB_0c0c4b2a;
  case 0x1a:
    unaff_r4[0x4e] = *(int *)(iVar22 + iVar21 * 4);
    goto LAB_0c0c4b2a;
  case 0x1b:
    iVar3 = 1;
    do {
      while( true ) {
        iVar6 = gpu_draw_img_decoded();
        if (iVar6 == 1) goto LAB_0c0c4b2a;
        if ((char)unaff_r4[0x5d] != 'X') break;
        iVar3 = iVar3 + 1;
      }
    } while (((char)unaff_r4[0x5d] != 'Y') || (iVar3 = iVar3 + -1, iVar3 != 0));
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
    iVar3 = FUN_0c0b50c8(*(undefined4 *)(iVar22 + iVar21 * 4),unaff_r4[0x42]);
    unaff_r4[0x53] = iVar3;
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
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    *(int *)(iVar22 + iVar21 * 4) = piVar19[1];
    piVar19[1] = iVar3;
    goto LAB_0c0c4b2a;
  case 0x24:
    *(int *)(iVar22 + iVar21 * 4) = unaff_r4[4];
    goto LAB_0c0c4b2a;
  case 0x25:
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if ((iVar3 < 1) || (iVar21 < iVar3)) {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
      *(undefined4 *)(iVar22 + iVar21 * 4) = 0;
    }
    else {
      *(undefined4 *)(iVar22 + iVar21 * 4) = *(undefined4 *)(iVar22 + (iVar21 - iVar3) * 4);
    }
    goto LAB_0c0c4b2a;
  case 0x26:
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if ((0 < iVar3) && (iVar3 <= iVar21)) {
      iVar21 = iVar21 - iVar3;
      uVar5 = *(undefined4 *)(iVar22 + iVar21 * 4);
      func_0x0c434b28(iVar22 + iVar21 * 4,iVar22 + iVar21 * 4 + 4,(iVar3 + -1) * 4);
      *(undefined4 *)(unaff_r4[6] + (unaff_r4[7] + 0x3fffffff) * 4) = uVar5;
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
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    if ((uVar15 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
      if (*(short *)((int)unaff_r4 + 0x12e) == 0) {
        bVar7 = 0xff;
      }
      else {
        bVar7 = 0xf7;
      }
      if ((short)unaff_r4[0x4c] != 0) {
        bVar7 = bVar7 & 0xef;
      }
      uVar15 = uVar15 & 0xffff;
      *(byte *)(unaff_r4[0xf] + uVar15) = bVar7 & *(byte *)(unaff_r4[0xf] + uVar15);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x2a:
    uVar15 = piVar19[1];
    if (unaff_r4[0x6a] + 1U <= uVar15) goto code_r0x0c0c4f90;
    uVar13 = unaff_r4[0x66];
    uVar8 = uVar13;
    if (uVar13 != 0) {
      uVar8 = uVar15 * 0x18 + uVar13;
    }
    if ((unaff_r4[0x6a] + 1U == unaff_r4[100]) && (uVar15 == *(uint *)(uVar8 + 0xc))) {
code_r0x0c0c4f74:
      if (*(char *)(uVar8 + 0x10) != '\0') {
        iVar3 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar3) goto code_r0x0c0c4f80;
        if (0 < *(int *)(iVar22 + iVar21 * 4)) {
          iVar6 = unaff_r4[0x6e];
          *(int *)(iVar6 + iVar3 * 0x10) = unaff_r4[0x59];
          iVar6 = iVar6 + iVar3 * 0x10;
          *(int *)(iVar6 + 4) = unaff_r4[0x5b] + 1;
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar22 + iVar21 * 4);
          *(uint *)(iVar6 + 0xc) = uVar8;
          unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
          font_manager_unload_config_file();
          *(undefined1 *)(unaff_r4 + 0x5f) = 0;
          uVar15 = unaff_r4[0x9b] + *(int *)(iVar22 + iVar21 * 4);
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
      for (; uVar8 = uVar13, uVar13 < uVar9; uVar13 = uVar13 + 0x18) {
        if (uVar15 == *(uint *)(uVar13 + 0xc)) goto code_r0x0c0c4f74;
      }
      if (uVar9 != uVar13) goto code_r0x0c0c4f74;
    }
    goto code_r0x0c0c4f90;
  case 0x2b:
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    if ((uVar15 < unaff_r4[0x6a] + 1U) && (uVar8 = unaff_r4[0x66], uVar8 != 0)) {
      if ((unaff_r4[0x6a] + 1U != unaff_r4[100]) ||
         (uVar13 = uVar15 * 0x18 + uVar8, uVar15 != *(uint *)(uVar13 + 0xc))) {
        uVar9 = unaff_r4[100] * 0x18 + uVar8;
        for (; uVar13 = uVar8, uVar8 < uVar9; uVar8 = uVar8 + 0x18) {
          if (uVar15 == *(uint *)(uVar8 + 0xc)) goto code_r0x0c0c5034;
        }
        if (uVar9 == uVar8) goto code_r0x0c0c4f90;
      }
code_r0x0c0c5034:
      if (*(char *)(uVar13 + 0x10) != '\0') {
        iVar3 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar3) goto code_r0x0c0c4f80;
        iVar6 = unaff_r4[0x6e];
        *(int *)(iVar6 + iVar3 * 0x10) = unaff_r4[0x59];
        iVar6 = iVar6 + iVar3 * 0x10;
        *(int *)(iVar6 + 4) = unaff_r4[0x5b] + 1;
        *(undefined4 *)(iVar6 + 8) = 1;
        *(uint *)(iVar6 + 0xc) = uVar13;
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
      piVar19 = (int *)unaff_r4[0x66];
      if (piVar19 == (int *)0x0) {
        piVar23 = (int *)0x0;
      }
      else {
        piVar23 = piVar19 + unaff_r4[100] * 6;
      }
      uVar15 = *(uint *)(iVar22 + iVar21 * 4);
      for (; piVar19 < piVar23; piVar19 = piVar19 + 6) {
        if (uVar15 == piVar19[3]) goto code_r0x0c0c50d6;
      }
      if (piVar19 == piVar23) {
        if ((uint)unaff_r4[100] < (uint)unaff_r4[0x65]) {
          unaff_r4[100] = unaff_r4[100] + 1;
          goto code_r0x0c0c50d6;
        }
      }
      else {
code_r0x0c0c50d6:
        if (uVar15 < 0x10000) {
          *piVar19 = unaff_r4[0x59];
          piVar19[3] = uVar15;
          piVar19[1] = unaff_r4[0x5b] + 1;
          *(undefined2 *)(piVar19 + 4) = 1;
          piVar19[5] = 0;
          if ((uint)unaff_r4[0x6a] < uVar15) {
            unaff_r4[0x6a] = uVar15;
          }
          do {
            iVar3 = gpu_draw_img_decoded();
            if (iVar3 != 0) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 == '-') {
              piVar19[2] = unaff_r4[0x5b];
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
      iVar3 = unaff_r4[0x6c] + -1;
      unaff_r4[0x6c] = iVar3;
      iVar3 = unaff_r4[0x6e] + iVar3 * 0x10;
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      if (*(int *)(iVar3 + 8) < 1) {
        font_manager_unload_config_file();
      }
      else {
        unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
        unaff_r4[0x5b] = *(int *)(*(int *)(iVar3 + 0xc) + 4);
      }
    }
    goto LAB_0c0c4b2a;
  case 0x2e:
  case 0x2f:
    uVar8 = *(uint *)(iVar22 + iVar21 * 4);
    if ((uVar8 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
      if (uVar15 != 0x2e) {
        (*(code *)unaff_r4[0x90])();
        (*(code *)unaff_r4[0x8f])();
      }
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar8;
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
      iVar3 = unaff_r4[0x27];
      iVar6 = unaff_r4[0x28];
      sVar24 = 0;
      if (uVar15 == 0x30) {
        bVar7 = 0x10;
      }
      else {
        bVar7 = 8;
      }
      iVar21 = unaff_r4[0x29];
      if (uVar15 == 0x30) {
        iVar3 = iVar3 + 4;
        iVar21 = iVar21 + 4;
        iVar6 = iVar6 + 4;
      }
      *(int *)(unaff_r7 + 0x2c) = iVar21;
      *(int *)(unaff_r7 + 0x24) = iVar3;
      *(int *)(unaff_r7 + 0x28) = iVar6;
      *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x26);
      uVar15 = 0;
      do {
        uVar13 = (uint)*(ushort *)(unaff_r4[0x2b] + sVar24 * 2) - (uint)*(ushort *)(unaff_r4 + 0x2c)
        ;
        uVar8 = uVar15;
        if (*(ushort *)(unaff_r4 + 0x26) <= uVar13) {
          uVar13 = *(ushort *)(unaff_r4 + 0x26) - 1;
        }
        do {
          uVar9 = uVar8;
          uVar8 = uVar9;
          if (uVar13 < uVar9) goto code_r0x0c0c5282;
          uVar8 = uVar9 + 1;
          uVar16 = uVar9;
        } while ((bVar7 & *(byte *)(unaff_r4[0x2a] + uVar9)) == 0);
        for (; uVar8 <= uVar13; uVar8 = uVar8 + 1) {
          if ((bVar7 & *(byte *)(unaff_r4[0x2a] + uVar8)) != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar16 + 1,uVar8 - 1);
            uVar16 = uVar8;
          }
        }
        if (uVar9 == uVar16) {
          iVar6 = *(int *)(unaff_r7 + 0x28);
          iVar3 = *(int *)(iVar6 + uVar16 * 8) - *(int *)(*(int *)(unaff_r7 + 0x24) + uVar16 * 8);
          if (iVar3 != 0) {
            for (; uVar15 < uVar16; uVar15 = uVar15 + 1) {
              *(int *)(iVar6 + uVar15 * 8) = *(int *)(iVar6 + uVar15 * 8) + iVar3;
            }
            while (uVar16 = uVar16 + 1, uVar16 <= uVar13) {
              *(int *)(iVar6 + uVar16 * 8) = *(int *)(iVar6 + uVar16 * 8) + iVar3;
            }
          }
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = uVar16;
          FUN_0c0c4694(unaff_r7 + 0x24,uVar16 + 1 & 0xffff,uVar13);
          if (uVar9 != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar15,uVar9 - 1,*(undefined4 *)(unaff_r7 + 0x10));
          }
        }
code_r0x0c0c5282:
        sVar24 = sVar24 + 1;
        uVar15 = uVar8;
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
      iVar3 = fbdev_dma_copy_start();
      if (iVar3 != 0) goto LAB_0c0c4b2a;
      while (iVar3 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar3 + -1;
        if (*(ushort *)(unaff_r4[6] + (iVar3 + -1) * 4) < *(ushort *)(unaff_r4 + 0x1d)) {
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
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    if ((short)unaff_r4[0x58] == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = *(ushort *)((int)unaff_r4 + 0x76);
    }
    if ((uVar15 & 0xffff) < (uint)uVar14) {
      iVar3 = fbdev_dma_copy_start();
      if (iVar3 == 0) {
        iVar3 = (int)(short)uVar15;
        if (iVar3 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = (1 - (uint)*(ushort *)(unaff_r4 + 0x23)) +
                   (uint)*(ushort *)(unaff_r4[0x22] + (iVar3 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)unaff_r4[0x58] == 0) {
          uVar14 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          uVar14 = (1 - (short)unaff_r4[0x23]) + *(short *)(unaff_r4[0x22] + iVar3 * 2);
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
    if (*(uint *)(iVar22 + iVar21 * 4) < 2) {
      iVar3 = fbdev_dma_copy_start();
      if (iVar3 == 0) {
        if ((short)unaff_r4[0x58] == 0) {
          uVar14 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          if (((short)unaff_r4[0x58] != 1) || (*(short *)((int)unaff_r4 + 0x76) < 1))
          goto LAB_0c0c4b2a;
          uVar14 = *(short *)(unaff_r4[0x22] + (*(short *)((int)unaff_r4 + 0x76) + 0x7fffffff) * 2)
                   + 1;
        }
        for (uVar20 = 0; uVar20 < uVar14; uVar20 = uVar20 + 1) {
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
      iVar3 = (uint)*(ushort *)((int)unaff_r4 + 0x122) * 8;
      if (bVar25) {
        iVar6 = unaff_r4[0xc];
      }
      else {
        iVar6 = unaff_r4[0xe];
      }
      iVar6 = iVar6 + iVar3;
      uVar14 = *(ushort *)(unaff_r4 + 0x49);
      *(int *)(unaff_r7 + 0x10) = iVar3 + unaff_r4[0xd];
      if ((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0x14)) {
        if (bVar25) {
          pcVar18 = (code *)unaff_r4[0x91];
        }
        else {
          iVar3 = unaff_r4[0x17];
          if (unaff_r4[0x38] == unaff_r4[0x39]) {
            pcVar18 = (code *)unaff_r4[0x91];
          }
          else {
            *(int *)(unaff_r7 + 0xc) = unaff_r4[0x39];
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)((uint)uVar14 * 8 + iVar3 + 4) - *(int *)(iVar6 + 4),
                         *(undefined4 *)(unaff_r7 + 0xc));
            pcVar18 = (code *)unaff_r4[0x91];
          }
        }
        iVar3 = (*pcVar18)();
        uVar5 = (*(code *)unaff_r4[0x90])();
        *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
      }
      else {
        iVar3 = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      while (iVar21 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar21 + -1;
        uVar15 = *(uint *)(unaff_r4[6] + (iVar21 + -1) * 4);
        if (uVar15 < *(ushort *)(unaff_r4 + 0x1d)) {
          *(uint *)(unaff_r7 + 8) = uVar15 << 3;
          if (bVar25) {
            pcVar18 = (code *)unaff_r4[0x91];
          }
          else {
            iVar21 = unaff_r4[0x39];
            if (unaff_r4[0x38] == iVar21) {
              pcVar18 = (code *)unaff_r4[0x91];
            }
            else {
              *(int *)(unaff_r7 + 4) = unaff_r4[0x20] + *(int *)(unaff_r7 + 8);
              FUN_0c0b50c8();
              FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 4) + 4) - *(int *)(iVar6 + 4),iVar21);
              pcVar18 = (code *)unaff_r4[0x91];
            }
          }
          iVar21 = (*pcVar18)();
          (*(code *)unaff_r4[0x90])();
          if ((iVar21 != 0) && (iVar3 != 0)) {
            FUN_0c0b52e8(iVar21,*(undefined4 *)(unaff_r7 + 0xc),iVar3);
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
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    uVar8 = uVar15 & 0xffff;
    if ((uVar8 < *(ushort *)(unaff_r4 + 0x14)) &&
       ((uint)*(ushort *)(unaff_r4 + 0x48) < (uint)*(ushort *)(unaff_r4 + 0xb))) {
      iVar3 = uVar8 * 8;
      if (*(short *)((int)unaff_r4 + 0x15e) == 0) {
        iVar6 = unaff_r4[0x15];
        puVar10 = (undefined4 *)(unaff_r4[0xc] + (uint)*(ushort *)(unaff_r4 + 0x48) * 8);
        uVar5 = puVar10[1];
        *(undefined4 *)(iVar6 + iVar3) = *puVar10;
        ((undefined4 *)(iVar6 + iVar3))[1] = uVar5;
        (*(code *)unaff_r4[0x94])();
        iVar6 = unaff_r4[0x16];
        uVar5 = ((undefined4 *)(unaff_r4[0x15] + iVar3))[1];
        *(undefined4 *)(iVar6 + iVar3) = *(undefined4 *)(unaff_r4[0x15] + iVar3);
        ((undefined4 *)(iVar6 + iVar3))[1] = uVar5;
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
      while (iVar3 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar3 + -1;
        if ((*(uint *)(unaff_r4[6] + (iVar3 + -1) * 4) & 0xffff) <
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
    bVar7 = *(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
    if ((uint)((iVar3 + 1) - unaff_r4[4]) <= (uint)bVar7) goto code_r0x0c0c4f80;
    uVar15 = 0;
    puVar12 = (uint *)(piVar19 + -1);
    while (uVar15 = uVar15 + 1, (uVar15 & 0xffff) <= (uint)bVar7) {
      puVar12 = puVar12 + 1;
      *puVar12 = (uint)*(byte *)(unaff_r4[0x5a] + uVar15 + unaff_r4[0x5b] + 1);
    }
    unaff_r4[8] = unaff_r4[8] + (uint)bVar7;
    goto LAB_0c0c4b2a;
  case 0x41:
    uVar15 = (uint)*(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
    if (uVar15 < (uint)((iVar3 + 1) - unaff_r4[4])) {
      unaff_r4[0x5b] = unaff_r4[0x5b] + 2;
      piVar23 = piVar19 + uVar15;
      for (; piVar23 != piVar19; piVar19 = piVar19 + 1) {
        iVar3 = FUN_0c0bdab8();
        *piVar19 = iVar3;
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
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    if (uVar15 < *(ushort *)(unaff_r4 + 0x76)) {
      *(int *)(unaff_r4[0x77] + uVar15 * 4) = piVar19[1];
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x43:
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    if (uVar15 < *(ushort *)(unaff_r4 + 0x76)) {
      *(undefined4 *)(iVar22 + iVar21 * 4) = *(undefined4 *)(unaff_r4[0x77] + uVar15 * 4);
    }
    else {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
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
      uVar5 = (*(code *)unaff_r4[0x96])();
      *(undefined4 *)(iVar22 + iVar21 * 4) = uVar5;
    }
    else {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
      *(undefined4 *)(iVar22 + iVar21 * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x46:
  case 0x47:
    if (*(uint *)(iVar22 + iVar21 * 4) < (uint)*(ushort *)(unaff_r4 + 0x1d)) {
      if (uVar15 == 0x46) {
        pcVar18 = (code *)unaff_r4[0x90];
      }
      else {
        pcVar18 = (code *)unaff_r4[0x91];
      }
      uVar15 = (*pcVar18)();
    }
    else {
      uVar15 = (uint)*(byte *)((int)unaff_r4 + 0x235);
      if (uVar15 != 0) {
        uVar15 = 0;
        unaff_r4[3] = 0x86;
      }
    }
    *(uint *)(iVar22 + iVar21 * 4) = uVar15;
    goto LAB_0c0c4b2a;
  case 0x48:
    uVar15 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff;
    if (uVar15 < *(ushort *)(unaff_r4 + 0x1d)) {
      iVar3 = uVar15 * 8;
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      if ((short)unaff_r4[0x58] == 0) {
        puVar17 = (undefined4 *)(unaff_r4[0x1e] + iVar3);
        puVar10 = (undefined4 *)(unaff_r4[0x1f] + iVar3);
        uVar5 = puVar10[1];
        *puVar17 = *puVar10;
        puVar17[1] = uVar5;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x49:
  case 0x4a:
    FUN_0c0c4588();
    goto LAB_0c0c4b2a;
  case 0x4b:
    uVar5 = (*(code *)unaff_r4[0x95])();
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x23) {
      uVar5 = (*(code *)unaff_r4[0x95])();
      *(undefined4 *)(iVar22 + iVar21 * 4) = uVar5;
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
    iVar3 = *(int *)(iVar22 + iVar21 * 4) - piVar19[1];
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(int *)(iVar22 + iVar21 * 4) = iVar3;
    goto LAB_0c0c4b2a;
  case 0x56:
    uVar15 = (*(code *)unaff_r4[0x8f])();
    *(uint *)(iVar22 + iVar21 * 4) = (uint)((uVar15 & 0x7f) == 0x40);
    goto LAB_0c0c4b2a;
  case 0x57:
    uVar15 = (*(code *)unaff_r4[0x8f])();
    *(uint *)(iVar22 + iVar21 * 4) = (uint)((uVar15 & 0x7f) == 0);
    goto LAB_0c0c4b2a;
  case 0x58:
    if (*(int *)(iVar22 + iVar21 * 4) == 0) {
      iVar3 = 1;
      do {
        while( true ) {
          while( true ) {
            iVar6 = gpu_draw_img_decoded();
            if (iVar6 == 1) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 != 'X') break;
            iVar3 = iVar3 + 1;
          }
          if (cVar1 == 'Y') break;
          if ((cVar1 == '\x1b') && (iVar3 == 1)) goto LAB_0c0c4b2a;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    goto LAB_0c0c4b2a;
  case 0x5a:
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if ((iVar3 != 0) && (iVar3 = piVar19[1], iVar3 != 0)) {
      iVar3 = 1;
    }
    *(int *)(iVar22 + iVar21 * 4) = iVar3;
    goto LAB_0c0c4b2a;
  case 0x5b:
    if (*(int *)(iVar22 + iVar21 * 4) == 0) {
      iVar3 = piVar19[1];
      if (iVar3 != 0) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 1;
    }
    *(int *)(iVar22 + iVar21 * 4) = iVar3;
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
    uVar8 = *(uint *)(iVar22 + iVar21 * 4);
    uVar15 = uVar8;
    if (6 < uVar8) {
      uVar15 = 0x84;
    }
    if (uVar8 < 7) {
      *(short *)((int)unaff_r4 + 0x152) = (short)uVar15;
    }
    if (6 < uVar8) {
      unaff_r4[3] = uVar15;
    }
    goto LAB_0c0c4b2a;
  case 0x60:
    *(int *)(iVar22 + iVar21 * 4) = *(int *)(iVar22 + iVar21 * 4) + piVar19[1];
    goto LAB_0c0c4b2a;
  case 0x61:
    *(int *)(iVar22 + iVar21 * 4) = *(int *)(iVar22 + iVar21 * 4) - piVar19[1];
    goto LAB_0c0c4b2a;
  case 0x62:
    uVar15 = piVar19[1];
    if (uVar15 == 0) {
      unaff_r4[3] = 0x85;
    }
    else {
      iVar3 = *(int *)(iVar22 + iVar21 * 4);
      if (iVar3 < 0) {
        iVar6 = -1;
        iVar3 = -iVar3;
      }
      else {
        iVar6 = 1;
      }
      if ((int)uVar15 < 0) {
        uVar15 = -uVar15;
        iVar6 = -iVar6;
      }
      if (iVar3 + 0x40U < 0x20000) {
        uVar8 = iVar3 << 6;
code_r0x0c0c5c3e:
        uVar8 = uVar8 / uVar15;
      }
      else {
        FUN_0c0b526c(iVar3,0x40,unaff_r7 + 0x24);
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          uVar8 = *(uint *)(unaff_r7 + 0x24);
          goto code_r0x0c0c5c3e;
        }
        uVar8 = FUN_0c0b529e(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x24),uVar15);
      }
      if (iVar6 == -1) {
        uVar8 = -uVar8;
      }
      *(uint *)(iVar22 + iVar21 * 4) = uVar8;
    }
    goto LAB_0c0c4b2a;
  case 99:
    uVar5 = FUN_0c0b52e8(*(undefined4 *)(iVar22 + iVar21 * 4),piVar19[1],0x40);
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 100:
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    if (iVar3 < 0) {
      *(int *)(iVar22 + iVar21 * 4) = -iVar3;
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
    uVar5 = (*(code *)unaff_r4[0x8f])();
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar5 = FUN_0c0bdba2();
    *(undefined4 *)(iVar22 + iVar21 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 0x70:
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    if (uVar15 < (uint)unaff_r4[0x60]) {
      iVar3 = unaff_r4[0x61];
      uVar5 = FUN_0c0b50c8(piVar19[1],unaff_r4[0x42]);
      *(undefined4 *)(iVar3 + uVar15 * 4) = uVar5;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar3 = (*(code *)unaff_r4[0x95])();
    uVar8 = *(uint *)(iVar22 + iVar21 * 4);
    for (uVar15 = 1; iVar6 = unaff_r4[7], uVar15 <= uVar8; uVar15 = uVar15 + 1) {
      if (iVar6 < 2) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x81;
        }
        unaff_r4[7] = 0;
        break;
      }
      unaff_r4[7] = iVar6 + -2;
      if (*(uint *)(unaff_r4[6] + (iVar6 + -1) * 4) < (uint)unaff_r4[0x60]) {
        uVar13 = (uint)(*(int *)(unaff_r4[6] + (iVar6 + -2) * 4) << 0x18) >> 0x1c;
        if ((char)unaff_r4[0x5d] == 't') {
          uVar13 = uVar13 + 0x10;
        }
        else if ((char)unaff_r4[0x5d] == 'u') {
          uVar13 = uVar13 + 0x20;
        }
        if (iVar3 == uVar13 + *(ushort *)(unaff_r4 + 0x54)) {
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
        while (iVar3 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar3 + -1;
          uVar15 = *(uint *)(unaff_r4[6] + (iVar3 + -1) * 4);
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
    uVar14 = *(ushort *)(piVar19 + 1);
    if (((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
       (uVar15 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff, uVar15 < *(ushort *)(unaff_r4 + 0x26))) {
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
    uVar14 = *(ushort *)(piVar19 + 1);
    if (((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
       (uVar15 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff, uVar15 < *(ushort *)(unaff_r4 + 0x26))) {
      for (; (uVar15 & 0xffff) <= (uint)uVar14; uVar15 = uVar15 + 1) {
        *(byte *)(unaff_r4[0x2a] + uVar15) = *(byte *)(unaff_r4[0x2a] + uVar15) & 0xfe;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x85:
    uVar8 = *(uint *)(iVar22 + iVar21 * 4);
    uVar15 = uVar8 & 0xff;
    if (uVar15 != 0xff) {
      if (uVar15 != 0) {
        if (((int)(uVar8 << 0x17) < 0) && (*(ushort *)(unaff_r4 + 0x40) <= uVar15)) {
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
        if ((*(int *)(iVar22 + iVar21 * 4) << 0x14 < 0) && (uVar15 < *(ushort *)(unaff_r4 + 0x40)))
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
    uVar8 = *(uint *)(iVar22 + iVar21 * 4);
    if (((uVar8 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
       ((piVar19[1] & 0xffffU) < (uint)*(ushort *)(unaff_r4 + 0x1d))) {
      uVar8 = uVar8 & 0xffff;
      uVar13 = piVar19[1] & 0xffff;
      iVar22 = *(int *)(unaff_r4[0x15] + uVar8 * 8 + 4);
      iVar21 = *(int *)(unaff_r4[0x1e] + uVar13 * 8 + 4);
      iVar6 = *(int *)(unaff_r4[0x15] + uVar8 * 8) - *(int *)(unaff_r4[0x1e] + uVar13 * 8);
      iVar3 = iVar22 - iVar21;
      if ((iVar6 == 0) && (iVar3 == 0)) {
        uVar15 = 0;
        iVar6 = 0x4000;
      }
      iVar4 = iVar6;
      if ((uVar15 & 1) != 0) {
        iVar4 = iVar21 - iVar22;
        iVar3 = iVar6;
      }
      FUN_0c476c90(iVar4,iVar3,(int)unaff_r4 + 0x126);
      iVar21 = *(int *)(uVar13 * 8 + unaff_r4[0x1f] + 4);
      iVar22 = *(int *)(uVar8 * 8 + unaff_r4[0x16] + 4);
      iVar6 = *(int *)(unaff_r4[0x16] + uVar8 * 8) - *(int *)(unaff_r4[0x1f] + uVar13 * 8);
      iVar3 = iVar22 - iVar21;
      if ((iVar6 == 0) && (iVar3 == 0)) {
        uVar15 = 0;
        iVar6 = 0x4000;
      }
      iVar4 = iVar6;
      if ((uVar15 & 1) != 0) {
        iVar4 = iVar21 - iVar22;
        iVar3 = iVar6;
      }
      FUN_0c476c90(iVar4,iVar3,(int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x88:
    uVar13 = *(uint *)(iVar22 + iVar21 * 4);
    uVar8 = *(uint *)(*(int *)(*unaff_r4 + 0x60) + 0x40);
    uVar15 = uVar8;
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
    if ((uVar8 == 0x28) && (*(char *)((int)unaff_r4 + 0x265) != '\0')) {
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
    *(uint *)(iVar22 + iVar21 * 4) = uVar15;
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
          if (piVar23[3] == *piVar19) goto code_r0x0c0c61a8;
        }
        if (piVar11 == piVar23) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
        uVar15 = *(uint *)(iVar22 + iVar21 * 4);
        if (0xff < uVar15) goto code_r0x0c0c618a;
        piVar23[3] = uVar15;
        piVar23[1] = unaff_r4[0x5b] + 1;
        *piVar23 = unaff_r4[0x59];
        *(undefined1 *)(piVar23 + 4) = 1;
        uVar15 = *(uint *)(iVar22 + iVar21 * 4);
        if ((uint)unaff_r4[0x6b] < uVar15) {
          unaff_r4[0x6b] = uVar15 & 0xff;
        }
        do {
          iVar3 = gpu_draw_img_decoded();
          if (iVar3 != 0) goto LAB_0c0c4b2a;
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
    iVar3 = *(int *)(iVar22 + iVar21 * 4);
    iVar6 = piVar19[1];
    piVar19[1] = piVar19[2];
    piVar19[2] = iVar3;
    *(int *)(iVar22 + iVar21 * 4) = iVar6;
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
    uVar15 = *(uint *)(iVar22 + iVar21 * 4);
    if (-1 < (int)uVar15) {
      unaff_r4[0x56] = uVar15 & 0xffff;
    }
    goto LAB_0c0c4b2a;
  case 0x8e:
    iVar3 = piVar19[1];
    uVar15 = iVar3 - 1;
    if (uVar15 < 3) {
      iVar21 = *(int *)(iVar22 + iVar21 * 4);
      iVar6 = 1 << (uVar15 & 0xff);
      if ((iVar21 == 0) || (iVar21 == iVar6)) {
        *(byte *)(unaff_r4 + 0x55) = *(byte *)(unaff_r4 + 0x55) & ~(byte)iVar6 | (byte)iVar21;
        if ((iVar3 == 3) && (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28)) {
          iVar21 = iVar21 + -4;
          if (iVar21 != 0) {
            iVar21 = 1;
          }
          *(char *)((int)unaff_r4 + 0x267) = (char)iVar21;
        }
        goto LAB_0c0c4b2a;
      }
    }
    break;
  case 0x91:
    puVar12 = *(uint **)(*unaff_r4 + 0x2e0);
    if (puVar12 == (uint *)0x0) goto LAB_0c0c62ee;
    uVar15 = *puVar12;
    if (uVar15 < (uint)((iVar3 + 1) - unaff_r4[4])) {
      uVar8 = puVar12[2];
      if (uVar8 == 0) {
        piVar23 = piVar19 + uVar15;
        for (; piVar23 != piVar19; piVar19 = piVar19 + 1) {
          *piVar19 = 0;
        }
      }
      else {
        for (uVar13 = 0; uVar15 != uVar13; uVar13 = uVar13 + 1) {
          piVar19[uVar13] = *(int *)(uVar8 + uVar13 * 4) >> 2;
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
    if (0xdf < uVar15) {
      lvx_font_create();
      goto LAB_0c0c4b2a;
    }
    if (0xbf < uVar15) {
      uVar15 = *(uint *)(iVar22 + iVar21 * 4);
      uVar14 = *(ushort *)(unaff_r4 + 0x48);
      if (((uVar15 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
         ((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0xb))) {
        if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
          pcVar18 = (code *)unaff_r4[0x91];
LAB_0c0c639c:
          (*pcVar18)();
        }
        else {
          iVar3 = unaff_r4[0xe];
          iVar6 = unaff_r4[0x39];
          if (unaff_r4[0x38] != iVar6) {
            *(uint *)(unaff_r7 + 0x10) = unaff_r4[0x17] + (uVar15 & 0xffff) * 8;
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 0x10) + 4) -
                         *(int *)((uint)uVar14 * 8 + iVar3 + 4),iVar6);
            pcVar18 = (code *)unaff_r4[0x91];
            goto LAB_0c0c639c;
          }
          uVar5 = (*(code *)unaff_r4[0x91])();
          FUN_0c0b50c8(uVar5,unaff_r4[0x38]);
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
      if ((uint)((iVar3 + 1) - unaff_r4[4]) <= uVar15) goto LAB_0c0c62ba;
      uVar8 = 0;
      unaff_r4[0x5b] = unaff_r4[0x5b] + 1;
      do {
        iVar3 = FUN_0c0bdab8();
        piVar19[uVar8] = iVar3;
        uVar8 = uVar8 + 1;
      } while ((uVar8 & 0xffff) < uVar15);
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      goto LAB_0c0c4b2a;
    }
    if (uVar15 < 0xb0) goto LAB_0c0c62ee;
    uVar15 = uVar15 - 0xaf & 0xffff;
    if (uVar15 < (uint)((iVar3 + 1) - unaff_r4[4])) {
      uVar8 = 1;
      puVar12 = (uint *)(piVar19 + -1);
      do {
        iVar3 = unaff_r4[0x5a] + uVar8;
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = (uint)*(byte *)(iVar3 + unaff_r4[0x5b]);
      } while ((uVar8 & 0xffff) <= uVar15);
      goto LAB_0c0c4b2a;
    }
LAB_0c0c62ba:
    unaff_r4[3] = 0x82;
    goto LAB_0c0c4b2a;
  }
  if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
code_r0x0c0c4c52:
    unaff_r4[3] = 0x86;
  }
  goto LAB_0c0c4b2a;
}


