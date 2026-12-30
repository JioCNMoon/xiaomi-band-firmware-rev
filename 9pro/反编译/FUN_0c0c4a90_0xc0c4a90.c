// FUN_0c0c4a90 @ 0xc0c4a90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c4a90(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint extraout_r1;
  uint uVar7;
  byte bVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  code *pcVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  int iVar23;
  uint uVar24;
  uint unaff_r9;
  short sVar25;
  uint uVar26;
  undefined8 uVar27;
  
  param_1 = param_1 >> 0x1f;
  uVar24 = param_1 >> 0x11;
code_r0x0c0c4af4:
  uVar2 = (undefined2)((unaff_r9 & 1) << 0xe);
  if (unaff_r9 < 4) {
    uRam0000012a = CONCAT22(uVar2,uVar2) ^ 0x40000000;
    uRam00000126 = CONCAT22(uVar2,uVar2) ^ 0x40000000;
  }
  if ((unaff_r9 & 2) == 0) {
    uRam0000012e = CONCAT22(uVar2,uVar2) ^ 0x40000000;
  }
code_r0x0c0c4b24:
  FUN_0c0bde2c(0,param_1);
LAB_0c0c4b2a:
  iVar13 = iRam000001b8;
  iVar6 = iRam000001b0;
  if (iRam0000000c == 0) {
    uRam00000010 = uRam00000020;
    if (cRam0000017c != '\0') {
      iRam0000016c = iRam0000016c + iRam00000178;
    }
    *(int *)(uVar24 + 0x14) = *(int *)(uVar24 + 0x14) + 1;
    if (1000000 < *(uint *)(uVar24 + 0x14)) {
      return 0x8b;
    }
  }
  else {
    if (iRam0000000c != 0x80) {
      return iRam0000000c;
    }
    if (piRam000001a4 == (int *)0x0) {
      return 0x80;
    }
    piVar17 = piRam000001a4;
    while( true ) {
      if (piRam000001a4 + uRam0000019c * 6 <= piVar17) {
        return 0x80;
      }
      if (((char)piVar17[4] != '\0') && (bRam00000174 == *(byte *)(piVar17 + 3))) break;
      piVar17 = piVar17 + 6;
    }
    if (iRam000001b4 <= iRam000001b0) {
      iRam0000000c = 0x86;
      return 0x86;
    }
    *(int *)(iRam000001b8 + iRam000001b0 * 0x10) = iRam00000164;
    iVar13 = iVar13 + iVar6 * 0x10;
    *(int *)(iVar13 + 4) = iRam0000016c + 1;
    *(undefined4 *)(iVar13 + 8) = 1;
    *(int **)(iVar13 + 0xc) = piVar17;
    iVar6 = font_manager_unload_config_file(0,*piVar17,piVar17[1]);
    if (iVar6 == 1) {
      return iRam0000000c;
    }
  }
  if (iRam00000170 <= iRam0000016c) {
    if (iRam000001b0 < 1) {
      return 0;
    }
    iRam0000000c = 0x83;
    return 0x83;
  }
  if (cRam000001ec != '\0') {
    return 0;
  }
  bRam00000174 = *(byte *)(iRam00000168 + iRam0000016c);
  cVar1 = *(char *)(bRam00000174 + 0x2c638650);
  iRam00000178 = (int)cVar1;
  if (iRam00000178 < 0) {
    if (iRam00000170 <= iRam0000016c + 1) {
      iRam0000000c = 0x83;
      return 0x83;
    }
    iRam00000178 = 2 - (int)(short)(ushort)*(byte *)(iRam00000168 + iRam0000016c + 1) *
                       (int)(short)cVar1;
  }
  if (iRam00000170 < iRam0000016c + iRam00000178) {
    iRam0000000c = 0x83;
    return 0x83;
  }
  uRam0000001c = uRam00000010 - (*(byte *)(bRam00000174 + 0x2c6371c8) >> 4);
  if ((int)uRam0000001c < 0) {
    if (bRam00000235 != 0) {
      iRam0000000c = 0x81;
      return 0x81;
    }
    for (uVar20 = 0; (uVar20 & 0xffff) < (uint)(*(byte *)(bRam00000174 + 0x2c6371c8) >> 4);
        uVar20 = uVar20 + 1) {
      *(undefined4 *)(iRam00000018 + uVar20 * 4) = 0;
    }
    uRam0000001c = 0;
  }
  iVar9 = iRam000001b8;
  iVar4 = iRam000001b0;
  iVar23 = iRam00000184;
  iVar12 = iRam000000e4;
  iVar13 = iRam00000034;
  uVar20 = uRam0000001c;
  iVar6 = iRam00000018;
  unaff_r9 = (uint)bRam00000174;
  if (unaff_r9 == 0x91) {
    if (*(uint **)(iRam00000000 + 0x2e0) != (uint *)0x0) {
      uVar26 = **(uint **)(iRam00000000 + 0x2e0);
      uRam00000020 = uRam0000001c;
      goto LAB_0c0c4946;
    }
  }
  else {
    uRam00000020 = *(byte *)(unaff_r9 + 0x2c6371c8) & 0xf;
    uVar26 = uRam0000001c;
LAB_0c0c4946:
    uRam00000020 = uRam00000020 + uVar26;
  }
  if (iRam00000014 < (int)uRam00000020) {
    iRam0000000c = 0x82;
    return 0x82;
  }
  param_1 = 1;
  cRam0000017c = '\x01';
  iRam0000000c = 0;
  piVar17 = (int *)(iRam00000018 + uRam0000001c * 4);
  switch(unaff_r9) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    goto code_r0x0c0c4af4;
  case 6:
  case 7:
    iVar6 = FUN_0c0bee94(0,(short)piVar17[1],*(undefined2 *)(iRam00000018 + uRam0000001c * 4),0x12a)
    ;
    if (iVar6 == 0) {
      uRam00000126 = uRam0000012a;
      FUN_0c0bde2c(0);
    }
    goto LAB_0c0c4b2a;
  case 8:
  case 9:
    goto code_r0x0c0c4b98;
  case 10:
    FUN_0c476c90((int)*(short *)(iRam00000018 + uRam0000001c * 4),(int)(short)piVar17[1],0x12a);
    uRam00000126 = uRam0000012a;
    FUN_0c0bde2c(0);
    goto LAB_0c0c4b2a;
  case 0xb:
    FUN_0c476c90((int)*(short *)(iRam00000018 + uRam0000001c * 4),(int)(short)piVar17[1],0x12e);
    FUN_0c0bde2c(0);
    goto LAB_0c0c4b2a;
  case 0xc:
    *(int *)(iRam00000018 + uRam0000001c * 4) = (int)(short)uRam0000012a;
    piVar17[1] = (int)uRam0000012a._2_2_;
    goto LAB_0c0c4b2a;
  case 0xd:
    *(int *)(iRam00000018 + uRam0000001c * 4) = (int)(short)uRam0000012e;
    piVar17[1] = (int)uRam0000012e._2_2_;
    goto LAB_0c0c4b2a;
  case 0xe:
    uRam0000012e = uRam0000012a;
    FUN_0c0bde2c(0);
    goto LAB_0c0c4b2a;
  case 0xf:
    FUN_0c0becd6(0,piVar17);
    goto LAB_0c0c4b2a;
  case 0x10:
    uRam00000120 = (ushort)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x11:
    uRam00000122 = (ushort)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x12:
    uRam00000124 = (ushort)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x13:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if (iVar6 == 0) {
      puVar10 = (undefined4 *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar10 = (undefined4 *)0x90;
    }
    uRam00000024 = *puVar10;
    uRam00000028 = puVar10[1];
    uRam0000002c = puVar10[2];
    iRam00000030 = puVar10[3];
    iRam00000034 = puVar10[4];
    iRam00000038 = puVar10[5];
    iRam0000003c = puVar10[6];
    iRam00000040 = puVar10[7];
    uRam00000044 = puVar10[8];
    sRam0000015c = (short)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x14:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if (iVar6 == 0) {
      puVar10 = (undefined4 *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar10 = (undefined4 *)0x90;
    }
    uRam00000048 = *puVar10;
    uRam0000004c = puVar10[1];
    uRam00000050 = puVar10[2];
    iRam00000054 = puVar10[3];
    iRam00000058 = puVar10[4];
    iRam0000005c = puVar10[5];
    iRam00000060 = puVar10[6];
    iRam00000064 = puVar10[7];
    uRam00000068 = puVar10[8];
    sRam0000015e = (short)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x15:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if (iVar6 == 0) {
      puVar10 = (undefined4 *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar10 = (undefined4 *)0x90;
    }
    uRam0000006c = *puVar10;
    uRam00000070 = puVar10[1];
    uRam00000074 = puVar10[2];
    iRam00000078 = puVar10[3];
    iRam0000007c = puVar10[4];
    iRam00000080 = puVar10[5];
    iRam00000084 = puVar10[6];
    iRam00000088 = puVar10[7];
    uRam0000008c = puVar10[8];
    sRam00000160 = (short)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x16:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if (iVar6 == 0) {
      puVar10 = (undefined4 *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar10 = (undefined4 *)0x90;
    }
    uRam00000024 = *puVar10;
    uRam00000028 = puVar10[1];
    uRam0000002c = puVar10[2];
    iRam00000030 = puVar10[3];
    iRam00000034 = puVar10[4];
    iRam00000038 = puVar10[5];
    iRam0000003c = puVar10[6];
    iRam00000040 = puVar10[7];
    uRam00000044 = puVar10[8];
    sRam0000015c = (short)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    sRam0000015e = (short)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    sRam00000160 = (short)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    uRam00000048 = uRam00000024;
    uRam0000004c = uRam00000028;
    uRam00000050 = uRam0000002c;
    iRam00000054 = iRam00000030;
    iRam00000058 = iRam00000034;
    iRam0000005c = iRam00000038;
    iRam00000060 = iRam0000003c;
    iRam00000064 = iRam00000040;
    uRam00000068 = uRam00000044;
    uRam0000006c = uRam00000024;
    uRam00000070 = uRam00000028;
    uRam00000074 = uRam0000002c;
    iRam00000078 = iRam00000030;
    iRam0000007c = iRam00000034;
    iRam00000080 = iRam00000038;
    iRam00000084 = iRam0000003c;
    iRam00000088 = iRam00000040;
    uRam0000008c = uRam00000044;
    goto LAB_0c0c4b2a;
  case 0x17:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if (iVar6 < 0) {
      iRam0000000c = 0x84;
    }
    else {
      iRam00000134 = iVar6;
      if (0xffff < iVar6) {
        iRam00000134 = 0xffff;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x18:
    pcRam0000023c = _FUN_0c0c5084;
    uRam0000013c = 1;
    goto LAB_0c0c4b2a;
  case 0x19:
    uRam0000013c = 0;
    pcRam0000023c = (code *)&UNK_0c13dbf3;
    goto LAB_0c0c4b2a;
  case 0x1a:
    iRam00000138 = *(int *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x1b:
    iVar6 = 1;
    do {
      while( true ) {
        iVar13 = gpu_draw_img_decoded(0);
        if (iVar13 == 1) goto LAB_0c0c4b2a;
        if (bRam00000174 != 0x58) break;
        iVar6 = iVar6 + 1;
      }
    } while ((bRam00000174 != 0x59) || (iVar6 = iVar6 + -1, iVar6 != 0));
    goto LAB_0c0c4b2a;
  case 0x1c:
    FUN_0c0bdf7c(0,piVar17);
    goto LAB_0c0c4b2a;
  case 0x1d:
    uRam00000144 = *(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x1e:
    iRam00000148 = *(int *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x1f:
    iRam0000014c = FUN_0c0b50c8(*(undefined4 *)(iRam00000018 + uRam0000001c * 4),uRam00000108);
    goto LAB_0c0c4b2a;
  case 0x20:
    piVar17[1] = *(int *)(iRam00000018 + uRam0000001c * 4);
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c0c4b2a;
  case 0x22:
    uRam00000020 = 0;
    goto LAB_0c0c4b2a;
  case 0x23:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    *(int *)(iRam00000018 + uRam0000001c * 4) = piVar17[1];
    piVar17[1] = iVar6;
    goto LAB_0c0c4b2a;
  case 0x24:
    *(uint *)(iRam00000018 + uRam0000001c * 4) = uRam00000010;
    goto LAB_0c0c4b2a;
  case 0x25:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if ((iVar6 < 1) || ((int)uRam0000001c < iVar6)) {
      if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
      *(undefined4 *)(iRam00000018 + uRam0000001c * 4) = 0;
    }
    else {
      *(undefined4 *)(iRam00000018 + uRam0000001c * 4) =
           *(undefined4 *)(iRam00000018 + (uRam0000001c - iVar6) * 4);
    }
    goto LAB_0c0c4b2a;
  case 0x26:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if ((0 < iVar6) && (iVar6 <= (int)uRam0000001c)) {
      iVar13 = uRam0000001c - iVar6;
      uVar5 = *(undefined4 *)(iRam00000018 + iVar13 * 4);
      func_0x0c434b28(iRam00000018 + iVar13 * 4,iRam00000018 + iVar13 * 4 + 4,(iVar6 + -1) * 4);
      *(undefined4 *)(iRam00000018 + (uRam0000001c + 0x3fffffff) * 4) = uVar5;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x27:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4) & 0xffff;
    if ((uVar20 < (uRam00000050 & 0xffff)) &&
       (uVar26 = piVar17[1] & 0xffff, uVar26 < (uRam0000002c & 0xffff))) {
      iVar6 = (*pcRam00000240)(0,*(int *)(iRam00000034 + uVar26 * 8) -
                                 *(int *)(iRam00000058 + uVar20 * 8),
                               *(int *)(iRam00000034 + uVar26 * 8 + 4) -
                               *(int *)(iRam00000058 + uVar20 * 8 + 4));
      (*pcRam0000024c)(0,0x48,uVar20,iVar6 / 2);
      (*pcRam0000024c)(0,0x24,uVar26,-(iVar6 / 2));
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    FUN_0c0be49e(0);
    goto LAB_0c0c4b2a;
  case 0x29:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if ((uVar20 & 0xffff) < (uRam0000002c & 0xffff)) {
      if ((short)uRam0000012e == 0) {
        bVar8 = 0xff;
      }
      else {
        bVar8 = 0xf7;
      }
      if (uRam0000012e._2_2_ != 0) {
        bVar8 = bVar8 & 0xef;
      }
      uVar20 = uVar20 & 0xffff;
      *(byte *)(iRam0000003c + uVar20) = bVar8 & *(byte *)(iRam0000003c + uVar20);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x2a:
    uVar26 = piVar17[1];
    if (uRam000001a8 + 1 <= uVar26) goto code_r0x0c0c4f90;
    piVar17 = piRam00000198;
    if (piRam00000198 != (int *)0x0) {
      piVar17 = piRam00000198 + uVar26 * 6;
    }
    if ((uRam000001a8 + 1 == uRam00000190) && (uVar26 == piVar17[3])) {
code_r0x0c0c4f74:
      if ((char)piVar17[4] != '\0') {
        if (iRam000001b4 <= iRam000001b0) goto code_r0x0c0c4f80;
        if (0 < *(int *)(iRam00000018 + uRam0000001c * 4)) {
          *(int *)(iRam000001b8 + iRam000001b0 * 0x10) = iRam00000164;
          iVar9 = iVar9 + iVar4 * 0x10;
          *(int *)(iVar9 + 4) = iRam0000016c + 1;
          *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar6 + uVar20 * 4);
          *(int **)(iVar9 + 0xc) = piVar17;
          iRam000001b0 = iRam000001b0 + 1;
          font_manager_unload_config_file(0,*piVar17,piVar17[1]);
          cRam0000017c = '\0';
          uRam0000026c = uRam0000026c + *(int *)(iVar6 + uVar20 * 4);
          if (uRam00000270 < uRam0000026c) {
            iRam0000000c = 0x8b;
          }
        }
        goto LAB_0c0c4b2a;
      }
    }
    else if (piRam00000198 != (int *)0x0) {
      for (piVar17 = piRam00000198; piVar17 < piRam00000198 + uRam00000190 * 6;
          piVar17 = piVar17 + 6) {
        if (uVar26 == piVar17[3]) goto code_r0x0c0c4f74;
      }
      if (piRam00000198 + uRam00000190 * 6 != piVar17) goto code_r0x0c0c4f74;
    }
    goto code_r0x0c0c4f90;
  case 0x2b:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if ((uVar20 < uRam000001a8 + 1) && (piRam00000198 != (int *)0x0)) {
      if ((uRam000001a8 + 1 != uRam00000190) ||
         (piVar17 = piRam00000198 + uVar20 * 6, uVar20 != piVar17[3])) {
        for (piVar17 = piRam00000198; piVar17 < piRam00000198 + uRam00000190 * 6;
            piVar17 = piVar17 + 6) {
          if (uVar20 == piVar17[3]) goto code_r0x0c0c5034;
        }
        if (piRam00000198 + uRam00000190 * 6 == piVar17) goto code_r0x0c0c4f90;
      }
code_r0x0c0c5034:
      if ((char)piVar17[4] != '\0') {
        if (iRam000001b4 <= iRam000001b0) goto code_r0x0c0c4f80;
        *(int *)(iRam000001b8 + iRam000001b0 * 0x10) = iRam00000164;
        iVar9 = iVar9 + iVar4 * 0x10;
        *(int *)(iVar9 + 4) = iRam0000016c + 1;
        *(undefined4 *)(iVar9 + 8) = 1;
        *(int **)(iVar9 + 0xc) = piVar17;
        iRam000001b0 = iRam000001b0 + 1;
        font_manager_unload_config_file(0,*piVar17,piVar17[1]);
        cRam0000017c = '\0';
        goto LAB_0c0c4b2a;
      }
    }
code_r0x0c0c4f90:
    iRam0000000c = 0x86;
    goto LAB_0c0c4b2a;
  case 0x2c:
    if (iRam00000164 == 3) {
      iRam0000000c = 0x9c;
    }
    else {
      if (piRam00000198 == (int *)0x0) {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = piRam00000198 + uRam00000190 * 6;
      }
      uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
      for (piVar18 = piRam00000198; piVar18 < piVar17; piVar18 = piVar18 + 6) {
        if (uVar20 == piVar18[3]) goto code_r0x0c0c50d6;
      }
      if (piVar18 == piVar17) {
        if (uRam00000190 < uRam00000194) {
          uRam00000190 = uRam00000190 + 1;
          goto code_r0x0c0c50d6;
        }
      }
      else {
code_r0x0c0c50d6:
        if (uVar20 < 0x10000) {
          *piVar18 = iRam00000164;
          piVar18[3] = uVar20;
          piVar18[1] = iRam0000016c + 1;
          *(undefined2 *)(piVar18 + 4) = 1;
          piVar18[5] = 0;
          if (uRam000001a8 < uVar20) {
            uRam000001a8 = uVar20;
          }
          do {
            iVar6 = gpu_draw_img_decoded(0);
            if (iVar6 != 0) goto LAB_0c0c4b2a;
            if (bRam00000174 == 0x2d) {
              piVar18[2] = iRam0000016c;
              goto LAB_0c0c4b2a;
            }
          } while ((bRam00000174 != 0x89) && (bRam00000174 != 0x2c));
          goto code_r0x0c0c5118;
        }
      }
      iRam0000000c = 0x8c;
    }
    goto LAB_0c0c4b2a;
  case 0x2d:
    if (iRam000001b0 < 1) {
      iRam0000000c = 0x88;
    }
    else {
      iRam000001b0 = iRam000001b0 + -1;
      iVar6 = iRam000001b0 * 0x10;
      iVar13 = iRam000001b8 + iRam000001b0 * 0x10;
      *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + -1;
      cRam0000017c = '\0';
      if (*(int *)(iVar13 + 8) < 1) {
        font_manager_unload_config_file
                  (0,*(undefined4 *)(iVar9 + iVar6),*(undefined4 *)(iVar13 + 4));
      }
      else {
        iRam000001b0 = iRam000001b0 + 1;
        iRam0000016c = *(int *)(*(int *)(iVar13 + 0xc) + 4);
      }
    }
    goto LAB_0c0c4b2a;
  case 0x2e:
  case 0x2f:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    uVar26 = uVar20 & 0xffff;
    if (uVar26 < (uRam0000002c & 0xffff)) {
      if (unaff_r9 == 0x2e) {
        iVar6 = 0;
      }
      else {
        iVar13 = (*pcRam00000240)(0,*(undefined4 *)(iRam00000034 + uVar26 * 8),
                                  *(undefined4 *)(iRam00000034 + uVar26 * 8 + 4));
        iVar6 = (*pcRam0000023c)(0,iVar13,3);
        iVar6 = iVar6 - iVar13;
      }
      (*pcRam0000024c)(0,0x24,uVar26,iVar6);
      uRam00000120 = (ushort)uVar20;
      uRam00000122 = uRam00000120;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x28) && (cRam00000267 != '\0')) {
      if ((cRam00000268 != '\0') && (cRam00000269 != '\0')) goto LAB_0c0c4b2a;
      if (unaff_r9 == 0x30) {
        cRam00000269 = '\x01';
      }
      else {
        cRam00000268 = '\x01';
      }
    }
    if (sRam0000009a != 0) {
      sVar25 = 0;
      if (unaff_r9 == 0x30) {
        bVar8 = 0x10;
      }
      else {
        bVar8 = 8;
      }
      iVar12 = iRam000000a0;
      iVar6 = iRam0000009c;
      iVar13 = iRam000000a4;
      if (unaff_r9 == 0x30) {
        iVar6 = iRam0000009c + 4;
        iVar13 = iRam000000a4 + 4;
        iVar12 = iRam000000a0 + 4;
      }
      *(int *)(uVar24 + 0x2c) = iVar13;
      *(int *)(uVar24 + 0x24) = iVar6;
      *(int *)(uVar24 + 0x28) = iVar12;
      *(uint *)(uVar24 + 0x30) = (uint)uRam00000098;
      uVar20 = 0;
      do {
        uVar21 = (uint)*(ushort *)(iRam000000ac + sVar25 * 2) - (uint)uRam000000b0;
        uVar26 = uVar20;
        if (uRam00000098 <= uVar21) {
          uVar21 = uRam00000098 - 1;
        }
        do {
          uVar7 = uVar26;
          uVar26 = uVar7;
          if (uVar21 < uVar7) goto code_r0x0c0c5282;
          uVar26 = uVar7 + 1;
          uVar16 = uVar7;
        } while ((bVar8 & *(byte *)(iRam000000a8 + uVar7)) == 0);
        for (; uVar26 <= uVar21; uVar26 = uVar26 + 1) {
          if ((bVar8 & *(byte *)(iRam000000a8 + uVar26)) != 0) {
            FUN_0c0c4694(uVar24 + 0x24,uVar16 + 1,uVar26 - 1);
            uVar16 = uVar26;
          }
        }
        if (uVar7 == uVar16) {
          iVar13 = *(int *)(uVar24 + 0x28);
          iVar6 = *(int *)(iVar13 + uVar16 * 8) - *(int *)(*(int *)(uVar24 + 0x24) + uVar16 * 8);
          if (iVar6 != 0) {
            for (; uVar20 < uVar16; uVar20 = uVar20 + 1) {
              *(int *)(iVar13 + uVar20 * 8) = *(int *)(iVar13 + uVar20 * 8) + iVar6;
            }
            while (uVar16 = uVar16 + 1, uVar16 <= uVar21) {
              *(int *)(iVar13 + uVar16 * 8) = *(int *)(iVar13 + uVar16 * 8) + iVar6;
            }
          }
        }
        else {
          *(uint *)(uVar24 + 0x10) = uVar16;
          FUN_0c0c4694(uVar24 + 0x24,uVar16 + 1 & 0xffff,uVar21);
          if (uVar7 != 0) {
            FUN_0c0c4694(uVar24 + 0x24,uVar20,uVar7 - 1,*(undefined4 *)(uVar24 + 0x10));
          }
        }
code_r0x0c0c5282:
        sVar25 = sVar25 + 1;
        uVar20 = uVar26;
      } while (sVar25 < sRam0000009a);
    }
    goto LAB_0c0c4b2a;
  case 0x32:
  case 0x33:
    if ((int)uRam00000010 < iRam00000134) {
      if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
    }
    else {
      iVar6 = fbdev_dma_copy_start(0,uVar24 + 0x1c,uVar24 + 0x20,uVar24 + 0x24);
      if (iVar6 != 0) goto LAB_0c0c4b2a;
      for (; 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
        uRam0000001c = uRam0000001c - 1;
        uVar14 = *(ushort *)(iRam00000018 + uRam0000001c * 4);
        if (uVar14 < (ushort)uRam00000074) {
          FUN_0c0bdfd8(0,uVar14,*(undefined4 *)(uVar24 + 0x1c),*(undefined4 *)(uVar24 + 0x20));
        }
        else if (bRam00000235 != 0) {
          iRam0000000c = 0x86;
          goto LAB_0c0c4b2a;
        }
      }
    }
    iRam00000134 = 1;
    uRam00000020 = uRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x34:
  case 0x35:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (sRam00000160 == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = uRam00000074._2_2_;
    }
    if ((uVar20 & 0xffff) < (uint)uVar14) {
      iVar6 = fbdev_dma_copy_start(0,uVar24 + 0x1c,uVar24 + 0x20,uVar24 + 0x24);
      if (iVar6 == 0) {
        iVar6 = (int)(short)uVar20;
        if (iVar6 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = (1 - (uRam0000008c & 0xffff)) +
                   (uint)*(ushort *)(iRam00000088 + (iVar6 + 0x7fffffff) * 2) & 0xffff;
        }
        if (sRam00000160 == 0) {
          uVar14 = (ushort)uRam00000074;
        }
        else {
          uVar14 = (1 - (short)uRam0000008c) + *(short *)(iRam00000088 + iVar6 * 2);
        }
        for (; uVar20 < uVar14; uVar20 = uVar20 + 1 & 0xffff) {
          if ((*(int *)(uVar24 + 0x34) != iRam0000007c) || (*(ushort *)(uVar24 + 0x1a) != uVar20)) {
            FUN_0c0bdfd8(0,uVar20,*(undefined4 *)(uVar24 + 0x1c),*(undefined4 *)(uVar24 + 0x20));
            uVar20 = extraout_r1;
          }
        }
      }
    }
    else if (bRam00000235 != 0) {
      iRam0000000c = 0x86;
    }
    goto LAB_0c0c4b2a;
  case 0x36:
  case 0x37:
    if (*(uint *)(iRam00000018 + uRam0000001c * 4) < 2) {
      iVar6 = fbdev_dma_copy_start(0,uVar24 + 0x1c,uVar24 + 0x20,uVar24 + 0x24);
      if (iVar6 == 0) {
        if (sRam00000160 == 0) {
          uVar14 = (ushort)uRam00000074;
        }
        else {
          if (sRam00000160 != 1) goto LAB_0c0c4b2a;
          if ((short)uRam00000074._2_2_ < 1) goto LAB_0c0c4b2a;
          uVar14 = *(short *)(iRam00000088 + ((short)uRam00000074._2_2_ + 0x7fffffff) * 2) + 1;
        }
        for (uVar22 = 0; uVar22 < uVar14; uVar22 = uVar22 + 1) {
          if ((*(int *)(uVar24 + 0x34) != iRam0000007c) || (*(ushort *)(uVar24 + 0x1a) != uVar22)) {
            FUN_0c0bdfd8(0,uVar22,*(undefined4 *)(uVar24 + 0x1c),*(undefined4 *)(uVar24 + 0x20));
          }
        }
      }
    }
    else if (bRam00000235 != 0) {
      iRam0000000c = 0x86;
    }
    goto LAB_0c0c4b2a;
  case 0x38:
    FUN_0c0be04c(0,piVar17);
    goto LAB_0c0c4b2a;
  case 0x39:
    if ((int)uRam00000010 < iRam00000134) {
code_r0x0c0c54ec:
      if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
    }
    else {
      if ((sRam0000015c == 0) || (sRam0000015e == 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = sRam00000160 == 0;
      }
      uVar20 = (uint)uRam00000122;
      if ((uRam0000002c & 0xffff) <= uVar20) goto code_r0x0c0c54ec;
      iVar6 = iRam00000038;
      if (bVar3) {
        iVar6 = iRam00000030;
      }
      piVar17 = (int *)(iVar6 + uVar20 * 8);
      uVar26 = (uint)uRam00000124;
      *(uint *)(uVar24 + 0x10) = uVar20 * 8 + iRam00000034;
      if (uVar26 < (uRam00000050 & 0xffff)) {
        if (bVar3) {
          iVar12 = *(int *)(uVar26 * 8 + iRam00000054 + 4) - piVar17[1];
          iVar6 = *(int *)(iRam00000054 + uVar26 * 8) - *piVar17;
        }
        else {
          iVar12 = uVar26 * 8 + iRam0000005c;
          iVar6 = *(int *)(iRam0000005c + uVar26 * 8) - *piVar17;
          if (iRam000000e0 == iRam000000e4) {
            iVar12 = *(int *)(iVar12 + 4) - piVar17[1];
          }
          else {
            *(int *)(uVar24 + 0xc) = iRam000000e4;
            iVar6 = FUN_0c0b50c8();
            iVar12 = FUN_0c0b50c8(*(int *)(iVar12 + 4) - piVar17[1],*(undefined4 *)(uVar24 + 0xc));
          }
        }
        iVar6 = (*pcRam00000244)(0,iVar6,iVar12);
        uVar5 = (*pcRam00000240)(0,*(int *)(iRam00000058 + (uint)uRam00000124 * 8) -
                                   *(int *)(iVar13 + uVar20 * 8),
                                 *(int *)(iRam00000058 + (uint)uRam00000124 * 8 + 4) -
                                 *(int *)(*(int *)(uVar24 + 0x10) + 4));
        *(undefined4 *)(uVar24 + 0xc) = uVar5;
      }
      else {
        iVar6 = 0;
        *(undefined4 *)(uVar24 + 0xc) = 0;
      }
      for (; 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
        uRam0000001c = uRam0000001c - 1;
        uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
        if (uVar20 < (uRam00000074 & 0xffff)) {
          iVar12 = *piVar17;
          *(uint *)(uVar24 + 8) = uVar20 << 3;
          iVar13 = iRam000000e4;
          if (bVar3) {
            iVar13 = *(int *)(iRam00000078 + *(int *)(uVar24 + 8) + 4) - piVar17[1];
            iVar12 = *(int *)(iRam00000078 + uVar20 * 8) - iVar12;
          }
          else {
            iVar23 = iRam00000080 + *(int *)(uVar24 + 8);
            iVar12 = *(int *)(iRam00000080 + uVar20 * 8) - iVar12;
            if (iRam000000e0 == iRam000000e4) {
              iVar13 = *(int *)(iVar23 + 4) - piVar17[1];
            }
            else {
              *(int *)(uVar24 + 4) = iVar23;
              iVar12 = FUN_0c0b50c8();
              iVar13 = FUN_0c0b50c8(*(int *)(*(int *)(uVar24 + 4) + 4) - piVar17[1],iVar13);
            }
          }
          iVar13 = (*pcRam00000244)(0,iVar12,iVar13);
          iVar12 = (*pcRam00000240)(0,*(int *)(iRam0000007c + uVar20 * 8) -
                                      **(int **)(uVar24 + 0x10),
                                    *(int *)(*(int *)(uVar24 + 8) + iRam0000007c + 4) -
                                    (*(int **)(uVar24 + 0x10))[1]);
          if ((iVar13 != 0) && (iVar6 != 0)) {
            iVar13 = FUN_0c0b52e8(iVar13,*(undefined4 *)(uVar24 + 0xc),iVar6);
          }
          (*pcRam0000024c)(0,0x6c,uVar20 & 0xffff,iVar13 - iVar12);
        }
        else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      }
    }
    iRam00000134 = 1;
    uRam00000020 = uRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x3a:
  case 0x3b:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    uVar26 = uVar20 & 0xffff;
    if ((uVar26 < (uRam00000050 & 0xffff)) && ((uint)uRam00000120 < (uRam0000002c & 0xffff))) {
      iVar6 = uVar26 * 8;
      if (sRam0000015e == 0) {
        puVar15 = (undefined4 *)(iRam00000054 + iVar6);
        puVar10 = (undefined4 *)(iRam00000030 + (uint)uRam00000120 * 8);
        uVar5 = puVar10[1];
        *puVar15 = *puVar10;
        puVar15[1] = uVar5;
        (*pcRam00000250)(0,0x48,uVar26,piVar17[1]);
        puVar10 = (undefined4 *)(iRam00000058 + iVar6);
        uVar5 = ((undefined4 *)(iRam00000054 + iVar6))[1];
        *puVar10 = *(undefined4 *)(iRam00000054 + iVar6);
        puVar10[1] = uVar5;
      }
      iVar6 = (*pcRam00000240)(0,*(int *)(iRam00000058 + uVar26 * 8) -
                                 *(int *)(iRam00000034 + (uint)uRam00000120 * 8),
                               *(int *)(iVar6 + iRam00000058 + 4) -
                               *(int *)(iRam00000034 + (uint)uRam00000120 * 8 + 4));
      (*pcRam0000024c)(0,0x48,uVar26,piVar17[1] - iVar6);
      uRam00000124 = (ushort)uVar20;
      uRam00000122 = uRam00000120;
      if ((int)((uint)bRam00000174 << 0x1f) < 0) {
        uRam00000120 = uRam00000124;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x3c:
    if (((int)uRam00000010 < iRam00000134) || ((ushort)uRam0000002c <= uRam00000120)) {
      if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
    }
    else {
      for (; 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
        uRam0000001c = uRam0000001c - 1;
        uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
        uVar26 = uVar20 & 0xffff;
        if (uVar26 < (uRam00000050 & 0xffff)) {
          uVar20 = uVar20 & 0xffff;
          iVar6 = (*pcRam00000240)(0,*(int *)(iRam00000058 + uVar20 * 8) -
                                     *(int *)(iRam00000034 + (uint)uRam00000120 * 8),
                                   *(int *)(iRam00000058 + uVar20 * 8 + 4) -
                                   *(int *)(iRam00000034 + (uint)uRam00000120 * 8 + 4));
          (*pcRam0000024c)(0,0x48,uVar26,-iVar6);
        }
        else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      }
    }
    iRam00000134 = 1;
    uRam00000020 = uRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x3d:
    uRam0000013c = 2;
    pcRam0000023c = (code *)&UNK_0c13dc87;
    goto LAB_0c0c4b2a;
  case 0x3e:
  case 0x3f:
    FUN_0c0be138(0,piVar17);
    goto LAB_0c0c4b2a;
  case 0x40:
    bVar8 = *(byte *)(iRam00000168 + iRam0000016c + 1);
    if ((iRam00000014 + 1) - uRam00000010 <= (uint)bVar8) goto code_r0x0c0c4f80;
    uVar20 = 0;
    puVar11 = (uint *)(piVar17 + -1);
    while (uVar20 = uVar20 + 1, (uVar20 & 0xffff) <= (uint)bVar8) {
      puVar11 = puVar11 + 1;
      *puVar11 = (uint)*(byte *)(iRam00000168 + uVar20 + iRam0000016c + 1);
    }
    uRam00000020 = uRam00000020 + bVar8;
    goto LAB_0c0c4b2a;
  case 0x41:
    uVar20 = (uint)*(byte *)(iRam00000168 + iRam0000016c + 1);
    if (uVar20 < (iRam00000014 + 1) - uRam00000010) {
      iRam0000016c = iRam0000016c + 2;
      piVar18 = piVar17 + uVar20;
      for (; piVar18 != piVar17; piVar17 = piVar17 + 1) {
        iVar6 = FUN_0c0bdab8(0);
        *piVar17 = iVar6;
      }
      cRam0000017c = '\0';
      uRam00000020 = uRam00000020 + uVar20;
    }
    else {
code_r0x0c0c4f80:
      iRam0000000c = 0x82;
    }
    goto LAB_0c0c4b2a;
  case 0x42:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (uVar20 < uRam000001d8) {
      *(int *)(iRam000001dc + uVar20 * 4) = piVar17[1];
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x43:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (uVar20 < uRam000001d8) {
      *(undefined4 *)(iRam00000018 + uRam0000001c * 4) = *(undefined4 *)(iRam000001dc + uVar20 * 4);
    }
    else {
      if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      *(undefined4 *)(iRam00000018 + uRam0000001c * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x44:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (uVar20 < uRam00000180) {
      (*pcRam0000025c)(0,uVar20,piVar17[1]);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x45:
    if (*(uint *)(iRam00000018 + uRam0000001c * 4) < uRam00000180) {
      uVar5 = (*pcRam00000258)(0);
      *(undefined4 *)(iVar6 + uVar20 * 4) = uVar5;
    }
    else {
      if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      *(undefined4 *)(iRam00000018 + uRam0000001c * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x46:
  case 0x47:
    uVar26 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (uVar26 < (uRam00000074 & 0xffff)) {
      iVar13 = iRam00000078;
      if (unaff_r9 == 0x46) {
        iVar13 = iRam0000007c;
      }
      pcVar19 = pcRam00000244;
      if (unaff_r9 == 0x46) {
        pcVar19 = pcRam00000240;
      }
      uVar26 = (*pcVar19)(0,*(undefined4 *)(iVar13 + uVar26 * 8),
                          *(undefined4 *)(uVar26 * 8 + iVar13 + 4));
    }
    else {
      uVar26 = (uint)bRam00000235;
      if (uVar26 != 0) {
        uVar26 = 0;
        iRam0000000c = 0x86;
      }
    }
    *(uint *)(iVar6 + uVar20 * 4) = uVar26;
    goto LAB_0c0c4b2a;
  case 0x48:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4) & 0xffff;
    if (uVar20 < (uRam00000074 & 0xffff)) {
      iVar6 = (*pcRam00000240)(0,*(undefined4 *)(iRam0000007c + uVar20 * 8),
                               *(undefined4 *)(iRam0000007c + uVar20 * 8 + 4));
      (*pcRam0000024c)(0,0x6c,uVar20,piVar17[1] - iVar6);
      if (sRam00000160 == 0) {
        puVar15 = (undefined4 *)(iRam00000078 + uVar20 * 8);
        puVar10 = (undefined4 *)(iRam0000007c + uVar20 * 8);
        uVar5 = puVar10[1];
        *puVar15 = *puVar10;
        puVar15[1] = uVar5;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x49:
  case 0x4a:
    FUN_0c0c4588(0,piVar17);
    goto LAB_0c0c4b2a;
  case 0x4b:
    uVar5 = (*pcRam00000254)(0);
    *(undefined4 *)(iVar6 + uVar20 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 0x4c:
    if (*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x23) {
      uVar5 = (*pcRam00000254)(0);
      *(undefined4 *)(iVar6 + uVar20 * 4) = uVar5;
    }
    else {
      *(undefined4 *)(iRam00000018 + uRam0000001c * 4) = uRam000000d8;
    }
    goto LAB_0c0c4b2a;
  case 0x4d:
    uRam00000140 = 1;
    goto LAB_0c0c4b2a;
  case 0x4e:
    uRam00000140 = 0;
    goto LAB_0c0c4b2a;
  case 0x4f:
    iRam0000000c = 0x87;
    goto LAB_0c0c4b2a;
  case 0x50:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         (uint)(*(int *)(iRam00000018 + uRam0000001c * 4) < piVar17[1]);
    goto LAB_0c0c4b2a;
  case 0x51:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         (uint)(*(int *)(iRam00000018 + uRam0000001c * 4) <= piVar17[1]);
    goto LAB_0c0c4b2a;
  case 0x52:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         (uint)(piVar17[1] < *(int *)(iRam00000018 + uRam0000001c * 4));
    goto LAB_0c0c4b2a;
  case 0x53:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         (uint)(piVar17[1] <= *(int *)(iRam00000018 + uRam0000001c * 4));
    goto LAB_0c0c4b2a;
  case 0x54:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         (uint)(*(int *)(iRam00000018 + uRam0000001c * 4) == piVar17[1]);
    goto LAB_0c0c4b2a;
  case 0x55:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4) - piVar17[1];
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(int *)(iRam00000018 + uRam0000001c * 4) = iVar6;
    goto LAB_0c0c4b2a;
  case 0x56:
    uVar26 = (*pcRam0000023c)(0,*(undefined4 *)(iRam00000018 + uRam0000001c * 4),3);
    *(uint *)(iVar6 + uVar20 * 4) = (uint)((uVar26 & 0x7f) == 0x40);
    goto LAB_0c0c4b2a;
  case 0x57:
    uVar26 = (*pcRam0000023c)(0,*(undefined4 *)(iRam00000018 + uRam0000001c * 4),3);
    *(uint *)(iVar6 + uVar20 * 4) = (uint)((uVar26 & 0x7f) == 0);
    goto LAB_0c0c4b2a;
  case 0x58:
    if (*(int *)(iRam00000018 + uRam0000001c * 4) == 0) {
      iVar6 = 1;
      do {
        while( true ) {
          while( true ) {
            iVar13 = gpu_draw_img_decoded(0);
            if (iVar13 == 1) goto LAB_0c0c4b2a;
            if (bRam00000174 != 0x58) break;
            iVar6 = iVar6 + 1;
          }
          if (bRam00000174 == 0x59) break;
          if ((bRam00000174 == 0x1b) && (iVar6 == 1)) goto LAB_0c0c4b2a;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    goto LAB_0c0c4b2a;
  case 0x5a:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if ((iVar6 != 0) && (iVar6 = piVar17[1], iVar6 != 0)) {
      iVar6 = 1;
    }
    *(int *)(iRam00000018 + uRam0000001c * 4) = iVar6;
    goto LAB_0c0c4b2a;
  case 0x5b:
    if (*(int *)(iRam00000018 + uRam0000001c * 4) == 0) {
      iVar6 = piVar17[1];
      if (iVar6 != 0) {
        iVar6 = 1;
      }
    }
    else {
      iVar6 = 1;
    }
    *(int *)(iRam00000018 + uRam0000001c * 4) = iVar6;
    goto LAB_0c0c4b2a;
  case 0x5c:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         (uint)(*(int *)(iRam00000018 + uRam0000001c * 4) == 0);
    goto LAB_0c0c4b2a;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c0be3c0(0,piVar17);
    goto LAB_0c0c4b2a;
  case 0x5e:
    uRam00000150 = (ushort)*(undefined4 *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x5f:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (uVar20 < 7) {
      uRam00000152 = (ushort)uVar20;
    }
    else {
      iRam0000000c = 0x84;
    }
    goto LAB_0c0c4b2a;
  case 0x60:
    *(int *)(iRam00000018 + uRam0000001c * 4) =
         *(int *)(iRam00000018 + uRam0000001c * 4) + piVar17[1];
    goto LAB_0c0c4b2a;
  case 0x61:
    *(int *)(iRam00000018 + uRam0000001c * 4) =
         *(int *)(iRam00000018 + uRam0000001c * 4) - piVar17[1];
    goto LAB_0c0c4b2a;
  case 0x62:
    uVar26 = piVar17[1];
    if (uVar26 == 0) {
      iRam0000000c = 0x85;
    }
    else {
      iVar13 = *(int *)(iRam00000018 + uRam0000001c * 4);
      if (iVar13 < 0) {
        iVar12 = -1;
        iVar13 = -iVar13;
      }
      else {
        iVar12 = 1;
      }
      if ((int)uVar26 < 0) {
        uVar26 = -uVar26;
        iVar12 = -iVar12;
      }
      if (iVar13 + 0x40U < 0x20000) {
        uVar21 = iVar13 << 6;
code_r0x0c0c5c3e:
        uVar21 = uVar21 / uVar26;
      }
      else {
        FUN_0c0b526c(iVar13,0x40,uVar24 + 0x24);
        if (*(int *)(uVar24 + 0x28) == 0) {
          uVar21 = *(uint *)(uVar24 + 0x24);
          goto code_r0x0c0c5c3e;
        }
        uVar21 = FUN_0c0b529e(*(int *)(uVar24 + 0x28),*(undefined4 *)(uVar24 + 0x24),uVar26);
      }
      if (iVar12 == -1) {
        uVar21 = -uVar21;
      }
      *(uint *)(iVar6 + uVar20 * 4) = uVar21;
    }
    goto LAB_0c0c4b2a;
  case 99:
    uVar5 = FUN_0c0b52e8(*(undefined4 *)(iRam00000018 + uRam0000001c * 4),piVar17[1],0x40);
    *(undefined4 *)(iVar6 + uVar20 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 100:
    iVar6 = *(int *)(iRam00000018 + uRam0000001c * 4);
    if (iVar6 < 0) {
      *(int *)(iRam00000018 + uRam0000001c * 4) = -iVar6;
    }
    goto LAB_0c0c4b2a;
  case 0x65:
    *(int *)(iRam00000018 + uRam0000001c * 4) = -*(int *)(iRam00000018 + uRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x66:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         *(uint *)(iRam00000018 + uRam0000001c * 4) & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x67:
    *(uint *)(iRam00000018 + uRam0000001c * 4) =
         *(int *)(iRam00000018 + uRam0000001c * 4) + 0x3fU & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar5 = (*pcRam0000023c)(0,*(undefined4 *)(iRam00000018 + uRam0000001c * 4),unaff_r9 & 3);
    *(undefined4 *)(iVar6 + uVar20 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar5 = FUN_0c0bdba2(0,*(undefined4 *)(iRam00000018 + uRam0000001c * 4),unaff_r9 & 3);
    *(undefined4 *)(iVar6 + uVar20 * 4) = uVar5;
    goto LAB_0c0c4b2a;
  case 0x70:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (uVar20 < uRam00000180) {
      uVar5 = FUN_0c0b50c8(piVar17[1],uRam00000108);
      *(undefined4 *)(iVar23 + uVar20 * 4) = uVar5;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar13 = (*pcRam00000254)(0);
    uVar26 = *(uint *)(iVar6 + uVar20 * 4);
    for (uVar20 = 1; uVar20 <= uVar26; uVar20 = uVar20 + 1) {
      if ((int)uRam0000001c < 2) {
        if (bRam00000235 != 0) {
          iRam0000000c = 0x81;
        }
        uRam0000001c = 0;
        break;
      }
      uVar21 = uRam0000001c - 2;
      uVar7 = *(uint *)(iRam00000018 + (uRam0000001c - 1) * 4);
      uVar16 = *(uint *)(iRam00000018 + uVar21 * 4);
      uRam0000001c = uVar21;
      if (uVar7 < uRam00000180) {
        uVar21 = (uVar16 << 0x18) >> 0x1c;
        if (bRam00000174 == 0x74) {
          uVar21 = uVar21 + 0x10;
        }
        else if (bRam00000174 == 0x75) {
          uVar21 = uVar21 + 0x20;
        }
        if (iVar13 == uVar21 + uRam00000150) {
          uVar16 = uVar16 & 0xf;
          iVar6 = uVar16 - 8;
          if (-1 < iVar6) {
            iVar6 = uVar16 - 7;
          }
          (*pcRam00000260)(0,uVar7,iVar6 << (6 - uRam00000152 & 0xff));
        }
      }
      else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
    }
    uRam00000020 = uRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x76:
    FUN_0c0bdd38(0,0x4000,*(undefined4 *)(iRam00000018 + uRam0000001c * 4));
    uRam0000013c = 6;
    pcRam0000023c = (code *)&UNK_0c13dcb7;
    goto LAB_0c0c4b2a;
  case 0x77:
    FUN_0c0bdd38(0,0x2d41,*(undefined4 *)(iRam00000018 + uRam0000001c * 4));
    uRam0000013c = 7;
    pcRam0000023c = (code *)&UNK_0c13dcf3;
    goto LAB_0c0c4b2a;
  case 0x78:
    if (piVar17[1] != 0) {
      FUN_0c0bdf7c(0,piVar17);
    }
    goto LAB_0c0c4b2a;
  case 0x79:
    if (piVar17[1] == 0) {
      FUN_0c0bdf7c(0,piVar17);
    }
    goto LAB_0c0c4b2a;
  case 0x7a:
    uRam0000013c = 5;
    pcRam0000023c = (code *)&UNK_0c13dba3;
    goto LAB_0c0c4b2a;
  case 0x7c:
    uRam0000013c = 4;
    pcRam0000023c = (code *)&UNK_0c13dc57;
    goto LAB_0c0c4b2a;
  case 0x7d:
    uRam0000013c = 3;
    pcRam0000023c = (code *)&UNK_0c13dc2b;
    goto LAB_0c0c4b2a;
  case 0x80:
    if ((((*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) != 0x28) || (cRam00000267 == '\0')) ||
        (cRam00000268 == '\0')) || (cRam00000269 == '\0')) {
      if ((int)uRam00000010 < iRam00000134) {
        if (bRam00000235 != 0) {
          iRam0000000c = 0x81;
        }
      }
      else {
        for (; 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
          uRam0000001c = uRam0000001c - 1;
          uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
          if ((uVar20 & 0xffff) < (uint)uRam00000098) {
            uVar20 = uVar20 & 0xffff;
            *(byte *)(iRam000000a8 + uVar20) = *(byte *)(iRam000000a8 + uVar20) ^ 1;
          }
          else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
        }
      }
    }
    iRam00000134 = 1;
    uRam00000020 = uRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x81:
    if (((*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x28) && (cRam00000267 != '\0')) &&
       ((cRam00000268 != '\0' && (cRam00000269 != '\0')))) goto LAB_0c0c4b2a;
    uVar14 = *(ushort *)(piVar17 + 1);
    if (((uint)uVar14 < (uint)uRam00000098) &&
       (uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4) & 0xffff, uVar20 < uRam00000098)) {
      for (; (uVar20 & 0xffff) <= (uint)uVar14; uVar20 = uVar20 + 1) {
        *(byte *)(iRam000000a8 + uVar20) = *(byte *)(iRam000000a8 + uVar20) | 1;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x82:
    if ((((*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x28) && (cRam00000267 != '\0')) &&
        (cRam00000268 != '\0')) && (cRam00000269 != '\0')) goto LAB_0c0c4b2a;
    uVar14 = *(ushort *)(piVar17 + 1);
    if (((uint)uVar14 < (uint)uRam00000098) &&
       (uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4) & 0xffff, uVar20 < uRam00000098)) {
      for (; (uVar20 & 0xffff) <= (uint)uVar14; uVar20 = uVar20 + 1) {
        *(byte *)(iRam000000a8 + uVar20) = *(byte *)(iRam000000a8 + uVar20) & 0xfe;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x85:
    uVar26 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    uVar20 = uVar26 & 0xff;
    if (uVar20 != 0xff) {
      if (uVar20 != 0) {
        if (((int)(uVar26 << 0x17) < 0) && (uRam00000100 <= uVar20)) {
          uRam00000155 = 1;
        }
        if ((*(int *)(iRam00000018 + uRam0000001c * 4) << 0x16 < 0) && (cRam0000011d != '\0')) {
          uRam00000155 = 1;
        }
        if ((*(int *)(iRam00000018 + uRam0000001c * 4) << 0x15 < 0) && (cRam0000011e != '\0')) {
          uRam00000155 = 1;
        }
        if ((*(int *)(iRam00000018 + uRam0000001c * 4) << 0x14 < 0) && (uVar20 < uRam00000100)) {
          uRam00000155 = 0;
        }
        if ((*(int *)(iRam00000018 + uRam0000001c * 4) << 0x13 < 0) && (cRam0000011d != '\0')) {
          uRam00000155 = 0;
        }
        if ((-1 < *(int *)(iRam00000018 + uRam0000001c * 4) << 0x12) || (cRam0000011e == '\0'))
        goto LAB_0c0c4b2a;
      }
      uRam00000155 = 0;
      goto LAB_0c0c4b2a;
    }
    uRam00000155 = 1;
    goto LAB_0c0c4b2a;
  case 0x86:
  case 0x87:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (((uVar20 & 0xffff) < (uRam00000050 & 0xffff)) &&
       ((piVar17[1] & 0xffffU) < (uRam00000074 & 0xffff))) {
      uVar20 = uVar20 & 0xffff;
      uVar26 = piVar17[1] & 0xffff;
      iVar23 = *(int *)(iRam00000054 + uVar20 * 8 + 4);
      iVar12 = *(int *)(iRam00000078 + uVar26 * 8 + 4);
      iVar13 = *(int *)(iRam00000054 + uVar20 * 8) - *(int *)(iRam00000078 + uVar26 * 8);
      iVar6 = iVar23 - iVar12;
      if ((iVar13 == 0) && (iVar6 == 0)) {
        unaff_r9 = 0;
        iVar13 = 0x4000;
      }
      iVar4 = iVar13;
      if ((unaff_r9 & 1) != 0) {
        iVar4 = iVar12 - iVar23;
        iVar6 = iVar13;
      }
      FUN_0c476c90(iVar4,iVar6,0x126);
      iVar12 = *(int *)(uVar26 * 8 + iRam0000007c + 4);
      iVar23 = *(int *)(uVar20 * 8 + iRam00000058 + 4);
      iVar13 = *(int *)(iRam00000058 + uVar20 * 8) - *(int *)(iRam0000007c + uVar26 * 8);
      iVar6 = iVar23 - iVar12;
      if ((iVar13 == 0) && (iVar6 == 0)) {
        unaff_r9 = 0;
        iVar13 = 0x4000;
      }
      iVar4 = iVar13;
      if ((unaff_r9 & 1) != 0) {
        iVar4 = iVar12 - iVar23;
        iVar6 = iVar13;
      }
      FUN_0c476c90(iVar4,iVar6,0x12a);
      FUN_0c0bde2c(0);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x88:
    uVar21 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    uVar26 = *(uint *)(*(int *)(iRam00000000 + 0x60) + 0x40);
    uVar20 = uVar26;
    if ((uVar21 & 1) == 0) {
      uVar20 = 0;
    }
    if (((int)(uVar21 << 0x1e) < 0) && (cRam0000011d != '\0')) {
      uVar20 = uVar20 | 0x100;
    }
    if (((int)(uVar21 << 0x1d) < 0) && (cRam0000011e != '\0')) {
      uVar20 = uVar20 | 0x200;
    }
    if (((int)(uVar21 << 0x1c) < 0) && (*(int *)(iRam00000000 + 0x2e0) != 0)) {
      uVar20 = uVar20 | 0x400;
    }
    if (((int)(uVar21 << 0x1a) < 0) && (cRam00000264 != '\0')) {
      uVar20 = uVar20 | 0x1000;
    }
    if ((uVar26 == 0x28) && (cRam00000265 != '\0')) {
      if ((int)(uVar21 << 0x19) < 0) {
        uVar20 = uVar20 | 0x2000;
      }
      if (((int)(uVar21 << 0x17) < 0) && (cRam00000266 != '\0')) {
        uVar20 = uVar20 | 0x8000;
      }
      if ((int)(uVar21 << 0x15) < 0) {
        uVar20 = uVar20 | 0x20000;
      }
      if ((int)(uVar21 << 0x14) < 0) {
        uVar20 = uVar20 | 0x40000;
      }
      if (((int)(uVar21 << 0x13) < 0) && (cRam0000026a != '\0')) {
        uVar20 = uVar20 | 0x80000;
      }
    }
    *(uint *)(iRam00000018 + uRam0000001c * 4) = uVar20;
    goto LAB_0c0c4b2a;
  case 0x89:
    if (iRam00000164 == 3) {
      iRam0000000c = 0x9c;
    }
    else {
      piVar18 = piRam000001a4;
      if (piRam000001a4 == (int *)0x0) {
code_r0x0c0c6182:
        if (uRam0000019c < uRam000001a0) {
          uRam0000019c = uRam0000019c + 1;
          goto code_r0x0c0c61a8;
        }
code_r0x0c0c618a:
        iRam0000000c = 0x8d;
      }
      else {
        for (; piVar18 < piRam000001a4 + uRam0000019c * 6; piVar18 = piVar18 + 6) {
          if (piVar18[3] == *piVar17) goto code_r0x0c0c61a8;
        }
        if (piRam000001a4 + uRam0000019c * 6 == piVar18) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
        uVar26 = *(uint *)(iRam00000018 + uRam0000001c * 4);
        if (0xff < uVar26) goto code_r0x0c0c618a;
        piVar18[3] = uVar26;
        piVar18[1] = iRam0000016c + 1;
        *piVar18 = iRam00000164;
        *(undefined1 *)(piVar18 + 4) = 1;
        uVar20 = *(uint *)(iVar6 + uVar20 * 4);
        if (uRam000001ac < uVar20) {
          uRam000001ac = uVar20 & 0xff;
        }
        do {
          iVar6 = gpu_draw_img_decoded(0);
          if (iVar6 != 0) goto LAB_0c0c4b2a;
          if (bRam00000174 == 0x2d) {
            piVar18[2] = iRam0000016c;
            goto LAB_0c0c4b2a;
          }
        } while ((bRam00000174 != 0x89) && (bRam00000174 != 0x2c));
code_r0x0c0c5118:
        iRam0000000c = 0x89;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x8a:
    iVar13 = *(int *)(iRam00000018 + uRam0000001c * 4);
    iVar12 = piVar17[1];
    piVar17[1] = piVar17[2];
    piVar17[2] = iVar13;
    *(int *)(iVar6 + uVar20 * 4) = iVar12;
    goto LAB_0c0c4b2a;
  case 0x8b:
    if (*(int *)(iRam00000018 + uRam0000001c * 4) < piVar17[1]) {
      *(int *)(iRam00000018 + uRam0000001c * 4) = piVar17[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8c:
    if (piVar17[1] < *(int *)(iRam00000018 + uRam0000001c * 4)) {
      *(int *)(iRam00000018 + uRam0000001c * 4) = piVar17[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8d:
    uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
    if (-1 < (int)uVar20) {
      uRam00000158 = uVar20 & 0xffff;
    }
    goto LAB_0c0c4b2a;
  case 0x8e:
    uVar20 = piVar17[1] - 1;
    if (uVar20 < 3) {
      iVar13 = *(int *)(iRam00000018 + uRam0000001c * 4);
      iVar6 = 1 << (uVar20 & 0xff);
      if ((iVar13 == 0) || (iVar13 == iVar6)) {
        bRam00000154 = bRam00000154 & ~(byte)iVar6 | (byte)iVar13;
        if ((piVar17[1] == 3) && (*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x28)) {
          iVar13 = iVar13 + -4;
          if (iVar13 != 0) {
            iVar13 = 1;
          }
          cRam00000267 = (char)iVar13;
        }
        goto LAB_0c0c4b2a;
      }
    }
    break;
  case 0x91:
    puVar11 = *(uint **)(iRam00000000 + 0x2e0);
    if (puVar11 == (uint *)0x0) goto LAB_0c0c62ee;
    uVar20 = *puVar11;
    if (uVar20 < (iRam00000014 + 1) - uRam00000010) {
      uVar26 = puVar11[2];
      if (uVar26 == 0) {
        piVar18 = piVar17 + uVar20;
        for (; piVar18 != piVar17; piVar17 = piVar17 + 1) {
          *piVar17 = 0;
        }
      }
      else {
        for (uVar21 = 0; uVar20 != uVar21; uVar21 = uVar21 + 1) {
          piVar17[uVar21] = *(int *)(uVar26 + uVar21 * 4) >> 2;
        }
      }
      goto LAB_0c0c4b2a;
    }
    goto LAB_0c0c62ba;
  case 0x92:
    if (*(int *)(iRam00000000 + 0x2e0) == 0) {
LAB_0c0c62ee:
      FUN_0c0be49e(0);
    }
    else {
      *(undefined4 *)(iRam00000018 + uRam0000001c * 4) = 0x11;
    }
    goto LAB_0c0c4b2a;
  default:
    if (0xdf < unaff_r9) {
      lvx_font_create(0,piVar17);
      goto LAB_0c0c4b2a;
    }
    if (0xbf < unaff_r9) {
      uVar20 = *(uint *)(iRam00000018 + uRam0000001c * 4);
      uVar26 = (uint)uRam00000120;
      if (((uVar20 & 0xffff) < (uRam00000050 & 0xffff)) && (uVar26 < (uRam0000002c & 0xffff))) {
        uVar21 = uVar20 & 0xffff;
        iVar6 = uVar21 * 8;
        if ((sRam0000015c == 0) || (sRam0000015e == 0)) {
          iVar12 = *(int *)(iRam00000054 + iVar6 + 4) - *(int *)(uVar26 * 8 + iRam00000030 + 4);
          iVar13 = *(int *)(iRam00000054 + uVar21 * 8) - *(int *)(iRam00000030 + uVar26 * 8);
LAB_0c0c639c:
          iVar13 = (*pcRam00000244)(0,iVar13,iVar12);
        }
        else {
          iVar23 = uVar26 * 8 + iRam00000038;
          if (iRam000000e0 != iRam000000e4) {
            *(int *)(uVar24 + 0x10) = iRam0000005c + iVar6;
            iVar13 = FUN_0c0b50c8();
            iVar12 = FUN_0c0b50c8(*(int *)(*(int *)(uVar24 + 0x10) + 4) - *(int *)(iVar23 + 4),
                                  iVar12);
            goto LAB_0c0c639c;
          }
          uVar5 = (*pcRam00000244)(0,*(int *)(iRam0000005c + uVar21 * 8) -
                                     *(int *)(iRam00000038 + uVar26 * 8),
                                   *(int *)(iRam0000005c + iVar6 + 4) - *(int *)(iVar23 + 4));
          iVar13 = FUN_0c0b50c8(uVar5,iRam000000e0);
        }
        iVar12 = iVar13;
        if ((((0 < iRam00000148) && (iVar13 < iRam00000148 + iRam0000014c)) &&
            (iRam0000014c - iRam00000148 < iVar13)) && (iVar12 = iRam0000014c, iVar13 < 0)) {
          iVar12 = -iRam0000014c;
        }
        if ((int)((uint)bRam00000174 << 0x1d) < 0) {
          iVar13 = (*pcRam0000023c)(0,iVar12);
        }
        else {
          iVar13 = FUN_0c0bdba2(0,iVar12,bRam00000174 & 3);
        }
        if ((int)((uint)bRam00000174 << 0x1c) < 0) {
          if (iVar12 < 0) {
            if (iVar13 + iRam00000138 < 0 == SBORROW4(iVar13,-iRam00000138)) {
              iVar13 = -iRam00000138;
            }
          }
          else if (iVar13 < iRam00000138) {
            iVar13 = iRam00000138;
          }
        }
        iVar6 = (*pcRam00000240)(0,*(int *)(iRam00000058 + uVar21 * 8) -
                                   *(int *)(iRam00000034 + (uint)uRam00000120 * 8),
                                 *(int *)(iVar6 + iRam00000058 + 4) -
                                 *(int *)(iRam00000034 + (uint)uRam00000120 * 8 + 4));
        (*pcRam0000024c)(0,0x48,uVar20 & 0xffff,iVar13 - iVar6);
      }
      else if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
      uRam00000122 = uRam00000120;
      uRam00000124 = (ushort)uVar20;
      if ((int)((uint)bRam00000174 << 0x1b) < 0) {
        uRam00000120 = uRam00000124;
      }
      goto LAB_0c0c4b2a;
    }
    if (0xb7 < unaff_r9) {
      uVar20 = unaff_r9 - 0xb7 & 0xffff;
      if ((iRam00000014 + 1) - uRam00000010 <= uVar20) goto LAB_0c0c62ba;
      uVar26 = 0;
      iRam0000016c = iRam0000016c + 1;
      do {
        iVar6 = FUN_0c0bdab8(0);
        piVar17[uVar26] = iVar6;
        uVar26 = uVar26 + 1;
      } while ((uVar26 & 0xffff) < uVar20);
      cRam0000017c = '\0';
      goto LAB_0c0c4b2a;
    }
    if (unaff_r9 < 0xb0) goto LAB_0c0c62ee;
    uVar20 = unaff_r9 - 0xaf & 0xffff;
    if (uVar20 < (iRam00000014 + 1) - uRam00000010) {
      uVar26 = 1;
      puVar11 = (uint *)(piVar17 + -1);
      do {
        iVar6 = iRam00000168 + uVar26;
        uVar26 = uVar26 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = (uint)*(byte *)(iVar6 + iRam0000016c);
      } while ((uVar26 & 0xffff) <= uVar20);
      goto LAB_0c0c4b2a;
    }
LAB_0c0c62ba:
    iRam0000000c = 0x82;
    goto LAB_0c0c4b2a;
  }
  if (bRam00000235 != 0) {
code_r0x0c0c4c52:
    iRam0000000c = 0x86;
  }
  goto LAB_0c0c4b2a;
code_r0x0c0c4b98:
  uVar27 = FUN_0c0bee94(0,(short)piVar17[1],*(undefined2 *)(iRam00000018 + uRam0000001c * 4),0x12e);
  param_1 = (uint)((ulonglong)uVar27 >> 0x20);
  if ((int)uVar27 == 0) goto code_r0x0c0c4b24;
  goto LAB_0c0c4b2a;
}


