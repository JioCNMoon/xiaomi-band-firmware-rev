// paddle_board @ 0xc0c4a24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int paddle_board(void)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint extraout_r1;
  int iVar8;
  byte bVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  ushort uVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  code *pcVar20;
  uint uVar21;
  uint uVar22;
  ushort uVar23;
  int iVar24;
  uint unaff_r9;
  int *piVar25;
  short sVar26;
  uint uVar27;
  undefined8 uVar28;
  
  uVar7 = 0;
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
  FUN_0c0bde2c(0,uVar7);
LAB_0c0c4b2a:
  iVar13 = iRam000001b8;
  iVar6 = iRam000001b0;
  if (iRam0000000c == 0) {
    piRam00000010 = piRam00000020;
    if (cRam0000017c != '\0') {
      iRam0000016c = iRam0000016c + iRam00000178;
    }
    uRam00000014 = uRam00000014 + 1;
    if (1000000 < uRam00000014) {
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
    piVar4 = piRam000001a4;
    while( true ) {
      if (piRam000001a4 + uRam0000019c * 6 <= piVar4) {
        return 0x80;
      }
      if (((char)piVar4[4] != '\0') && (bRam00000174 == *(byte *)(piVar4 + 3))) break;
      piVar4 = piVar4 + 6;
    }
    if (iRam000001b4 <= iRam000001b0) {
      iRam0000000c = 0x86;
      return 0x86;
    }
    *(int *)(iRam000001b8 + iRam000001b0 * 0x10) = iRam00000164;
    iVar13 = iVar13 + iVar6 * 0x10;
    *(int *)(iVar13 + 4) = iRam0000016c + 1;
    *(undefined4 *)(iVar13 + 8) = 1;
    *(int **)(iVar13 + 0xc) = piVar4;
    iVar6 = font_manager_unload_config_file(0,*piVar4,piVar4[1]);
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
  piRam0000001c = (int *)((int)piRam00000010 - (uint)(*(byte *)(bRam00000174 + 0x2c6371c8) >> 4));
  if ((int)piRam0000001c < 0) {
    if (bRam00000235 != 0) {
      iRam0000000c = 0x81;
      return 0x81;
    }
    for (uVar21 = 0; (uVar21 & 0xffff) < (uint)(*(byte *)(bRam00000174 + 0x2c6371c8) >> 4);
        uVar21 = uVar21 + 1) {
      *(undefined4 *)(uRam00000018 + uVar21 * 4) = 0;
    }
    piRam0000001c = (int *)0x0;
  }
  iVar24 = iRam000001b8;
  iVar8 = iRam000001b0;
  iVar13 = iRam00000184;
  iVar6 = iRam000000e4;
  uVar27 = uRam00000034;
  piVar4 = piRam0000001c;
  uVar21 = uRam00000018;
  unaff_r9 = (uint)bRam00000174;
  if (unaff_r9 == 0x91) {
    if (*(uint **)(iRam00000000 + 0x2e0) != (uint *)0x0) {
      piVar18 = (int *)**(uint **)(iRam00000000 + 0x2e0);
      piRam00000020 = piRam0000001c;
      goto LAB_0c0c4946;
    }
  }
  else {
    piRam00000020 = (int *)(*(byte *)(unaff_r9 + 0x2c6371c8) & 0xf);
    piVar18 = piRam0000001c;
LAB_0c0c4946:
    piRam00000020 = (int *)((int)piRam00000020 + (int)piVar18);
  }
  if ((int)uRam00000014 < (int)piRam00000020) {
    iRam0000000c = 0x82;
    return 0x82;
  }
  uVar7 = 1;
  cRam0000017c = '\x01';
  iRam0000000c = 0;
  piVar18 = (int *)(uRam00000018 + (int)piRam0000001c * 4);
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
    iVar6 = FUN_0c0bee94(0,(short)piVar18[1],*(undefined2 *)(uRam00000018 + (int)piRam0000001c * 4),
                         0x12a);
    if (iVar6 == 0) {
      uRam00000126 = uRam0000012a;
      FUN_0c0bde2c(0);
    }
    goto LAB_0c0c4b2a;
  case 8:
  case 9:
    goto code_r0x0c0c4b98;
  case 10:
    FUN_0c476c90((int)*(short *)(uRam00000018 + (int)piRam0000001c * 4),(int)(short)piVar18[1],0x12a
                );
    uRam00000126 = uRam0000012a;
    FUN_0c0bde2c(0);
    goto LAB_0c0c4b2a;
  case 0xb:
    FUN_0c476c90((int)*(short *)(uRam00000018 + (int)piRam0000001c * 4),(int)(short)piVar18[1],0x12e
                );
    FUN_0c0bde2c(0);
    goto LAB_0c0c4b2a;
  case 0xc:
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) = (int)(short)uRam0000012a;
    piVar18[1] = (int)uRam0000012a._2_2_;
    goto LAB_0c0c4b2a;
  case 0xd:
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) = (int)(short)uRam0000012e;
    piVar18[1] = (int)uRam0000012e._2_2_;
    goto LAB_0c0c4b2a;
  case 0xe:
    uRam0000012e = uRam0000012a;
    FUN_0c0bde2c(0);
    goto LAB_0c0c4b2a;
  case 0xf:
    FUN_0c0becd6(0,piVar18);
    goto LAB_0c0c4b2a;
  case 0x10:
    uRam00000120 = (ushort)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x11:
    uRam00000122 = (ushort)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x12:
    uRam00000124 = (ushort)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x13:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if (iVar6 == 0) {
      puVar12 = (uint *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar12 = (uint *)0x90;
    }
    uRam00000024 = *puVar12;
    uRam00000028 = puVar12[1];
    uRam0000002c = puVar12[2];
    uRam00000030 = puVar12[3];
    uRam00000034 = puVar12[4];
    uRam00000038 = puVar12[5];
    uRam0000003c = puVar12[6];
    uRam00000040 = puVar12[7];
    uRam00000044 = puVar12[8];
    sRam0000015c = (short)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x14:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if (iVar6 == 0) {
      puVar12 = (uint *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar12 = (uint *)0x90;
    }
    uRam00000048 = *puVar12;
    uRam0000004c = puVar12[1];
    uRam00000050 = puVar12[2];
    uRam00000054 = puVar12[3];
    uRam00000058 = puVar12[4];
    uRam0000005c = puVar12[5];
    uRam00000060 = puVar12[6];
    uRam00000064 = puVar12[7];
    uRam00000068 = puVar12[8];
    sRam0000015e = (short)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x15:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if (iVar6 == 0) {
      puVar12 = (uint *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar12 = (uint *)0x90;
    }
    uRam0000006c = *puVar12;
    uRam00000070 = puVar12[1];
    uRam00000074 = puVar12[2];
    uRam00000078 = puVar12[3];
    uRam0000007c = puVar12[4];
    uRam00000080 = puVar12[5];
    uRam00000084 = puVar12[6];
    uRam00000088 = puVar12[7];
    uRam0000008c = puVar12[8];
    sRam00000160 = (short)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x16:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if (iVar6 == 0) {
      puVar12 = (uint *)0xb4;
    }
    else {
      if (iVar6 != 1) break;
      puVar12 = (uint *)0x90;
    }
    uRam00000024 = *puVar12;
    uRam00000028 = puVar12[1];
    uRam0000002c = puVar12[2];
    uRam00000030 = puVar12[3];
    uRam00000034 = puVar12[4];
    uRam00000038 = puVar12[5];
    uRam0000003c = puVar12[6];
    uRam00000040 = puVar12[7];
    uRam00000044 = puVar12[8];
    sRam0000015c = (short)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    sRam0000015e = (short)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    sRam00000160 = (short)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    uRam00000048 = uRam00000024;
    uRam0000004c = uRam00000028;
    uRam00000050 = uRam0000002c;
    uRam00000054 = uRam00000030;
    uRam00000058 = uRam00000034;
    uRam0000005c = uRam00000038;
    uRam00000060 = uRam0000003c;
    uRam00000064 = uRam00000040;
    uRam00000068 = uRam00000044;
    uRam0000006c = uRam00000024;
    uRam00000070 = uRam00000028;
    uRam00000074 = uRam0000002c;
    uRam00000078 = uRam00000030;
    uRam0000007c = uRam00000034;
    uRam00000080 = uRam00000038;
    uRam00000084 = uRam0000003c;
    uRam00000088 = uRam00000040;
    uRam0000008c = uRam00000044;
    goto LAB_0c0c4b2a;
  case 0x17:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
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
    iRam00000138 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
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
    FUN_0c0bdf7c(0,piVar18);
    goto LAB_0c0c4b2a;
  case 0x1d:
    uRam00000144 = *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x1e:
    iRam00000148 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x1f:
    iRam0000014c = FUN_0c0b50c8(*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4),uRam00000108)
    ;
    goto LAB_0c0c4b2a;
  case 0x20:
    piVar18[1] = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c0c4b2a;
  case 0x22:
    piRam00000020 = (int *)0x0;
    goto LAB_0c0c4b2a;
  case 0x23:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) = piVar18[1];
    piVar18[1] = iVar6;
    goto LAB_0c0c4b2a;
  case 0x24:
    *(int **)(uRam00000018 + (int)piRam0000001c * 4) = piRam00000010;
    goto LAB_0c0c4b2a;
  case 0x25:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if ((iVar6 < 1) || ((int)piRam0000001c < iVar6)) {
      if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
      *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4) = 0;
    }
    else {
      *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4) =
           *(undefined4 *)(uRam00000018 + ((int)piRam0000001c - iVar6) * 4);
    }
    goto LAB_0c0c4b2a;
  case 0x26:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if ((0 < iVar6) && (iVar6 <= (int)piRam0000001c)) {
      iVar13 = (int)piRam0000001c - iVar6;
      uVar7 = *(undefined4 *)(uRam00000018 + iVar13 * 4);
      func_0x0c434b28(uRam00000018 + iVar13 * 4,uRam00000018 + iVar13 * 4 + 4,(iVar6 + -1) * 4);
      *(undefined4 *)(uRam00000018 + ((int)piRam0000001c + 0x3fffffffU) * 4) = uVar7;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x27:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4) & 0xffff;
    if ((uVar21 < (uRam00000050 & 0xffff)) &&
       (uVar27 = piVar18[1] & 0xffff, uVar27 < (uRam0000002c & 0xffff))) {
      iVar6 = (*pcRam00000240)(0,*(int *)(uRam00000034 + uVar27 * 8) -
                                 *(int *)(uRam00000058 + uVar21 * 8),
                               *(int *)(uRam00000034 + uVar27 * 8 + 4) -
                               *(int *)(uRam00000058 + uVar21 * 8 + 4));
      (*pcRam0000024c)(0,0x48,uVar21,iVar6 / 2);
      (*pcRam0000024c)(0,0x24,uVar27,-(iVar6 / 2));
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
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if ((uVar21 & 0xffff) < (uRam0000002c & 0xffff)) {
      if ((short)uRam0000012e == 0) {
        bVar9 = 0xff;
      }
      else {
        bVar9 = 0xf7;
      }
      if (uRam0000012e._2_2_ != 0) {
        bVar9 = bVar9 & 0xef;
      }
      uVar21 = uVar21 & 0xffff;
      *(byte *)(uRam0000003c + uVar21) = bVar9 & *(byte *)(uRam0000003c + uVar21);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x2a:
    uVar27 = piVar18[1];
    if (uRam000001a8 + 1 <= uVar27) goto code_r0x0c0c4f90;
    piVar18 = piRam00000198;
    if (piRam00000198 != (int *)0x0) {
      piVar18 = piRam00000198 + uVar27 * 6;
    }
    if ((uRam000001a8 + 1 == uRam00000190) && (uVar27 == piVar18[3])) {
code_r0x0c0c4f74:
      if ((char)piVar18[4] != '\0') {
        if (iRam000001b4 <= iRam000001b0) goto code_r0x0c0c4f80;
        if (0 < *(int *)(uRam00000018 + (int)piRam0000001c * 4)) {
          *(int *)(iRam000001b8 + iRam000001b0 * 0x10) = iRam00000164;
          iVar24 = iVar24 + iVar8 * 0x10;
          *(int *)(iVar24 + 4) = iRam0000016c + 1;
          *(undefined4 *)(iVar24 + 8) = *(undefined4 *)(uVar21 + (int)piVar4 * 4);
          *(int **)(iVar24 + 0xc) = piVar18;
          iRam000001b0 = iRam000001b0 + 1;
          font_manager_unload_config_file(0,*piVar18,piVar18[1]);
          cRam0000017c = '\0';
          uRam0000026c = uRam0000026c + *(int *)(uVar21 + (int)piVar4 * 4);
          if (uRam00000270 < uRam0000026c) {
            iRam0000000c = 0x8b;
          }
        }
        goto LAB_0c0c4b2a;
      }
    }
    else if (piRam00000198 != (int *)0x0) {
      for (piVar18 = piRam00000198; piVar18 < piRam00000198 + uRam00000190 * 6;
          piVar18 = piVar18 + 6) {
        if (uVar27 == piVar18[3]) goto code_r0x0c0c4f74;
      }
      if (piRam00000198 + uRam00000190 * 6 != piVar18) goto code_r0x0c0c4f74;
    }
    goto code_r0x0c0c4f90;
  case 0x2b:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if ((uVar21 < uRam000001a8 + 1) && (piRam00000198 != (int *)0x0)) {
      if ((uRam000001a8 + 1 != uRam00000190) ||
         (piVar4 = piRam00000198 + uVar21 * 6, uVar21 != piVar4[3])) {
        for (piVar4 = piRam00000198; piVar4 < piRam00000198 + uRam00000190 * 6; piVar4 = piVar4 + 6)
        {
          if (uVar21 == piVar4[3]) goto code_r0x0c0c5034;
        }
        if (piRam00000198 + uRam00000190 * 6 == piVar4) goto code_r0x0c0c4f90;
      }
code_r0x0c0c5034:
      if ((char)piVar4[4] != '\0') {
        if (iRam000001b4 <= iRam000001b0) goto code_r0x0c0c4f80;
        *(int *)(iRam000001b8 + iRam000001b0 * 0x10) = iRam00000164;
        iVar24 = iVar24 + iVar8 * 0x10;
        *(int *)(iVar24 + 4) = iRam0000016c + 1;
        *(undefined4 *)(iVar24 + 8) = 1;
        *(int **)(iVar24 + 0xc) = piVar4;
        iRam000001b0 = iRam000001b0 + 1;
        font_manager_unload_config_file(0,*piVar4,piVar4[1]);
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
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = piRam00000198 + uRam00000190 * 6;
      }
      uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
      for (piVar18 = piRam00000198; piVar18 < piVar4; piVar18 = piVar18 + 6) {
        if (uVar21 == piVar18[3]) goto code_r0x0c0c50d6;
      }
      if (piVar18 == piVar4) {
        if (uRam00000190 < uRam00000194) {
          uRam00000190 = uRam00000190 + 1;
          goto code_r0x0c0c50d6;
        }
      }
      else {
code_r0x0c0c50d6:
        if (uVar21 < 0x10000) {
          *piVar18 = iRam00000164;
          piVar18[3] = uVar21;
          piVar18[1] = iRam0000016c + 1;
          *(undefined2 *)(piVar18 + 4) = 1;
          piVar18[5] = 0;
          if (uRam000001a8 < uVar21) {
            uRam000001a8 = uVar21;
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
                  (0,*(undefined4 *)(iVar24 + iVar6),*(undefined4 *)(iVar13 + 4));
      }
      else {
        iRam000001b0 = iRam000001b0 + 1;
        iRam0000016c = *(int *)(*(int *)(iVar13 + 0xc) + 4);
      }
    }
    goto LAB_0c0c4b2a;
  case 0x2e:
  case 0x2f:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    uVar27 = uVar21 & 0xffff;
    if (uVar27 < (uRam0000002c & 0xffff)) {
      if (unaff_r9 == 0x2e) {
        iVar6 = 0;
      }
      else {
        iVar13 = (*pcRam00000240)(0,*(undefined4 *)(uRam00000034 + uVar27 * 8),
                                  *(undefined4 *)(uRam00000034 + uVar27 * 8 + 4));
        iVar6 = (*pcRam0000023c)(0,iVar13,3);
        iVar6 = iVar6 - iVar13;
      }
      (*pcRam0000024c)(0,0x24,uVar27,iVar6);
      uRam00000120 = (ushort)uVar21;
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
      sVar26 = 0;
      if (unaff_r9 == 0x30) {
        bVar9 = 0x10;
      }
      else {
        bVar9 = 8;
      }
      uRam00000028 = uRam000000a0;
      uRam00000024 = uRam0000009c;
      uRam0000002c = uRam000000a4;
      if (unaff_r9 == 0x30) {
        uRam00000024 = uRam0000009c + 4;
        uRam0000002c = uRam000000a4 + 4;
        uRam00000028 = uRam000000a0 + 4;
      }
      uRam00000030 = (uint)uRam00000098;
      piVar4 = (int *)0x0;
      do {
        piVar25 = (int *)((uint)*(ushort *)(iRam000000ac + sVar26 * 2) - (uint)uRam000000b0);
        piVar18 = piVar4;
        if ((int *)(uint)uRam00000098 <= piVar25) {
          piVar25 = (int *)((int)(uint)uRam00000098 - 1);
        }
        do {
          piVar19 = piVar18;
          piVar18 = piVar19;
          if (piVar25 < piVar19) goto code_r0x0c0c5282;
          piVar18 = (int *)((int)piVar19 + 1);
          piVar15 = piVar19;
        } while ((bVar9 & *(byte *)(iRam000000a8 + (int)piVar19)) == 0);
        for (; uVar21 = uRam00000028, piVar18 <= piVar25; piVar18 = (int *)((int)piVar18 + 1)) {
          if ((bVar9 & *(byte *)(iRam000000a8 + (int)piVar18)) != 0) {
            FUN_0c0c4694(0x24,(int)piVar15 + 1,(int)piVar18 + -1);
            piVar15 = piVar18;
          }
        }
        if (piVar19 == piVar15) {
          iVar6 = *(int *)(uRam00000028 + (int)piVar15 * 8) -
                  *(int *)(uRam00000024 + (int)piVar15 * 8);
          if (iVar6 != 0) {
            for (; piVar4 < piVar15; piVar4 = (int *)((int)piVar4 + 1)) {
              *(int *)(uVar21 + (int)piVar4 * 8) = *(int *)(uVar21 + (int)piVar4 * 8) + iVar6;
            }
            while (piVar15 = (int *)((int)piVar15 + 1), piVar15 <= piVar25) {
              *(int *)(uVar21 + (int)piVar15 * 8) = *(int *)(uVar21 + (int)piVar15 * 8) + iVar6;
            }
          }
        }
        else {
          piRam00000010 = piVar15;
          FUN_0c0c4694(0x24,(int)piVar15 + 1U & 0xffff,piVar25);
          if (piVar19 != (int *)0x0) {
            FUN_0c0c4694(0x24,piVar4,(int)piVar19 + -1,piRam00000010);
          }
        }
code_r0x0c0c5282:
        sVar26 = sVar26 + 1;
        piVar4 = piVar18;
      } while (sVar26 < sRam0000009a);
    }
    goto LAB_0c0c4b2a;
  case 0x32:
  case 0x33:
    if ((int)piRam00000010 < iRam00000134) {
      if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
    }
    else {
      iVar6 = fbdev_dma_copy_start(0,0x1c,0x20,0x24);
      if (iVar6 != 0) goto LAB_0c0c4b2a;
      for (; 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
        piRam0000001c = (int *)((int)piRam0000001c - 1);
        uVar14 = *(ushort *)(uRam00000018 + (int)piRam0000001c * 4);
        if (uVar14 < (ushort)uRam00000074) {
          FUN_0c0bdfd8(0,uVar14,piRam0000001c,piRam00000020);
        }
        else if (bRam00000235 != 0) {
          iRam0000000c = 0x86;
          goto LAB_0c0c4b2a;
        }
      }
    }
    iRam00000134 = 1;
    piRam00000020 = piRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x34:
  case 0x35:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (sRam00000160 == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = uRam00000074._2_2_;
    }
    if ((uVar21 & 0xffff) < (uint)uVar14) {
      iVar6 = fbdev_dma_copy_start(0,0x1c,0x20,0x24);
      if (iVar6 == 0) {
        iVar6 = (int)(short)uVar21;
        if (iVar6 == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = (1 - (uRam0000008c & 0xffff)) +
                   (uint)*(ushort *)(uRam00000088 + (iVar6 + 0x7fffffff) * 2) & 0xffff;
        }
        if (sRam00000160 == 0) {
          uVar14 = (ushort)uRam00000074;
        }
        else {
          uVar14 = (1 - (short)uRam0000008c) + *(short *)(uRam00000088 + iVar6 * 2);
        }
        for (; uVar21 < uVar14; uVar21 = uVar21 + 1 & 0xffff) {
          if ((uRam00000034 != uRam0000007c) || (uRam00000018 >> 0x10 != uVar21)) {
            FUN_0c0bdfd8(0,uVar21,piRam0000001c,piRam00000020);
            uVar21 = extraout_r1;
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
    if (*(uint *)(uRam00000018 + (int)piRam0000001c * 4) < 2) {
      iVar6 = fbdev_dma_copy_start(0,0x1c,0x20,0x24);
      if (iVar6 == 0) {
        if (sRam00000160 == 0) {
          uVar14 = (ushort)uRam00000074;
        }
        else {
          if (sRam00000160 != 1) goto LAB_0c0c4b2a;
          if ((short)uRam00000074._2_2_ < 1) goto LAB_0c0c4b2a;
          uVar14 = *(short *)(uRam00000088 + ((short)uRam00000074._2_2_ + 0x7fffffff) * 2) + 1;
        }
        for (uVar23 = 0; uVar23 < uVar14; uVar23 = uVar23 + 1) {
          if ((uRam00000034 != uRam0000007c) || (uRam00000018._2_2_ != uVar23)) {
            FUN_0c0bdfd8(0,uVar23,piRam0000001c,piRam00000020);
          }
        }
      }
    }
    else if (bRam00000235 != 0) {
      iRam0000000c = 0x86;
    }
    goto LAB_0c0c4b2a;
  case 0x38:
    FUN_0c0be04c(0,piVar18);
    goto LAB_0c0c4b2a;
  case 0x39:
    if ((int)piRam00000010 < iRam00000134) {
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
      uVar21 = (uint)uRam00000122;
      if ((uRam0000002c & 0xffff) <= uVar21) goto code_r0x0c0c54ec;
      uVar22 = uRam00000038;
      if (bVar3) {
        uVar22 = uRam00000030;
      }
      piVar4 = (int *)(uVar22 + uVar21 * 8);
      piRam00000010 = (int *)(uVar21 * 8 + uRam00000034);
      uVar22 = (uint)uRam00000124;
      if (uVar22 < (uRam00000050 & 0xffff)) {
        if (bVar3) {
          iVar13 = *(int *)(uVar22 * 8 + uRam00000054 + 4) - piVar4[1];
          iVar6 = *(int *)(uRam00000054 + uVar22 * 8) - *piVar4;
        }
        else {
          iVar13 = uVar22 * 8 + uRam0000005c;
          iVar6 = *(int *)(uRam0000005c + uVar22 * 8) - *piVar4;
          if (iRam000000e0 == iRam000000e4) {
            iVar13 = *(int *)(iVar13 + 4) - piVar4[1];
          }
          else {
            iRam0000000c = iRam000000e4;
            iVar6 = FUN_0c0b50c8();
            iVar13 = FUN_0c0b50c8(*(int *)(iVar13 + 4) - piVar4[1],iRam0000000c);
          }
        }
        iVar6 = (*pcRam00000244)(0,iVar6,iVar13);
        iRam0000000c = (*pcRam00000240)(0,*(int *)(uRam00000058 + (uint)uRam00000124 * 8) -
                                          *(int *)(uVar27 + uVar21 * 8),
                                        *(int *)(uRam00000058 + (uint)uRam00000124 * 8 + 4) -
                                        piRam00000010[1]);
      }
      else {
        iVar6 = 0;
        iRam0000000c = 0;
      }
      for (; iVar13 = iRam000000e4, 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
        piRam0000001c = (int *)((int)piRam0000001c - 1);
        uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
        if (uVar21 < (uRam00000074 & 0xffff)) {
          iRam00000008 = uVar21 * 8;
          if (bVar3) {
            iVar13 = *(int *)(uRam00000078 + iRam00000008 + 4) - piVar4[1];
            iVar8 = *(int *)(uRam00000078 + uVar21 * 8) - *piVar4;
          }
          else {
            iVar8 = *(int *)(uRam00000080 + uVar21 * 8) - *piVar4;
            if (iRam000000e0 == iRam000000e4) {
              iVar13 = *(int *)(uRam00000080 + iRam00000008 + 4) - piVar4[1];
            }
            else {
              iRam00000004 = uRam00000080 + iRam00000008;
              iVar8 = FUN_0c0b50c8();
              iVar13 = FUN_0c0b50c8(*(int *)(iRam00000004 + 4) - piVar4[1],iVar13);
            }
          }
          iVar13 = (*pcRam00000244)(0,iVar8,iVar13);
          iVar8 = (*pcRam00000240)(0,*(int *)(uRam0000007c + uVar21 * 8) - *piRam00000010,
                                   *(int *)(iRam00000008 + uRam0000007c + 4) - piRam00000010[1]);
          if ((iVar13 != 0) && (iVar6 != 0)) {
            iVar13 = FUN_0c0b52e8(iVar13,iRam0000000c,iVar6);
          }
          (*pcRam0000024c)(0,0x6c,uVar21 & 0xffff,iVar13 - iVar8);
        }
        else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      }
    }
    iRam00000134 = 1;
    piRam00000020 = piRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x3a:
  case 0x3b:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    uVar27 = uVar21 & 0xffff;
    if ((uVar27 < (uRam00000050 & 0xffff)) && ((uint)uRam00000120 < (uRam0000002c & 0xffff))) {
      iVar6 = uVar27 * 8;
      if (sRam0000015e == 0) {
        puVar16 = (undefined4 *)(uRam00000054 + iVar6);
        puVar10 = (undefined4 *)(uRam00000030 + (uint)uRam00000120 * 8);
        uVar7 = puVar10[1];
        *puVar16 = *puVar10;
        puVar16[1] = uVar7;
        (*pcRam00000250)(0,0x48,uVar27,piVar18[1]);
        puVar10 = (undefined4 *)(uRam00000058 + iVar6);
        uVar7 = ((undefined4 *)(uRam00000054 + iVar6))[1];
        *puVar10 = *(undefined4 *)(uRam00000054 + iVar6);
        puVar10[1] = uVar7;
      }
      iVar6 = (*pcRam00000240)(0,*(int *)(uRam00000058 + uVar27 * 8) -
                                 *(int *)(uRam00000034 + (uint)uRam00000120 * 8),
                               *(int *)(iVar6 + uRam00000058 + 4) -
                               *(int *)(uRam00000034 + (uint)uRam00000120 * 8 + 4));
      (*pcRam0000024c)(0,0x48,uVar27,piVar18[1] - iVar6);
      uRam00000124 = (ushort)uVar21;
      uRam00000122 = uRam00000120;
      if ((int)((uint)bRam00000174 << 0x1f) < 0) {
        uRam00000120 = uRam00000124;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x3c:
    if (((int)piRam00000010 < iRam00000134) || ((ushort)uRam0000002c <= uRam00000120)) {
      if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
    }
    else {
      for (; 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
        piRam0000001c = (int *)((int)piRam0000001c - 1);
        uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
        uVar27 = uVar21 & 0xffff;
        if (uVar27 < (uRam00000050 & 0xffff)) {
          uVar21 = uVar21 & 0xffff;
          iVar6 = (*pcRam00000240)(0,*(int *)(uRam00000058 + uVar21 * 8) -
                                     *(int *)(uRam00000034 + (uint)uRam00000120 * 8),
                                   *(int *)(uRam00000058 + uVar21 * 8 + 4) -
                                   *(int *)(uRam00000034 + (uint)uRam00000120 * 8 + 4));
          (*pcRam0000024c)(0,0x48,uVar27,-iVar6);
        }
        else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      }
    }
    iRam00000134 = 1;
    piRam00000020 = piRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x3d:
    uRam0000013c = 2;
    pcRam0000023c = (code *)&UNK_0c13dc87;
    goto LAB_0c0c4b2a;
  case 0x3e:
  case 0x3f:
    FUN_0c0be138(0,piVar18);
    goto LAB_0c0c4b2a;
  case 0x40:
    bVar9 = *(byte *)(iRam00000168 + iRam0000016c + 1);
    if ((uRam00000014 + 1) - (int)piRam00000010 <= (uint)bVar9) goto code_r0x0c0c4f80;
    uVar21 = 0;
    puVar12 = (uint *)(piVar18 + -1);
    while (uVar21 = uVar21 + 1, (uVar21 & 0xffff) <= (uint)bVar9) {
      puVar12 = puVar12 + 1;
      *puVar12 = (uint)*(byte *)(iRam00000168 + uVar21 + iRam0000016c + 1);
    }
    piRam00000020 = (int *)((int)piRam00000020 + (uint)bVar9);
    goto LAB_0c0c4b2a;
  case 0x41:
    uVar21 = (uint)*(byte *)(iRam00000168 + iRam0000016c + 1);
    if (uVar21 < (uRam00000014 + 1) - (int)piRam00000010) {
      iRam0000016c = iRam0000016c + 2;
      piVar4 = piVar18 + uVar21;
      for (; piVar4 != piVar18; piVar18 = piVar18 + 1) {
        iVar6 = FUN_0c0bdab8(0);
        *piVar18 = iVar6;
      }
      cRam0000017c = '\0';
      piRam00000020 = (int *)((int)piRam00000020 + uVar21);
    }
    else {
code_r0x0c0c4f80:
      iRam0000000c = 0x82;
    }
    goto LAB_0c0c4b2a;
  case 0x42:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (uVar21 < uRam000001d8) {
      *(int *)(iRam000001dc + uVar21 * 4) = piVar18[1];
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x43:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (uVar21 < uRam000001d8) {
      *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4) =
           *(undefined4 *)(iRam000001dc + uVar21 * 4);
    }
    else {
      if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x44:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (uVar21 < uRam00000180) {
      (*pcRam0000025c)(0,uVar21,piVar18[1]);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x45:
    if (*(uint *)(uRam00000018 + (int)piRam0000001c * 4) < uRam00000180) {
      uVar7 = (*pcRam00000258)(0);
      *(undefined4 *)(uVar21 + (int)piVar4 * 4) = uVar7;
    }
    else {
      if (bRam00000235 != 0) goto code_r0x0c0c4c52;
      *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4) = 0;
    }
    goto LAB_0c0c4b2a;
  case 0x46:
  case 0x47:
    uVar27 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (uVar27 < (uRam00000074 & 0xffff)) {
      uVar22 = uRam00000078;
      if (unaff_r9 == 0x46) {
        uVar22 = uRam0000007c;
      }
      pcVar20 = pcRam00000244;
      if (unaff_r9 == 0x46) {
        pcVar20 = pcRam00000240;
      }
      uVar27 = (*pcVar20)(0,*(undefined4 *)(uVar22 + uVar27 * 8),
                          *(undefined4 *)(uVar27 * 8 + uVar22 + 4));
    }
    else {
      uVar27 = (uint)bRam00000235;
      if (uVar27 != 0) {
        uVar27 = 0;
        iRam0000000c = 0x86;
      }
    }
    *(uint *)(uVar21 + (int)piVar4 * 4) = uVar27;
    goto LAB_0c0c4b2a;
  case 0x48:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4) & 0xffff;
    if (uVar21 < (uRam00000074 & 0xffff)) {
      iVar6 = (*pcRam00000240)(0,*(undefined4 *)(uRam0000007c + uVar21 * 8),
                               *(undefined4 *)(uRam0000007c + uVar21 * 8 + 4));
      (*pcRam0000024c)(0,0x6c,uVar21,piVar18[1] - iVar6);
      if (sRam00000160 == 0) {
        puVar16 = (undefined4 *)(uRam00000078 + uVar21 * 8);
        puVar10 = (undefined4 *)(uRam0000007c + uVar21 * 8);
        uVar7 = puVar10[1];
        *puVar16 = *puVar10;
        puVar16[1] = uVar7;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x49:
  case 0x4a:
    FUN_0c0c4588(0,piVar18);
    goto LAB_0c0c4b2a;
  case 0x4b:
    uVar7 = (*pcRam00000254)(0);
    *(undefined4 *)(uVar21 + (int)piVar4 * 4) = uVar7;
    goto LAB_0c0c4b2a;
  case 0x4c:
    if (*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x23) {
      uVar7 = (*pcRam00000254)(0);
      *(undefined4 *)(uVar21 + (int)piVar4 * 4) = uVar7;
    }
    else {
      *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4) = uRam000000d8;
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
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         (uint)(*(int *)(uRam00000018 + (int)piRam0000001c * 4) < piVar18[1]);
    goto LAB_0c0c4b2a;
  case 0x51:
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         (uint)(*(int *)(uRam00000018 + (int)piRam0000001c * 4) <= piVar18[1]);
    goto LAB_0c0c4b2a;
  case 0x52:
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         (uint)(piVar18[1] < *(int *)(uRam00000018 + (int)piRam0000001c * 4));
    goto LAB_0c0c4b2a;
  case 0x53:
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         (uint)(piVar18[1] <= *(int *)(uRam00000018 + (int)piRam0000001c * 4));
    goto LAB_0c0c4b2a;
  case 0x54:
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         (uint)(*(int *)(uRam00000018 + (int)piRam0000001c * 4) == piVar18[1]);
    goto LAB_0c0c4b2a;
  case 0x55:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4) - piVar18[1];
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) = iVar6;
    goto LAB_0c0c4b2a;
  case 0x56:
    uVar27 = (*pcRam0000023c)(0,*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4),3);
    *(uint *)(uVar21 + (int)piVar4 * 4) = (uint)((uVar27 & 0x7f) == 0x40);
    goto LAB_0c0c4b2a;
  case 0x57:
    uVar27 = (*pcRam0000023c)(0,*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4),3);
    *(uint *)(uVar21 + (int)piVar4 * 4) = (uint)((uVar27 & 0x7f) == 0);
    goto LAB_0c0c4b2a;
  case 0x58:
    if (*(int *)(uRam00000018 + (int)piRam0000001c * 4) == 0) {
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
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if ((iVar6 != 0) && (iVar6 = piVar18[1], iVar6 != 0)) {
      iVar6 = 1;
    }
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) = iVar6;
    goto LAB_0c0c4b2a;
  case 0x5b:
    if (*(int *)(uRam00000018 + (int)piRam0000001c * 4) == 0) {
      iVar6 = piVar18[1];
      if (iVar6 != 0) {
        iVar6 = 1;
      }
    }
    else {
      iVar6 = 1;
    }
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) = iVar6;
    goto LAB_0c0c4b2a;
  case 0x5c:
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         (uint)(*(int *)(uRam00000018 + (int)piRam0000001c * 4) == 0);
    goto LAB_0c0c4b2a;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c0be3c0(0,piVar18);
    goto LAB_0c0c4b2a;
  case 0x5e:
    uRam00000150 = (ushort)*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x5f:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (uVar21 < 7) {
      uRam00000152 = (ushort)uVar21;
    }
    else {
      iRam0000000c = 0x84;
    }
    goto LAB_0c0c4b2a;
  case 0x60:
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) =
         *(int *)(uRam00000018 + (int)piRam0000001c * 4) + piVar18[1];
    goto LAB_0c0c4b2a;
  case 0x61:
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) =
         *(int *)(uRam00000018 + (int)piRam0000001c * 4) - piVar18[1];
    goto LAB_0c0c4b2a;
  case 0x62:
    uVar27 = piVar18[1];
    if (uVar27 == 0) {
      iRam0000000c = 0x85;
    }
    else {
      iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
      if (iVar6 < 0) {
        iVar13 = -1;
        iVar6 = -iVar6;
      }
      else {
        iVar13 = 1;
      }
      if ((int)uVar27 < 0) {
        uVar27 = -uVar27;
        iVar13 = -iVar13;
      }
      if (iVar6 + 0x40U < 0x20000) {
        uVar22 = iVar6 << 6;
code_r0x0c0c5c3e:
        uVar22 = uVar22 / uVar27;
      }
      else {
        FUN_0c0b526c(iVar6,0x40,0x24);
        uVar22 = uRam00000024;
        if (uRam00000028 == 0) goto code_r0x0c0c5c3e;
        uVar22 = FUN_0c0b529e(uRam00000028,uRam00000024,uVar27);
      }
      if (iVar13 == -1) {
        uVar22 = -uVar22;
      }
      *(uint *)(uVar21 + (int)piVar4 * 4) = uVar22;
    }
    goto LAB_0c0c4b2a;
  case 99:
    uVar7 = FUN_0c0b52e8(*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4),piVar18[1],0x40);
    *(undefined4 *)(uVar21 + (int)piVar4 * 4) = uVar7;
    goto LAB_0c0c4b2a;
  case 100:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    if (iVar6 < 0) {
      *(int *)(uRam00000018 + (int)piRam0000001c * 4) = -iVar6;
    }
    goto LAB_0c0c4b2a;
  case 0x65:
    *(int *)(uRam00000018 + (int)piRam0000001c * 4) =
         -*(int *)(uRam00000018 + (int)piRam0000001c * 4);
    goto LAB_0c0c4b2a;
  case 0x66:
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         *(uint *)(uRam00000018 + (int)piRam0000001c * 4) & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x67:
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) =
         *(int *)(uRam00000018 + (int)piRam0000001c * 4) + 0x3fU & 0xffffffc0;
    goto LAB_0c0c4b2a;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar7 = (*pcRam0000023c)(0,*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4),unaff_r9 & 3);
    *(undefined4 *)(uVar21 + (int)piVar4 * 4) = uVar7;
    goto LAB_0c0c4b2a;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar7 = FUN_0c0bdba2(0,*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4),unaff_r9 & 3);
    *(undefined4 *)(uVar21 + (int)piVar4 * 4) = uVar7;
    goto LAB_0c0c4b2a;
  case 0x70:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (uVar21 < uRam00000180) {
      uVar7 = FUN_0c0b50c8(piVar18[1],uRam00000108);
      *(undefined4 *)(iVar13 + uVar21 * 4) = uVar7;
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar6 = (*pcRam00000254)(0);
    uVar27 = *(uint *)(uVar21 + (int)piVar4 * 4);
    for (uVar21 = 1; uVar21 <= uVar27; uVar21 = uVar21 + 1) {
      if ((int)piRam0000001c < 2) {
        if (bRam00000235 != 0) {
          iRam0000000c = 0x81;
        }
        piRam0000001c = (int *)0x0;
        break;
      }
      piVar4 = (int *)((int)piRam0000001c - 2);
      uVar22 = *(uint *)(uRam00000018 + ((int)piRam0000001c - 1U) * 4);
      uVar17 = *(uint *)(uRam00000018 + (int)piVar4 * 4);
      piRam0000001c = piVar4;
      if (uVar22 < uRam00000180) {
        uVar11 = (uVar17 << 0x18) >> 0x1c;
        if (bRam00000174 == 0x74) {
          uVar11 = uVar11 + 0x10;
        }
        else if (bRam00000174 == 0x75) {
          uVar11 = uVar11 + 0x20;
        }
        if (iVar6 == uVar11 + uRam00000150) {
          uVar17 = uVar17 & 0xf;
          iVar13 = uVar17 - 8;
          if (-1 < iVar13) {
            iVar13 = uVar17 - 7;
          }
          (*pcRam00000260)(0,uVar22,iVar13 << (6 - uRam00000152 & 0xff));
        }
      }
      else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
    }
    piRam00000020 = piRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x76:
    FUN_0c0bdd38(0,0x4000,*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4));
    uRam0000013c = 6;
    pcRam0000023c = (code *)&UNK_0c13dcb7;
    goto LAB_0c0c4b2a;
  case 0x77:
    FUN_0c0bdd38(0,0x2d41,*(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4));
    uRam0000013c = 7;
    pcRam0000023c = (code *)&UNK_0c13dcf3;
    goto LAB_0c0c4b2a;
  case 0x78:
    if (piVar18[1] != 0) {
      FUN_0c0bdf7c(0,piVar18);
    }
    goto LAB_0c0c4b2a;
  case 0x79:
    if (piVar18[1] == 0) {
      FUN_0c0bdf7c(0,piVar18);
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
      if ((int)piRam00000010 < iRam00000134) {
        if (bRam00000235 != 0) {
          iRam0000000c = 0x81;
        }
      }
      else {
        for (; 0 < iRam00000134; iRam00000134 = iRam00000134 + -1) {
          piRam0000001c = (int *)((int)piRam0000001c - 1);
          uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
          if ((uVar21 & 0xffff) < (uint)uRam00000098) {
            uVar21 = uVar21 & 0xffff;
            *(byte *)(iRam000000a8 + uVar21) = *(byte *)(iRam000000a8 + uVar21) ^ 1;
          }
          else if (bRam00000235 != 0) goto code_r0x0c0c4c52;
        }
      }
    }
    iRam00000134 = 1;
    piRam00000020 = piRam0000001c;
    goto LAB_0c0c4b2a;
  case 0x81:
    if (((*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x28) && (cRam00000267 != '\0')) &&
       ((cRam00000268 != '\0' && (cRam00000269 != '\0')))) goto LAB_0c0c4b2a;
    uVar14 = *(ushort *)(piVar18 + 1);
    if (((uint)uVar14 < (uint)uRam00000098) &&
       (uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4) & 0xffff, uVar21 < uRam00000098))
    {
      for (; (uVar21 & 0xffff) <= (uint)uVar14; uVar21 = uVar21 + 1) {
        *(byte *)(iRam000000a8 + uVar21) = *(byte *)(iRam000000a8 + uVar21) | 1;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x82:
    if ((((*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x28) && (cRam00000267 != '\0')) &&
        (cRam00000268 != '\0')) && (cRam00000269 != '\0')) goto LAB_0c0c4b2a;
    uVar14 = *(ushort *)(piVar18 + 1);
    if (((uint)uVar14 < (uint)uRam00000098) &&
       (uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4) & 0xffff, uVar21 < uRam00000098))
    {
      for (; (uVar21 & 0xffff) <= (uint)uVar14; uVar21 = uVar21 + 1) {
        *(byte *)(iRam000000a8 + uVar21) = *(byte *)(iRam000000a8 + uVar21) & 0xfe;
      }
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x85:
    uVar27 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    uVar21 = uVar27 & 0xff;
    if (uVar21 != 0xff) {
      if (uVar21 != 0) {
        if (((int)(uVar27 << 0x17) < 0) && (uRam00000100 <= uVar21)) {
          uRam00000155 = 1;
        }
        if ((*(int *)(uRam00000018 + (int)piRam0000001c * 4) << 0x16 < 0) && (cRam0000011d != '\0'))
        {
          uRam00000155 = 1;
        }
        if ((*(int *)(uRam00000018 + (int)piRam0000001c * 4) << 0x15 < 0) && (cRam0000011e != '\0'))
        {
          uRam00000155 = 1;
        }
        if ((*(int *)(uRam00000018 + (int)piRam0000001c * 4) << 0x14 < 0) && (uVar21 < uRam00000100)
           ) {
          uRam00000155 = 0;
        }
        if ((*(int *)(uRam00000018 + (int)piRam0000001c * 4) << 0x13 < 0) && (cRam0000011d != '\0'))
        {
          uRam00000155 = 0;
        }
        if ((-1 < *(int *)(uRam00000018 + (int)piRam0000001c * 4) << 0x12) || (cRam0000011e == '\0')
           ) goto LAB_0c0c4b2a;
      }
      uRam00000155 = 0;
      goto LAB_0c0c4b2a;
    }
    uRam00000155 = 1;
    goto LAB_0c0c4b2a;
  case 0x86:
  case 0x87:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (((uVar21 & 0xffff) < (uRam00000050 & 0xffff)) &&
       ((piVar18[1] & 0xffffU) < (uRam00000074 & 0xffff))) {
      uVar21 = uVar21 & 0xffff;
      uVar27 = piVar18[1] & 0xffff;
      iVar24 = *(int *)(uRam00000054 + uVar21 * 8 + 4);
      iVar8 = *(int *)(uRam00000078 + uVar27 * 8 + 4);
      iVar13 = *(int *)(uRam00000054 + uVar21 * 8) - *(int *)(uRam00000078 + uVar27 * 8);
      iVar6 = iVar24 - iVar8;
      if ((iVar13 == 0) && (iVar6 == 0)) {
        unaff_r9 = 0;
        iVar13 = 0x4000;
      }
      iVar5 = iVar13;
      if ((unaff_r9 & 1) != 0) {
        iVar5 = iVar8 - iVar24;
        iVar6 = iVar13;
      }
      FUN_0c476c90(iVar5,iVar6,0x126);
      iVar8 = *(int *)(uVar27 * 8 + uRam0000007c + 4);
      iVar24 = *(int *)(uVar21 * 8 + uRam00000058 + 4);
      iVar13 = *(int *)(uRam00000058 + uVar21 * 8) - *(int *)(uRam0000007c + uVar27 * 8);
      iVar6 = iVar24 - iVar8;
      if ((iVar13 == 0) && (iVar6 == 0)) {
        unaff_r9 = 0;
        iVar13 = 0x4000;
      }
      iVar5 = iVar13;
      if ((unaff_r9 & 1) != 0) {
        iVar5 = iVar8 - iVar24;
        iVar6 = iVar13;
      }
      FUN_0c476c90(iVar5,iVar6,0x12a);
      FUN_0c0bde2c(0);
      goto LAB_0c0c4b2a;
    }
    break;
  case 0x88:
    uVar22 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    uVar27 = *(uint *)(*(int *)(iRam00000000 + 0x60) + 0x40);
    uVar21 = uVar27;
    if ((uVar22 & 1) == 0) {
      uVar21 = 0;
    }
    if (((int)(uVar22 << 0x1e) < 0) && (cRam0000011d != '\0')) {
      uVar21 = uVar21 | 0x100;
    }
    if (((int)(uVar22 << 0x1d) < 0) && (cRam0000011e != '\0')) {
      uVar21 = uVar21 | 0x200;
    }
    if (((int)(uVar22 << 0x1c) < 0) && (*(int *)(iRam00000000 + 0x2e0) != 0)) {
      uVar21 = uVar21 | 0x400;
    }
    if (((int)(uVar22 << 0x1a) < 0) && (cRam00000264 != '\0')) {
      uVar21 = uVar21 | 0x1000;
    }
    if ((uVar27 == 0x28) && (cRam00000265 != '\0')) {
      if ((int)(uVar22 << 0x19) < 0) {
        uVar21 = uVar21 | 0x2000;
      }
      if (((int)(uVar22 << 0x17) < 0) && (cRam00000266 != '\0')) {
        uVar21 = uVar21 | 0x8000;
      }
      if ((int)(uVar22 << 0x15) < 0) {
        uVar21 = uVar21 | 0x20000;
      }
      if ((int)(uVar22 << 0x14) < 0) {
        uVar21 = uVar21 | 0x40000;
      }
      if (((int)(uVar22 << 0x13) < 0) && (cRam0000026a != '\0')) {
        uVar21 = uVar21 | 0x80000;
      }
    }
    *(uint *)(uRam00000018 + (int)piRam0000001c * 4) = uVar21;
    goto LAB_0c0c4b2a;
  case 0x89:
    if (iRam00000164 == 3) {
      iRam0000000c = 0x9c;
    }
    else {
      piVar25 = piRam000001a4;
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
        for (; piVar25 < piRam000001a4 + uRam0000019c * 6; piVar25 = piVar25 + 6) {
          if (piVar25[3] == *piVar18) goto code_r0x0c0c61a8;
        }
        if (piRam000001a4 + uRam0000019c * 6 == piVar25) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
        uVar27 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
        if (0xff < uVar27) goto code_r0x0c0c618a;
        piVar25[3] = uVar27;
        piVar25[1] = iRam0000016c + 1;
        *piVar25 = iRam00000164;
        *(undefined1 *)(piVar25 + 4) = 1;
        uVar21 = *(uint *)(uVar21 + (int)piVar4 * 4);
        if (uRam000001ac < uVar21) {
          uRam000001ac = uVar21 & 0xff;
        }
        do {
          iVar6 = gpu_draw_img_decoded(0);
          if (iVar6 != 0) goto LAB_0c0c4b2a;
          if (bRam00000174 == 0x2d) {
            piVar25[2] = iRam0000016c;
            goto LAB_0c0c4b2a;
          }
        } while ((bRam00000174 != 0x89) && (bRam00000174 != 0x2c));
code_r0x0c0c5118:
        iRam0000000c = 0x89;
      }
    }
    goto LAB_0c0c4b2a;
  case 0x8a:
    iVar6 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
    iVar13 = piVar18[1];
    piVar18[1] = piVar18[2];
    piVar18[2] = iVar6;
    *(int *)(uVar21 + (int)piVar4 * 4) = iVar13;
    goto LAB_0c0c4b2a;
  case 0x8b:
    if (*(int *)(uRam00000018 + (int)piRam0000001c * 4) < piVar18[1]) {
      *(int *)(uRam00000018 + (int)piRam0000001c * 4) = piVar18[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8c:
    if (piVar18[1] < *(int *)(uRam00000018 + (int)piRam0000001c * 4)) {
      *(int *)(uRam00000018 + (int)piRam0000001c * 4) = piVar18[1];
    }
    goto LAB_0c0c4b2a;
  case 0x8d:
    uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
    if (-1 < (int)uVar21) {
      uRam00000158 = uVar21 & 0xffff;
    }
    goto LAB_0c0c4b2a;
  case 0x8e:
    uVar21 = piVar18[1] - 1;
    if (uVar21 < 3) {
      iVar13 = *(int *)(uRam00000018 + (int)piRam0000001c * 4);
      iVar6 = 1 << (uVar21 & 0xff);
      if ((iVar13 == 0) || (iVar13 == iVar6)) {
        bRam00000154 = bRam00000154 & ~(byte)iVar6 | (byte)iVar13;
        if ((piVar18[1] == 3) && (*(int *)(*(int *)(iRam00000000 + 0x60) + 0x40) == 0x28)) {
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
    puVar12 = *(uint **)(iRam00000000 + 0x2e0);
    if (puVar12 == (uint *)0x0) goto LAB_0c0c62ee;
    uVar21 = *puVar12;
    if (uVar21 < (uRam00000014 + 1) - (int)piRam00000010) {
      uVar27 = puVar12[2];
      if (uVar27 == 0) {
        piVar4 = piVar18 + uVar21;
        for (; piVar4 != piVar18; piVar18 = piVar18 + 1) {
          *piVar18 = 0;
        }
      }
      else {
        for (uVar22 = 0; uVar21 != uVar22; uVar22 = uVar22 + 1) {
          piVar18[uVar22] = *(int *)(uVar27 + uVar22 * 4) >> 2;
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
      *(undefined4 *)(uRam00000018 + (int)piRam0000001c * 4) = 0x11;
    }
    goto LAB_0c0c4b2a;
  default:
    if (0xdf < unaff_r9) {
      lvx_font_create(0,piVar18);
      goto LAB_0c0c4b2a;
    }
    if (0xbf < unaff_r9) {
      uVar21 = *(uint *)(uRam00000018 + (int)piRam0000001c * 4);
      uVar27 = (uint)uRam00000120;
      if (((uVar21 & 0xffff) < (uRam00000050 & 0xffff)) && (uVar27 < (uRam0000002c & 0xffff))) {
        uVar22 = uVar21 & 0xffff;
        iVar13 = uVar22 * 8;
        if ((sRam0000015c == 0) || (sRam0000015e == 0)) {
          iVar6 = *(int *)(uRam00000054 + iVar13 + 4) - *(int *)(uVar27 * 8 + uRam00000030 + 4);
          iVar8 = *(int *)(uRam00000054 + uVar22 * 8) - *(int *)(uRam00000030 + uVar27 * 8);
LAB_0c0c639c:
          iVar6 = (*pcRam00000244)(0,iVar8,iVar6);
        }
        else {
          iVar24 = uVar27 * 8 + uRam00000038;
          if (iRam000000e0 != iRam000000e4) {
            piRam00000010 = (int *)(uRam0000005c + iVar13);
            iVar8 = FUN_0c0b50c8();
            iVar6 = FUN_0c0b50c8(piRam00000010[1] - *(int *)(iVar24 + 4),iVar6);
            goto LAB_0c0c639c;
          }
          uVar7 = (*pcRam00000244)(0,*(int *)(uRam0000005c + uVar22 * 8) -
                                     *(int *)(uRam00000038 + uVar27 * 8),
                                   ((int *)(uRam0000005c + iVar13))[1] - *(int *)(iVar24 + 4));
          iVar6 = FUN_0c0b50c8(uVar7,iRam000000e0);
        }
        iVar8 = iVar6;
        if ((((0 < iRam00000148) && (iVar6 < iRam00000148 + iRam0000014c)) &&
            (iRam0000014c - iRam00000148 < iVar6)) && (iVar8 = iRam0000014c, iVar6 < 0)) {
          iVar8 = -iRam0000014c;
        }
        if ((int)((uint)bRam00000174 << 0x1d) < 0) {
          iVar6 = (*pcRam0000023c)(0,iVar8);
        }
        else {
          iVar6 = FUN_0c0bdba2(0,iVar8,bRam00000174 & 3);
        }
        if ((int)((uint)bRam00000174 << 0x1c) < 0) {
          if (iVar8 < 0) {
            if (iVar6 + iRam00000138 < 0 == SBORROW4(iVar6,-iRam00000138)) {
              iVar6 = -iRam00000138;
            }
          }
          else if (iVar6 < iRam00000138) {
            iVar6 = iRam00000138;
          }
        }
        iVar13 = (*pcRam00000240)(0,*(int *)(uRam00000058 + uVar22 * 8) -
                                    *(int *)(uRam00000034 + (uint)uRam00000120 * 8),
                                  *(int *)(iVar13 + uRam00000058 + 4) -
                                  *(int *)(uRam00000034 + (uint)uRam00000120 * 8 + 4));
        (*pcRam0000024c)(0,0x48,uVar21 & 0xffff,iVar6 - iVar13);
      }
      else if (bRam00000235 != 0) {
        iRam0000000c = 0x86;
      }
      uRam00000122 = uRam00000120;
      uRam00000124 = (ushort)uVar21;
      if ((int)((uint)bRam00000174 << 0x1b) < 0) {
        uRam00000120 = uRam00000124;
      }
      goto LAB_0c0c4b2a;
    }
    if (0xb7 < unaff_r9) {
      uVar21 = unaff_r9 - 0xb7 & 0xffff;
      if ((uRam00000014 + 1) - (int)piRam00000010 <= uVar21) goto LAB_0c0c62ba;
      uVar27 = 0;
      iRam0000016c = iRam0000016c + 1;
      do {
        iVar6 = FUN_0c0bdab8(0);
        piVar18[uVar27] = iVar6;
        uVar27 = uVar27 + 1;
      } while ((uVar27 & 0xffff) < uVar21);
      cRam0000017c = '\0';
      goto LAB_0c0c4b2a;
    }
    if (unaff_r9 < 0xb0) goto LAB_0c0c62ee;
    uVar21 = unaff_r9 - 0xaf & 0xffff;
    if (uVar21 < (uRam00000014 + 1) - (int)piRam00000010) {
      uVar27 = 1;
      puVar12 = (uint *)(piVar18 + -1);
      do {
        iVar6 = iRam00000168 + uVar27;
        uVar27 = uVar27 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = (uint)*(byte *)(iVar6 + iRam0000016c);
      } while ((uVar27 & 0xffff) <= uVar21);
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
  uVar28 = FUN_0c0bee94(0,(short)piVar18[1],*(undefined2 *)(uRam00000018 + (int)piRam0000001c * 4),
                        0x12e);
  uVar7 = (undefined4)((ulonglong)uVar28 >> 0x20);
  if ((int)uVar28 == 0) goto code_r0x0c0c4b24;
  goto LAB_0c0c4b2a;
}


