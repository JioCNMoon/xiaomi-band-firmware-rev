// gpu_draw_curve @ 0xc0c4884  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint *puVar16;
  ushort uVar17;
  uint uVar18;
  undefined *puVar19;
  uint uVar20;
  undefined4 *puVar21;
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
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x26);
  *(undefined2 *)(unaff_r4 + 0x9a) = 0;
  uVar18 = unaff_r4[0x60];
  uVar3 = (uVar11 + uVar18) * 2;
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
  if (uVar11 == 0) {
    uVar18 = uVar18 * 0x16 + 300;
  }
  else {
    uVar11 = uVar11 * 10;
    if (uVar11 < 0x32) {
      uVar11 = 0x32;
    }
    if (uVar18 < 500) {
      uVar18 = 0x32;
    }
    else {
      uVar18 = uVar18 / 10;
    }
    uVar18 = uVar18 + uVar11;
  }
  unaff_r4[0x9c] = uVar18;
  unaff_r4[0x9d] = 0;
  unaff_r4[0x9b] = 0;
  iVar12 = *(int *)(unaff_r5 + 0x10);
  unaff_r4[0x41] = 0;
  uVar7 = iVar12 * 100;
  if (uVar7 <= uVar18) {
    uVar18 = uVar7;
  }
  unaff_r4[0x9c] = uVar18;
  unaff_r4[0x9e] = uVar18;
  puVar4 = &UNK_0c13da7f;
  bVar29 = (short)unaff_r4[0x37] != *(short *)((int)unaff_r4 + 0xde);
  puVar8 = &UNK_0c13da89;
  if (bVar29) {
    puVar4 = &UNK_0c144559;
    puVar8 = &UNK_0c14456f;
  }
  puVar13 = &UNK_0c13da97;
  if (bVar29) {
    puVar13 = &UNK_0c13eabf;
  }
  puVar19 = &UNK_0c13daa5;
  if (bVar29) {
    puVar19 = &UNK_0c13eadf;
  }
  unaff_r4[0x95] = (int)puVar4;
  unaff_r4[0x96] = (int)puVar8;
  unaff_r4[0x97] = (int)puVar13;
  unaff_r4[0x98] = (int)puVar19;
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
    iVar12 = unaff_r4[0x5b];
    bVar10 = *(byte *)(unaff_r4[0x5a] + iVar12);
    cVar1 = *(char *)(bVar10 + 0x2c638650);
    *(byte *)(unaff_r4 + 0x5d) = bVar10;
    unaff_r4[0x5e] = (int)cVar1;
    if (cVar1 < 0) {
      if (iVar12 + 1 < unaff_r4[0x5c]) {
        unaff_r4[0x5e] =
             2 - (int)(short)(ushort)*(byte *)(unaff_r4[0x5a] + iVar12 + 1) * (int)(short)cVar1;
        goto LAB_0c0c48ce;
      }
      goto LAB_0c0c658c;
    }
LAB_0c0c48ce:
    if (unaff_r4[0x5c] < iVar12 + unaff_r4[0x5e]) goto LAB_0c0c658c;
    iVar12 = unaff_r4[4] - (uint)(*(byte *)(bVar10 + 0x2c6371c8) >> 4);
    unaff_r4[7] = iVar12;
    if (iVar12 < 0) {
      if (*(char *)((int)unaff_r4 + 0x235) == '\0') {
        for (uVar7 = 0;
            (uVar7 & 0xffff) < (uint)(*(byte *)(*(byte *)(unaff_r4 + 0x5d) + 0x2c6371c8) >> 4);
            uVar7 = uVar7 + 1) {
          *(undefined4 *)(unaff_r4[6] + uVar7 * 4) = 0;
        }
        unaff_r4[7] = 0;
        goto LAB_0c0c4930;
      }
      iVar12 = 0x81;
      goto LAB_0c0c48f4;
    }
LAB_0c0c4930:
    uVar7 = (uint)*(byte *)(unaff_r4 + 0x5d);
    if (uVar7 == 0x91) {
      if (*(int **)(*unaff_r4 + 0x2e0) != (int *)0x0) {
        uVar18 = unaff_r4[7];
        iVar12 = **(int **)(*unaff_r4 + 0x2e0);
        goto LAB_0c0c4946;
      }
    }
    else {
      iVar12 = unaff_r4[7];
      uVar18 = *(byte *)(uVar7 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
      unaff_r4[8] = uVar18 + iVar12;
    }
    iVar12 = unaff_r4[5];
    if (iVar12 < unaff_r4[8]) {
      iVar12 = 0x82;
      goto LAB_0c0c48f4;
    }
    iVar26 = unaff_r4[6];
    iVar25 = unaff_r4[7];
    *(undefined1 *)(unaff_r4 + 0x5f) = 1;
    unaff_r4[3] = 0;
    iVar9 = _FUN_0c0c5084;
    piVar23 = (int *)(iVar26 + iVar25 * 4);
    switch(uVar7) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      uVar24 = (ushort)((uVar7 & 1) << 0xe);
      uVar17 = uVar24 ^ 0x4000;
      if (uVar7 < 4) {
        *(ushort *)((int)unaff_r4 + 0x12a) = uVar24;
      }
      if (uVar7 < 4) {
        *(ushort *)(unaff_r4 + 0x4b) = uVar17;
      }
      if (uVar7 < 4) {
        *(ushort *)((int)unaff_r4 + 0x126) = uVar24;
      }
      if (uVar7 < 4) {
        *(ushort *)(unaff_r4 + 0x4a) = uVar17;
      }
      bVar29 = (*(byte *)(unaff_r4 + 0x5d) & 2) == 0;
      if (bVar29) {
        *(ushort *)((int)unaff_r4 + 0x12e) = uVar24;
      }
      if (bVar29) {
        *(ushort *)(unaff_r4 + 0x4c) = uVar17;
      }
code_r0x0c0c4b24:
      FUN_0c0bde2c();
      break;
    case 6:
    case 7:
      iVar12 = FUN_0c0bee94();
      if (iVar12 == 0) {
        *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
        FUN_0c0bde2c();
      }
      break;
    case 8:
    case 9:
      iVar12 = FUN_0c0bee94();
      if (iVar12 == 0) goto code_r0x0c0c4b24;
      break;
    case 10:
      FUN_0c476c90((int)*(short *)(iVar26 + iVar25 * 4),(int)(short)piVar23[1],(int)unaff_r4 + 0x12a
                  );
      *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      break;
    case 0xb:
      FUN_0c476c90((int)*(short *)(iVar26 + iVar25 * 4),(int)(short)piVar23[1],(int)unaff_r4 + 0x12e
                  );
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
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar12 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar12 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar12 = piVar23[1];
      iVar9 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[9] = *piVar23;
      unaff_r4[10] = iVar12;
      unaff_r4[0xb] = iVar9;
      unaff_r4[0xc] = iVar5;
      iVar12 = piVar23[5];
      iVar9 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0xd] = piVar23[4];
      unaff_r4[0xe] = iVar12;
      unaff_r4[0xf] = iVar9;
      unaff_r4[0x10] = iVar5;
      unaff_r4[0x11] = piVar23[8];
      *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x14:
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar12 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar12 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar12 = piVar23[1];
      iVar9 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[0x12] = *piVar23;
      unaff_r4[0x13] = iVar12;
      unaff_r4[0x14] = iVar9;
      unaff_r4[0x15] = iVar5;
      iVar12 = piVar23[5];
      iVar9 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0x16] = piVar23[4];
      unaff_r4[0x17] = iVar12;
      unaff_r4[0x18] = iVar9;
      unaff_r4[0x19] = iVar5;
      unaff_r4[0x1a] = piVar23[8];
      *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x15:
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar12 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar12 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar12 = piVar23[1];
      iVar9 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[0x1b] = *piVar23;
      unaff_r4[0x1c] = iVar12;
      unaff_r4[0x1d] = iVar9;
      unaff_r4[0x1e] = iVar5;
      iVar12 = piVar23[5];
      iVar9 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0x1f] = piVar23[4];
      unaff_r4[0x20] = iVar12;
      unaff_r4[0x21] = iVar9;
      unaff_r4[0x22] = iVar5;
      unaff_r4[0x23] = piVar23[8];
      *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(iVar26 + iVar25 * 4);
      break;
    case 0x16:
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar12 == 0) {
        piVar23 = unaff_r4 + 0x2d;
      }
      else {
        if (iVar12 != 1) goto code_r0x0c0c4c48;
        piVar23 = unaff_r4 + 0x24;
      }
      iVar12 = piVar23[1];
      iVar9 = piVar23[2];
      iVar5 = piVar23[3];
      unaff_r4[9] = *piVar23;
      unaff_r4[10] = iVar12;
      unaff_r4[0xb] = iVar9;
      unaff_r4[0xc] = iVar5;
      iVar12 = piVar23[5];
      iVar9 = piVar23[6];
      iVar5 = piVar23[7];
      unaff_r4[0xd] = piVar23[4];
      unaff_r4[0xe] = iVar12;
      unaff_r4[0xf] = iVar9;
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
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar12 < 0) {
        unaff_r4[3] = 0x84;
      }
      else {
        if (iVar12 < 0x10000) {
          unaff_r4[0x4d] = iVar12;
        }
        if (0xffff < iVar12) {
          unaff_r4[0x4d] = 0xffff;
        }
      }
      break;
    case 0x18:
      unaff_r4[0x4f] = 1;
      unaff_r4[0x8f] = iVar9;
      break;
    case 0x19:
      unaff_r4[0x4f] = 0;
      unaff_r4[0x8f] = (int)&UNK_0c13dbf3;
      break;
    case 0x1a:
      unaff_r4[0x4e] = *(int *)(iVar26 + iVar25 * 4);
      break;
    case 0x1b:
      iVar12 = 1;
      do {
        while( true ) {
          iVar9 = gpu_draw_img_decoded();
          if (iVar9 == 1) goto LAB_0c0c4b2a;
          if ((char)unaff_r4[0x5d] != 'X') break;
          iVar12 = iVar12 + 1;
        }
      } while (((char)unaff_r4[0x5d] != 'Y') || (iVar12 = iVar12 + -1, iVar12 != 0));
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
      iVar12 = FUN_0c0b50c8(*(undefined4 *)(iVar26 + iVar25 * 4),unaff_r4[0x42]);
      unaff_r4[0x53] = iVar12;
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
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      *(int *)(iVar26 + iVar25 * 4) = piVar23[1];
      piVar23[1] = iVar12;
      break;
    case 0x24:
      *(int *)(iVar26 + iVar25 * 4) = unaff_r4[4];
      break;
    case 0x25:
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if ((iVar12 < 1) || (iVar25 < iVar12)) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x86;
        }
        *(undefined4 *)(iVar26 + iVar25 * 4) = 0;
      }
      else {
        *(undefined4 *)(iVar26 + iVar25 * 4) = *(undefined4 *)(iVar26 + (iVar25 - iVar12) * 4);
      }
      break;
    case 0x26:
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if ((iVar12 < 1) || (iVar25 < iVar12)) goto code_r0x0c0c4c48;
      iVar25 = iVar25 - iVar12;
      uVar6 = *(undefined4 *)(iVar26 + iVar25 * 4);
      func_0x0c434b28(iVar26 + iVar25 * 4,iVar26 + iVar25 * 4 + 4,(iVar12 + -1) * 4);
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
        bVar10 = 0xff;
      }
      else {
        bVar10 = 0xf7;
      }
      if ((short)unaff_r4[0x4c] != 0) {
        bVar10 = bVar10 & 0xef;
      }
      uVar7 = uVar7 & 0xffff;
      *(byte *)(unaff_r4[0xf] + uVar7) = bVar10 & *(byte *)(unaff_r4[0xf] + uVar7);
      break;
    case 0x2a:
      uVar7 = piVar23[1];
      if (uVar7 < unaff_r4[0x6a] + 1U) {
        uVar3 = unaff_r4[0x66];
        uVar18 = uVar3;
        if (uVar3 != 0) {
          uVar18 = uVar7 * 0x18 + uVar3;
        }
        if ((unaff_r4[0x6a] + 1U == unaff_r4[100]) && (uVar7 == *(uint *)(uVar18 + 0xc))) {
code_r0x0c0c4f74:
          if (*(char *)(uVar18 + 0x10) != '\0') {
            iVar12 = unaff_r4[0x6c];
            if (unaff_r4[0x6d] <= iVar12) goto code_r0x0c0c4f80;
            if (0 < *(int *)(iVar26 + iVar25 * 4)) {
              iVar9 = unaff_r4[0x6e];
              *(int *)(iVar9 + iVar12 * 0x10) = unaff_r4[0x59];
              iVar9 = iVar9 + iVar12 * 0x10;
              *(int *)(iVar9 + 4) = unaff_r4[0x5b] + 1;
              *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar26 + iVar25 * 4);
              *(uint *)(iVar9 + 0xc) = uVar18;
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
          uVar11 = unaff_r4[100] * 0x18 + uVar3;
          for (; uVar18 = uVar3, uVar3 < uVar11; uVar3 = uVar3 + 0x18) {
            if (uVar7 == *(uint *)(uVar3 + 0xc)) goto code_r0x0c0c4f74;
          }
          if (uVar11 != uVar3) goto code_r0x0c0c4f74;
        }
      }
      goto code_r0x0c0c4f90;
    case 0x2b:
      uVar7 = *(uint *)(iVar26 + iVar25 * 4);
      if ((uVar7 < unaff_r4[0x6a] + 1U) && (uVar18 = unaff_r4[0x66], uVar18 != 0)) {
        if ((unaff_r4[0x6a] + 1U != unaff_r4[100]) ||
           (uVar3 = uVar7 * 0x18 + uVar18, uVar7 != *(uint *)(uVar3 + 0xc))) {
          uVar11 = unaff_r4[100] * 0x18 + uVar18;
          for (; uVar3 = uVar18, uVar18 < uVar11; uVar18 = uVar18 + 0x18) {
            if (uVar7 == *(uint *)(uVar18 + 0xc)) goto code_r0x0c0c5034;
          }
          if (uVar11 == uVar18) goto code_r0x0c0c4f90;
        }
code_r0x0c0c5034:
        if (*(char *)(uVar3 + 0x10) != '\0') {
          iVar12 = unaff_r4[0x6c];
          if (unaff_r4[0x6d] <= iVar12) goto code_r0x0c0c4f80;
          iVar9 = unaff_r4[0x6e];
          *(int *)(iVar9 + iVar12 * 0x10) = unaff_r4[0x59];
          iVar9 = iVar9 + iVar12 * 0x10;
          *(int *)(iVar9 + 4) = unaff_r4[0x5b] + 1;
          *(undefined4 *)(iVar9 + 8) = 1;
          *(uint *)(iVar9 + 0xc) = uVar3;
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
              iVar12 = gpu_draw_img_decoded();
              if (iVar12 != 0) goto LAB_0c0c4b2a;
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
        iVar12 = unaff_r4[0x6c] + -1;
        unaff_r4[0x6c] = iVar12;
        iVar12 = unaff_r4[0x6e] + iVar12 * 0x10;
        *(int *)(iVar12 + 8) = *(int *)(iVar12 + 8) + -1;
        *(undefined1 *)(unaff_r4 + 0x5f) = 0;
        if (*(int *)(iVar12 + 8) < 1) {
          font_manager_unload_config_file();
        }
        else {
          unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
          unaff_r4[0x5b] = *(int *)(*(int *)(iVar12 + 0xc) + 4);
        }
      }
      break;
    case 0x2e:
    case 0x2f:
      uVar18 = *(uint *)(iVar26 + iVar25 * 4);
      if ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uVar18 & 0xffff)) goto code_r0x0c0c4c48;
      if (uVar7 != 0x2e) {
        (*(code *)unaff_r4[0x90])();
        (*(code *)unaff_r4[0x8f])();
      }
      (*(code *)unaff_r4[0x93])();
      uVar2 = (undefined2)uVar18;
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
        iVar12 = unaff_r4[0x27];
        iVar9 = unaff_r4[0x28];
        sVar28 = 0;
        if (uVar7 == 0x30) {
          bVar10 = 0x10;
        }
        else {
          bVar10 = 8;
        }
        iVar25 = unaff_r4[0x29];
        if (uVar7 == 0x30) {
          iVar12 = iVar12 + 4;
          iVar25 = iVar25 + 4;
          iVar9 = iVar9 + 4;
        }
        *(int *)(unaff_r7 + 0x2c) = iVar25;
        *(int *)(unaff_r7 + 0x24) = iVar12;
        *(int *)(unaff_r7 + 0x28) = iVar9;
        *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x26);
        uVar7 = 0;
        do {
          uVar3 = (uint)*(ushort *)(unaff_r4[0x2b] + sVar28 * 2) -
                  (uint)*(ushort *)(unaff_r4 + 0x2c);
          uVar18 = uVar7;
          if (*(ushort *)(unaff_r4 + 0x26) <= uVar3) {
            uVar3 = *(ushort *)(unaff_r4 + 0x26) - 1;
          }
          do {
            uVar11 = uVar18;
            uVar18 = uVar11;
            if (uVar3 < uVar11) goto code_r0x0c0c5282;
            uVar18 = uVar11 + 1;
            uVar20 = uVar11;
          } while ((bVar10 & *(byte *)(unaff_r4[0x2a] + uVar11)) == 0);
          for (; uVar18 <= uVar3; uVar18 = uVar18 + 1) {
            if ((bVar10 & *(byte *)(unaff_r4[0x2a] + uVar18)) != 0) {
              FUN_0c0c4694(unaff_r7 + 0x24,uVar20 + 1,uVar18 - 1);
              uVar20 = uVar18;
            }
          }
          if (uVar11 == uVar20) {
            iVar9 = *(int *)(unaff_r7 + 0x28);
            iVar12 = *(int *)(iVar9 + uVar20 * 8) - *(int *)(*(int *)(unaff_r7 + 0x24) + uVar20 * 8)
            ;
            if (iVar12 != 0) {
              for (; uVar7 < uVar20; uVar7 = uVar7 + 1) {
                *(int *)(iVar9 + uVar7 * 8) = *(int *)(iVar9 + uVar7 * 8) + iVar12;
              }
              while (uVar20 = uVar20 + 1, uVar20 <= uVar3) {
                *(int *)(iVar9 + uVar20 * 8) = *(int *)(iVar9 + uVar20 * 8) + iVar12;
              }
            }
          }
          else {
            *(uint *)(unaff_r7 + 0x10) = uVar20;
            FUN_0c0c4694(unaff_r7 + 0x24,uVar20 + 1 & 0xffff,uVar3);
            if (uVar11 != 0) {
              FUN_0c0c4694(unaff_r7 + 0x24,uVar7,uVar11 - 1,*(undefined4 *)(unaff_r7 + 0x10));
            }
          }
code_r0x0c0c5282:
          sVar28 = sVar28 + 1;
          uVar7 = uVar18;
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
        iVar12 = fbdev_dma_copy_start();
        if (iVar12 != 0) break;
        while (iVar12 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar12 + -1;
          if (*(ushort *)(unaff_r4[6] + (iVar12 + -1) * 4) < *(ushort *)(unaff_r4 + 0x1d)) {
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
        uVar17 = 1;
      }
      else {
        uVar17 = *(ushort *)((int)unaff_r4 + 0x76);
      }
      if ((uVar7 & 0xffff) < (uint)uVar17) {
        iVar12 = fbdev_dma_copy_start();
        if (iVar12 == 0) {
          iVar12 = (int)(short)uVar7;
          if (iVar12 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (1 - (uint)*(ushort *)(unaff_r4 + 0x23)) +
                    (uint)*(ushort *)(unaff_r4[0x22] + (iVar12 + 0x7fffffff) * 2) & 0xffff;
          }
          if ((short)unaff_r4[0x58] == 0) {
            uVar17 = *(ushort *)(unaff_r4 + 0x1d);
          }
          else {
            uVar17 = (1 - (short)unaff_r4[0x23]) + *(short *)(unaff_r4[0x22] + iVar12 * 2);
          }
          for (; uVar7 < uVar17; uVar7 = uVar7 + 1 & 0xffff) {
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
        iVar12 = fbdev_dma_copy_start();
        if (iVar12 == 0) {
          if ((short)unaff_r4[0x58] == 0) {
            uVar17 = *(ushort *)(unaff_r4 + 0x1d);
          }
          else {
            if (((short)unaff_r4[0x58] != 1) || (*(short *)((int)unaff_r4 + 0x76) < 1)) break;
            uVar17 = *(short *)(unaff_r4[0x22] + (*(short *)((int)unaff_r4 + 0x76) + 0x7fffffff) * 2
                               ) + 1;
          }
          for (uVar24 = 0; uVar24 < uVar17; uVar24 = uVar24 + 1) {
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
        iVar12 = (uint)*(ushort *)((int)unaff_r4 + 0x122) * 8;
        if (bVar29) {
          iVar9 = unaff_r4[0xc];
        }
        else {
          iVar9 = unaff_r4[0xe];
        }
        iVar9 = iVar9 + iVar12;
        uVar17 = *(ushort *)(unaff_r4 + 0x49);
        *(int *)(unaff_r7 + 0x10) = iVar12 + unaff_r4[0xd];
        if ((uint)uVar17 < (uint)*(ushort *)(unaff_r4 + 0x14)) {
          if (bVar29) {
            pcVar22 = (code *)unaff_r4[0x91];
          }
          else {
            iVar12 = unaff_r4[0x17];
            if (unaff_r4[0x38] == unaff_r4[0x39]) {
              pcVar22 = (code *)unaff_r4[0x91];
            }
            else {
              *(int *)(unaff_r7 + 0xc) = unaff_r4[0x39];
              FUN_0c0b50c8();
              FUN_0c0b50c8(*(int *)((uint)uVar17 * 8 + iVar12 + 4) - *(int *)(iVar9 + 4),
                           *(undefined4 *)(unaff_r7 + 0xc));
              pcVar22 = (code *)unaff_r4[0x91];
            }
          }
          iVar12 = (*pcVar22)();
          uVar6 = (*(code *)unaff_r4[0x90])();
          *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
        }
        else {
          iVar12 = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
        }
        while (iVar25 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar25 + -1;
          uVar7 = *(uint *)(unaff_r4[6] + (iVar25 + -1) * 4);
          if (uVar7 < *(ushort *)(unaff_r4 + 0x1d)) {
            *(uint *)(unaff_r7 + 8) = uVar7 << 3;
            if (bVar29) {
              pcVar22 = (code *)unaff_r4[0x91];
            }
            else {
              iVar25 = unaff_r4[0x39];
              if (unaff_r4[0x38] == iVar25) {
                pcVar22 = (code *)unaff_r4[0x91];
              }
              else {
                *(int *)(unaff_r7 + 4) = unaff_r4[0x20] + *(int *)(unaff_r7 + 8);
                FUN_0c0b50c8();
                FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 4) + 4) - *(int *)(iVar9 + 4),iVar25);
                pcVar22 = (code *)unaff_r4[0x91];
              }
            }
            iVar25 = (*pcVar22)();
            (*(code *)unaff_r4[0x90])();
            if ((iVar25 != 0) && (iVar12 != 0)) {
              FUN_0c0b52e8(iVar25,*(undefined4 *)(unaff_r7 + 0xc),iVar12);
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
      uVar18 = uVar7 & 0xffff;
      if ((*(ushort *)(unaff_r4 + 0x14) <= uVar18) ||
         ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uint)*(ushort *)(unaff_r4 + 0x48)))
      goto code_r0x0c0c4c48;
      iVar12 = uVar18 * 8;
      if (*(short *)((int)unaff_r4 + 0x15e) == 0) {
        iVar9 = unaff_r4[0x15];
        puVar14 = (undefined4 *)(unaff_r4[0xc] + (uint)*(ushort *)(unaff_r4 + 0x48) * 8);
        uVar6 = puVar14[1];
        *(undefined4 *)(iVar9 + iVar12) = *puVar14;
        ((undefined4 *)(iVar9 + iVar12))[1] = uVar6;
        (*(code *)unaff_r4[0x94])();
        iVar9 = unaff_r4[0x16];
        uVar6 = ((undefined4 *)(unaff_r4[0x15] + iVar12))[1];
        *(undefined4 *)(iVar9 + iVar12) = *(undefined4 *)(unaff_r4[0x15] + iVar12);
        ((undefined4 *)(iVar9 + iVar12))[1] = uVar6;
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
        while (iVar12 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar12 + -1;
          if ((*(uint *)(unaff_r4[6] + (iVar12 + -1) * 4) & 0xffff) <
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
      bVar10 = *(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
      if ((uint)bVar10 < (uint)((iVar12 + 1) - unaff_r4[4])) {
        uVar7 = 0;
        puVar16 = (uint *)(piVar23 + -1);
        while (uVar7 = uVar7 + 1, (uVar7 & 0xffff) <= (uint)bVar10) {
          puVar16 = puVar16 + 1;
          *puVar16 = (uint)*(byte *)(unaff_r4[0x5a] + uVar7 + unaff_r4[0x5b] + 1);
        }
        unaff_r4[8] = unaff_r4[8] + (uint)bVar10;
      }
      else {
code_r0x0c0c4f80:
        unaff_r4[3] = 0x82;
      }
      break;
    case 0x41:
      uVar7 = (uint)*(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
      if ((uint)((iVar12 + 1) - unaff_r4[4]) <= uVar7) goto code_r0x0c0c4f80;
      unaff_r4[0x5b] = unaff_r4[0x5b] + 2;
      piVar27 = piVar23 + uVar7;
      for (; piVar27 != piVar23; piVar23 = piVar23 + 1) {
        iVar12 = FUN_0c0bdab8();
        *piVar23 = iVar12;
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
      iVar12 = uVar7 * 8;
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      if ((short)unaff_r4[0x58] == 0) {
        puVar21 = (undefined4 *)(unaff_r4[0x1e] + iVar12);
        puVar14 = (undefined4 *)(unaff_r4[0x1f] + iVar12);
        uVar6 = puVar14[1];
        *puVar21 = *puVar14;
        puVar21[1] = uVar6;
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
      iVar12 = *(int *)(iVar26 + iVar25 * 4) - piVar23[1];
      if (iVar12 != 0) {
        iVar12 = 1;
      }
      *(int *)(iVar26 + iVar25 * 4) = iVar12;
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
        iVar12 = 1;
        do {
          while( true ) {
            while( true ) {
              iVar9 = gpu_draw_img_decoded();
              if (iVar9 == 1) goto LAB_0c0c4b2a;
              cVar1 = (char)unaff_r4[0x5d];
              if (cVar1 != 'X') break;
              iVar12 = iVar12 + 1;
            }
            if (cVar1 == 'Y') break;
            if ((cVar1 == '\x1b') && (iVar12 == 1)) goto LAB_0c0c4b2a;
          }
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
      break;
    case 0x5a:
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if ((iVar12 != 0) && (iVar12 = piVar23[1], iVar12 != 0)) {
        iVar12 = 1;
      }
      *(int *)(iVar26 + iVar25 * 4) = iVar12;
      break;
    case 0x5b:
      if (*(int *)(iVar26 + iVar25 * 4) == 0) {
        iVar12 = piVar23[1];
        if (iVar12 != 0) {
          iVar12 = 1;
        }
      }
      else {
        iVar12 = 1;
      }
      *(int *)(iVar26 + iVar25 * 4) = iVar12;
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
      uVar18 = *(uint *)(iVar26 + iVar25 * 4);
      uVar7 = uVar18;
      if (6 < uVar18) {
        uVar7 = 0x84;
      }
      if (uVar18 < 7) {
        *(short *)((int)unaff_r4 + 0x152) = (short)uVar7;
      }
      if (6 < uVar18) {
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
        iVar12 = *(int *)(iVar26 + iVar25 * 4);
        if (iVar12 < 0) {
          iVar9 = -1;
          iVar12 = -iVar12;
        }
        else {
          iVar9 = 1;
        }
        if ((int)uVar7 < 0) {
          uVar7 = -uVar7;
          iVar9 = -iVar9;
        }
        if (iVar12 + 0x40U < 0x20000) {
          uVar18 = iVar12 << 6;
code_r0x0c0c5c3e:
          uVar18 = uVar18 / uVar7;
        }
        else {
          FUN_0c0b526c(iVar12,0x40,unaff_r7 + 0x24);
          if (*(int *)(unaff_r7 + 0x28) == 0) {
            uVar18 = *(uint *)(unaff_r7 + 0x24);
            goto code_r0x0c0c5c3e;
          }
          uVar18 = FUN_0c0b529e(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x24),uVar7);
        }
        if (iVar9 == -1) {
          uVar18 = -uVar18;
        }
        *(uint *)(iVar26 + iVar25 * 4) = uVar18;
      }
      break;
    case 99:
      uVar6 = FUN_0c0b52e8(*(undefined4 *)(iVar26 + iVar25 * 4),piVar23[1],0x40);
      *(undefined4 *)(iVar26 + iVar25 * 4) = uVar6;
      break;
    case 100:
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      if (iVar12 < 0) {
        *(int *)(iVar26 + iVar25 * 4) = -iVar12;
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
      iVar12 = unaff_r4[0x61];
      uVar6 = FUN_0c0b50c8(piVar23[1],unaff_r4[0x42]);
      *(undefined4 *)(iVar12 + uVar7 * 4) = uVar6;
      break;
    case 0x73:
    case 0x74:
    case 0x75:
      iVar12 = (*(code *)unaff_r4[0x95])();
      uVar18 = *(uint *)(iVar26 + iVar25 * 4);
      for (uVar7 = 1; iVar9 = unaff_r4[7], uVar7 <= uVar18; uVar7 = uVar7 + 1) {
        if (iVar9 < 2) {
          if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
            unaff_r4[3] = 0x81;
          }
          unaff_r4[7] = 0;
          break;
        }
        unaff_r4[7] = iVar9 + -2;
        if (*(uint *)(unaff_r4[6] + (iVar9 + -1) * 4) < (uint)unaff_r4[0x60]) {
          uVar3 = (uint)(*(int *)(unaff_r4[6] + (iVar9 + -2) * 4) << 0x18) >> 0x1c;
          if ((char)unaff_r4[0x5d] == 't') {
            uVar3 = uVar3 + 0x10;
          }
          else if ((char)unaff_r4[0x5d] == 'u') {
            uVar3 = uVar3 + 0x20;
          }
          if (iVar12 == uVar3 + *(ushort *)(unaff_r4 + 0x54)) {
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
          while (iVar12 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
            unaff_r4[7] = iVar12 + -1;
            uVar7 = *(uint *)(unaff_r4[6] + (iVar12 + -1) * 4);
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
        uVar17 = *(ushort *)(piVar23 + 1);
        if (((uint)*(ushort *)(unaff_r4 + 0x26) <= (uint)uVar17) ||
           (uVar7 = *(uint *)(iVar26 + iVar25 * 4) & 0xffff, *(ushort *)(unaff_r4 + 0x26) <= uVar7))
        goto code_r0x0c0c4c48;
        for (; (uVar7 & 0xffff) <= (uint)uVar17; uVar7 = uVar7 + 1) {
          *(byte *)(unaff_r4[0x2a] + uVar7) = *(byte *)(unaff_r4[0x2a] + uVar7) | 1;
        }
      }
      break;
    case 0x82:
      if ((((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) != 0x28) ||
           (*(char *)((int)unaff_r4 + 0x267) == '\0')) || ((char)unaff_r4[0x9a] == '\0')) ||
         (*(char *)((int)unaff_r4 + 0x269) == '\0')) {
        uVar17 = *(ushort *)(piVar23 + 1);
        if (((uint)*(ushort *)(unaff_r4 + 0x26) <= (uint)uVar17) ||
           (uVar7 = *(uint *)(iVar26 + iVar25 * 4) & 0xffff, *(ushort *)(unaff_r4 + 0x26) <= uVar7))
        goto code_r0x0c0c4c48;
        for (; (uVar7 & 0xffff) <= (uint)uVar17; uVar7 = uVar7 + 1) {
          *(byte *)(unaff_r4[0x2a] + uVar7) = *(byte *)(unaff_r4[0x2a] + uVar7) & 0xfe;
        }
      }
      break;
    case 0x85:
      uVar18 = *(uint *)(iVar26 + iVar25 * 4);
      uVar7 = uVar18 & 0xff;
      if (uVar7 == 0xff) {
        *(undefined1 *)((int)unaff_r4 + 0x155) = 1;
      }
      else {
        if (uVar7 != 0) {
          if (((int)(uVar18 << 0x17) < 0) && (*(ushort *)(unaff_r4 + 0x40) <= uVar7)) {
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
      uVar18 = *(uint *)(iVar26 + iVar25 * 4);
      if (((uint)*(ushort *)(unaff_r4 + 0x14) <= (uVar18 & 0xffff)) ||
         ((uint)*(ushort *)(unaff_r4 + 0x1d) <= (piVar23[1] & 0xffffU))) goto code_r0x0c0c4c48;
      uVar18 = uVar18 & 0xffff;
      uVar3 = piVar23[1] & 0xffff;
      iVar26 = *(int *)(unaff_r4[0x15] + uVar18 * 8 + 4);
      iVar25 = *(int *)(unaff_r4[0x1e] + uVar3 * 8 + 4);
      iVar9 = *(int *)(unaff_r4[0x15] + uVar18 * 8) - *(int *)(unaff_r4[0x1e] + uVar3 * 8);
      iVar12 = iVar26 - iVar25;
      if ((iVar9 == 0) && (iVar12 == 0)) {
        uVar7 = 0;
        iVar9 = 0x4000;
      }
      iVar5 = iVar9;
      if ((uVar7 & 1) != 0) {
        iVar5 = iVar25 - iVar26;
        iVar12 = iVar9;
      }
      FUN_0c476c90(iVar5,iVar12,(int)unaff_r4 + 0x126);
      iVar25 = *(int *)(uVar3 * 8 + unaff_r4[0x1f] + 4);
      iVar26 = *(int *)(uVar18 * 8 + unaff_r4[0x16] + 4);
      iVar9 = *(int *)(unaff_r4[0x16] + uVar18 * 8) - *(int *)(unaff_r4[0x1f] + uVar3 * 8);
      iVar12 = iVar26 - iVar25;
      if ((iVar9 == 0) && (iVar12 == 0)) {
        uVar7 = 0;
        iVar9 = 0x4000;
      }
      iVar5 = iVar9;
      if ((uVar7 & 1) != 0) {
        iVar5 = iVar25 - iVar26;
        iVar12 = iVar9;
      }
      FUN_0c476c90(iVar5,iVar12,(int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      break;
    case 0x88:
      uVar3 = *(uint *)(iVar26 + iVar25 * 4);
      uVar18 = *(uint *)(*(int *)(*unaff_r4 + 0x60) + 0x40);
      uVar7 = uVar18;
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
      if ((uVar18 == 0x28) && (*(char *)((int)unaff_r4 + 0x265) != '\0')) {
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
          piVar15 = piVar27 + uVar7 * 6;
          for (; piVar27 < piVar15; piVar27 = piVar27 + 6) {
            if (piVar27[3] == *piVar23) goto code_r0x0c0c61a8;
          }
          if (piVar15 == piVar27) goto code_r0x0c0c6182;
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
            iVar12 = gpu_draw_img_decoded();
            if (iVar12 != 0) goto LAB_0c0c4b2a;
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
      iVar12 = *(int *)(iVar26 + iVar25 * 4);
      iVar9 = piVar23[1];
      piVar23[1] = piVar23[2];
      piVar23[2] = iVar12;
      *(int *)(iVar26 + iVar25 * 4) = iVar9;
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
      iVar12 = piVar23[1];
      uVar7 = iVar12 - 1;
      if (uVar7 < 3) {
        iVar25 = *(int *)(iVar26 + iVar25 * 4);
        iVar9 = 1 << (uVar7 & 0xff);
        if ((iVar25 == 0) || (iVar25 == iVar9)) {
          *(byte *)(unaff_r4 + 0x55) = *(byte *)(unaff_r4 + 0x55) & ~(byte)iVar9 | (byte)iVar25;
          if ((iVar12 == 3) && (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28)) {
            iVar25 = iVar25 + -4;
            if (iVar25 != 0) {
              iVar25 = 1;
            }
            *(char *)((int)unaff_r4 + 0x267) = (char)iVar25;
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
      puVar16 = *(uint **)(*unaff_r4 + 0x2e0);
      if (puVar16 == (uint *)0x0) {
LAB_0c0c62ee:
        FUN_0c0be49e();
      }
      else {
        uVar7 = *puVar16;
        if ((uint)((iVar12 + 1) - unaff_r4[4]) <= uVar7) goto LAB_0c0c62ba;
        uVar18 = puVar16[2];
        if (uVar18 == 0) {
          piVar27 = piVar23 + uVar7;
          for (; piVar27 != piVar23; piVar23 = piVar23 + 1) {
            *piVar23 = 0;
          }
        }
        else {
          for (uVar3 = 0; uVar7 != uVar3; uVar3 = uVar3 + 1) {
            piVar23[uVar3] = *(int *)(uVar18 + uVar3 * 4) >> 2;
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
            if ((uint)((iVar12 + 1) - unaff_r4[4]) <= uVar7) goto LAB_0c0c62ba;
            uVar18 = 1;
            puVar16 = (uint *)(piVar23 + -1);
            do {
              iVar12 = unaff_r4[0x5a] + uVar18;
              uVar18 = uVar18 + 1;
              puVar16 = puVar16 + 1;
              *puVar16 = (uint)*(byte *)(iVar12 + unaff_r4[0x5b]);
            } while ((uVar18 & 0xffff) <= uVar7);
          }
          else {
            uVar7 = uVar7 - 0xb7 & 0xffff;
            if (uVar7 < (uint)((iVar12 + 1) - unaff_r4[4])) {
              uVar18 = 0;
              unaff_r4[0x5b] = unaff_r4[0x5b] + 1;
              do {
                iVar12 = FUN_0c0bdab8();
                piVar23[uVar18] = iVar12;
                uVar18 = uVar18 + 1;
              } while ((uVar18 & 0xffff) < uVar7);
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
          uVar17 = *(ushort *)(unaff_r4 + 0x48);
          if (((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
             ((uint)uVar17 < (uint)*(ushort *)(unaff_r4 + 0xb))) {
            if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
              pcVar22 = (code *)unaff_r4[0x91];
LAB_0c0c639c:
              (*pcVar22)();
            }
            else {
              iVar12 = unaff_r4[0xe];
              iVar9 = unaff_r4[0x39];
              if (unaff_r4[0x38] != iVar9) {
                *(uint *)(unaff_r7 + 0x10) = unaff_r4[0x17] + (uVar7 & 0xffff) * 8;
                FUN_0c0b50c8();
                FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 0x10) + 4) -
                             *(int *)((uint)uVar17 * 8 + iVar12 + 4),iVar9);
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
      uVar18 = unaff_r4[0x67] * 0x18 + uVar7;
      while( true ) {
        if (uVar18 <= uVar7) goto LAB_0c0c6542;
        if ((*(char *)(uVar7 + 0x10) != '\0') && ((char)unaff_r4[0x5d] == *(char *)(uVar7 + 0xc)))
        break;
        uVar7 = uVar7 + 0x18;
      }
      iVar12 = unaff_r4[0x6c];
      if (iVar12 < unaff_r4[0x6d]) {
        iVar9 = unaff_r4[0x6e];
        *(int *)(iVar9 + iVar12 * 0x10) = unaff_r4[0x59];
        iVar9 = iVar9 + iVar12 * 0x10;
        *(int *)(iVar9 + 4) = unaff_r4[0x5b] + 1;
        *(undefined4 *)(iVar9 + 8) = 1;
        *(uint *)(iVar9 + 0xc) = uVar7;
        iVar12 = font_manager_unload_config_file();
        if (iVar12 == 1) goto LAB_0c0c6542;
        goto LAB_0c0c657c;
      }
      iVar12 = 0x86;
LAB_0c0c48f4:
      unaff_r4[3] = iVar12;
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
      iVar12 = 0x83;
      goto LAB_0c0c48f4;
    }
    if ((char)unaff_r4[0x7b] != '\0') {
      return 0;
    }
  } while( true );
}


