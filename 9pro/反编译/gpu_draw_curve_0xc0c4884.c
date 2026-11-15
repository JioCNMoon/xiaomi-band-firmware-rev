// gpu_draw_curve @ 0xc0c4884  (thumb)

int gpu_draw_curve(void)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined *puVar8;
  uint extraout_r1;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint *puVar15;
  ushort uVar16;
  uint uVar17;
  undefined *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  code *pcVar22;
  int *unaff_r4;
  int unaff_r5;
  int *piVar23;
  ushort uVar24;
  int iVar25;
  int unaff_r7;
  int iVar26;
  int *piVar27;
  short sVar28;
  bool bVar29;
  
  *(undefined1 *)((int)unaff_r4 + 0x267) = 0;
  uVar10 = (uint)*(ushort *)(unaff_r4 + 0x26);
  *(undefined2 *)(unaff_r4 + 0x9a) = 0;
  uVar17 = unaff_r4[0x60];
  uVar3 = (uVar10 + uVar17) * 2;
  uVar7 = uVar3;
  if (uVar3 < 0x1e) {
    uVar7 = 0x1e;
  }
  if (uVar7 < *(ushort *)(unaff_r4 + 0x2f)) {
    if (0xffff < uVar3) {
      uVar7 = 0xffff;
    }
    *(short *)(unaff_r4 + 0x2f) = (short)uVar7;
  }
  if (uVar10 == 0) {
    uVar17 = uVar17 * 0x16 + 300;
  }
  else {
    uVar10 = uVar10 * 10;
    if (uVar10 < 0x32) {
      uVar10 = 0x32;
    }
    if (uVar17 < 500) {
      uVar17 = 0x32;
    }
    else {
      uVar17 = uVar17 / 10;
    }
    uVar17 = uVar17 + uVar10;
  }
  unaff_r4[0x9c] = uVar17;
  unaff_r4[0x9d] = 0;
  unaff_r4[0x9b] = 0;
  iVar11 = *(int *)(unaff_r5 + 0x10);
  unaff_r4[0x41] = 0;
  uVar7 = iVar11 * 100;
  if (uVar7 <= uVar17) {
    uVar17 = uVar7;
  }
  unaff_r4[0x9c] = uVar17;
  unaff_r4[0x9e] = uVar17;
  puVar4 = &UNK_0c13da7f;
  bVar29 = (short)unaff_r4[0x37] != *(short *)((int)unaff_r4 + 0xde);
  puVar8 = &UNK_0c13da89;
  if (bVar29) {
    puVar4 = &UNK_0c144559;
    puVar8 = &UNK_0c14456f;
  }
  puVar12 = &UNK_0c13da97;
  if (bVar29) {
    puVar12 = &UNK_0c13eabf;
  }
  puVar18 = &UNK_0c13daa5;
  if (bVar29) {
    puVar18 = &UNK_0c13eadf;
  }
  unaff_r4[0x95] = (int)puVar4;
  unaff_r4[0x96] = (int)puVar8;
  unaff_r4[0x97] = (int)puVar12;
  unaff_r4[0x98] = (int)puVar18;
  FUN_0c0bde2c();
  switch((char)unaff_r4[0x4f]) {
  case '\0':
    puVar4 = &UNK_0c13dbf3;
    break;
  case '\x01':
    puVar4 = &UNK_0c13dbc3;
    break;
  case '\x02':
    puVar4 = &UNK_0c13dc87;
    break;
  case '\x03':
    puVar4 = &UNK_0c13dc2b;
    break;
  case '\x04':
    puVar4 = &UNK_0c13dc57;
    break;
  case '\x05':
    puVar4 = &UNK_0c13dba3;
    break;
  case '\x06':
    puVar4 = &UNK_0c13dcb7;
    break;
  case '\a':
    puVar4 = &UNK_0c13dcf3;
    break;
  default:
    goto LAB_0c0c4898;
  }
  unaff_r4[0x8f] = (int)puVar4;
LAB_0c0c4898:
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  do {
    iVar11 = unaff_r4[0x5b];
    bVar9 = *(byte *)(unaff_r4[0x5a] + iVar11);
    cVar1 = *(char *)(bVar9 + 0x2c638650);
    *(byte *)(unaff_r4 + 0x5d) = bVar9;
    unaff_r4[0x5e] = (int)cVar1;
    if (cVar1 < 0) {
      if (iVar11 + 1 < unaff_r4[0x5c]) {
        unaff_r4[0x5e] =
             2 - (int)(short)(ushort)*(byte *)(unaff_r4[0x5a] + iVar11 + 1) * (int)(short)cVar1;
        goto LAB_0c0c48ce;
      }
      goto LAB_0c0c658c;
    }
LAB_0c0c48ce:
    if (unaff_r4[0x5c] < iVar11 + unaff_r4[0x5e]) goto LAB_0c0c658c;
    iVar11 = unaff_r4[4] - (uint)(*(byte *)(bVar9 + 0x2c6371c8) >> 4);
    unaff_r4[7] = iVar11;
    if (iVar11 < 0) {
      if (*(char *)((int)unaff_r4 + 0x235) == '\0') {
        for (uVar7 = 0;
            (uVar7 & 0xffff) < (uint)(*(byte *)(*(byte *)(unaff_r4 + 0x5d) + 0x2c6371c8) >> 4);
            uVar7 = uVar7 + 1) {
          *(undefined4 *)(unaff_r4[6] + uVar7 * 4) = 0;
        }
        unaff_r4[7] = 0;
        goto LAB_0c0c4930;
      }
      iVar11 = 0x81;
      goto LAB_0c0c48f4;
    }
LAB_0c0c4930:
    uVar7 = (uint)*(byte *)(unaff_r4 + 0x5d);
    if (uVar7 == 0x91) {
      if (*(int **)(*unaff_r4 + 0x2e0) != (int *)0x0) {
        uVar17 = unaff_r4[7];
        iVar11 = **(int **)(*unaff_r4 + 0x2e0);
        goto LAB_0c0c4946;
      }
    }
    else {
      iVar11 = unaff_r4[7];
      uVar17 = *(byte *)(uVar7 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
      unaff_r4[8] = uVar17 + iVar11;
    }
    iVar11 = unaff_r4[5];
    if (iVar11 < unaff_r4[8]) {
      iVar11 = 0x82;
      goto LAB_0c0c48f4;
    }
    iVar26 = unaff_r4[6];
    iVar25 = unaff_r4[7];
    *(undefined1 *)(unaff_r4 + 0x5f) = 1;
    unaff_r4[3] = 0;
    piVar23 = (int *)(iVar26 + iVar25 * 4);
    switch(uVar7) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      uVar24 = (ushort)((uVar7 & 1) << 0xe);
      uVar16 = uVar24 ^ 0x4000;
      if (uVar7 < 4) {
        *(ushort *)((int)unaff_r4 + 0x12a) = uVar24;
      }
      if (uVar7 < 4) {
        *(ushort *)(unaff_r4 + 0x4b) = uVar16;
      }
      if (uVar7 < 4) {
        *(ushort *)((int)unaff_r4 + 0x126) = uVar24;
      }
      if (uVar7 < 4) {
        *(ushort *)(unaff_r4 + 0x4a) = uVar16;
      }
      bVar29 = (*(byte *)(unaff_r4 + 0x5d) & 2) == 0;
      if (bVar29) {
        *(ushort *)((int)unaff_r4 + 0x12e) = uVar24;
      }
      if (bVar29) {
        *(ushort *)(unaff_r4 + 0x4c) = uVar16;
      }
code_r0x0c0c4b24:
      FUN_0c0bde2c();
      break;
    case 6:
    case 7:
      iVar11 = FUN_0c0bee94();
      if (iVar11 == 0) {
        *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
        FUN_0c0bde2c();
      }
      break;
    case 8:
    case 9:
      iVar11 = FUN_0c0bee94();
      if (iVar11 == 0) goto code_r0x0c0c4b24;
      break;
    case 10:
      func_0x0c476c90((int)*(short *)(iVar26 + iVar25 * 4),(int)(short)piVar23[1],
                      (int)unaff_r4 + 0x12a);
      *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      break;
    case 0xb:
      func_0x0c476c90((int)*(short *)(iVar26 + iVar25 * 4),(int)(short)piVar23[1],
                      (int)unaff_r4 + 0x12e);
      FUN_0c0bde2c();
      break;
    case 0xc:
      *(int *)(iVar26 + iVar25 * 4) = (int)*(short *)((int)unaff_r4 + 0x12a);
      piVar23[1] = (int)(short)unaff_r4[0x4b];
      break;
    case 0xd:
      *(int *)(iVar26 + iVar25 * 4) = (int)*(short *)((int)unaff_r4 + 0x12e);
      piVar23[1] = (int)(short)unaff_r4[0x4c];
      break;
    case 0xe:
      *(undefined4 *)((int)unaff_r4 + 0x12e) = *(undefined4 *)((int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      break;
    case 0xf:
      FUN_0c0becd6();
      break;
    case 0x10:
      *(short *)(unaff_r4 + 0x48) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x11:
      *(short *)((int)unaff_r4 + 0x122) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x12:
      *(short *)(unaff_r4 + 0x49) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x13:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar11 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar11 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar11 = piVar23[1];
      iVar21 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[9] = *piVar23;
      unaff_r4[10] = iVar11;
      unaff_r4[0xb] = iVar21;
      unaff_r4[0xc] = iVar5;
      iVar11 = piVar23[5];
      iVar21 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0xd] = piVar23[4];
      unaff_r4[0xe] = iVar11;
      unaff_r4[0xf] = iVar21;
      unaff_r4[0x10] = iVar5;
      unaff_r4[0x11] = piVar23[8];
      *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x14:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar11 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar11 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar11 = piVar23[1];
      iVar21 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[0x12] = *piVar23;
      unaff_r4[0x13] = iVar11;
      unaff_r4[0x14] = iVar21;
      unaff_r4[0x15] = iVar5;
      iVar11 = piVar23[5];
      iVar21 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0x16] = piVar23[4];
      unaff_r4[0x17] = iVar11;
      unaff_r4[0x18] = iVar21;
      unaff_r4[0x19] = iVar5;
      unaff_r4[0x1a] = piVar23[8];
      *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x15:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar11 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar11 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar11 = piVar23[1];
      iVar21 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[0x1b] = *piVar23;
      unaff_r4[0x1c] = iVar11;
      unaff_r4[0x1d] = iVar21;
      unaff_r4[0x1e] = iVar5;
      iVar11 = piVar23[5];
      iVar21 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0x1f] = piVar23[4];
      unaff_r4[0x20] = iVar11;
      unaff_r4[0x21] = iVar21;
      unaff_r4[0x22] = iVar5;
      unaff_r4[0x23] = piVar23[8];
      *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x16:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar11 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar11 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar11 = piVar23[1];
      iVar21 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[9] = *piVar23;
      unaff_r4[10] = iVar11;
      unaff_r4[0xb] = iVar21;
      unaff_r4[0xc] = iVar5;
      iVar11 = piVar23[5];
      iVar21 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0xd] = piVar23[4];
      unaff_r4[0xe] = iVar11;
      unaff_r4[0xf] = iVar21;
      unaff_r4[0x10] = iVar5;
      unaff_r4[0x11] = piVar23[8];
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
      *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x17:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar11 < 0) {
        unaff_r4[3] = 0x84;
      }
      else {
        if (iVar11 < 0x10000) {
          unaff_r4[0x4d] = iVar11;
        }
        if (0xffff < iVar11) {
          unaff_r4[0x4d] = 0xffff;
        }
      }
      break;
    case 0x18:
      unaff_r4[0x4f] = 1;
      unaff_r4[0x8f] = (int)&UNK_0c13dbc3;
      break;
    case 0x19:
      unaff_r4[0x4f] = 0;
      unaff_r4[0x8f] = (int)&UNK_0c13dbf3;
      break;
    case 0x1a:
      unaff_r4[0x4e] = *(int *)(iVar26 + iVar25 * 4);
      break;
    case 0x1b:
      iVar11 = 1;
      do {
        while( true ) {
          iVar25 = gpu_draw_img_decoded();
          if (iVar25 == 1) goto LAB_0c0c4b2a;
          if ((char)unaff_r4[0x5d] != 'X') break;
          iVar11 = iVar11 + 1;
        }
      } while (((char)unaff_r4[0x5d] != 'Y') || (iVar11 = iVar11 + -1, iVar11 != 0));
      break;
    case 0x1c:
      FUN_0c0bdf7c();
      break;
    case 0x1d:
      unaff_r4[0x51] = *(int *)(iVar26 + iVar25 * 4);
      break;
    case 0x1e:
      unaff_r4[0x52] = *(int *)(iVar26 + iVar25 * 4);
      break;
    case 0x1f:
      iVar11 = FUN_0c0b50c8(*(undefined4 *)(iVar26 + iVar25 * 4),unaff_r4[0x42]);
      unaff_r4[0x53] = iVar11;
      break;
    case 0x20:
      piVar23[1] = *(int *)(iVar26 + iVar25 * 4);
      break;
    case 0x21:
    case 0x59:
    case 0x7e:
    case 0x7f:
      break;
    case 0x22:
      unaff_r4[8] = 0;
      break;
    case 0x23:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      *(int *)(iVar26 + iVar25 * 4) = piVar23[1];
      piVar23[1] = iVar11;
      break;
    case 0x24:
      *(int *)(iVar26 + iVar25 * 4) = unaff_r4[4];
      break;
    case 0x25:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if ((iVar11 < 1) || (iVar25 < iVar11)) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x86;
        }
        *(undefined4 *)(iVar26 + iVar25 * 4) = 0;
      }
      else {
        *(undefined4 *)(iVar26 + iVar25 * 4) = *(undefined4 *)(iVar26 + (iVar25 - iVar11) * 4);
      }
      break;
    case 0x26:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if ((iVar11 < 1) || (iVar25 < iVar11)) goto code_r0x0c0c4c48;
      iVar25 = iVar25 - iVar11;
      uVar6 = *(undefined4 *)(iVar26 + iVar25 * 4);
      func_0x0c434b28(iVar26 + iVar25 * 4,iVar26 + iVar25 * 4 + 4,(iVar11 + -1) * 4);
      *(undefined4 *)(unaff_r4[6] + (unaff_r4[7] + 0x3fffffff) * 4) = uVar6;
      break;
    case 0x27:
      if (((uint)*(ushort *)(unaff_r4 + 0x14) <= (*(uint *)(iVar26 + iVar25 * 4) & 0xffff)) ||
         ((uint)*(ushort *)(unaff_r4 + 0xb) <= (piVar23[1] & 0xffffU))) goto code_r0x0c0c4c48;
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      (*(code *)unaff_r4[0x93])();
      break;
    case 0x28:
    case 0x7b:
    case 0x83:
    case 0x84:
    case 0x8f:
    case 0x90:
      FUN_0c0be49e();
      break;
    case 0x29:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uVar7 & 0xffff)) goto code_r0x0c0c4c48;
      if (*(short *)((int)unaff_r4 + 0x12e) == 0) {
        bVar9 = 0xff;
      }
      else {
        bVar9 = 0xf7;
      }
      if ((short)unaff_r4[0x4c] != 0) {
        bVar9 = bVar9 & 0xef;
      }
      uVar7 = uVar7 & 0xffff;
      *(byte *)(unaff_r4[0xf] + uVar7) = bVar9 & *(byte *)(unaff_r4[0xf] + uVar7);
      break;
    case 0x2a:
      uVar7 = piVar23[1];
      if (uVar7 < unaff_r4[0x6a] + 1U) {
        uVar3 = unaff_r4[0x66];
        uVar17 = uVar3;
        if (uVar3 != 0) {
          uVar17 = uVar7 * 0x18 + uVar3;
        }
        if ((unaff_r4[0x6a] + 1U == unaff_r4[100]) && (uVar7 == *(uint *)(uVar17 + 0xc))) {
code_r0x0c0c4f74:
          if (*(char *)(uVar17 + 0x10) != '\0') {
            iVar11 = unaff_r4[0x6c];
            if (unaff_r4[0x6d] <= iVar11) goto code_r0x0c0c4f80;
            if (0 < *(int *)(iVar26 + iVar25 * 4)) {
              iVar21 = unaff_r4[0x6e];
              *(int *)(iVar21 + iVar11 * 0x10) = unaff_r4[0x59];
              iVar21 = iVar21 + iVar11 * 0x10;
              *(int *)(iVar21 + 4) = unaff_r4[0x5b] + 1;
              *(undefined4 *)(iVar21 + 8) = *(undefined4 *)(iVar26 + iVar25 * 4);
              *(uint *)(iVar21 + 0xc) = uVar17;
              unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
              font_manager_unload_config_file();
              *(undefined1 *)(unaff_r4 + 0x5f) = 0;
              uVar7 = unaff_r4[0x9b] + *(int *)(iVar26 + iVar25 * 4);
              unaff_r4[0x9b] = uVar7;
              if ((uint)unaff_r4[0x9c] < uVar7) {
                unaff_r4[3] = 0x8b;
              }
            }
            break;
          }
        }
        else if (uVar3 != 0) {
          uVar10 = unaff_r4[100] * 0x18 + uVar3;
          for (; uVar17 = uVar3, uVar3 < uVar10; uVar3 = uVar3 + 0x18) {
            if (uVar7 == *(uint *)(uVar3 + 0xc)) goto code_r0x0c0c4f74;
          }
          if (uVar10 != uVar3) goto code_r0x0c0c4f74;
        }
      }
      goto code_r0x0c0c4f90;
    case 0x2b:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if ((uVar7 < unaff_r4[0x6a] + 1U) && (uVar17 = unaff_r4[0x66], uVar17 != 0)) {
        if ((unaff_r4[0x6a] + 1U != unaff_r4[100]) ||
           (uVar3 = uVar7 * 0x18 + uVar17, uVar7 != *(uint *)(uVar3 + 0xc))) {
          uVar10 = unaff_r4[100] * 0x18 + uVar17;
          for (; uVar3 = uVar17, uVar17 < uVar10; uVar17 = uVar17 + 0x18) {
            if (uVar7 == *(uint *)(uVar17 + 0xc)) goto code_r0x0c0c5034;
          }
          if (uVar10 == uVar17) goto code_r0x0c0c4f90;
        }
code_r0x0c0c5034:
        if (*(char *)(uVar3 + 0x10) != '\0') {
          iVar11 = unaff_r4[0x6c];
          if (unaff_r4[0x6d] <= iVar11) goto code_r0x0c0c4f80;
          iVar25 = unaff_r4[0x6e];
          *(int *)(iVar25 + iVar11 * 0x10) = unaff_r4[0x59];
          iVar25 = iVar25 + iVar11 * 0x10;
          *(int *)(iVar25 + 4) = unaff_r4[0x5b] + 1;
          *(undefined4 *)(iVar25 + 8) = 1;
          *(uint *)(iVar25 + 0xc) = uVar3;
          unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
          font_manager_unload_config_file();
          *(undefined1 *)(unaff_r4 + 0x5f) = 0;
          break;
        }
      }
code_r0x0c0c4f90:
      unaff_r4[3] = 0x86;
      break;
    case 0x2c:
      if (unaff_r4[0x59] == 3) {
        unaff_r4[3] = 0x9c;
      }
      else {
        piVar23 = (int *)unaff_r4[0x66];
        if (piVar23 == (int *)0x0) {
          piVar27 = (int *)0x0;
        }
        else {
          piVar27 = piVar23 + unaff_r4[100] * 6;
        }
        uVar7 = *(uint *)(iVar26 + iVar25 * 4);
        for (; piVar23 < piVar27; piVar23 = piVar23 + 6) {
          if (uVar7 == piVar23[3]) goto code_r0x0c0c50d6;
        }
        if (piVar23 == piVar27) {
          if ((uint)unaff_r4[100] < (uint)unaff_r4[0x65]) {
            unaff_r4[100] = unaff_r4[100] + 1;
            goto code_r0x0c0c50d6;
          }
        }
        else {
code_r0x0c0c50d6:
          if (uVar7 < 0x10000) {
            *piVar23 = unaff_r4[0x59];
            piVar23[3] = uVar7;
            piVar23[1] = unaff_r4[0x5b] + 1;
            *(undefined2 *)(piVar23 + 4) = 1;
            piVar23[5] = 0;
            if ((uint)unaff_r4[0x6a] < uVar7) {
              unaff_r4[0x6a] = uVar7;
            }
            do {
              iVar11 = gpu_draw_img_decoded();
              if (iVar11 != 0) goto LAB_0c0c4b2a;
              cVar1 = (char)unaff_r4[0x5d];
              if (cVar1 == '-') {
                piVar23[2] = unaff_r4[0x5b];
                goto LAB_0c0c4b2a;
              }
            } while ((cVar1 != -0x77) && (cVar1 != ','));
            goto code_r0x0c0c5118;
          }
        }
        unaff_r4[3] = 0x8c;
      }
      break;
    case 0x2d:
      if (unaff_r4[0x6c] < 1) {
        unaff_r4[3] = 0x88;
      }
      else {
        iVar11 = unaff_r4[0x6c] + -1;
        unaff_r4[0x6c] = iVar11;
        iVar11 = unaff_r4[0x6e] + iVar11 * 0x10;
        *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + -1;
        *(undefined1 *)(unaff_r4 + 0x5f) = 0;
        if (*(int *)(iVar11 + 8) < 1) {
          font_manager_unload_config_file();
        }
        else {
          unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
          unaff_r4[0x5b] = *(int *)(*(int *)(iVar11 + 0xc) + 4);
        }
      }
      break;
    case 0x2e:
    case 0x2f:
      uVar17 = *(uint *)(iVar26 + iVar25 * 4);
      if ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uVar17 & 0xffff)) goto code_r0x0c0c4c48;
      if (uVar7 != 0x2e) {
        (*(code *)unaff_r4[0x90])();
        (*(code *)unaff_r4[0x8f])();
      }
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar17;
      *(undefined2 *)(unaff_r4 + 0x48) = uVar2;
      *(undefined2 *)((int)unaff_r4 + 0x122) = uVar2;
      break;
    case 0x30:
    case 0x31:
      if ((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28) &&
         (*(char *)((int)unaff_r4 + 0x267) != '\0')) {
        if (((char)unaff_r4[0x9a] != '\0') && (*(char *)((int)unaff_r4 + 0x269) != '\0')) break;
        if (uVar7 == 0x30) {
          *(undefined1 *)((int)unaff_r4 + 0x269) = 1;
        }
        else {
          *(undefined1 *)(unaff_r4 + 0x9a) = 1;
        }
      }
      if (*(short *)((int)unaff_r4 + 0x9a) != 0) {
        iVar11 = unaff_r4[0x27];
        iVar25 = unaff_r4[0x28];
        sVar28 = 0;
        if (uVar7 == 0x30) {
          bVar9 = 0x10;
        }
        else {
          bVar9 = 8;
        }
        iVar26 = unaff_r4[0x29];
        if (uVar7 == 0x30) {
          iVar11 = iVar11 + 4;
          iVar26 = iVar26 + 4;
          iVar25 = iVar25 + 4;
        }
        *(int *)(unaff_r7 + 0x2c) = iVar26;
        *(int *)(unaff_r7 + 0x24) = iVar11;
        *(int *)(unaff_r7 + 0x28) = iVar25;
        *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x26);
        uVar7 = 0;
        do {
          uVar3 = (uint)*(ushort *)(unaff_r4[0x2b] + sVar28 * 2) -
                  (uint)*(ushort *)(unaff_r4 + 0x2c);
          uVar17 = uVar7;
          if (*(ushort *)(unaff_r4 + 0x26) <= uVar3) {
            uVar3 = *(ushort *)(unaff_r4 + 0x26) - 1;
          }
          do {
            uVar10 = uVar17;
            uVar17 = uVar10;
            if (uVar3 < uVar10) goto code_r0x0c0c5282;
            uVar17 = uVar10 + 1;
            uVar19 = uVar10;
          } while ((bVar9 & *(byte *)(unaff_r4[0x2a] + uVar10)) == 0);
          for (; uVar17 <= uVar3; uVar17 = uVar17 + 1) {
            if ((bVar9 & *(byte *)(unaff_r4[0x2a] + uVar17)) != 0) {
              FUN_0c0c4694(unaff_r7 + 0x24,uVar19 + 1,uVar17 - 1);
              uVar19 = uVar17;
            }
          }
          if (uVar10 == uVar19) {
            iVar25 = *(int *)(unaff_r7 + 0x28);
            iVar11 = *(int *)(iVar25 + uVar19 * 8) -
                     *(int *)(*(int *)(unaff_r7 + 0x24) + uVar19 * 8);
            if (iVar11 != 0) {
              for (; uVar7 < uVar19; uVar7 = uVar7 + 1) {
                *(int *)(iVar25 + uVar7 * 8) = *(int *)(iVar25 + uVar7 * 8) + iVar11;
              }
              while (uVar19 = uVar19 + 1, uVar19 <= uVar3) {
                *(int *)(iVar25 + uVar19 * 8) = *(int *)(iVar25 + uVar19 * 8) + iVar11;
              }
            }
          }
          else {
            *(uint *)(unaff_r7 + 0x10) = uVar19;
            FUN_0c0c4694(unaff_r7 + 0x24,uVar19 + 1 & 0xffff,uVar3);
            if (uVar10 != 0) {
              FUN_0c0c4694(unaff_r7 + 0x24,uVar7,uVar10 - 1,*(undefined4 *)(unaff_r7 + 0x10));
            }
          }
code_r0x0c0c5282:
          sVar28 = sVar28 + 1;
          uVar7 = uVar17;
        } while (sVar28 < *(short *)((int)unaff_r4 + 0x9a));
      }
      break;
    case 0x32:
    case 0x33:
      if (unaff_r4[4] < unaff_r4[0x4d]) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x86;
        }
      }
      else {
        iVar11 = fbdev_dma_copy_start();
        if (iVar11 != 0) break;
        while (iVar11 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar11 + -1;
          if (*(ushort *)(unaff_r4[6] + (iVar11 + -1) * 4) < *(ushort *)(unaff_r4 + 0x1d)) {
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
      break;
    case 0x34:
    case 0x35:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if ((short)unaff_r4[0x58] == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = *(ushort *)((int)unaff_r4 + 0x76);
      }
      if ((uVar7 & 0xffff) < (uint)uVar16) {
        iVar11 = fbdev_dma_copy_start();
        if (iVar11 == 0) {
          iVar11 = (int)(short)uVar7;
          if (iVar11 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (1 - (uint)*(ushort *)(unaff_r4 + 0x23)) +
                    (uint)*(ushort *)(unaff_r4[0x22] + (iVar11 + 0x7fffffff) * 2) & 0xffff;
          }
          if ((short)unaff_r4[0x58] == 0) {
            uVar16 = *(ushort *)(unaff_r4 + 0x1d);
          }
          else {
            uVar16 = (1 - (short)unaff_r4[0x23]) + *(short *)(unaff_r4[0x22] + iVar11 * 2);
          }
          for (; uVar7 < uVar16; uVar7 = uVar7 + 1 & 0xffff) {
            if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
               (*(ushort *)(unaff_r7 + 0x1a) != uVar7)) {
              FUN_0c0bdfd8();
              uVar7 = extraout_r1;
            }
          }
        }
      }
      else if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
      break;
    case 0x36:
    case 0x37:
      if (*(uint *)(iVar26 + iVar25 * 4) < 2) {
        iVar11 = fbdev_dma_copy_start();
        if (iVar11 == 0) {
          if ((short)unaff_r4[0x58] == 0) {
            uVar16 = *(ushort *)(unaff_r4 + 0x1d);
          }
          else {
            if (((short)unaff_r4[0x58] != 1) || (*(short *)((int)unaff_r4 + 0x76) < 1)) break;
            uVar16 = *(short *)(unaff_r4[0x22] + (*(short *)((int)unaff_r4 + 0x76) + 0x7fffffff) * 2
                               ) + 1;
          }
          for (uVar24 = 0; uVar24 < uVar16; uVar24 = uVar24 + 1) {
            if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
               (*(ushort *)(unaff_r7 + 0x1a) != uVar24)) {
              FUN_0c0bdfd8();
            }
          }
        }
      }
      else if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
      break;
    case 0x38:
      FUN_0c0be04c();
      break;
    case 0x39:
      if (unaff_r4[4] < unaff_r4[0x4d]) {
code_r0x0c0c54ec:
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x86;
        }
      }
      else {
        if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
          bVar29 = true;
        }
        else {
          bVar29 = (short)unaff_r4[0x58] == 0;
        }
        if ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uint)*(ushort *)((int)unaff_r4 + 0x122))
        goto code_r0x0c0c54ec;
        iVar11 = (uint)*(ushort *)((int)unaff_r4 + 0x122) * 8;
        if (bVar29) {
          iVar25 = unaff_r4[0xc];
        }
        else {
          iVar25 = unaff_r4[0xe];
        }
        iVar25 = iVar25 + iVar11;
        uVar16 = *(ushort *)(unaff_r4 + 0x49);
        *(int *)(unaff_r7 + 0x10) = iVar11 + unaff_r4[0xd];
        if ((uint)uVar16 < (uint)*(ushort *)(unaff_r4 + 0x14)) {
          if (bVar29) {
            pcVar22 = (code *)unaff_r4[0x91];
          }
          else {
            iVar11 = unaff_r4[0x17];
            if (unaff_r4[0x38] == unaff_r4[0x39]) {
              pcVar22 = (code *)unaff_r4[0x91];
            }
            else {
              *(int *)(unaff_r7 + 0xc) = unaff_r4[0x39];
              FUN_0c0b50c8();
              FUN_0c0b50c8(*(int *)((uint)uVar16 * 8 + iVar11 + 4) - *(int *)(iVar25 + 4),
                           *(undefined4 *)(unaff_r7 + 0xc));
              pcVar22 = (code *)unaff_r4[0x91];
            }
          }
          iVar11 = (*pcVar22)();
          uVar6 = (*(code *)unaff_r4[0x90])();
          *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
        }
        else {
          iVar11 = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
        }
        while (iVar26 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar26 + -1;
          uVar7 = *(uint *)(unaff_r4[6] + (iVar26 + -1) * 4);
          if (uVar7 < *(ushort *)(unaff_r4 + 0x1d)) {
            *(uint *)(unaff_r7 + 8) = uVar7 << 3;
            if (bVar29) {
              pcVar22 = (code *)unaff_r4[0x91];
            }
            else {
              iVar26 = unaff_r4[0x39];
              if (unaff_r4[0x38] == iVar26) {
                pcVar22 = (code *)unaff_r4[0x91];
              }
              else {
                *(int *)(unaff_r7 + 4) = unaff_r4[0x20] + *(int *)(unaff_r7 + 8);
                FUN_0c0b50c8();
                FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 4) + 4) - *(int *)(iVar25 + 4),iVar26);
                pcVar22 = (code *)unaff_r4[0x91];
              }
            }
            iVar26 = (*pcVar22)();
            (*(code *)unaff_r4[0x90])();
            if ((iVar26 != 0) && (iVar11 != 0)) {
              FUN_0c0b52e8(iVar26,*(undefined4 *)(unaff_r7 + 0xc),iVar11);
            }
            (*(code *)unaff_r4[0x93])();
          }
          else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
          unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
        }
      }
      unaff_r4[0x4d] = 1;
      unaff_r4[8] = unaff_r4[7];
      break;
    case 0x3a:
    case 0x3b:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      uVar17 = uVar7 & 0xffff;
      if ((*(ushort *)(unaff_r4 + 0x14) <= uVar17) ||
         ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uint)*(ushort *)(unaff_r4 + 0x48)))
      goto code_r0x0c0c4c48;
      iVar11 = uVar17 * 8;
      if (*(short *)((int)unaff_r4 + 0x15e) == 0) {
        iVar25 = unaff_r4[0x15];
        puVar13 = (undefined4 *)(unaff_r4[0xc] + (uint)*(ushort *)(unaff_r4 + 0x48) * 8);
        uVar6 = puVar13[1];
        *(undefined4 *)(iVar25 + iVar11) = *puVar13;
        ((undefined4 *)(iVar25 + iVar11))[1] = uVar6;
        (*(code *)unaff_r4[0x94])();
        iVar25 = unaff_r4[0x16];
        uVar6 = ((undefined4 *)(unaff_r4[0x15] + iVar11))[1];
        *(undefined4 *)(iVar25 + iVar11) = *(undefined4 *)(unaff_r4[0x15] + iVar11);
        ((undefined4 *)(iVar25 + iVar11))[1] = uVar6;
      }
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar7;
      *(undefined2 *)(unaff_r4 + 0x49) = uVar2;
      *(short *)((int)unaff_r4 + 0x122) = (short)unaff_r4[0x48];
      if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1f) < 0) {
        *(undefined2 *)(unaff_r4 + 0x48) = uVar2;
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
        while (iVar11 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar11 + -1;
          if ((*(uint *)(unaff_r4[6] + (iVar11 + -1) * 4) & 0xffff) <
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
      break;
    case 0x3d:
      unaff_r4[0x4f] = 2;
      unaff_r4[0x8f] = (int)&UNK_0c13dc87;
      break;
    case 0x3e:
    case 0x3f:
      FUN_0c0be138();
      break;
    case 0x40:
      bVar9 = *(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
      if ((uint)bVar9 < (uint)((iVar11 + 1) - unaff_r4[4])) {
        uVar7 = 0;
        puVar15 = (uint *)(piVar23 + -1);
        while (uVar7 = uVar7 + 1, (uVar7 & 0xffff) <= (uint)bVar9) {
          puVar15 = puVar15 + 1;
          *puVar15 = (uint)*(byte *)(unaff_r4[0x5a] + uVar7 + unaff_r4[0x5b] + 1);
        }
        unaff_r4[8] = unaff_r4[8] + (uint)bVar9;
      }
      else {
code_r0x0c0c4f80:
        unaff_r4[3] = 0x82;
      }
      break;
    case 0x41:
      uVar7 = (uint)*(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
      if ((uint)((iVar11 + 1) - unaff_r4[4]) <= uVar7) goto code_r0x0c0c4f80;
      unaff_r4[0x5b] = unaff_r4[0x5b] + 2;
      piVar27 = piVar23 + uVar7;
      for (; piVar27 != piVar23; piVar23 = piVar23 + 1) {
        iVar11 = FUN_0c0bdab8();
        *piVar23 = iVar11;
      }
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      unaff_r4[8] = unaff_r4[8] + uVar7;
      break;
    case 0x42:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if (*(ushort *)(unaff_r4 + 0x76) <= uVar7) goto code_r0x0c0c4c48;
      *(int *)(unaff_r4[0x77] + uVar7 * 4) = piVar23[1];
      break;
    case 0x43:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if (*(ushort *)(unaff_r4 + 0x76) <= uVar7) {
        if (*(char *)((int)unaff_r4 + 0x235) == '\0') {
          *(undefined4 *)(iVar26 + iVar25 * 4) = 0;
          break;
        }
        goto code_r0x0c0c4c52;
      }
      *(undefined4 *)(iVar26 + iVar25 * 4) = *(undefined4 *)(unaff_r4[0x77] + uVar7 * 4);
      break;
    case 0x44:
      if ((uint)unaff_r4[0x60] <= *(uint *)(iVar26 + iVar25 * 4)) goto code_r0x0c0c4c48;
      (*(code *)unaff_r4[0x97])();
      break;
    case 0x45:
      if (*(uint *)(iVar26 + iVar25 * 4) < (uint)unaff_r4[0x60]) {
        uVar6 = (*(code *)unaff_r4[0x96])();
        *(undefined4 *)(iVar26 + iVar25 * 4) = uVar6;
      }
      else {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
        *(undefined4 *)(iVar26 + iVar25 * 4) = 0;
      }
      break;
    case 0x46:
    case 0x47:
      if (*(uint *)(iVar26 + iVar25 * 4) < (uint)*(ushort *)(unaff_r4 + 0x1d)) {
        if (uVar7 == 0x46) {
          pcVar22 = (code *)unaff_r4[0x90];
        }
        else {
          pcVar22 = (code *)unaff_r4[0x91];
        }
        uVar7 = (*pcVar22)();
      }
      else {
        uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x235);
        if (uVar7 != 0) {
          uVar7 = 0;
          unaff_r4[3] = 0x86;
        }
      }
      *(uint *)(iVar26 + iVar25 * 4) = uVar7;
      break;
    case 0x48:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4) & 0xffff;
      if (*(ushort *)(unaff_r4 + 0x1d) <= uVar7) goto code_r0x0c0c4c48;
      iVar11 = uVar7 * 8;
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      if ((short)unaff_r4[0x58] == 0) {
        puVar20 = (undefined4 *)(unaff_r4[0x1e] + iVar11);
        puVar13 = (undefined4 *)(unaff_r4[0x1f] + iVar11);
        uVar6 = puVar13[1];
        *puVar20 = *puVar13;
        puVar20[1] = uVar6;
      }
      break;
    case 0x49:
    case 0x4a:
      FUN_0c0c4588();
      break;
    case 0x4b:
      uVar6 = (*(code *)unaff_r4[0x95])();
      *(undefined4 *)(iVar26 + iVar25 * 4) = uVar6;
      break;
    case 0x4c:
      if (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x23) {
        uVar6 = (*(code *)unaff_r4[0x95])();
        *(undefined4 *)(iVar26 + iVar25 * 4) = uVar6;
      }
      else {
        *(int *)(iVar26 + iVar25 * 4) = unaff_r4[0x36];
      }
      break;
    case 0x4d:
      *(undefined1 *)(unaff_r4 + 0x50) = 1;
      break;
    case 0x4e:
      *(undefined1 *)(unaff_r4 + 0x50) = 0;
      break;
    case 0x4f:
      unaff_r4[3] = 0x87;
      break;
    case 0x50:
      *(uint *)(iVar26 + iVar25 * 4) = (uint)(*(int *)(iVar26 + iVar25 * 4) < piVar23[1]);
      break;
    case 0x51:
      *(uint *)(iVar26 + iVar25 * 4) = (uint)(*(int *)(iVar26 + iVar25 * 4) <= piVar23[1]);
      break;
    case 0x52:
      *(uint *)(iVar26 + iVar25 * 4) = (uint)(piVar23[1] < *(int *)(iVar26 + iVar25 * 4));
      break;
    case 0x53:
      *(uint *)(iVar26 + iVar25 * 4) = (uint)(piVar23[1] <= *(int *)(iVar26 + iVar25 * 4));
      break;
    case 0x54:
      *(uint *)(iVar26 + iVar25 * 4) = (uint)(*(int *)(iVar26 + iVar25 * 4) == piVar23[1]);
      break;
    case 0x55:
      iVar11 = *(int *)(iVar26 + iVar25 * 4) - piVar23[1];
      if (iVar11 != 0) {
        iVar11 = 1;
      }
      *(int *)(iVar26 + iVar25 * 4) = iVar11;
      break;
    case 0x56:
      uVar7 = (*(code *)unaff_r4[0x8f])();
      *(uint *)(iVar26 + iVar25 * 4) = (uint)((uVar7 & 0x7f) == 0x40);
      break;
    case 0x57:
      uVar7 = (*(code *)unaff_r4[0x8f])();
      *(uint *)(iVar26 + iVar25 * 4) = (uint)((uVar7 & 0x7f) == 0);
      break;
    case 0x58:
      if (*(int *)(iVar26 + iVar25 * 4) == 0) {
        iVar11 = 1;
        do {
          while( true ) {
            while( true ) {
              iVar25 = gpu_draw_img_decoded();
              if (iVar25 == 1) goto LAB_0c0c4b2a;
              cVar1 = (char)unaff_r4[0x5d];
              if (cVar1 != 'X') break;
              iVar11 = iVar11 + 1;
            }
            if (cVar1 == 'Y') break;
            if ((cVar1 == '\x1b') && (iVar11 == 1)) goto LAB_0c0c4b2a;
          }
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      break;
    case 0x5a:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if ((iVar11 != 0) && (iVar11 = piVar23[1], iVar11 != 0)) {
        iVar11 = 1;
      }
      *(int *)(iVar26 + iVar25 * 4) = iVar11;
      break;
    case 0x5b:
      if (*(int *)(iVar26 + iVar25 * 4) == 0) {
        iVar11 = piVar23[1];
        if (iVar11 != 0) {
          iVar11 = 1;
        }
      }
      else {
        iVar11 = 1;
      }
      *(int *)(iVar26 + iVar25 * 4) = iVar11;
      break;
    case 0x5c:
      *(uint *)(iVar26 + iVar25 * 4) = (uint)(*(int *)(iVar26 + iVar25 * 4) == 0);
      break;
    case 0x5d:
    case 0x71:
    case 0x72:
      FUN_0c0be3c0();
      break;
    case 0x5e:
      *(short *)(unaff_r4 + 0x54) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x5f:
      uVar17 = *(uint *)(iVar26 + iVar25 * 4);
      uVar7 = uVar17;
      if (6 < uVar17) {
        uVar7 = 0x84;
      }
      if (uVar17 < 7) {
        *(short *)((int)unaff_r4 + 0x152) = (short)uVar7;
      }
      if (6 < uVar17) {
        unaff_r4[3] = uVar7;
      }
      break;
    case 0x60:
      *(int *)(iVar26 + iVar25 * 4) = *(int *)(iVar26 + iVar25 * 4) + piVar23[1];
      break;
    case 0x61:
      *(int *)(iVar26 + iVar25 * 4) = *(int *)(iVar26 + iVar25 * 4) - piVar23[1];
      break;
    case 0x62:
      uVar7 = piVar23[1];
      if (uVar7 == 0) {
        unaff_r4[3] = 0x85;
      }
      else {
        iVar11 = *(int *)(iVar26 + iVar25 * 4);
        if (iVar11 < 0) {
          iVar21 = -1;
          iVar11 = -iVar11;
        }
        else {
          iVar21 = 1;
        }
        if ((int)uVar7 < 0) {
          uVar7 = -uVar7;
          iVar21 = -iVar21;
        }
        if (iVar11 + 0x40U < 0x20000) {
          uVar17 = iVar11 << 6;
code_r0x0c0c5c3e:
          uVar17 = uVar17 / uVar7;
        }
        else {
          FUN_0c0b526c(iVar11,0x40,unaff_r7 + 0x24);
          if (*(int *)(unaff_r7 + 0x28) == 0) {
            uVar17 = *(uint *)(unaff_r7 + 0x24);
            goto code_r0x0c0c5c3e;
          }
          uVar17 = FUN_0c0b529e(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x24),uVar7);
        }
        if (iVar21 == -1) {
          uVar17 = -uVar17;
        }
        *(uint *)(iVar26 + iVar25 * 4) = uVar17;
      }
      break;
    case 99:
      uVar6 = FUN_0c0b52e8(*(undefined4 *)(iVar26 + iVar25 * 4),piVar23[1],0x40);
      *(undefined4 *)(iVar26 + iVar25 * 4) = uVar6;
      break;
    case 100:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar11 < 0) {
        *(int *)(iVar26 + iVar25 * 4) = -iVar11;
      }
      break;
    case 0x65:
      *(int *)(iVar26 + iVar25 * 4) = -*(int *)(iVar26 + iVar25 * 4);
      break;
    case 0x66:
      *(uint *)(iVar26 + iVar25 * 4) = *(uint *)(iVar26 + iVar25 * 4) & 0xffffffc0;
      break;
    case 0x67:
      *(uint *)(iVar26 + iVar25 * 4) = *(int *)(iVar26 + iVar25 * 4) + 0x3fU & 0xffffffc0;
      break;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      uVar6 = (*(code *)unaff_r4[0x8f])();
      *(undefined4 *)(iVar26 + iVar25 * 4) = uVar6;
      break;
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
      uVar6 = FUN_0c0bdba2();
      *(undefined4 *)(iVar26 + iVar25 * 4) = uVar6;
      break;
    case 0x70:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if ((uint)unaff_r4[0x60] <= uVar7) goto code_r0x0c0c4c48;
      iVar11 = unaff_r4[0x61];
      uVar6 = FUN_0c0b50c8(piVar23[1],unaff_r4[0x42]);
      *(undefined4 *)(iVar11 + uVar7 * 4) = uVar6;
      break;
    case 0x73:
    case 0x74:
    case 0x75:
      iVar11 = (*(code *)unaff_r4[0x95])();
      uVar17 = *(uint *)(iVar26 + iVar25 * 4);
      for (uVar7 = 1; iVar25 = unaff_r4[7], uVar7 <= uVar17; uVar7 = uVar7 + 1) {
        if (iVar25 < 2) {
          if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
            unaff_r4[3] = 0x81;
          }
          unaff_r4[7] = 0;
          break;
        }
        unaff_r4[7] = iVar25 + -2;
        if (*(uint *)(unaff_r4[6] + (iVar25 + -1) * 4) < (uint)unaff_r4[0x60]) {
          uVar3 = (uint)(*(int *)(unaff_r4[6] + (iVar25 + -2) * 4) << 0x18) >> 0x1c;
          if ((char)unaff_r4[0x5d] == 't') {
            uVar3 = uVar3 + 0x10;
          }
          else if ((char)unaff_r4[0x5d] == 'u') {
            uVar3 = uVar3 + 0x20;
          }
          if (iVar11 == uVar3 + *(ushort *)(unaff_r4 + 0x54)) {
            (*(code *)unaff_r4[0x98])();
          }
        }
        else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
      }
      unaff_r4[8] = unaff_r4[7];
      break;
    case 0x76:
      FUN_0c0bdd38();
      unaff_r4[0x4f] = 6;
      unaff_r4[0x8f] = (int)&UNK_0c13dcb7;
      break;
    case 0x77:
      FUN_0c0bdd38();
      unaff_r4[0x4f] = 7;
      unaff_r4[0x8f] = (int)&UNK_0c13dcf3;
      break;
    case 0x78:
      if (piVar23[1] != 0) {
        FUN_0c0bdf7c();
      }
      break;
    case 0x79:
      if (piVar23[1] == 0) {
        FUN_0c0bdf7c();
      }
      break;
    case 0x7a:
      unaff_r4[0x4f] = 5;
      unaff_r4[0x8f] = (int)&UNK_0c13dba3;
      break;
    case 0x7c:
      unaff_r4[0x4f] = 4;
      unaff_r4[0x8f] = (int)&UNK_0c13dc57;
      break;
    case 0x7d:
      unaff_r4[0x4f] = 3;
      unaff_r4[0x8f] = (int)&UNK_0c13dc2b;
      break;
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
          while (iVar11 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
            unaff_r4[7] = iVar11 + -1;
            uVar7 = *(uint *)(unaff_r4[6] + (iVar11 + -1) * 4);
            if ((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x26)) {
              uVar7 = uVar7 & 0xffff;
              *(byte *)(unaff_r4[0x2a] + uVar7) = *(byte *)(unaff_r4[0x2a] + uVar7) ^ 1;
            }
            else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto code_r0x0c0c4c52;
            unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
          }
        }
      }
      unaff_r4[0x4d] = 1;
      unaff_r4[8] = unaff_r4[7];
      break;
    case 0x81:
      if (((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) != 0x28) ||
          (*(char *)((int)unaff_r4 + 0x267) == '\0')) ||
         (((char)unaff_r4[0x9a] == '\0' || (*(char *)((int)unaff_r4 + 0x269) == '\0')))) {
        uVar16 = *(ushort *)(piVar23 + 1);
        if (((uint)*(ushort *)(unaff_r4 + 0x26) <= (uint)uVar16) ||
           (uVar7 = *(uint *)(iVar26 + iVar25 * 4) & 0xffff, *(ushort *)(unaff_r4 + 0x26) <= uVar7))
        goto code_r0x0c0c4c48;
        for (; (uVar7 & 0xffff) <= (uint)uVar16; uVar7 = uVar7 + 1) {
          *(byte *)(unaff_r4[0x2a] + uVar7) = *(byte *)(unaff_r4[0x2a] + uVar7) | 1;
        }
      }
      break;
    case 0x82:
      if ((((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) != 0x28) ||
           (*(char *)((int)unaff_r4 + 0x267) == '\0')) || ((char)unaff_r4[0x9a] == '\0')) ||
         (*(char *)((int)unaff_r4 + 0x269) == '\0')) {
        uVar16 = *(ushort *)(piVar23 + 1);
        if (((uint)*(ushort *)(unaff_r4 + 0x26) <= (uint)uVar16) ||
           (uVar7 = *(uint *)(iVar26 + iVar25 * 4) & 0xffff, *(ushort *)(unaff_r4 + 0x26) <= uVar7))
        goto code_r0x0c0c4c48;
        for (; (uVar7 & 0xffff) <= (uint)uVar16; uVar7 = uVar7 + 1) {
          *(byte *)(unaff_r4[0x2a] + uVar7) = *(byte *)(unaff_r4[0x2a] + uVar7) & 0xfe;
        }
      }
      break;
    case 0x85:
      uVar17 = *(uint *)(iVar26 + iVar25 * 4);
      uVar7 = uVar17 & 0xff;
      if (uVar7 == 0xff) {
        *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
      }
      else {
        if (uVar7 != 0) {
          if (((int)(uVar17 << 0x17) < 0) && (*(ushort *)(unaff_r4 + 0x40) <= uVar7)) {
            *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
          }
          if ((*(int *)(iVar26 + iVar25 * 4) << 0x16 < 0) &&
             (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
            *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
          }
          if ((*(int *)(iVar26 + iVar25 * 4) << 0x15 < 0) &&
             (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
            *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
          }
          if ((*(int *)(iVar26 + iVar25 * 4) << 0x14 < 0) && (uVar7 < *(ushort *)(unaff_r4 + 0x40)))
          {
            *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
          }
          if ((*(int *)(iVar26 + iVar25 * 4) << 0x13 < 0) &&
             (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
            *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
          }
          if ((-1 < *(int *)(iVar26 + iVar25 * 4) << 0x12) ||
             (*(char *)((int)unaff_r4 + 0x11e) == '\0')) break;
        }
        *(undefined1 *)((int)unaff_r4 + 0x155) = 0;
      }
      break;
    case 0x86:
    case 0x87:
      uVar17 = *(uint *)(iVar26 + iVar25 * 4);
      if (((uint)*(ushort *)(unaff_r4 + 0x14) <= (uVar17 & 0xffff)) ||
         ((uint)*(ushort *)(unaff_r4 + 0x1d) <= (piVar23[1] & 0xffffU))) goto code_r0x0c0c4c48;
      uVar17 = uVar17 & 0xffff;
      uVar3 = piVar23[1] & 0xffff;
      iVar21 = *(int *)(unaff_r4[0x15] + uVar17 * 8 + 4);
      iVar26 = *(int *)(unaff_r4[0x1e] + uVar3 * 8 + 4);
      iVar25 = *(int *)(unaff_r4[0x15] + uVar17 * 8) - *(int *)(unaff_r4[0x1e] + uVar3 * 8);
      iVar11 = iVar21 - iVar26;
      if ((iVar25 == 0) && (iVar11 == 0)) {
        uVar7 = 0;
        iVar25 = 0x4000;
      }
      iVar5 = iVar25;
      if ((uVar7 & 1) != 0) {
        iVar5 = iVar26 - iVar21;
        iVar11 = iVar25;
      }
      func_0x0c476c90(iVar5,iVar11,(int)unaff_r4 + 0x126);
      iVar26 = *(int *)(uVar3 * 8 + unaff_r4[0x1f] + 4);
      iVar21 = *(int *)(uVar17 * 8 + unaff_r4[0x16] + 4);
      iVar25 = *(int *)(unaff_r4[0x16] + uVar17 * 8) - *(int *)(unaff_r4[0x1f] + uVar3 * 8);
      iVar11 = iVar21 - iVar26;
      if ((iVar25 == 0) && (iVar11 == 0)) {
        uVar7 = 0;
        iVar25 = 0x4000;
      }
      iVar5 = iVar25;
      if ((uVar7 & 1) != 0) {
        iVar5 = iVar26 - iVar21;
        iVar11 = iVar25;
      }
      func_0x0c476c90(iVar5,iVar11,(int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      break;
    case 0x88:
      uVar3 = *(uint *)(iVar26 + iVar25 * 4);
      uVar17 = *(uint *)(*(int *)(*unaff_r4 + 0x60) + 0x40);
      uVar7 = uVar17;
      if ((uVar3 & 1) == 0) {
        uVar7 = 0;
      }
      if (((int)(uVar3 << 0x1e) < 0) && (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
        uVar7 = uVar7 | 0x100;
      }
      if (((int)(uVar3 << 0x1d) < 0) && (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
        uVar7 = uVar7 | 0x200;
      }
      if (((int)(uVar3 << 0x1c) < 0) && (*(int *)(*unaff_r4 + 0x2e0) != 0)) {
        uVar7 = uVar7 | 0x400;
      }
      if (((int)(uVar3 << 0x1a) < 0) && ((char)unaff_r4[0x99] != '\0')) {
        uVar7 = uVar7 | 0x1000;
      }
      if ((uVar17 == 0x28) && (*(char *)((int)unaff_r4 + 0x265) != '\0')) {
        if ((int)(uVar3 << 0x19) < 0) {
          uVar7 = uVar7 | 0x2000;
        }
        if (((int)(uVar3 << 0x17) < 0) && (*(char *)((int)unaff_r4 + 0x266) != '\0')) {
          uVar7 = uVar7 | 0x8000;
        }
        if ((int)(uVar3 << 0x15) < 0) {
          uVar7 = uVar7 | 0x20000;
        }
        if ((int)(uVar3 << 0x14) < 0) {
          uVar7 = uVar7 | 0x40000;
        }
        if (((int)(uVar3 << 0x13) < 0) && (*(char *)((int)unaff_r4 + 0x26a) != '\0')) {
          uVar7 = uVar7 | 0x80000;
        }
      }
      *(uint *)(iVar26 + iVar25 * 4) = uVar7;
      break;
    case 0x89:
      if (unaff_r4[0x59] == 3) {
        unaff_r4[3] = 0x9c;
      }
      else {
        piVar27 = (int *)unaff_r4[0x69];
        uVar7 = unaff_r4[0x67];
        if (piVar27 == (int *)0x0) {
code_r0x0c0c6182:
          if (uVar7 < (uint)unaff_r4[0x68]) {
            unaff_r4[0x67] = uVar7 + 1;
            goto code_r0x0c0c61a8;
          }
code_r0x0c0c618a:
          unaff_r4[3] = 0x8d;
        }
        else {
          piVar14 = piVar27 + uVar7 * 6;
          for (; piVar27 < piVar14; piVar27 = piVar27 + 6) {
            if (piVar27[3] == *piVar23) goto code_r0x0c0c61a8;
          }
          if (piVar14 == piVar27) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
          uVar7 = *(uint *)(iVar26 + iVar25 * 4);
          if (0xff < uVar7) goto code_r0x0c0c618a;
          piVar27[3] = uVar7;
          piVar27[1] = unaff_r4[0x5b] + 1;
          *piVar27 = unaff_r4[0x59];
          *(undefined1 *)(piVar27 + 4) = 1;
          uVar7 = *(uint *)(iVar26 + iVar25 * 4);
          if ((uint)unaff_r4[0x6b] < uVar7) {
            unaff_r4[0x6b] = uVar7 & 0xff;
          }
          do {
            iVar11 = gpu_draw_img_decoded();
            if (iVar11 != 0) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 == '-') {
              piVar27[2] = unaff_r4[0x5b];
              goto LAB_0c0c4b2a;
            }
          } while ((cVar1 != -0x77) && (cVar1 != ','));
code_r0x0c0c5118:
          unaff_r4[3] = 0x89;
        }
      }
      break;
    case 0x8a:
      iVar11 = *(int *)(iVar26 + iVar25 * 4);
      iVar21 = piVar23[1];
      piVar23[1] = piVar23[2];
      piVar23[2] = iVar11;
      *(int *)(iVar26 + iVar25 * 4) = iVar21;
      break;
    case 0x8b:
      if (*(int *)(iVar26 + iVar25 * 4) < piVar23[1]) {
        *(int *)(iVar26 + iVar25 * 4) = piVar23[1];
      }
      break;
    case 0x8c:
      if (piVar23[1] < *(int *)(iVar26 + iVar25 * 4)) {
        *(int *)(iVar26 + iVar25 * 4) = piVar23[1];
      }
      break;
    case 0x8d:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if (-1 < (int)uVar7) {
        unaff_r4[0x56] = uVar7 & 0xffff;
      }
      break;
    case 0x8e:
      iVar11 = piVar23[1];
      uVar7 = iVar11 - 1;
      if (uVar7 < 3) {
        iVar26 = *(int *)(iVar26 + iVar25 * 4);
        iVar25 = 1 << (uVar7 & 0xff);
        if ((iVar26 == 0) || (iVar26 == iVar25)) {
          *(byte *)(unaff_r4 + 0x55) = *(byte *)(unaff_r4 + 0x55) & ~(byte)iVar25 | (byte)iVar26;
          if ((iVar11 == 3) && (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28)) {
            iVar26 = iVar26 + -4;
            if (iVar26 != 0) {
              iVar26 = 1;
            }
            *(char *)((int)unaff_r4 + 0x267) = (char)iVar26;
          }
          break;
        }
      }
code_r0x0c0c4c48:
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
code_r0x0c0c4c52:
        unaff_r4[3] = 0x86;
      }
      break;
    case 0x91:
      puVar15 = *(uint **)(*unaff_r4 + 0x2e0);
      if (puVar15 == (uint *)0x0) {
LAB_0c0c62ee:
        FUN_0c0be49e();
      }
      else {
        uVar7 = *puVar15;
        if ((uint)((iVar11 + 1) - unaff_r4[4]) <= uVar7) goto LAB_0c0c62ba;
        uVar17 = puVar15[2];
        if (uVar17 == 0) {
          piVar27 = piVar23 + uVar7;
          for (; piVar27 != piVar23; piVar23 = piVar23 + 1) {
            *piVar23 = 0;
          }
        }
        else {
          for (uVar3 = 0; uVar7 != uVar3; uVar3 = uVar3 + 1) {
            piVar23[uVar3] = *(int *)(uVar17 + uVar3 * 4) >> 2;
          }
        }
      }
      break;
    case 0x92:
      if (*(int *)(*unaff_r4 + 0x2e0) == 0) goto LAB_0c0c62ee;
      *(undefined4 *)(iVar26 + iVar25 * 4) = 0x11;
      break;
    default:
      if (uVar7 < 0xe0) {
        if (uVar7 < 0xc0) {
          if (uVar7 < 0xb8) {
            if (uVar7 < 0xb0) goto LAB_0c0c62ee;
            uVar7 = uVar7 - 0xaf & 0xffff;
            if ((uint)((iVar11 + 1) - unaff_r4[4]) <= uVar7) goto LAB_0c0c62ba;
            uVar17 = 1;
            puVar15 = (uint *)(piVar23 + -1);
            do {
              iVar11 = unaff_r4[0x5a] + uVar17;
              uVar17 = uVar17 + 1;
              puVar15 = puVar15 + 1;
              *puVar15 = (uint)*(byte *)(iVar11 + unaff_r4[0x5b]);
            } while ((uVar17 & 0xffff) <= uVar7);
          }
          else {
            uVar7 = uVar7 - 0xb7 & 0xffff;
            if (uVar7 < (uint)((iVar11 + 1) - unaff_r4[4])) {
              uVar17 = 0;
              unaff_r4[0x5b] = unaff_r4[0x5b] + 1;
              do {
                iVar11 = FUN_0c0bdab8();
                piVar23[uVar17] = iVar11;
                uVar17 = uVar17 + 1;
              } while ((uVar17 & 0xffff) < uVar7);
              *(undefined1 *)(unaff_r4 + 0x5f) = 0;
            }
            else {
LAB_0c0c62ba:
              unaff_r4[3] = 0x82;
            }
          }
        }
        else {
          uVar7 = *(uint *)(iVar26 + iVar25 * 4);
          uVar16 = *(ushort *)(unaff_r4 + 0x48);
          if (((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
             ((uint)uVar16 < (uint)*(ushort *)(unaff_r4 + 0xb))) {
            if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
              pcVar22 = (code *)unaff_r4[0x91];
LAB_0c0c639c:
              (*pcVar22)();
            }
            else {
              iVar11 = unaff_r4[0xe];
              iVar25 = unaff_r4[0x39];
              if (unaff_r4[0x38] != iVar25) {
                *(uint *)(unaff_r7 + 0x10) = unaff_r4[0x17] + (uVar7 & 0xffff) * 8;
                FUN_0c0b50c8();
                FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 0x10) + 4) -
                             *(int *)((uint)uVar16 * 8 + iVar11 + 4),iVar25);
                pcVar22 = (code *)unaff_r4[0x91];
                goto LAB_0c0c639c;
              }
              uVar6 = (*(code *)unaff_r4[0x91])();
              FUN_0c0b50c8(uVar6,unaff_r4[0x38]);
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
          *(short *)(unaff_r4 + 0x49) = (short)uVar7;
          *(short *)((int)unaff_r4 + 0x122) = (short)unaff_r4[0x48];
          if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1b) < 0) {
            *(short *)(unaff_r4 + 0x48) = (short)uVar7;
          }
        }
      }
      else {
        lvx_font_create();
      }
    }
LAB_0c0c4b2a:
    if (unaff_r4[3] != 0) {
      if ((unaff_r4[3] != 0x80) || (uVar7 = unaff_r4[0x69], uVar7 == 0)) goto LAB_0c0c6542;
      uVar17 = unaff_r4[0x67] * 0x18 + uVar7;
      while( true ) {
        if (uVar17 <= uVar7) goto LAB_0c0c6542;
        if ((*(char *)(uVar7 + 0x10) != '\0') && ((char)unaff_r4[0x5d] == *(char *)(uVar7 + 0xc)))
        break;
        uVar7 = uVar7 + 0x18;
      }
      iVar11 = unaff_r4[0x6c];
      if (iVar11 < unaff_r4[0x6d]) {
        iVar25 = unaff_r4[0x6e];
        *(int *)(iVar25 + iVar11 * 0x10) = unaff_r4[0x59];
        iVar25 = iVar25 + iVar11 * 0x10;
        *(int *)(iVar25 + 4) = unaff_r4[0x5b] + 1;
        *(undefined4 *)(iVar25 + 8) = 1;
        *(uint *)(iVar25 + 0xc) = uVar7;
        iVar11 = font_manager_unload_config_file();
        if (iVar11 == 1) goto LAB_0c0c6542;
        goto LAB_0c0c657c;
      }
      iVar11 = 0x86;
LAB_0c0c48f4:
      unaff_r4[3] = iVar11;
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
      iVar11 = 0x83;
      goto LAB_0c0c48f4;
    }
    if ((char)unaff_r4[0x7b] != '\0') {
      return 0;
    }
  } while( true );
}


