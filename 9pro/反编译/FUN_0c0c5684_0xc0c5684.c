// FUN_0c0c5684 @ 0xc0c5684  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c5684(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r1;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  code *pcVar18;
  int *unaff_r4;
  int *piVar19;
  int unaff_r5;
  ushort uVar20;
  int iVar21;
  int unaff_r7;
  int iVar22;
  int unaff_r8;
  uint unaff_r9;
  int *piVar23;
  short sVar24;
  bool bVar25;
  
code_r0x0c0c5684:
  FUN_0c0b52e8(param_1,*(undefined4 *)(unaff_r7 + 0xc),param_3);
  param_3 = unaff_r8;
LAB_0c0c568c:
  (*(code *)unaff_r4[0x93])();
  do {
    unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
LAB_0c0c561e:
    iVar16 = unaff_r4[7];
    if (unaff_r4[0x4d] < 1) goto LAB_0c0c54f6;
    unaff_r4[7] = iVar16 + -1;
    uVar14 = *(uint *)(unaff_r4[6] + (iVar16 + -1) * 4);
    if (uVar14 < *(ushort *)(unaff_r4 + 0x1d)) {
      *(uint *)(unaff_r7 + 8) = uVar14 << 3;
      if (unaff_r9 == 0) {
        iVar16 = unaff_r4[0x39];
        if (unaff_r4[0x38] == iVar16) {
          pcVar18 = (code *)unaff_r4[0x91];
        }
        else {
          *(int *)(unaff_r7 + 4) = unaff_r4[0x20] + *(int *)(unaff_r7 + 8);
          FUN_0c0b50c8();
          FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 4) + 4) - *(int *)(unaff_r5 + 4),iVar16);
          pcVar18 = (code *)unaff_r4[0x91];
        }
      }
      else {
        pcVar18 = (code *)unaff_r4[0x91];
      }
      param_1 = (*pcVar18)();
      (*(code *)unaff_r4[0x90])();
      if ((param_1 == 0) || (unaff_r8 = param_3, param_3 == 0)) goto LAB_0c0c568c;
      goto code_r0x0c0c5684;
    }
    if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
LAB_0c0c4c52:
      unaff_r4[3] = 0x86;
LAB_0c0c4b2a:
      if (unaff_r4[3] != 0) {
        if ((unaff_r4[3] != 0x80) || (uVar14 = unaff_r4[0x69], uVar14 == 0)) goto LAB_0c0c6542;
        uVar7 = unaff_r4[0x67] * 0x18 + uVar14;
        while( true ) {
          if (uVar7 <= uVar14) goto LAB_0c0c6542;
          if ((*(char *)(uVar14 + 0x10) != '\0') &&
             ((char)unaff_r4[0x5d] == *(char *)(uVar14 + 0xc))) break;
          uVar14 = uVar14 + 0x18;
        }
        iVar16 = unaff_r4[0x6c];
        if (iVar16 < unaff_r4[0x6d]) {
          iVar5 = unaff_r4[0x6e];
          *(int *)(iVar5 + iVar16 * 0x10) = unaff_r4[0x59];
          iVar5 = iVar5 + iVar16 * 0x10;
          *(int *)(iVar5 + 4) = unaff_r4[0x5b] + 1;
          *(undefined4 *)(iVar5 + 8) = 1;
          *(uint *)(iVar5 + 0xc) = uVar14;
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
      bVar6 = *(byte *)(unaff_r4[0x5a] + iVar16);
      cVar1 = *(char *)(bVar6 + 0x2c638650);
      *(byte *)(unaff_r4 + 0x5d) = bVar6;
      unaff_r4[0x5e] = (int)cVar1;
      if (cVar1 < 0) {
        if (unaff_r4[0x5c] <= iVar16 + 1) goto LAB_0c0c658c;
        unaff_r4[0x5e] =
             2 - (int)(short)(ushort)*(byte *)(unaff_r4[0x5a] + iVar16 + 1) * (int)(short)cVar1;
      }
      if (unaff_r4[0x5c] < iVar16 + unaff_r4[0x5e]) goto LAB_0c0c658c;
      iVar16 = unaff_r4[4] - (uint)(*(byte *)(bVar6 + 0x2c6371c8) >> 4);
      unaff_r4[7] = iVar16;
      if (iVar16 < 0) {
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          iVar16 = 0x81;
          goto LAB_0c0c48f4;
        }
        for (uVar14 = 0;
            (uVar14 & 0xffff) < (uint)(*(byte *)(*(byte *)(unaff_r4 + 0x5d) + 0x2c6371c8) >> 4);
            uVar14 = uVar14 + 1) {
          *(undefined4 *)(unaff_r4[6] + uVar14 * 4) = 0;
        }
        unaff_r4[7] = 0;
      }
      uVar14 = (uint)*(byte *)(unaff_r4 + 0x5d);
      if (uVar14 == 0x91) {
        if (*(int **)(*unaff_r4 + 0x2e0) != (int *)0x0) {
          uVar7 = unaff_r4[7];
          iVar16 = **(int **)(*unaff_r4 + 0x2e0);
          goto LAB_0c0c4946;
        }
      }
      else {
        iVar16 = unaff_r4[7];
        uVar7 = *(byte *)(uVar14 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
        unaff_r4[8] = uVar7 + iVar16;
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
      iVar5 = _FUN_0c0c5084;
      piVar19 = (int *)(iVar22 + iVar21 * 4);
      switch(uVar14) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        uVar20 = (ushort)((uVar14 & 1) << 0xe);
        uVar13 = uVar20 ^ 0x4000;
        if (uVar14 < 4) {
          *(ushort *)((int)unaff_r4 + 0x12a) = uVar20;
        }
        if (uVar14 < 4) {
          *(ushort *)(unaff_r4 + 0x4b) = uVar13;
        }
        if (uVar14 < 4) {
          *(ushort *)((int)unaff_r4 + 0x126) = uVar20;
        }
        if (uVar14 < 4) {
          *(ushort *)(unaff_r4 + 0x4a) = uVar13;
        }
        bVar25 = (*(byte *)(unaff_r4 + 0x5d) & 2) == 0;
        if (bVar25) {
          *(ushort *)((int)unaff_r4 + 0x12e) = uVar20;
        }
        if (bVar25) {
          *(ushort *)(unaff_r4 + 0x4c) = uVar13;
        }
        goto LAB_0c0c4b24;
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
LAB_0c0c4b24:
          FUN_0c0bde2c();
        }
        goto LAB_0c0c4b2a;
      case 10:
        FUN_0c476c90((int)*(short *)(iVar22 + iVar21 * 4),(int)(short)piVar19[1],
                     (int)unaff_r4 + 0x12a);
        *(undefined4 *)((int)unaff_r4 + 0x126) = *(undefined4 *)((int)unaff_r4 + 0x12a);
        FUN_0c0bde2c();
        goto LAB_0c0c4b2a;
      case 0xb:
        FUN_0c476c90((int)*(short *)(iVar22 + iVar21 * 4),(int)(short)piVar19[1],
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
        iVar5 = piVar19[2];
        iVar3 = piVar19[3];
        unaff_r4[9] = *piVar19;
        unaff_r4[10] = iVar16;
        unaff_r4[0xb] = iVar5;
        unaff_r4[0xc] = iVar3;
        iVar16 = piVar19[5];
        iVar5 = piVar19[6];
        iVar3 = piVar19[7];
        unaff_r4[0xd] = piVar19[4];
        unaff_r4[0xe] = iVar16;
        unaff_r4[0xf] = iVar5;
        unaff_r4[0x10] = iVar3;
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
        iVar5 = piVar19[2];
        iVar3 = piVar19[3];
        unaff_r4[0x12] = *piVar19;
        unaff_r4[0x13] = iVar16;
        unaff_r4[0x14] = iVar5;
        unaff_r4[0x15] = iVar3;
        iVar16 = piVar19[5];
        iVar5 = piVar19[6];
        iVar3 = piVar19[7];
        unaff_r4[0x16] = piVar19[4];
        unaff_r4[0x17] = iVar16;
        unaff_r4[0x18] = iVar5;
        unaff_r4[0x19] = iVar3;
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
        iVar5 = piVar19[2];
        iVar3 = piVar19[3];
        unaff_r4[0x1b] = *piVar19;
        unaff_r4[0x1c] = iVar16;
        unaff_r4[0x1d] = iVar5;
        unaff_r4[0x1e] = iVar3;
        iVar16 = piVar19[5];
        iVar5 = piVar19[6];
        iVar3 = piVar19[7];
        unaff_r4[0x1f] = piVar19[4];
        unaff_r4[0x20] = iVar16;
        unaff_r4[0x21] = iVar5;
        unaff_r4[0x22] = iVar3;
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
        iVar5 = piVar19[2];
        iVar3 = piVar19[3];
        unaff_r4[9] = *piVar19;
        unaff_r4[10] = iVar16;
        unaff_r4[0xb] = iVar5;
        unaff_r4[0xc] = iVar3;
        iVar16 = piVar19[5];
        iVar5 = piVar19[6];
        iVar3 = piVar19[7];
        unaff_r4[0xd] = piVar19[4];
        unaff_r4[0xe] = iVar16;
        unaff_r4[0xf] = iVar5;
        unaff_r4[0x10] = iVar3;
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
        unaff_r4[0x8f] = iVar5;
        goto LAB_0c0c4b2a;
      case 0x19:
        unaff_r4[0x4f] = 0;
        unaff_r4[0x8f] = (int)&UNK_0c13dbf3;
        goto LAB_0c0c4b2a;
      case 0x1a:
        unaff_r4[0x4e] = *(int *)(iVar22 + iVar21 * 4);
        goto LAB_0c0c4b2a;
      case 0x1b:
        iVar16 = 1;
        do {
          while( true ) {
            iVar5 = gpu_draw_img_decoded();
            if (iVar5 == 1) goto LAB_0c0c4b2a;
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
          uVar4 = *(undefined4 *)(iVar22 + iVar21 * 4);
          func_0x0c434b28(iVar22 + iVar21 * 4,iVar22 + iVar21 * 4 + 4,(iVar16 + -1) * 4);
          *(undefined4 *)(unaff_r4[6] + (unaff_r4[7] + 0x3fffffff) * 4) = uVar4;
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
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        if ((uVar14 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
          if (*(short *)((int)unaff_r4 + 0x12e) == 0) {
            bVar6 = 0xff;
          }
          else {
            bVar6 = 0xf7;
          }
          if ((short)unaff_r4[0x4c] != 0) {
            bVar6 = bVar6 & 0xef;
          }
          uVar14 = uVar14 & 0xffff;
          *(byte *)(unaff_r4[0xf] + uVar14) = bVar6 & *(byte *)(unaff_r4[0xf] + uVar14);
          goto LAB_0c0c4b2a;
        }
        break;
      case 0x2a:
        uVar14 = piVar19[1];
        if (unaff_r4[0x6a] + 1U <= uVar14) goto LAB_0c0c4f90;
        uVar12 = unaff_r4[0x66];
        uVar7 = uVar12;
        if (uVar12 != 0) {
          uVar7 = uVar14 * 0x18 + uVar12;
        }
        if ((unaff_r4[0x6a] + 1U == unaff_r4[100]) && (uVar14 == *(uint *)(uVar7 + 0xc))) {
LAB_0c0c4f74:
          if (*(char *)(uVar7 + 0x10) != '\0') {
            iVar16 = unaff_r4[0x6c];
            if (unaff_r4[0x6d] <= iVar16) goto LAB_0c0c4f80;
            if (0 < *(int *)(iVar22 + iVar21 * 4)) {
              iVar5 = unaff_r4[0x6e];
              *(int *)(iVar5 + iVar16 * 0x10) = unaff_r4[0x59];
              iVar5 = iVar5 + iVar16 * 0x10;
              *(int *)(iVar5 + 4) = unaff_r4[0x5b] + 1;
              *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar22 + iVar21 * 4);
              *(uint *)(iVar5 + 0xc) = uVar7;
              unaff_r4[0x6c] = unaff_r4[0x6c] + 1;
              font_manager_unload_config_file();
              *(undefined1 *)(unaff_r4 + 0x5f) = 0;
              uVar14 = unaff_r4[0x9b] + *(int *)(iVar22 + iVar21 * 4);
              unaff_r4[0x9b] = uVar14;
              if ((uint)unaff_r4[0x9c] < uVar14) {
                unaff_r4[3] = 0x8b;
              }
            }
            goto LAB_0c0c4b2a;
          }
        }
        else if (uVar12 != 0) {
          uVar8 = unaff_r4[100] * 0x18 + uVar12;
          for (; uVar7 = uVar12, uVar12 < uVar8; uVar12 = uVar12 + 0x18) {
            if (uVar14 == *(uint *)(uVar12 + 0xc)) goto LAB_0c0c4f74;
          }
          if (uVar8 != uVar12) goto LAB_0c0c4f74;
        }
        goto LAB_0c0c4f90;
      case 0x2b:
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        if ((uVar14 < unaff_r4[0x6a] + 1U) && (uVar7 = unaff_r4[0x66], uVar7 != 0)) {
          if ((unaff_r4[0x6a] + 1U != unaff_r4[100]) ||
             (uVar12 = uVar14 * 0x18 + uVar7, uVar14 != *(uint *)(uVar12 + 0xc))) {
            uVar8 = unaff_r4[100] * 0x18 + uVar7;
            for (; uVar12 = uVar7, uVar7 < uVar8; uVar7 = uVar7 + 0x18) {
              if (uVar14 == *(uint *)(uVar7 + 0xc)) goto LAB_0c0c5034;
            }
            if (uVar8 == uVar7) goto LAB_0c0c4f90;
          }
LAB_0c0c5034:
          if (*(char *)(uVar12 + 0x10) != '\0') {
            iVar16 = unaff_r4[0x6c];
            if (unaff_r4[0x6d] <= iVar16) goto LAB_0c0c4f80;
            iVar5 = unaff_r4[0x6e];
            *(int *)(iVar5 + iVar16 * 0x10) = unaff_r4[0x59];
            iVar5 = iVar5 + iVar16 * 0x10;
            *(int *)(iVar5 + 4) = unaff_r4[0x5b] + 1;
            *(undefined4 *)(iVar5 + 8) = 1;
            *(uint *)(iVar5 + 0xc) = uVar12;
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
          uVar14 = *(uint *)(iVar22 + iVar21 * 4);
          for (; piVar19 < piVar23; piVar19 = piVar19 + 6) {
            if (uVar14 == piVar19[3]) goto LAB_0c0c50d6;
          }
          if (piVar19 == piVar23) {
            if ((uint)unaff_r4[100] < (uint)unaff_r4[0x65]) {
              unaff_r4[100] = unaff_r4[100] + 1;
              goto LAB_0c0c50d6;
            }
          }
          else {
LAB_0c0c50d6:
            if (uVar14 < 0x10000) {
              *piVar19 = unaff_r4[0x59];
              piVar19[3] = uVar14;
              piVar19[1] = unaff_r4[0x5b] + 1;
              *(undefined2 *)(piVar19 + 4) = 1;
              piVar19[5] = 0;
              if ((uint)unaff_r4[0x6a] < uVar14) {
                unaff_r4[0x6a] = uVar14;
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
        uVar7 = *(uint *)(iVar22 + iVar21 * 4);
        if ((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
          if (uVar14 != 0x2e) {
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
          if (uVar14 == 0x30) {
            *(undefined1 *)((int)unaff_r4 + 0x269) = 1;
          }
          else {
            *(undefined1 *)(unaff_r4 + 0x9a) = 1;
          }
        }
        if (*(short *)((int)unaff_r4 + 0x9a) != 0) {
          iVar16 = unaff_r4[0x27];
          iVar5 = unaff_r4[0x28];
          sVar24 = 0;
          if (uVar14 == 0x30) {
            bVar6 = 0x10;
          }
          else {
            bVar6 = 8;
          }
          iVar21 = unaff_r4[0x29];
          if (uVar14 == 0x30) {
            iVar16 = iVar16 + 4;
            iVar21 = iVar21 + 4;
            iVar5 = iVar5 + 4;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar21;
          *(int *)(unaff_r7 + 0x24) = iVar16;
          *(int *)(unaff_r7 + 0x28) = iVar5;
          *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x26);
          uVar14 = 0;
          do {
            uVar12 = (uint)*(ushort *)(unaff_r4[0x2b] + sVar24 * 2) -
                     (uint)*(ushort *)(unaff_r4 + 0x2c);
            uVar7 = uVar14;
            if (*(ushort *)(unaff_r4 + 0x26) <= uVar12) {
              uVar12 = *(ushort *)(unaff_r4 + 0x26) - 1;
            }
            do {
              uVar8 = uVar7;
              uVar7 = uVar8;
              if (uVar12 < uVar8) goto LAB_0c0c5282;
              uVar7 = uVar8 + 1;
              uVar15 = uVar8;
            } while ((bVar6 & *(byte *)(unaff_r4[0x2a] + uVar8)) == 0);
            for (; uVar7 <= uVar12; uVar7 = uVar7 + 1) {
              if ((bVar6 & *(byte *)(unaff_r4[0x2a] + uVar7)) != 0) {
                FUN_0c0c4694(unaff_r7 + 0x24,uVar15 + 1,uVar7 - 1);
                uVar15 = uVar7;
              }
            }
            if (uVar8 == uVar15) {
              iVar5 = *(int *)(unaff_r7 + 0x28);
              iVar16 = *(int *)(iVar5 + uVar15 * 8) -
                       *(int *)(*(int *)(unaff_r7 + 0x24) + uVar15 * 8);
              if (iVar16 != 0) {
                for (; uVar14 < uVar15; uVar14 = uVar14 + 1) {
                  *(int *)(iVar5 + uVar14 * 8) = *(int *)(iVar5 + uVar14 * 8) + iVar16;
                }
                while (uVar15 = uVar15 + 1, uVar15 <= uVar12) {
                  *(int *)(iVar5 + uVar15 * 8) = *(int *)(iVar5 + uVar15 * 8) + iVar16;
                }
              }
            }
            else {
              *(uint *)(unaff_r7 + 0x10) = uVar15;
              FUN_0c0c4694(unaff_r7 + 0x24,uVar15 + 1 & 0xffff,uVar12);
              if (uVar8 != 0) {
                FUN_0c0c4694(unaff_r7 + 0x24,uVar14,uVar8 - 1,*(undefined4 *)(unaff_r7 + 0x10));
              }
            }
LAB_0c0c5282:
            sVar24 = sVar24 + 1;
            uVar14 = uVar7;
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
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        if ((short)unaff_r4[0x58] == 0) {
          uVar13 = 1;
        }
        else {
          uVar13 = *(ushort *)((int)unaff_r4 + 0x76);
        }
        if ((uVar14 & 0xffff) < (uint)uVar13) {
          iVar16 = fbdev_dma_copy_start();
          if (iVar16 == 0) {
            iVar16 = (int)(short)uVar14;
            if (iVar16 == 0) {
              uVar14 = 0;
            }
            else {
              uVar14 = (1 - (uint)*(ushort *)(unaff_r4 + 0x23)) +
                       (uint)*(ushort *)(unaff_r4[0x22] + (iVar16 + 0x7fffffff) * 2) & 0xffff;
            }
            if ((short)unaff_r4[0x58] == 0) {
              uVar13 = *(ushort *)(unaff_r4 + 0x1d);
            }
            else {
              uVar13 = (1 - (short)unaff_r4[0x23]) + *(short *)(unaff_r4[0x22] + iVar16 * 2);
            }
            for (; uVar14 < uVar13; uVar14 = uVar14 + 1 & 0xffff) {
              if ((*(int *)(unaff_r7 + 0x34) != unaff_r4[0x1f]) ||
                 (*(ushort *)(unaff_r7 + 0x1a) != uVar14)) {
                FUN_0c0bdfd8();
                uVar14 = extraout_r1;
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
              uVar13 = *(ushort *)(unaff_r4 + 0x1d);
            }
            else {
              if (((short)unaff_r4[0x58] != 1) || (*(short *)((int)unaff_r4 + 0x76) < 1))
              goto LAB_0c0c4b2a;
              uVar13 = *(short *)(unaff_r4[0x22] +
                                 (*(short *)((int)unaff_r4 + 0x76) + 0x7fffffff) * 2) + 1;
            }
            for (uVar20 = 0; uVar20 < uVar13; uVar20 = uVar20 + 1) {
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
        if (unaff_r4[0x4d] <= unaff_r4[4]) {
          if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
            unaff_r9 = 1;
          }
          else {
            unaff_r9 = (uint)((short)unaff_r4[0x58] == 0);
          }
          if ((uint)*(ushort *)((int)unaff_r4 + 0x122) < (uint)*(ushort *)(unaff_r4 + 0xb)) {
            iVar16 = (uint)*(ushort *)((int)unaff_r4 + 0x122) * 8;
            if (unaff_r9 == 0) {
              iVar5 = unaff_r4[0xe];
            }
            else {
              iVar5 = unaff_r4[0xc];
            }
            unaff_r5 = iVar5 + iVar16;
            uVar13 = *(ushort *)(unaff_r4 + 0x49);
            *(int *)(unaff_r7 + 0x10) = iVar16 + unaff_r4[0xd];
            if ((uint)uVar13 < (uint)*(ushort *)(unaff_r4 + 0x14)) {
              if (unaff_r9 == 0) {
                iVar16 = unaff_r4[0x17];
                if (unaff_r4[0x38] == unaff_r4[0x39]) {
                  pcVar18 = (code *)unaff_r4[0x91];
                }
                else {
                  *(int *)(unaff_r7 + 0xc) = unaff_r4[0x39];
                  FUN_0c0b50c8();
                  FUN_0c0b50c8(*(int *)((uint)uVar13 * 8 + iVar16 + 4) - *(int *)(unaff_r5 + 4),
                               *(undefined4 *)(unaff_r7 + 0xc));
                  pcVar18 = (code *)unaff_r4[0x91];
                }
              }
              else {
                pcVar18 = (code *)unaff_r4[0x91];
              }
              param_3 = (*pcVar18)();
              uVar4 = (*(code *)unaff_r4[0x90])();
              *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
            }
            else {
              param_3 = 0;
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
            }
            goto LAB_0c0c561e;
          }
        }
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x86;
        }
LAB_0c0c54f6:
        unaff_r4[0x4d] = 1;
        unaff_r4[8] = unaff_r4[7];
        goto LAB_0c0c4b2a;
      case 0x3a:
      case 0x3b:
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        uVar7 = uVar14 & 0xffff;
        if ((uVar7 < *(ushort *)(unaff_r4 + 0x14)) &&
           ((uint)*(ushort *)(unaff_r4 + 0x48) < (uint)*(ushort *)(unaff_r4 + 0xb))) {
          iVar16 = uVar7 * 8;
          if (*(short *)((int)unaff_r4 + 0x15e) == 0) {
            iVar5 = unaff_r4[0x15];
            puVar9 = (undefined4 *)(unaff_r4[0xc] + (uint)*(ushort *)(unaff_r4 + 0x48) * 8);
            uVar4 = puVar9[1];
            *(undefined4 *)(iVar5 + iVar16) = *puVar9;
            ((undefined4 *)(iVar5 + iVar16))[1] = uVar4;
            (*(code *)unaff_r4[0x94])();
            iVar5 = unaff_r4[0x16];
            uVar4 = ((undefined4 *)(unaff_r4[0x15] + iVar16))[1];
            *(undefined4 *)(iVar5 + iVar16) = *(undefined4 *)(unaff_r4[0x15] + iVar16);
            ((undefined4 *)(iVar5 + iVar16))[1] = uVar4;
          }
          (*(code *)unaff_r4[0x90])();
          (*(code *)unaff_r4[0x93])();
          uVar2 = (undefined2)uVar14;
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
        bVar6 = *(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
        if ((uint)((iVar16 + 1) - unaff_r4[4]) <= (uint)bVar6) goto LAB_0c0c4f80;
        uVar14 = 0;
        puVar11 = (uint *)(piVar19 + -1);
        while (uVar14 = uVar14 + 1, (uVar14 & 0xffff) <= (uint)bVar6) {
          puVar11 = puVar11 + 1;
          *puVar11 = (uint)*(byte *)(unaff_r4[0x5a] + uVar14 + unaff_r4[0x5b] + 1);
        }
        unaff_r4[8] = unaff_r4[8] + (uint)bVar6;
        goto LAB_0c0c4b2a;
      case 0x41:
        uVar14 = (uint)*(byte *)(unaff_r4[0x5a] + unaff_r4[0x5b] + 1);
        if (uVar14 < (uint)((iVar16 + 1) - unaff_r4[4])) {
          unaff_r4[0x5b] = unaff_r4[0x5b] + 2;
          piVar23 = piVar19 + uVar14;
          for (; piVar23 != piVar19; piVar19 = piVar19 + 1) {
            iVar16 = FUN_0c0bdab8();
            *piVar19 = iVar16;
          }
          *(undefined1 *)(unaff_r4 + 0x5f) = 0;
          unaff_r4[8] = unaff_r4[8] + uVar14;
        }
        else {
LAB_0c0c4f80:
          unaff_r4[3] = 0x82;
        }
        goto LAB_0c0c4b2a;
      case 0x42:
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        if (uVar14 < *(ushort *)(unaff_r4 + 0x76)) {
          *(int *)(unaff_r4[0x77] + uVar14 * 4) = piVar19[1];
          goto LAB_0c0c4b2a;
        }
        break;
      case 0x43:
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        if (uVar14 < *(ushort *)(unaff_r4 + 0x76)) {
          *(undefined4 *)(iVar22 + iVar21 * 4) = *(undefined4 *)(unaff_r4[0x77] + uVar14 * 4);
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
          uVar4 = (*(code *)unaff_r4[0x96])();
          *(undefined4 *)(iVar22 + iVar21 * 4) = uVar4;
        }
        else {
          if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
          *(undefined4 *)(iVar22 + iVar21 * 4) = 0;
        }
        goto LAB_0c0c4b2a;
      case 0x46:
      case 0x47:
        if (*(uint *)(iVar22 + iVar21 * 4) < (uint)*(ushort *)(unaff_r4 + 0x1d)) {
          if (uVar14 == 0x46) {
            pcVar18 = (code *)unaff_r4[0x90];
          }
          else {
            pcVar18 = (code *)unaff_r4[0x91];
          }
          uVar14 = (*pcVar18)();
        }
        else {
          uVar14 = (uint)*(byte *)((int)unaff_r4 + 0x235);
          if (uVar14 != 0) {
            uVar14 = 0;
            unaff_r4[3] = 0x86;
          }
        }
        *(uint *)(iVar22 + iVar21 * 4) = uVar14;
        goto LAB_0c0c4b2a;
      case 0x48:
        uVar14 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff;
        if (uVar14 < *(ushort *)(unaff_r4 + 0x1d)) {
          iVar16 = uVar14 * 8;
          (*(code *)unaff_r4[0x90])();
          (*(code *)unaff_r4[0x93])();
          if ((short)unaff_r4[0x58] == 0) {
            puVar17 = (undefined4 *)(unaff_r4[0x1e] + iVar16);
            puVar9 = (undefined4 *)(unaff_r4[0x1f] + iVar16);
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
        *(undefined4 *)(iVar22 + iVar21 * 4) = uVar4;
        goto LAB_0c0c4b2a;
      case 0x4c:
        if (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x23) {
          uVar4 = (*(code *)unaff_r4[0x95])();
          *(undefined4 *)(iVar22 + iVar21 * 4) = uVar4;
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
        uVar14 = (*(code *)unaff_r4[0x8f])();
        *(uint *)(iVar22 + iVar21 * 4) = (uint)((uVar14 & 0x7f) == 0x40);
        goto LAB_0c0c4b2a;
      case 0x57:
        uVar14 = (*(code *)unaff_r4[0x8f])();
        *(uint *)(iVar22 + iVar21 * 4) = (uint)((uVar14 & 0x7f) == 0);
        goto LAB_0c0c4b2a;
      case 0x58:
        if (*(int *)(iVar22 + iVar21 * 4) == 0) {
          iVar16 = 1;
          do {
            while( true ) {
              while( true ) {
                iVar5 = gpu_draw_img_decoded();
                if (iVar5 == 1) goto LAB_0c0c4b2a;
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
        uVar7 = *(uint *)(iVar22 + iVar21 * 4);
        uVar14 = uVar7;
        if (6 < uVar7) {
          uVar14 = 0x84;
        }
        if (uVar7 < 7) {
          *(short *)((int)unaff_r4 + 0x152) = (short)uVar14;
        }
        if (6 < uVar7) {
          unaff_r4[3] = uVar14;
        }
        goto LAB_0c0c4b2a;
      case 0x60:
        *(int *)(iVar22 + iVar21 * 4) = *(int *)(iVar22 + iVar21 * 4) + piVar19[1];
        goto LAB_0c0c4b2a;
      case 0x61:
        *(int *)(iVar22 + iVar21 * 4) = *(int *)(iVar22 + iVar21 * 4) - piVar19[1];
        goto LAB_0c0c4b2a;
      case 0x62:
        uVar14 = piVar19[1];
        if (uVar14 == 0) {
          unaff_r4[3] = 0x85;
        }
        else {
          iVar16 = *(int *)(iVar22 + iVar21 * 4);
          if (iVar16 < 0) {
            iVar5 = -1;
            iVar16 = -iVar16;
          }
          else {
            iVar5 = 1;
          }
          if ((int)uVar14 < 0) {
            uVar14 = -uVar14;
            iVar5 = -iVar5;
          }
          if (iVar16 + 0x40U < 0x20000) {
            uVar7 = iVar16 << 6;
LAB_0c0c5c3e:
            uVar7 = uVar7 / uVar14;
          }
          else {
            FUN_0c0b526c(iVar16,0x40,unaff_r7 + 0x24);
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              uVar7 = *(uint *)(unaff_r7 + 0x24);
              goto LAB_0c0c5c3e;
            }
            uVar7 = FUN_0c0b529e(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x24),uVar14);
          }
          if (iVar5 == -1) {
            uVar7 = -uVar7;
          }
          *(uint *)(iVar22 + iVar21 * 4) = uVar7;
        }
        goto LAB_0c0c4b2a;
      case 99:
        uVar4 = FUN_0c0b52e8(*(undefined4 *)(iVar22 + iVar21 * 4),piVar19[1],0x40);
        *(undefined4 *)(iVar22 + iVar21 * 4) = uVar4;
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
        uVar4 = (*(code *)unaff_r4[0x8f])();
        *(undefined4 *)(iVar22 + iVar21 * 4) = uVar4;
        goto LAB_0c0c4b2a;
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
        uVar4 = FUN_0c0bdba2();
        *(undefined4 *)(iVar22 + iVar21 * 4) = uVar4;
        goto LAB_0c0c4b2a;
      case 0x70:
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        if (uVar14 < (uint)unaff_r4[0x60]) {
          iVar16 = unaff_r4[0x61];
          uVar4 = FUN_0c0b50c8(piVar19[1],unaff_r4[0x42]);
          *(undefined4 *)(iVar16 + uVar14 * 4) = uVar4;
          goto LAB_0c0c4b2a;
        }
        break;
      case 0x73:
      case 0x74:
      case 0x75:
        iVar16 = (*(code *)unaff_r4[0x95])();
        uVar7 = *(uint *)(iVar22 + iVar21 * 4);
        for (uVar14 = 1; iVar5 = unaff_r4[7], uVar14 <= uVar7; uVar14 = uVar14 + 1) {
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
            if (iVar16 == uVar12 + *(ushort *)(unaff_r4 + 0x54)) {
              (*(code *)unaff_r4[0x98])();
            }
          }
          else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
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
        goto code_r0x0c0c5e40;
      case 0x81:
        if (((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28) &&
            (*(char *)((int)unaff_r4 + 0x267) != '\0')) &&
           (((char)unaff_r4[0x9a] != '\0' && (*(char *)((int)unaff_r4 + 0x269) != '\0'))))
        goto LAB_0c0c4b2a;
        uVar13 = *(ushort *)(piVar19 + 1);
        if (((uint)uVar13 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
           (uVar14 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff, uVar14 < *(ushort *)(unaff_r4 + 0x26))
           ) {
          for (; (uVar14 & 0xffff) <= (uint)uVar13; uVar14 = uVar14 + 1) {
            *(byte *)(unaff_r4[0x2a] + uVar14) = *(byte *)(unaff_r4[0x2a] + uVar14) | 1;
          }
          goto LAB_0c0c4b2a;
        }
        break;
      case 0x82:
        if ((((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)unaff_r4 + 0x267) != '\0')) && ((char)unaff_r4[0x9a] != '\0')) &&
           (*(char *)((int)unaff_r4 + 0x269) != '\0')) goto LAB_0c0c4b2a;
        uVar13 = *(ushort *)(piVar19 + 1);
        if (((uint)uVar13 < (uint)*(ushort *)(unaff_r4 + 0x26)) &&
           (uVar14 = *(uint *)(iVar22 + iVar21 * 4) & 0xffff, uVar14 < *(ushort *)(unaff_r4 + 0x26))
           ) {
          for (; (uVar14 & 0xffff) <= (uint)uVar13; uVar14 = uVar14 + 1) {
            *(byte *)(unaff_r4[0x2a] + uVar14) = *(byte *)(unaff_r4[0x2a] + uVar14) & 0xfe;
          }
          goto LAB_0c0c4b2a;
        }
        break;
      case 0x85:
        uVar7 = *(uint *)(iVar22 + iVar21 * 4);
        uVar14 = uVar7 & 0xff;
        if (uVar14 != 0xff) {
          if (uVar14 != 0) {
            if (((int)(uVar7 << 0x17) < 0) && (*(ushort *)(unaff_r4 + 0x40) <= uVar14)) {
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
            if ((*(int *)(iVar22 + iVar21 * 4) << 0x14 < 0) &&
               (uVar14 < *(ushort *)(unaff_r4 + 0x40))) {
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
        uVar7 = *(uint *)(iVar22 + iVar21 * 4);
        if (((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
           ((piVar19[1] & 0xffffU) < (uint)*(ushort *)(unaff_r4 + 0x1d))) {
          uVar7 = uVar7 & 0xffff;
          uVar12 = piVar19[1] & 0xffff;
          iVar22 = *(int *)(unaff_r4[0x15] + uVar7 * 8 + 4);
          iVar21 = *(int *)(unaff_r4[0x1e] + uVar12 * 8 + 4);
          iVar5 = *(int *)(unaff_r4[0x15] + uVar7 * 8) - *(int *)(unaff_r4[0x1e] + uVar12 * 8);
          iVar16 = iVar22 - iVar21;
          if ((iVar5 == 0) && (iVar16 == 0)) {
            uVar14 = 0;
            iVar5 = 0x4000;
          }
          iVar3 = iVar5;
          if ((uVar14 & 1) != 0) {
            iVar3 = iVar21 - iVar22;
            iVar16 = iVar5;
          }
          FUN_0c476c90(iVar3,iVar16,(int)unaff_r4 + 0x126);
          iVar21 = *(int *)(uVar12 * 8 + unaff_r4[0x1f] + 4);
          iVar22 = *(int *)(uVar7 * 8 + unaff_r4[0x16] + 4);
          iVar5 = *(int *)(unaff_r4[0x16] + uVar7 * 8) - *(int *)(unaff_r4[0x1f] + uVar12 * 8);
          iVar16 = iVar22 - iVar21;
          if ((iVar5 == 0) && (iVar16 == 0)) {
            uVar14 = 0;
            iVar5 = 0x4000;
          }
          iVar3 = iVar5;
          if ((uVar14 & 1) != 0) {
            iVar3 = iVar21 - iVar22;
            iVar16 = iVar5;
          }
          FUN_0c476c90(iVar3,iVar16,(int)unaff_r4 + 0x12a);
          FUN_0c0bde2c();
          goto LAB_0c0c4b2a;
        }
        break;
      case 0x88:
        uVar12 = *(uint *)(iVar22 + iVar21 * 4);
        uVar7 = *(uint *)(*(int *)(*unaff_r4 + 0x60) + 0x40);
        uVar14 = uVar7;
        if ((uVar12 & 1) == 0) {
          uVar14 = 0;
        }
        if (((int)(uVar12 << 0x1e) < 0) && (*(char *)((int)unaff_r4 + 0x11d) != '\0')) {
          uVar14 = uVar14 | 0x100;
        }
        if (((int)(uVar12 << 0x1d) < 0) && (*(char *)((int)unaff_r4 + 0x11e) != '\0')) {
          uVar14 = uVar14 | 0x200;
        }
        if (((int)(uVar12 << 0x1c) < 0) && (*(int *)(*unaff_r4 + 0x2e0) != 0)) {
          uVar14 = uVar14 | 0x400;
        }
        if (((int)(uVar12 << 0x1a) < 0) && ((char)unaff_r4[0x99] != '\0')) {
          uVar14 = uVar14 | 0x1000;
        }
        if ((uVar7 == 0x28) && (*(char *)((int)unaff_r4 + 0x265) != '\0')) {
          if ((int)(uVar12 << 0x19) < 0) {
            uVar14 = uVar14 | 0x2000;
          }
          if (((int)(uVar12 << 0x17) < 0) && (*(char *)((int)unaff_r4 + 0x266) != '\0')) {
            uVar14 = uVar14 | 0x8000;
          }
          if ((int)(uVar12 << 0x15) < 0) {
            uVar14 = uVar14 | 0x20000;
          }
          if ((int)(uVar12 << 0x14) < 0) {
            uVar14 = uVar14 | 0x40000;
          }
          if (((int)(uVar12 << 0x13) < 0) && (*(char *)((int)unaff_r4 + 0x26a) != '\0')) {
            uVar14 = uVar14 | 0x80000;
          }
        }
        *(uint *)(iVar22 + iVar21 * 4) = uVar14;
        goto LAB_0c0c4b2a;
      case 0x89:
        if (unaff_r4[0x59] == 3) {
          unaff_r4[3] = 0x9c;
        }
        else {
          piVar23 = (int *)unaff_r4[0x69];
          uVar14 = unaff_r4[0x67];
          if (piVar23 == (int *)0x0) {
code_r0x0c0c6182:
            if (uVar14 < (uint)unaff_r4[0x68]) {
              unaff_r4[0x67] = uVar14 + 1;
              goto code_r0x0c0c61a8;
            }
code_r0x0c0c618a:
            unaff_r4[3] = 0x8d;
          }
          else {
            piVar10 = piVar23 + uVar14 * 6;
            for (; piVar23 < piVar10; piVar23 = piVar23 + 6) {
              if (piVar23[3] == *piVar19) goto code_r0x0c0c61a8;
            }
            if (piVar10 == piVar23) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
            uVar14 = *(uint *)(iVar22 + iVar21 * 4);
            if (0xff < uVar14) goto code_r0x0c0c618a;
            piVar23[3] = uVar14;
            piVar23[1] = unaff_r4[0x5b] + 1;
            *piVar23 = unaff_r4[0x59];
            *(undefined1 *)(piVar23 + 4) = 1;
            uVar14 = *(uint *)(iVar22 + iVar21 * 4);
            if ((uint)unaff_r4[0x6b] < uVar14) {
              unaff_r4[0x6b] = uVar14 & 0xff;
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
        iVar5 = piVar19[1];
        piVar19[1] = piVar19[2];
        piVar19[2] = iVar16;
        *(int *)(iVar22 + iVar21 * 4) = iVar5;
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
        uVar14 = *(uint *)(iVar22 + iVar21 * 4);
        if (-1 < (int)uVar14) {
          unaff_r4[0x56] = uVar14 & 0xffff;
        }
        goto LAB_0c0c4b2a;
      case 0x8e:
        iVar16 = piVar19[1];
        uVar14 = iVar16 - 1;
        if (uVar14 < 3) {
          iVar21 = *(int *)(iVar22 + iVar21 * 4);
          iVar5 = 1 << (uVar14 & 0xff);
          if ((iVar21 == 0) || (iVar21 == iVar5)) {
            *(byte *)(unaff_r4 + 0x55) = *(byte *)(unaff_r4 + 0x55) & ~(byte)iVar5 | (byte)iVar21;
            if ((iVar16 == 3) && (*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x28)) {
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
        puVar11 = *(uint **)(*unaff_r4 + 0x2e0);
        if (puVar11 == (uint *)0x0) goto LAB_0c0c62ee;
        uVar14 = *puVar11;
        if (uVar14 < (uint)((iVar16 + 1) - unaff_r4[4])) {
          uVar7 = puVar11[2];
          if (uVar7 == 0) {
            piVar23 = piVar19 + uVar14;
            for (; piVar23 != piVar19; piVar19 = piVar19 + 1) {
              *piVar19 = 0;
            }
          }
          else {
            for (uVar12 = 0; uVar14 != uVar12; uVar12 = uVar12 + 1) {
              piVar19[uVar12] = *(int *)(uVar7 + uVar12 * 4) >> 2;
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
        if (0xdf < uVar14) {
          lvx_font_create();
          goto LAB_0c0c4b2a;
        }
        if (0xbf < uVar14) {
          uVar14 = *(uint *)(iVar22 + iVar21 * 4);
          uVar13 = *(ushort *)(unaff_r4 + 0x48);
          if (((uVar14 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x14)) &&
             ((uint)uVar13 < (uint)*(ushort *)(unaff_r4 + 0xb))) {
            if (((short)unaff_r4[0x57] == 0) || (*(short *)((int)unaff_r4 + 0x15e) == 0)) {
              pcVar18 = (code *)unaff_r4[0x91];
LAB_0c0c639c:
              (*pcVar18)();
            }
            else {
              iVar16 = unaff_r4[0xe];
              iVar5 = unaff_r4[0x39];
              if (unaff_r4[0x38] != iVar5) {
                *(uint *)(unaff_r7 + 0x10) = unaff_r4[0x17] + (uVar14 & 0xffff) * 8;
                FUN_0c0b50c8();
                FUN_0c0b50c8(*(int *)(*(int *)(unaff_r7 + 0x10) + 4) -
                             *(int *)((uint)uVar13 * 8 + iVar16 + 4),iVar5);
                pcVar18 = (code *)unaff_r4[0x91];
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
          *(short *)(unaff_r4 + 0x49) = (short)uVar14;
          *(short *)((int)unaff_r4 + 0x122) = (short)unaff_r4[0x48];
          if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1b) < 0) {
            *(short *)(unaff_r4 + 0x48) = (short)uVar14;
          }
          goto LAB_0c0c4b2a;
        }
        if (uVar14 < 0xb8) {
          if (uVar14 < 0xb0) goto LAB_0c0c62ee;
          uVar14 = uVar14 - 0xaf & 0xffff;
          if ((uint)((iVar16 + 1) - unaff_r4[4]) <= uVar14) goto LAB_0c0c62ba;
          uVar7 = 1;
          puVar11 = (uint *)(piVar19 + -1);
          do {
            iVar16 = unaff_r4[0x5a] + uVar7;
            uVar7 = uVar7 + 1;
            puVar11 = puVar11 + 1;
            *puVar11 = (uint)*(byte *)(iVar16 + unaff_r4[0x5b]);
          } while ((uVar7 & 0xffff) <= uVar14);
          goto LAB_0c0c4b2a;
        }
        uVar14 = uVar14 - 0xb7 & 0xffff;
        if (uVar14 < (uint)((iVar16 + 1) - unaff_r4[4])) {
          uVar7 = 0;
          unaff_r4[0x5b] = unaff_r4[0x5b] + 1;
          do {
            iVar16 = FUN_0c0bdab8();
            piVar19[uVar7] = iVar16;
            uVar7 = uVar7 + 1;
          } while ((uVar7 & 0xffff) < uVar14);
          *(undefined1 *)(unaff_r4 + 0x5f) = 0;
          goto LAB_0c0c4b2a;
        }
LAB_0c0c62ba:
        unaff_r4[3] = 0x82;
        goto LAB_0c0c4b2a;
      }
      if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
      goto LAB_0c0c4b2a;
    }
  } while( true );
code_r0x0c0c5e40:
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
        uVar14 = *(uint *)(unaff_r4[6] + (iVar16 + -1) * 4);
        if ((uVar14 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x26)) {
          uVar14 = uVar14 & 0xffff;
          *(byte *)(unaff_r4[0x2a] + uVar14) = *(byte *)(unaff_r4[0x2a] + uVar14) ^ 1;
        }
        else if (*(char *)((int)unaff_r4 + 0x235) != '\0') goto LAB_0c0c4c52;
        unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
      }
    }
  }
  unaff_r4[0x4d] = 1;
  unaff_r4[8] = unaff_r4[7];
  goto LAB_0c0c4b2a;
}


