//  @ 0xc0c5084  (thumb)

/* WARNING: Instruction at (ram,0x0c0c5074) overlaps instruction at (ram,0x0c0c5072)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c5084(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r1;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  int *unaff_r4;
  int *piVar21;
  uint uVar22;
  uint unaff_r5;
  ushort uVar23;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar24;
  short sVar25;
  char in_NG;
  bool bVar26;
  char in_OV;
  undefined4 in_cr2;
  
  if (in_NG != in_OV) goto LAB_0c0c500e;
  uVar13 = (undefined1)((uint)param_3 >> 0x10);
  if (in_OV != '\0') goto LAB_0c0c5070_2;
code_r0x0c0c508c:
  if (unaff_r4[0x59] == 3) {
    unaff_r4[3] = 0x9c;
  }
  else {
    piVar21 = (int *)unaff_r4[0x66];
    if (piVar21 == (int *)0x0) {
      piVar24 = (int *)0x0;
    }
    else {
      piVar24 = piVar21 + unaff_r4[100] * 6;
    }
    uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    for (; piVar21 < piVar24; piVar21 = piVar21 + 6) {
      if (uVar15 == piVar21[3]) goto LAB_0c0c50d6;
    }
    if (piVar21 == piVar24) {
      if ((uint)unaff_r4[100] < (uint)unaff_r4[0x65]) {
        unaff_r4[100] = unaff_r4[100] + 1;
        goto LAB_0c0c50d6;
      }
    }
    else {
LAB_0c0c50d6:
      if (uVar15 < 0x10000) {
        *piVar21 = unaff_r4[0x59];
        piVar21[3] = uVar15;
        piVar21[1] = unaff_r4[0x5b] + 1;
        *(undefined2 *)(piVar21 + 4) = 1;
        piVar21[5] = 0;
        if ((uint)unaff_r4[0x6a] < uVar15) {
          unaff_r4[0x6a] = uVar15;
        }
        while (iVar8 = gpu_draw_img_decoded(), iVar8 == 0) {
          cVar1 = (char)unaff_r4[0x5d];
          if (cVar1 == '-') {
            piVar21[2] = unaff_r4[0x5b];
            break;
          }
          if (cVar1 == -0x77) goto LAB_0c0c5118;
          if (cVar1 == ',') goto LAB_0c0c5118;
        }
        goto LAB_0c0c4b2a;
      }
    }
    unaff_r4[3] = 0x8c;
  }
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
    iVar8 = unaff_r4[0x6c];
    if (iVar8 < unaff_r4[0x6d]) {
      iVar5 = unaff_r4[0x6e];
      *(int *)(iVar5 + iVar8 * 0x10) = unaff_r4[0x59];
      iVar5 = iVar5 + iVar8 * 0x10;
      *(int *)(iVar5 + 4) = unaff_r4[0x5b] + 1;
      *(undefined4 *)(iVar5 + 8) = 1;
      *(uint *)(iVar5 + 0xc) = uVar15;
      iVar8 = font_manager_unload_config_file();
      if (iVar8 == 1) goto LAB_0c0c6542;
      goto LAB_0c0c657c;
    }
    iVar8 = 0x86;
LAB_0c0c48f4:
    unaff_r4[3] = iVar8;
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
    iVar8 = 0x83;
    goto LAB_0c0c48f4;
  }
  if ((char)unaff_r4[0x7b] != '\0') {
    return 0;
  }
  iVar8 = unaff_r4[0x5b];
  bVar6 = *(byte *)(unaff_r4[0x5a] + iVar8);
  cVar1 = *(char *)(bVar6 + 0x2c638650);
  *(byte *)(unaff_r4 + 0x5d) = bVar6;
  unaff_r4[0x5e] = (int)cVar1;
  if (cVar1 < 0) {
    if (unaff_r4[0x5c] <= iVar8 + 1) goto LAB_0c0c658c;
    unaff_r4[0x5e] =
         2 - (int)(short)(ushort)*(byte *)(unaff_r4[0x5a] + iVar8 + 1) * (int)(short)cVar1;
  }
  if (unaff_r4[0x5c] < iVar8 + unaff_r4[0x5e]) goto LAB_0c0c658c;
  iVar8 = unaff_r4[4] - (uint)(*(byte *)(bVar6 + 0x2c6371c8) >> 4);
  unaff_r4[7] = iVar8;
  if (iVar8 < 0) {
    if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      iVar8 = 0x81;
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
      iVar8 = **(int **)(*unaff_r4 + 0x2e0);
      goto LAB_0c0c4946;
    }
  }
  else {
    iVar8 = unaff_r4[7];
    uVar7 = *(byte *)(uVar15 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
    unaff_r4[8] = uVar7 + iVar8;
  }
  iVar8 = unaff_r4[5];
  if (iVar8 < unaff_r4[8]) {
    iVar8 = 0x82;
    goto LAB_0c0c48f4;
  }
  unaff_r8 = unaff_r4[6];
  unaff_r6 = unaff_r4[7];
  *(undefined1 *)(unaff_r4 + 0x5f) = 1;
  unaff_r4[3] = 0;
  iVar19 = iRam0c0c5088;
  iVar5 = _FUN_0c0c5084;
  piVar21 = (int *)(unaff_r8 + unaff_r6 * 4);
  switch(uVar15) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar23 = (ushort)((uVar15 & 1) << 0xe);
    uVar14 = uVar23 ^ 0x4000;
    if (uVar15 < 4) {
      *(ushort *)((int)unaff_r4 + 0x12a) = uVar23;
    }
    if (uVar15 < 4) {
      *(ushort *)(unaff_r4 + 0x4b) = uVar14;
    }
    if (uVar15 < 4) {
      *(ushort *)((int)unaff_r4 + 0x126) = uVar23;
    }
    if (uVar15 < 4) {
      *(ushort *)(unaff_r4 + 0x4a) = uVar14;
    }
    bVar26 = (*(byte *)(unaff_r4 + 0x5d) & 2) == 0;
    if (bVar26) {
      *(ushort *)((int)unaff_r4 + 0x12e) = uVar23;
    }
    if (bVar26) {
      *(ushort *)(unaff_r4 + 0x4c) = uVar14;
    }
    goto code_r0x0c0c4b24;
  case 6:
  case 7:
    iVar8 = FUN_0c0bee94();
    if (iVar8 == 0) {
      *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
    }
    goto LAB_0c0c4b2a;
  case 8:
  case 9:
    iVar8 = FUN_0c0bee94();
    if (iVar8 == 0) {
code_r0x0c0c4b24:
      FUN_0c0bde2c();
    }
    goto LAB_0c0c4b2a;
  case 10:
    func_0x0c476c90((int)*(short *)(unaff_r8 + unaff_r6 * 4),(int)(short)piVar21[1],
                    (int)unaff_r4 + 0x12a);
    *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
    FUN_0c0bde2c();
    goto LAB_0c0c4b2a;
  case 0xb:
    func_0x0c476c90((int)*(short *)(unaff_r8 + unaff_r6 * 4),(int)(short)piVar21[1],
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
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar8 == 0) {
      piVar21 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar8 != 1) break;
      piVar21 = unaff_r4 + 0x24;
    }
    iVar8 = piVar21[1];
    iVar5 = piVar21[2];
    iVar19 = piVar21[3];
    unaff_r4[9] = *piVar21;
    unaff_r4[10] = iVar8;
    unaff_r4[0xb] = iVar5;
    unaff_r4[0xc] = iVar19;
    iVar8 = piVar21[5];
    iVar5 = piVar21[6];
    iVar19 = piVar21[7];
    unaff_r4[0xd] = piVar21[4];
    unaff_r4[0xe] = iVar8;
    unaff_r4[0xf] = iVar5;
    unaff_r4[0x10] = iVar19;
    unaff_r4[0x11] = piVar21[8];
    *(short *)(unaff_r4 + 0x57) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x14:
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar8 == 0) {
      piVar21 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar8 != 1) break;
      piVar21 = unaff_r4 + 0x24;
    }
    iVar8 = piVar21[1];
    iVar5 = piVar21[2];
    iVar19 = piVar21[3];
    unaff_r4[0x12] = *piVar21;
    unaff_r4[0x13] = iVar8;
    unaff_r4[0x14] = iVar5;
    unaff_r4[0x15] = iVar19;
    iVar8 = piVar21[5];
    iVar5 = piVar21[6];
    iVar19 = piVar21[7];
    unaff_r4[0x16] = piVar21[4];
    unaff_r4[0x17] = iVar8;
    unaff_r4[0x18] = iVar5;
    unaff_r4[0x19] = iVar19;
    unaff_r4[0x1a] = piVar21[8];
    *(short *)((int)unaff_r4 + 0x15e) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x15:
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar8 == 0) {
      piVar21 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar8 != 1) break;
      piVar21 = unaff_r4 + 0x24;
    }
    iVar8 = piVar21[1];
    iVar5 = piVar21[2];
    iVar19 = piVar21[3];
    unaff_r4[0x1b] = *piVar21;
    unaff_r4[0x1c] = iVar8;
    unaff_r4[0x1d] = iVar5;
    unaff_r4[0x1e] = iVar19;
    iVar8 = piVar21[5];
    iVar5 = piVar21[6];
    iVar19 = piVar21[7];
    unaff_r4[0x1f] = piVar21[4];
    unaff_r4[0x20] = iVar8;
    unaff_r4[0x21] = iVar5;
    unaff_r4[0x22] = iVar19;
    unaff_r4[0x23] = piVar21[8];
    *(short *)(unaff_r4 + 0x58) = (short)*(undefined4 *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x16:
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar8 == 0) {
      piVar21 = unaff_r4 + 0x2d;
    }
    else {
      if (iVar8 != 1) break;
      piVar21 = unaff_r4 + 0x24;
    }
    iVar8 = piVar21[1];
    iVar5 = piVar21[2];
    iVar19 = piVar21[3];
    unaff_r4[9] = *piVar21;
    unaff_r4[10] = iVar8;
    unaff_r4[0xb] = iVar5;
    unaff_r4[0xc] = iVar19;
    iVar8 = piVar21[5];
    iVar5 = piVar21[6];
    iVar19 = piVar21[7];
    unaff_r4[0xd] = piVar21[4];
    unaff_r4[0xe] = iVar8;
    unaff_r4[0xf] = iVar5;
    unaff_r4[0x10] = iVar19;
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
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar8 < 0) {
      unaff_r4[3] = 0x84;
    }
    else {
      if (iVar8 < 0x10000) {
        unaff_r4[0x4d] = iVar8;
      }
      if (0xffff < iVar8) {
        unaff_r4[0x4d] = 0xffff;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x18:
    unaff_r4[0x4f] = 1;
    unaff_r4[0x8f] = iVar5;
    goto LAB_0c0c4b2a;
  case 0x19:
    unaff_r4[0x4f] = 0;
    unaff_r4[0x8f] = iVar19;
    goto LAB_0c0c4b2a;
  case 0x1a:
    unaff_r4[0x4e] = *(int *)(unaff_r8 + unaff_r6 * 4);
    goto LAB_0c0c4b2a;
  case 0x1b:
    iVar8 = 1;
    do {
      while( true ) {
        iVar5 = gpu_draw_img_decoded();
        if (iVar5 == 1) goto LAB_0c0c4b2a;
        if ((char)unaff_r4[0x5d] != 'X') break;
        iVar8 = iVar8 + 1;
      }
    } while (((char)unaff_r4[0x5d] != 'Y') || (iVar8 = iVar8 + -1, iVar8 != 0));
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
    iVar8 = FUN_0c0b50c8(*(undefined4 *)(unaff_r8 + unaff_r6 * 4),unaff_r4[0x42]);
    unaff_r4[0x53] = iVar8;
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
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    *(int *)(unaff_r8 + unaff_r6 * 4) = piVar21[1];
    piVar21[1] = iVar8;
    goto LAB_0c0c4b2a;
  case 0x24:
    *(int *)(unaff_r8 + unaff_r6 * 4) = unaff_r4[4];
    goto LAB_0c0c4b2a;
  case 0x25:
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if ((iVar8 < 1) || (unaff_r6 < iVar8)) {
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
        unaff_r4[3] = 0x86;
      }
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = 0;
    }
    else {
      *(undefined4 *)(unaff_r8 + unaff_r6 * 4) = *(undefined4 *)(unaff_r8 + (unaff_r6 - iVar8) * 4);
    }
    goto LAB_0c0c4b2a;
  case 0x26:
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if ((0 < iVar8) && (iVar8 <= unaff_r6)) {
      iVar5 = unaff_r6 - iVar8;
      uVar4 = *(undefined4 *)(unaff_r8 + iVar5 * 4);
      func_0x0c434b28(unaff_r8 + iVar5 * 4,unaff_r8 + iVar5 * 4 + 4,(iVar8 + -1) * 4);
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
    if (unaff_r4[0x6a] + 1U <= uVar15) goto LAB_0c0c4f90;
    uVar12 = unaff_r4[0x66];
    uVar7 = uVar12;
    if (uVar12 != 0) {
      uVar7 = uVar15 * 0x18 + uVar12;
    }
    if ((unaff_r4[0x6a] + 1U == unaff_r4[100]) && (uVar15 == *(uint *)(uVar7 + 0xc))) {
LAB_0c0c4f74:
      if (*(char *)(uVar7 + 0x10) != '\0') {
        iVar8 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar8) goto LAB_0c0c4f80;
        if (0 < *(int *)(unaff_r8 + unaff_r6 * 4)) {
          iVar5 = unaff_r4[0x6e];
          *(int *)(iVar5 + iVar8 * 0x10) = unaff_r4[0x59];
          iVar5 = iVar5 + iVar8 * 0x10;
          *(int *)(iVar5 + 4) = unaff_r4[0x5b] + 1;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(unaff_r8 + unaff_r6 * 4);
          *(uint *)(iVar5 + 0xc) = uVar7;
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
    else if (uVar12 != 0) {
      uVar22 = unaff_r4[100] * 0x18 + uVar12;
      for (; uVar7 = uVar12, uVar12 < uVar22; uVar12 = uVar12 + 0x18) {
        if (uVar15 == *(uint *)(uVar12 + 0xc)) goto LAB_0c0c4f74;
      }
      if (uVar22 != uVar12) goto LAB_0c0c4f74;
    }
    goto LAB_0c0c4f90;
  case 0x2b:
    unaff_r5 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    param_4 = unaff_r4[0x6a] + 1;
    if ((unaff_r5 < param_4) && (param_2 = unaff_r4[0x66], param_2 != 0)) {
LAB_0c0c500e:
      if ((param_4 != unaff_r4[100]) ||
         (uVar15 = unaff_r5 * 0x18 + param_2, unaff_r5 != *(uint *)(uVar15 + 0xc))) {
        uVar7 = unaff_r4[100] * 0x18 + param_2;
        for (; uVar15 = param_2, param_2 < uVar7; param_2 = param_2 + 0x18) {
          if (unaff_r5 == *(uint *)(param_2 + 0xc)) goto LAB_0c0c5034;
        }
        if (uVar7 == param_2) goto LAB_0c0c4f90;
      }
LAB_0c0c5034:
      if (*(char *)(uVar15 + 0x10) != '\0') {
        iVar8 = unaff_r4[0x6c];
        if (unaff_r4[0x6d] <= iVar8) goto LAB_0c0c4f80;
        iVar5 = unaff_r4[0x6e];
        *(int *)(iVar5 + iVar8 * 0x10) = unaff_r4[0x59];
        iVar5 = iVar5 + iVar8 * 0x10;
        *(int *)(iVar5 + 4) = unaff_r4[0x5b] + 1;
        *(undefined4 *)(iVar5 + 8) = 1;
        *(uint *)(iVar5 + 0xc) = uVar15;
        unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
        param_3 = *(undefined4 *)(uVar15 + 4);
        font_manager_unload_config_file();
        uVar13 = 0;
LAB_0c0c5070_2:
        coprocessor_load(3,in_cr2,param_3);
        *(undefined1 *)(unaff_r4 + 0x5f) = uVar13;
        goto LAB_0c0c4b2a;
      }
    }
LAB_0c0c4f90:
    unaff_r4[3] = 0x86;
    goto LAB_0c0c4b2a;
  case 0x2c:
    goto code_r0x0c0c508c;
  case 0x2d:
    if (unaff_r4[0x6c] < 1) {
      unaff_r4[3] = 0x88;
    }
    else {
      iVar8 = unaff_r4[0x6c] + -1;
      unaff_r4[0x6c] = iVar8;
      iVar8 = unaff_r4[0x6e] + iVar8 * 0x10;
      *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      if (*(int *)(iVar8 + 8) < 1) {
        font_manager_unload_config_file();
      }
      else {
        unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
        unaff_r4[0x5b] = *(int *)(*(int *)(iVar8 + 0xc) + 4);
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
      iVar8 = unaff_r4[0x27];
      iVar5 = unaff_r4[0x28];
      sVar25 = 0;
      if (uVar15 == 0x30) {
        bVar6 = 0x10;
      }
      else {
        bVar6 = 8;
      }
      iVar19 = unaff_r4[0x29];
      if (uVar15 == 0x30) {
        iVar8 = iVar8 + 4;
        iVar19 = iVar19 + 4;
        iVar5 = iVar5 + 4;
      }
      *(int *)(unaff_r7 + 0x2c) = iVar19;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      *(int *)(unaff_r7 + 0x28) = iVar5;
      *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x26);
      uVar15 = 0;
      do {
        uVar12 = (uint)*(ushort *)(unaff_r4[0x2b] + sVar25 * 2) - (uint)*(ushort *)(unaff_r4 + 0x2c)
        ;
        uVar7 = uVar15;
        if (*(ushort *)(unaff_r4 + 0x26) <= uVar12) {
          uVar12 = *(ushort *)(unaff_r4 + 0x26) - 1;
        }
        do {
          uVar22 = uVar7;
          uVar7 = uVar22;
          if (uVar12 < uVar22) goto code_r0x0c0c5282;
          uVar7 = uVar22 + 1;
          uVar16 = uVar22;
        } while ((bVar6 & *(byte *)(unaff_r4[0x2a] + uVar22)) == 0);
        for (; uVar7 <= uVar12; uVar7 = uVar7 + 1) {
          if ((bVar6 & *(byte *)(unaff_r4[0x2a] + uVar7)) != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar16 + 1,uVar7 - 1);
            uVar16 = uVar7;
          }
        }
        if (uVar22 == uVar16) {
          iVar5 = *(int *)(unaff_r7 + 0x28);
          iVar8 = *(int *)(iVar5 + uVar16 * 8) - *(int *)(*(int *)(unaff_r7 + 0x24) + uVar16 * 8);
          if (iVar8 != 0) {
            for (; uVar15 < uVar16; uVar15 = uVar15 + 1) {
              *(int *)(iVar5 + uVar15 * 8) = *(int *)(iVar5 + uVar15 * 8) + iVar8;
            }
            while (uVar16 = uVar16 + 1, uVar16 <= uVar12) {
              *(int *)(iVar5 + uVar16 * 8) = *(int *)(iVar5 + uVar16 * 8) + iVar8;
            }
          }
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = uVar16;
          FUN_0c0c4694(unaff_r7 + 0x24,uVar16 + 1 & 0xffff,uVar12);
          if (uVar22 != 0) {
            FUN_0c0c4694(unaff_r7 + 0x24,uVar15,uVar22 - 1,*(undefined4 *)(unaff_r7 + 0x10));
          }
        }
code_r0x0c0c5282:
        sVar25 = sVar25 + 1;
        uVar15 = uVar7;
      } while (sVar25 < *(short *)((int)unaff_r4 + 0x9a));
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
      iVar8 = fbdev_dma_copy_start();
      if (iVar8 != 0) goto LAB_0c0c4b2a;
      while (iVar8 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar8 + -1;
        if (*(ushort *)(unaff_r4[6] + (iVar8 + -1) * 4) < *(ushort *)(unaff_r4 + 0x1d)) {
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
      iVar8 = fbdev_dma_copy_start();
      if (iVar8 == 0) {
        iVar8 = (int)(short)uVar15;
        if (iVar8 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = (1 - (uint)*(ushort *)(unaff_r4 + 0x23)) +
                   (uint)*(ushort *)(unaff_r4[0x22] + (iVar8 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)unaff_r4[0x58] == 0) {
          uVar14 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          uVar14 = (1 - (short)unaff_r4[0x23]) + *(short *)(unaff_r4[0x22] + iVar8 * 2);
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
      iVar8 = fbdev_dma_copy_start();
      if (iVar8 == 0) {
        if ((short)unaff_r4[0x58] == 0) {
          uVar14 = *(ushort *)(unaff_r4 + 0x1d);
        }
        else {
          if (((short)unaff_r4[0x58] != 1) || (*(short *)((int)unaff_r4 + 0x76) < 1))
          goto LAB_0c0c4b2a;
          uVar14 = *(short *)(unaff_r4[0x22] + (*(short *)((int)unaff_r4 + 0x76) + 0x7fffffff) * 2)
                   + 1;
        }
        for (uVar23 = 0; uVar23 < uVar14; uVar23 = uVar23 + 1) {
          if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
             (*(ushort *)(unaff_r7 + 0x1a) != uVar23)) {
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
        bVar26 = true;
      }
      else {
        bVar26 = (short)unaff_r4[0x58] == 0;
      }
      if ((uint)*(ushort *)(unaff_r4 + 0xb) <= (uint)*(ushort *)((int)unaff_r4 + 0x122))
      goto code_r0x0c0c54ec;
      iVar8 = (uint)*(ushort *)((int)unaff_r4 + 0x122) * 8;
      if (bVar26) {
        iVar5 = unaff_r4[0xc];
      }
      else {
        iVar5 = unaff_r4[0xe];
      }
      iVar5 = iVar5 + iVar8;
      uVar14 = *(ushort *)(unaff_r4 + 0x49);
      *(int *)(unaff_r7 + 0x10) = iVar8 + unaff_r4[0xd];
      if ((uint)uVar14 < (uint)*(ushort *)(unaff_r4 + 0x14)) {
        if (bVar26) {
          pcVar20 = (code *)unaff_r4[0x91];
        }
        else {
          iVar8 = unaff_r4[0x17];
          if (unaff_r4[0x38] == unaff_r4[0x39]) {
            pcVar20 = (code *)unaff_r4[0x91];
          }
          else {
            *(int *)(unaff_r7 + 0xc) = unaff_r4[0x39];
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)((uint)uVar14 * 8 + iVar8 + 4) - *(int *)(iVar5 + 4),
                         *(undefined4 *)(unaff_r7 + 0xc));
            pcVar20 = (code *)unaff_r4[0x91];
          }
        }
        iVar8 = (*pcVar20)();
        uVar4 = (*(code *)unaff_r4[0x90])();
        *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      }
      else {
        iVar8 = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      while (iVar19 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar19 + -1;
        uVar15 = *(uint *)(unaff_r4[6] + (iVar19 + -1) * 4);
        if (uVar15 < *(ushort *)(unaff_r4 + 0x1d)) {
          *(uint *)(unaff_r7 + 8) = uVar15 << 3;
          if (bVar26) {
            pcVar20 = (code *)unaff_r4[0x91];
          }
          else {
            iVar19 = unaff_r4[0x39];
            if (unaff_r4[0x38] == iVar19) {
              pcVar20 = (code *)unaff_r4[0x91];
            }
            else {
              *(int *)(unaff_r7 + 4) = unaff_r4[0x20] + *(int *)(unaff_r7 + 8);
              FUN_0c0b50c8();
              FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 4) + 4) - *(int *)(iVar5 + 4),iVar19);
              pcVar20 = (code *)unaff_r4[0x91];
            }
          }
          iVar19 = (*pcVar20)();
          (*(code *)unaff_r4[0x90])();
          if ((iVar19 != 0) && (iVar8 != 0)) {
            FUN_0c0b52e8(iVar19,*(undefined4 *)(unaff_r7 + 0xc),iVar8);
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
      iVar8 = uVar7 * 8;
      if (*(short *)((int)unaff_r4 + 0x15e) == 0) {
        iVar5 = unaff_r4[0x15];
        puVar9 = (undefined4 *)(unaff_r4[0xc] + (uint)*(ushort *)(unaff_r4 + 0x48) * 8);
        uVar4 = puVar9[1];
        *(undefined4 *)(iVar5 + iVar8) = *puVar9;
        ((undefined4 *)(iVar5 + iVar8))[1] = uVar4;
        (*(code *)unaff_r4[0x94])();
        iVar5 = unaff_r4[0x16];
        uVar4 = ((undefined4 *)(unaff_r4[0x15] + iVar8))[1];
        *(undefined4 *)(iVar5 + iVar8) = *(undefined4 *)(unaff_r4[0x15] + iVar8);
        ((undefined4 *)(iVar5 + iVar8))[1] = uVar4;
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
      while (iVar8 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
        unaff_r4[7] = iVar8 + -1;
        if ((*(uint *)(unaff_r4[6] + (iVar8 + -1) * 4) & 0xffff) <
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
    if ((uint)((iVar8 + 1) - unaff_r4[4]) <= (uint)bVar6) goto LAB_0c0c4f80;
    uVar15 = 0;
    puVar11 = (uint *)(piVar21 + -1);
    while (uVar15 = uVar15 + 1, (uVar15 & 0xffff) <= (uint)bVar6) {
      puVar11 = puVar11 + 1;
      *puVar11 = (uint)*(byte *)(unaff_r4[0x5a] + uVar15 + unaff_r4[0x5b] + 1);
    }
    unaff_r4[8] = unaff_r4[8] + (uint)bVar6;
    goto LAB_0c0c4b2a;
  case 0x41:
    uVar15 = (uint)*(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
    if (uVar15 < (uint)((iVar8 + 1) - unaff_r4[4])) {
      unaff_r4[0x5b] = unaff_r4[0x5b] + 2;
      piVar24 = piVar21 + uVar15;
      for (; piVar24 != piVar21; piVar21 = piVar21 + 1) {
        iVar8 = FUN_0c0bdab8();
        *piVar21 = iVar8;
      }
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      unaff_r4[8] = unaff_r4[8] + uVar15;
    }
    else {
LAB_0c0c4f80:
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
      iVar8 = uVar15 * 8;
      (*(code *)unaff_r4[0x90])();
      (*(code *)unaff_r4[0x93])();
      if ((short)unaff_r4[0x58] == 0) {
        puVar17 = (undefined4 *)(unaff_r4[0x1e] + iVar8);
        puVar9 = (undefined4 *)(unaff_r4[0x1f] + iVar8);
        uVar4 = puVar9[1];
        *puVar17 = *puVar9;
        puVar17[1] = uVar4;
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
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4) - piVar21[1];
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar8;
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
      iVar8 = 1;
      do {
        while( true ) {
          while( true ) {
            iVar5 = gpu_draw_img_decoded();
            if (iVar5 == 1) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 != 'X') break;
            iVar8 = iVar8 + 1;
          }
          if (cVar1 == 'Y') break;
          if ((cVar1 == '\x1b') && (iVar8 == 1)) goto LAB_0c0c4b2a;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    goto LAB_0c0c4b2a;
  case 0x5a:
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if ((iVar8 != 0) && (iVar8 = piVar21[1], iVar8 != 0)) {
      iVar8 = 1;
    }
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar8;
    goto LAB_0c0c4b2a;
  case 0x5b:
    if (*(int *)(unaff_r8 + unaff_r6 * 4) == 0) {
      iVar8 = piVar21[1];
      if (iVar8 != 0) {
        iVar8 = 1;
      }
    }
    else {
      iVar8 = 1;
    }
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar8;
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
      iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
      if (iVar8 < 0) {
        iVar5 = -1;
        iVar8 = -iVar8;
      }
      else {
        iVar5 = 1;
      }
      if ((int)uVar15 < 0) {
        uVar15 = -uVar15;
        iVar5 = -iVar5;
      }
      if (iVar8 + 0x40U < 0x20000) {
        uVar7 = iVar8 << 6;
code_r0x0c0c5c3e:
        uVar7 = uVar7 / uVar15;
      }
      else {
        FUN_0c0b526c(iVar8,0x40,unaff_r7 + 0x24);
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          uVar7 = *(uint *)(unaff_r7 + 0x24);
          goto code_r0x0c0c5c3e;
        }
        uVar7 = FUN_0c0b529e(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x24),uVar15);
      }
      if (iVar5 == -1) {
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
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    if (iVar8 < 0) {
      *(int *)(unaff_r8 + unaff_r6 * 4) = -iVar8;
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
      iVar8 = unaff_r4[0x61];
      uVar4 = FUN_0c0b50c8(piVar21[1],unaff_r4[0x42]);
      *(undefined4 *)(iVar8 + uVar15 * 4) = uVar4;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar8 = (*(code *)unaff_r4[0x95])();
    uVar7 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    for (uVar15 = 1; iVar5 = unaff_r4[7], uVar15 <= uVar7; uVar15 = uVar15 + 1) {
      if (iVar5 < 2) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x81;
        }
        unaff_r4[7] = 0;
        break;
      }
      unaff_r4[7] = iVar5 + -2;
      if (*(uint *)(unaff_r4[6] + (iVar5 + -1) * 4) < (uint)unaff_r4[0x60]) {
        uVar12 = (uint)(*(int *)(unaff_r4[6] + (iVar5 + -2) * 4) << 0x18) >> 0x1c;
        if ((char)unaff_r4[0x5d] == 't') {
          uVar12 = uVar12 + 0x10;
        }
        else if ((char)unaff_r4[0x5d] == 'u') {
          uVar12 = uVar12 + 0x20;
        }
        if (iVar8 == uVar12 + *(ushort *)(unaff_r4 + 0x54)) {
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
        while (iVar8 = unaff_r4[7], 0 < unaff_r4[0x4d]) {
          unaff_r4[7] = iVar8 + -1;
          uVar15 = *(uint *)(unaff_r4[6] + (iVar8 + -1) * 4);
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
      uVar12 = piVar21[1] & 0xffff;
      iVar18 = *(int *)(unaff_r4[0x15] + uVar7 * 8 + 4);
      iVar19 = *(int *)(unaff_r4[0x1e] + uVar12 * 8 + 4);
      iVar5 = *(int *)(unaff_r4[0x15] + uVar7 * 8) - *(int *)(unaff_r4[0x1e] + uVar12 * 8);
      iVar8 = iVar18 - iVar19;
      if ((iVar5 == 0) && (iVar8 == 0)) {
        uVar15 = 0;
        iVar5 = 0x4000;
      }
      iVar3 = iVar5;
      if ((uVar15 & 1) != 0) {
        iVar3 = iVar19 - iVar18;
        iVar8 = iVar5;
      }
      func_0x0c476c90(iVar3,iVar8,(int)unaff_r4 + 0x126);
      iVar19 = *(int *)(uVar12 * 8 + unaff_r4[0x1f] + 4);
      iVar18 = *(int *)(uVar7 * 8 + unaff_r4[0x16] + 4);
      iVar5 = *(int *)(unaff_r4[0x16] + uVar7 * 8) - *(int *)(unaff_r4[0x1f] + uVar12 * 8);
      iVar8 = iVar18 - iVar19;
      if ((iVar5 == 0) && (iVar8 == 0)) {
        uVar15 = 0;
        iVar5 = 0x4000;
      }
      iVar3 = iVar5;
      if ((uVar15 & 1) != 0) {
        iVar3 = iVar19 - iVar18;
        iVar8 = iVar5;
      }
      func_0x0c476c90(iVar3,iVar8,(int)unaff_r4 + 0x12a);
      FUN_0c0bde2c();
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x88:
    uVar12 = *(uint *)(unaff_r8 + unaff_r6 * 4);
    uVar7 = *(uint *)(*(int *)(*unaff_r4 + 0x60) + 0x40);
    uVar15 = uVar7;
    if ((uVar12 & 1) == 0) {
      uVar15 = 0;
    }
    if (((int)(uVar12 << 0x1e) < 0) && (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
      uVar15 = uVar15 | 0x100;
    }
    if (((int)(uVar12 << 0x1d) < 0) && (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
      uVar15 = uVar15 | 0x200;
    }
    if (((int)(uVar12 << 0x1c) < 0) && (*(int *)(*unaff_r4 + 0x2e0) != 0)) {
      uVar15 = uVar15 | 0x400;
    }
    if (((int)(uVar12 << 0x1a) < 0) && ((char)unaff_r4[0x99] != '\0')) {
      uVar15 = uVar15 | 0x1000;
    }
    if ((uVar7 == 0x28) && (*(char *)((int)unaff_r4 + 0x265) != '\0')) {
      if ((int)(uVar12 << 0x19) < 0) {
        uVar15 = uVar15 | 0x2000;
      }
      if (((int)(uVar12 << 0x17) < 0) && (*(char *)((int)unaff_r4 + 0x266) != '\0')) {
        uVar15 = uVar15 | 0x8000;
      }
      if ((int)(uVar12 << 0x15) < 0) {
        uVar15 = uVar15 | 0x20000;
      }
      if ((int)(uVar12 << 0x14) < 0) {
        uVar15 = uVar15 | 0x40000;
      }
      if (((int)(uVar12 << 0x13) < 0) && (*(char *)((int)unaff_r4 + 0x26a) != '\0')) {
        uVar15 = uVar15 | 0x80000;
      }
    }
    *(uint *)(unaff_r8 + unaff_r6 * 4) = uVar15;
    goto LAB_0c0c4b2a;
  case 0x89:
    if (unaff_r4[0x59] != 3) {
      piVar24 = (int *)unaff_r4[0x69];
      uVar15 = unaff_r4[0x67];
      if (piVar24 == (int *)0x0) {
code_r0x0c0c6182:
        if (uVar15 < (uint)unaff_r4[0x68]) {
          unaff_r4[0x67] = uVar15 + 1;
          goto code_r0x0c0c61a8;
        }
      }
      else {
        piVar10 = piVar24 + uVar15 * 6;
        for (; piVar24 < piVar10; piVar24 = piVar24 + 6) {
          if (piVar24[3] == *piVar21) goto code_r0x0c0c61a8;
        }
        if (piVar10 == piVar24) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
        uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
        if (uVar15 < 0x100) {
          piVar24[3] = uVar15;
          piVar24[1] = unaff_r4[0x5b] + 1;
          *piVar24 = unaff_r4[0x59];
          *(undefined1 *)(piVar24 + 4) = 1;
          uVar15 = *(uint *)(unaff_r8 + unaff_r6 * 4);
          if ((uint)unaff_r4[0x6b] < uVar15) {
            unaff_r4[0x6b] = uVar15 & 0xff;
          }
          do {
            iVar8 = gpu_draw_img_decoded();
            if (iVar8 != 0) goto LAB_0c0c4b2a;
            cVar1 = (char)unaff_r4[0x5d];
            if (cVar1 == '-') {
              piVar24[2] = unaff_r4[0x5b];
              goto LAB_0c0c4b2a;
            }
          } while ((cVar1 != -0x77) && (cVar1 != ','));
LAB_0c0c5118:
          unaff_r4[3] = 0x89;
          goto LAB_0c0c4b2a;
        }
      }
      unaff_r4[3] = 0x8d;
      goto LAB_0c0c4b2a;
    }
    unaff_r4[3] = 0x9c;
    goto LAB_0c0c4b2a;
  case 0x8a:
    iVar8 = *(int *)(unaff_r8 + unaff_r6 * 4);
    iVar5 = piVar21[1];
    piVar21[1] = piVar21[2];
    piVar21[2] = iVar8;
    *(int *)(unaff_r8 + unaff_r6 * 4) = iVar5;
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
    iVar8 = piVar21[1];
    uVar15 = iVar8 - 1;
    if (uVar15 < 3) {
      iVar19 = *(int *)(unaff_r8 + unaff_r6 * 4);
      iVar5 = 1 << (uVar15 & 0xff);
      if ((iVar19 == 0) || (iVar19 == iVar5)) {
        *(byte *)(unaff_r4 + 0x55) = *(byte *)(unaff_r4 + 0x55) & ~(byte)iVar5 | (byte)iVar19;
        if ((iVar8 == 3) && (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28)) {
          iVar19 = iVar19 + -4;
          if (iVar19 != 0) {
            iVar19 = 1;
          }
          *(char *)((int)unaff_r4 + 0x267) = (char)iVar19;
        }
        goto LAB_0c0c4b2a;
      }
    }
    break;
  case 0x91:
    puVar11 = *(uint **)(*unaff_r4 + 0x2e0);
    if (puVar11 == (uint *)0x0) goto LAB_0c0c62ee;
    uVar15 = *puVar11;
    if (uVar15 < (uint)((iVar8 + 1) - unaff_r4[4])) {
      uVar7 = puVar11[2];
      if (uVar7 == 0) {
        piVar24 = piVar21 + uVar15;
        for (; piVar24 != piVar21; piVar21 = piVar21 + 1) {
          *piVar21 = 0;
        }
      }
      else {
        for (uVar12 = 0; uVar15 != uVar12; uVar12 = uVar12 + 1) {
          piVar21[uVar12] = *(int *)(uVar7 + uVar12 * 4) >> 2;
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
          iVar8 = unaff_r4[0xe];
          iVar5 = unaff_r4[0x39];
          if (unaff_r4[0x38] != iVar5) {
            *(uint *)(unaff_r7 + 0x10) = unaff_r4[0x17] + (uVar15 & 0xffff) * 8;
            FUN_0c0b50c8();
            FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 0x10) + 4) -
                         *(int *)((uint)uVar14 * 8 + iVar8 + 4),iVar5);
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
      if ((uint)((iVar8 + 1) - unaff_r4[4]) <= uVar15) goto LAB_0c0c62ba;
      uVar7 = 0;
      unaff_r4[0x5b] = unaff_r4[0x5b] + 1;
      do {
        iVar8 = FUN_0c0bdab8();
        piVar21[uVar7] = iVar8;
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar15);
      *(undefined1 *)(unaff_r4 + 0x5f) = 0;
      goto LAB_0c0c4b2a;
    }
    if (uVar15 < 0xb0) goto LAB_0c0c62ee;
    uVar15 = uVar15 - 0xaf & 0xffff;
    if (uVar15 < (uint)((iVar8 + 1) - unaff_r4[4])) {
      uVar7 = 1;
      puVar11 = (uint *)(piVar21 + -1);
      do {
        iVar8 = unaff_r4[0x5a] + uVar7;
        uVar7 = uVar7 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = (uint)*(byte *)(iVar8 + unaff_r4[0x5b]);
      } while ((uVar7 & 0xffff) <= uVar15);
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


