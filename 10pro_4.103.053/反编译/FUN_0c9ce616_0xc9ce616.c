// FUN_0c9ce616 @ 0xc9ce616  (thumb)

undefined4 FUN_0c9ce616(undefined4 param_1,byte *param_2)

{
  ushort *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  ushort *unaff_r4;
  int unaff_r5;
  undefined4 uVar24;
  byte *pbVar25;
  uint uVar26;
  uint *puVar27;
  int iVar28;
  int unaff_r7;
  uint uVar29;
  int unaff_r8;
  int iVar30;
  int unaff_r9;
  uint *puVar31;
  bool bVar32;
  byte *in_stack_00000004;
  uint in_stack_00000008;
  uint *puStack00000010;
  uint in_stack_00000014;
  undefined1 *puStack00000018;
  undefined4 in_stack_0000006c;
  ushort in_stack_00000070;
  uint in_stack_00000074;
  undefined4 in_stack_00000084;
  int in_stack_00000088;
  undefined4 in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
  undefined4 in_stack_00000098;
  int in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 *in_stack_000000a4;
  undefined4 in_stack_000000a8;
  int in_stack_000000ac;
  undefined4 in_stack_000000b0;
  
code_r0x0c9ce616:
  puVar1 = (ushort *)(param_2 + 2);
  param_2 = param_2 + 4;
  pbVar16 = param_2 + (((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) - 2);
  for (; param_2 < pbVar16; param_2 = param_2 + (uVar11 + 1) * 0x40 + 1) {
    bVar7 = *param_2;
    uVar11 = (int)(uint)bVar7 >> 4;
    uVar22 = bVar7 & 0xc;
    if (((bVar7 & 0xc) != 0) || (bVar7 = bVar7 >> 4, 1 < uVar11)) goto LAB_0c9ce9ec;
    do {
      bRam201211e0 = bVar7;
      iVar19 = uVar22 + 1;
      uVar26 = (uint)param_2[iVar19];
      unaff_r8 = unaff_r8 + 1;
      if (uVar11 != 0) {
        iVar10 = uVar22 + 2;
        uVar22 = uVar22 + 1;
        uVar26 = (uint)CONCAT11(param_2[iVar19],param_2[iVar10]);
      }
      *(uint *)(unaff_r8 * 4 + 0x201211e0) = uVar26;
    } while ((unaff_r8 < 0x100) && (uVar22 = uVar22 + 1, bVar7 = bRam201211e0, (int)uVar22 < 0x40));
  }
LAB_0c9ce346:
  if (param_2 < in_stack_00000004) {
    if ((*param_2 != 0xff) || (bVar7 = param_2[1], 0xfd < (byte)(bVar7 - 1))) {
      param_2 = param_2 + 1;
      goto LAB_0c9ce346;
    }
    if (0xdd < bVar7) {
      if (bVar7 < 0xf0) {
        if (0xdf < bVar7) {
LAB_0c9ce4a6:
          param_2 = param_2 + ((*(ushort *)(param_2 + 2) & 0xff) << 8 |
                              (uint)(*(ushort *)(param_2 + 2) >> 8)) + 2;
          goto LAB_0c9ce346;
        }
      }
      else if (bVar7 == 0xfe) goto LAB_0c9ce4a6;
FUN_0c9ce392:
      param_2 = param_2 + 2;
      goto LAB_0c9ce346;
    }
    if (0xcf < bVar7) {
      switch(bVar7) {
      case 0xd0:
      case 0xd1:
      case 0xd2:
      case 0xd3:
      case 0xd4:
      case 0xd5:
      case 0xd6:
      case 0xd7:
        param_2 = param_2 + 2;
        unaff_r9 = unaff_r9 + 1;
        goto LAB_0c9ce346;
      default:
        goto FUN_0c9ce392;
      case 0xd9:
        *(undefined1 *)(unaff_r7 + unaff_r5) = 0xff;
        *(undefined1 *)(unaff_r7 + unaff_r5 + 1) = 0xd9;
        unaff_r5 = unaff_r5 + 2;
        goto LAB_0c9ce532;
      case 0xda:
        uVar11 = (uint)(*(ushort *)(param_2 + 2) >> 8);
        uVar22 = (*(ushort *)(param_2 + 2) & 0xff) << 8 | uVar11;
        if ((uVar22 < 0xd) && ((int)((0x1500U >> uVar11) << 0x1f) < 0)) {
          bVar7 = param_2[4];
          pbVar16 = param_2;
          while (param_2 + (uint)bVar7 * 2 != pbVar16) {
            uVar11 = (uint)pbVar16[5];
            if (2 < (uVar11 - 1 & 0xff)) goto LAB_0c9ce9ec;
            bVar3 = pbVar16[6];
            *(char *)(uVar11 + 0x20121935) = (char)((int)(uint)bVar3 >> 4);
            *(byte *)(uVar11 + 0x20121932) = bVar3 & 0xf;
            pbVar16 = pbVar16 + 2;
          }
          param_2 = param_2 + (uint)bVar7 * 2 + 8;
        }
        else {
          param_2 = param_2 + uVar22 + 2;
        }
        while( true ) {
          while( true ) {
            if (in_stack_00000004 <= param_2) goto LAB_0c9ce532;
            if (*param_2 == 0xff) break;
            *(byte *)(unaff_r7 + unaff_r5) = *param_2;
            param_2 = param_2 + 1;
            unaff_r5 = unaff_r5 + 1;
          }
          if (((byte)(param_2[1] + 0x40) < 0x3f) && ((param_2[1] & 0xf8) != 0xd0)) break;
          *(undefined1 *)(unaff_r7 + unaff_r5) = 0xff;
          bVar7 = param_2[1];
          *(byte *)(unaff_r7 + unaff_r5 + 1) = bVar7;
          unaff_r5 = unaff_r5 + 2;
          if ((bVar7 & 0xf8) == 0xd0) {
            unaff_r9 = unaff_r9 + 1;
          }
          param_2 = param_2 + 2;
        }
        goto LAB_0c9ce346;
      case 0xdb:
        goto code_r0x0c9ce616;
      case 0xdd:
        in_stack_00000008 =
             (*(ushort *)(param_2 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 4) >> 8);
        goto LAB_0c9ce4a6;
      }
    }
    if (bVar7 < 0xc4) {
      if (bVar7 < 0xc0) goto FUN_0c9ce392;
      if (param_2[4] != 8) goto LAB_0c9ce9ec;
      uRam201211d2 = (ushort)((*(ushort *)(param_2 + 5) & 0xff) << 8) |
                     *(ushort *)(param_2 + 5) >> 8;
      uRam201211d0 = (ushort)((*(ushort *)(param_2 + 7) & 0xff) << 8) |
                     *(ushort *)(param_2 + 7) >> 8;
      if (param_2[9] != 3) goto LAB_0c9ce9ec;
      pbVar16 = (byte *)0x2012192f;
      pbVar25 = param_2 + 0x16;
      pbVar21 = param_2 + 0xd;
      do {
        param_2 = pbVar21;
        if (2 < param_2[-3] - 1) goto LAB_0c9ce9ec;
        bVar7 = param_2[-2];
        pbVar16[10] = bVar7 & 0xf;
        pbVar16[0xd] = (byte)((int)(uint)bVar7 >> 4);
        pbVar16 = pbVar16 + 1;
        *pbVar16 = param_2[-1];
        pbVar21 = param_2 + 3;
      } while (pbVar25 != param_2 + 3);
    }
    else {
      uVar11 = 1 << (uint)(byte)(bVar7 + 0x3c);
      if ((uVar11 & 0xeee) != 0) goto LAB_0c9ce4a6;
      if ((uVar11 & 0x110) != 0) goto LAB_0c9ce9ec;
      pbVar16 = param_2 + 4;
      iVar19 = ((*(ushort *)(param_2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 2) >> 8)) - 2;
      param_2 = pbVar16;
      while (param_2 < pbVar16 + iVar19) {
        bVar7 = *param_2;
        uVar11 = (uint)bVar7;
        uVar22 = uVar11 & 0xe;
        if (((bVar7 & 0xe) != 0) || (1 < (uint)((int)uVar11 >> 4))) goto LAB_0c9ce9ec;
        uVar26 = (int)uVar11 >> 4 | (uVar11 & 0xf) << 1;
        iVar10 = uVar26 * 0xd3;
        *(byte *)(iVar10 + 0x201215e5) = bVar7 >> 4;
        *(char *)(iVar10 + 0x201215e4) = (char)(uVar11 & 0xf);
        pbVar25 = param_2 + 0x11;
        pbVar21 = param_2 + 1;
        puVar15 = (undefined4 *)(iVar10 + 0x201215e6);
        do {
          pbVar20 = pbVar21 + 4;
          *puVar15 = *(undefined4 *)pbVar21;
          pbVar21 = pbVar20;
          puVar15 = puVar15 + 1;
        } while (pbVar20 != pbVar25);
        iVar13 = 0;
        pbVar21 = (byte *)(iVar10 + 0x201215e5);
        do {
          pbVar21 = pbVar21 + 1;
          iVar13 = iVar13 + 1;
          uVar11 = *pbVar21 + uVar22;
          uVar22 = uVar11 & 0xff;
        } while (iVar13 != 0x10);
        iVar13 = uVar26 * 0xd3;
        *(char *)(iVar13 + 0x201216b6) = (char)uVar11;
        if ((iVar19 - ((int)pbVar25 - (int)pbVar16) < (int)uVar22) || (0xc0 < uVar22))
        goto LAB_0c9ce9ec;
        func_0x0cbbb388(iVar10 + 0x201215f6,pbVar25);
        param_2 = pbVar25 + *(byte *)(iVar13 + 0x201216b6);
      }
    }
    goto LAB_0c9ce346;
  }
LAB_0c9ce532:
  if (unaff_r9 < 1) {
    uRam20121940 = 0;
  }
  else {
    uRam20121940 = in_stack_00000008 & ~((int)in_stack_00000008 >> 0x1f);
  }
  iRam201211dc = unaff_r5;
  if (cRam20121939 == '\x01') {
    if (cRam2012193c == '\x01') {
      cRam201211d4 = '\x02';
    }
    else {
      if (cRam2012193c != '\x02') {
LAB_0c9ce9ec:
        uVar24 = 3;
LAB_0c9ce9be:
        if (iRam20121944 != 0) {
          FUN_0c9cb320();
        }
        return uVar24;
      }
      cRam201211d4 = '\0';
    }
  }
  else {
    if ((cRam20121939 != '\x02') || (cRam2012193c != '\x02')) goto LAB_0c9ce9ec;
    cRam201211d4 = '\x01';
  }
  uVar11 = (uint)uRam201211d0;
  in_stack_0000006c._1_1_ = cRam201211d4;
  if (cRam201211d4 == '\x01') {
    uVar11 = uVar11 + 0xf & 0xfff0;
    uVar22 = uRam201211d2 + 0xf & 0xfff0;
    in_stack_00000090 = (int)(uVar22 * uVar11 * 3) >> 1;
  }
  else {
    uVar22 = uRam201211d2 + 7 & 0xfff8;
    if (cRam201211d4 == '\x02') {
      uVar11 = uVar11 + 7 & 0xfff8;
      in_stack_00000090 = uVar22 * uVar11 * 3;
    }
    else {
      uVar11 = uVar11 + 0xf & 0xfff0;
      in_stack_0000006c._1_1_ = '\0';
      in_stack_00000090 = uVar22 * uVar11 * 2;
    }
  }
  iVar19 = 3;
  in_stack_00000070 = (ushort)uVar22;
  in_stack_0000006c._2_2_ = (ushort)uVar11;
  in_stack_00000088 = unaff_r5;
  in_stack_00000074 = uRam20121940;
  puVar14 = (undefined1 *)0x2012192f;
  puVar17 = (undefined1 *)((int)&stack0x00000074 + 3);
  do {
    iVar19 = iVar19 + -1;
    puVar17[1] = puVar14[1];
    puVar17[5] = puVar14[4];
    puVar17[9] = puVar14[7];
    iVar13 = in_stack_000000ac;
    puVar15 = in_stack_000000a4;
    iVar10 = in_stack_0000009c;
    puVar14 = puVar14 + 1;
    puVar17 = puVar17 + 1;
  } while (iVar19 != 0);
  if (((in_stack_0000009c != 0) && (in_stack_000000a4 != (undefined4 *)0x0)) &&
     (in_stack_000000ac != 0)) {
    puVar18 = (undefined4 *)(in_stack_0000009c + -4);
    do {
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
    } while ((undefined4 *)(in_stack_0000009c + 0xfc) != puVar18);
    puVar18 = (undefined4 *)(in_stack_000000ac + -4);
    do {
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
    } while ((undefined4 *)(in_stack_000000ac + 0x53c) != puVar18);
    puVar18 = in_stack_000000a4 + -1;
    do {
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
    } while (in_stack_000000a4 + 0xf != puVar18);
    iVar19 = in_stack_0000009c + 0x40;
    uVar11 = 0;
LAB_0c9ce826:
    uVar26 = uVar11 * 2;
    uVar22 = 0;
    do {
      iVar8 = (uVar26 | uVar22) * 0xd3;
      uVar29 = uVar26 | 1;
      if (uVar22 == 0) {
LAB_0c9ce850:
        if ((uVar29 & 0xfffffffd) == 0) {
          iVar12 = 0;
          uVar29 = 0;
        }
        else {
          iVar12 = 0xa2;
        }
      }
      else {
        if (uVar11 != 1) {
          uVar29 = 0;
          goto LAB_0c9ce850;
        }
        iVar12 = 0xae;
        uVar29 = uVar26;
      }
      puStack00000010 = (uint *)(iVar10 + uVar29 * 0x40);
      puVar31 = puStack00000010;
      do {
        puVar27 = puVar31 + 1;
        *puVar31 = 0xff;
        puVar31 = puVar27;
      } while ((uint *)(iVar19 + uVar29 * 0x40) != puVar27);
      pbVar16 = (byte *)(iVar8 + 0x201215e5);
      iVar23 = 0;
      iVar28 = 0;
      puStack00000018 = &stack0x0000002c + uVar29 * 0x10;
      do {
        *puStack00000018 = (char)iVar28;
        *puStack00000010 = iVar12 - iVar28 & 0x1ff;
        pbVar16 = pbVar16 + 1;
        if (*pbVar16 != 0) {
          puVar31 = (uint *)(iVar13 + iVar12 * 4);
          pbVar21 = (byte *)(iVar23 + iVar8 + 0x201215f5);
          for (iVar30 = 0; in_stack_00000008 = iVar23 + 1, iVar30 < (int)(uint)*pbVar16;
              iVar30 = iVar30 + 1) {
            pbVar21 = pbVar21 + 1;
            uVar29 = (uint)*pbVar21;
            if (uVar22 == 0) {
              uVar29 = uVar29 & 0xf;
              if (uVar11 == 1) {
                uVar29 = uVar29 << 4;
              }
              uVar29 = uVar29 | *puVar31;
            }
            *puVar31 = uVar29;
            puVar31 = puVar31 + 1;
            iVar23 = in_stack_00000008;
          }
          iVar28 = iVar28 + iVar30;
          iVar12 = iVar12 + iVar30;
        }
        iVar28 = iVar28 << 1;
        puStack00000010 = puStack00000010 + 1;
        puStack00000018 = puStack00000018 + 1;
      } while ((byte *)(iVar8 + 0x201215f5) != pbVar16);
      if (uVar22 != 0) goto code_r0x0c9ce8d2;
      uVar22 = 1;
    } while( true );
  }
LAB_0c9ce704:
  in_stack_000000a0 = 0x100;
  in_stack_000000a8 = 0x40;
  in_stack_000000b0 = 0x540;
  puVar15 = (undefined4 *)0x201211e0;
  puVar18 = (undefined4 *)(in_stack_00000094 + -4);
  do {
    puVar15 = puVar15 + 1;
    puVar18 = puVar18 + 1;
    *puVar18 = *puVar15;
  } while (puVar18 != (undefined4 *)(in_stack_00000094 + 0x1fc));
  in_stack_00000098 = 0x200;
  func_0x0cbbb250();
  func_0x0cbbae28(1,in_stack_00000084,in_stack_00000088);
  iVar19 = FUN_0c9de030(&stack0x0000006c);
  if (iVar19 == 0) {
    iVar19 = FUN_0c9ce200();
    if (iVar19 == 0) {
      FUN_0c9de540();
      func_0x0cbbb4d0(1,in_stack_0000008c,in_stack_00000090);
      uVar9 = uRam201211d0;
      unaff_r4[3] = in_stack_0000006c._2_2_;
      *unaff_r4 = uVar9;
      unaff_r4[1] = uRam201211d2;
      *(char *)(unaff_r4 + 2) = cRam201211d4;
      unaff_r4[4] = in_stack_00000070;
      *(int *)(unaff_r4 + 8) = in_stack_00000090;
      uVar24 = 0;
      if (in_stack_00000014 < 6) {
        cVar2 = (char)unaff_r4[5];
        if (cVar2 == '\x01') {
          FUN_0c9ce12c(*(undefined4 *)(unaff_r4 + 6));
        }
        else if (cVar2 == '\x02') {
          FUN_0c9ce166(*(undefined4 *)(unaff_r4 + 6));
        }
        else {
          if (cVar2 != '\x03') goto LAB_0c9ce9be;
          FUN_0c9ce1a0(*(undefined4 *)(unaff_r4 + 6));
        }
        func_0x0cbbae28(1,*(undefined4 *)(unaff_r4 + 6),*(undefined4 *)(unaff_r4 + 8));
      }
    }
    else {
      FUN_0c9de540();
      uVar24 = 2;
    }
  }
  else {
    uVar24 = 4;
  }
  goto LAB_0c9ce9be;
code_r0x0c9ce8d2:
  bVar32 = uVar11 != 0;
  uVar11 = uVar22;
  if (bVar32) goto LAB_0c9ce916;
  goto LAB_0c9ce826;
LAB_0c9ce916:
  puVar18 = puVar15 + 0x10;
  pbVar16 = &stack0x0000002c;
  do {
    uVar11 = pbVar16[2] & 7 | (pbVar16[1] & 3 | (*pbVar16 & 1) << 2) << 3;
    bVar7 = pbVar16[8];
    bVar6 = pbVar16[0xc];
    bVar3 = pbVar16[9];
    puVar15[2] = (uint)pbVar16[7] |
                 (pbVar16[6] & 0x7f |
                 (pbVar16[5] & 0x3f |
                 (pbVar16[4] & 0x1f | (pbVar16[3] & 0xf | uVar11 << 4) << 5) << 6) << 7) << 8;
    bVar4 = pbVar16[10];
    puVar15[3] = (int)uVar11 >> 2;
    bVar5 = pbVar16[0xb];
    *puVar15 = CONCAT31(CONCAT21(CONCAT11(bVar6,pbVar16[0xd]),pbVar16[0xe]),pbVar16[0xf]);
    puVar15[1] = CONCAT31(CONCAT21(CONCAT11(bVar7,bVar3),bVar4),bVar5);
    puVar15 = puVar15 + 4;
    pbVar16 = pbVar16 + 0x10;
  } while (puVar18 != puVar15);
  goto LAB_0c9ce704;
}


