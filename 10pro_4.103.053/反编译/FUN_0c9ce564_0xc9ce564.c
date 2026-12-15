// FUN_0c9ce564 @ 0xc9ce564  (thumb)

undefined4 FUN_0c9ce564(undefined4 param_1,byte *param_2)

{
  ushort *puVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  ushort *unaff_r4;
  int unaff_r5;
  undefined4 uVar23;
  byte *pbVar24;
  uint *puVar25;
  int iVar26;
  int unaff_r7;
  uint uVar27;
  int unaff_r8;
  int iVar28;
  int unaff_r9;
  uint *puVar29;
  byte *pbVar30;
  uint uVar31;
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
  
code_r0x0c9ce564:
  uVar19 = (uint)(*(ushort *)(param_2 + 2) >> 8);
  uVar18 = (*(ushort *)(param_2 + 2) & 0xff) << 8 | uVar19;
  if ((uVar18 < 0xd) && ((int)((0x1500U >> uVar19) << 0x1f) < 0)) {
    bVar2 = param_2[4];
    pbVar30 = param_2;
    while (param_2 + (uint)bVar2 * 2 != pbVar30) {
      uVar19 = (uint)pbVar30[5];
      if (2 < (uVar19 - 1 & 0xff)) goto LAB_0c9ce9ec;
      bVar4 = pbVar30[6];
      *(char *)(uVar19 + 0x20121935) = (char)((int)(uint)bVar4 >> 4);
      *(byte *)(uVar19 + 0x20121932) = bVar4 & 0xf;
      pbVar30 = pbVar30 + 2;
    }
    param_2 = param_2 + (uint)bVar2 * 2 + 8;
  }
  else {
    param_2 = param_2 + uVar18 + 2;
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
    bVar2 = param_2[1];
    *(byte *)(unaff_r7 + unaff_r5 + 1) = bVar2;
    unaff_r5 = unaff_r5 + 2;
    if ((bVar2 & 0xf8) == 0xd0) {
      unaff_r9 = unaff_r9 + 1;
    }
    param_2 = param_2 + 2;
  }
LAB_0c9ce346:
  do {
    while( true ) {
      if (in_stack_00000004 <= param_2) goto LAB_0c9ce532;
      if ((*param_2 == 0xff) && (bVar2 = param_2[1], (byte)(bVar2 - 1) < 0xfe)) break;
      param_2 = param_2 + 1;
    }
    if (0xdd < bVar2) {
      if (bVar2 < 0xf0) {
        if (0xdf < bVar2) {
LAB_0c9ce4a6:
          param_2 = param_2 + ((*(ushort *)(param_2 + 2) & 0xff) << 8 |
                              (uint)(*(ushort *)(param_2 + 2) >> 8)) + 2;
          goto LAB_0c9ce346;
        }
      }
      else if (bVar2 == 0xfe) goto LAB_0c9ce4a6;
FUN_0c9ce392:
      param_2 = param_2 + 2;
      goto LAB_0c9ce346;
    }
    if (0xcf < bVar2) {
      switch(bVar2) {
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
        goto code_r0x0c9ce564;
      case 0xdb:
        puVar1 = (ushort *)(param_2 + 2);
        param_2 = param_2 + 4;
        pbVar30 = param_2 + (((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) - 2);
        for (; param_2 < pbVar30; param_2 = param_2 + (uVar19 + 1) * 0x40 + 1) {
          bVar2 = *param_2;
          uVar19 = (int)(uint)bVar2 >> 4;
          uVar18 = bVar2 & 0xc;
          if (((bVar2 & 0xc) != 0) || (bVar2 = bVar2 >> 4, 1 < uVar19)) goto LAB_0c9ce9ec;
          do {
            bRam201211e0 = bVar2;
            iVar20 = uVar18 + 1;
            uVar31 = (uint)param_2[iVar20];
            unaff_r8 = unaff_r8 + 1;
            if (uVar19 != 0) {
              iVar10 = uVar18 + 2;
              uVar18 = uVar18 + 1;
              uVar31 = (uint)CONCAT11(param_2[iVar20],param_2[iVar10]);
            }
            *(uint *)(unaff_r8 * 4 + 0x201211e0) = uVar31;
          } while ((unaff_r8 < 0x100) &&
                  (uVar18 = uVar18 + 1, bVar2 = bRam201211e0, (int)uVar18 < 0x40));
        }
        goto LAB_0c9ce346;
      case 0xdd:
        in_stack_00000008 =
             (*(ushort *)(param_2 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 4) >> 8);
        goto LAB_0c9ce4a6;
      }
    }
    if (bVar2 < 0xc4) {
      if (bVar2 < 0xc0) goto FUN_0c9ce392;
      if (param_2[4] != 8) goto LAB_0c9ce9ec;
      uRam201211d2 = (ushort)((*(ushort *)(param_2 + 5) & 0xff) << 8) |
                     *(ushort *)(param_2 + 5) >> 8;
      uRam201211d0 = (ushort)((*(ushort *)(param_2 + 7) & 0xff) << 8) |
                     *(ushort *)(param_2 + 7) >> 8;
      if (param_2[9] != 3) goto LAB_0c9ce9ec;
      pbVar30 = (byte *)0x2012192f;
      pbVar24 = param_2 + 0x16;
      pbVar22 = param_2 + 0xd;
      do {
        param_2 = pbVar22;
        if (2 < param_2[-3] - 1) goto LAB_0c9ce9ec;
        bVar2 = param_2[-2];
        pbVar30[10] = bVar2 & 0xf;
        pbVar30[0xd] = (byte)((int)(uint)bVar2 >> 4);
        pbVar30 = pbVar30 + 1;
        *pbVar30 = param_2[-1];
        pbVar22 = param_2 + 3;
      } while (pbVar24 != param_2 + 3);
    }
    else {
      uVar19 = 1 << (uint)(byte)(bVar2 + 0x3c);
      if ((uVar19 & 0xeee) != 0) goto LAB_0c9ce4a6;
      if ((uVar19 & 0x110) != 0) goto LAB_0c9ce9ec;
      pbVar30 = param_2 + 4;
      iVar20 = ((*(ushort *)(param_2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 2) >> 8)) - 2;
      param_2 = pbVar30;
      while (param_2 < pbVar30 + iVar20) {
        bVar2 = *param_2;
        uVar19 = (uint)bVar2;
        uVar18 = uVar19 & 0xe;
        if (((bVar2 & 0xe) != 0) || (1 < (uint)((int)uVar19 >> 4))) goto LAB_0c9ce9ec;
        uVar31 = (int)uVar19 >> 4 | (uVar19 & 0xf) << 1;
        iVar10 = uVar31 * 0xd3;
        *(byte *)(iVar10 + 0x201215e5) = bVar2 >> 4;
        *(char *)(iVar10 + 0x201215e4) = (char)(uVar19 & 0xf);
        pbVar24 = param_2 + 0x11;
        pbVar22 = param_2 + 1;
        puVar14 = (undefined4 *)(iVar10 + 0x201215e6);
        do {
          pbVar17 = pbVar22 + 4;
          *puVar14 = *(undefined4 *)pbVar22;
          pbVar22 = pbVar17;
          puVar14 = puVar14 + 1;
        } while (pbVar17 != pbVar24);
        iVar12 = 0;
        pbVar22 = (byte *)(iVar10 + 0x201215e5);
        do {
          pbVar22 = pbVar22 + 1;
          iVar12 = iVar12 + 1;
          uVar19 = *pbVar22 + uVar18;
          uVar18 = uVar19 & 0xff;
        } while (iVar12 != 0x10);
        iVar12 = uVar31 * 0xd3;
        *(char *)(iVar12 + 0x201216b6) = (char)uVar19;
        if ((iVar20 - ((int)pbVar24 - (int)pbVar30) < (int)uVar18) || (0xc0 < uVar18))
        goto LAB_0c9ce9ec;
        func_0x0cbbb388(iVar10 + 0x201215f6,pbVar24);
        param_2 = pbVar24 + *(byte *)(iVar12 + 0x201216b6);
      }
    }
  } while( true );
code_r0x0c9ce8d2:
  bVar32 = uVar19 != 0;
  uVar19 = uVar18;
  if (bVar32) goto LAB_0c9ce916;
  goto LAB_0c9ce826;
LAB_0c9ce916:
  puVar16 = puVar14 + 0x10;
  pbVar30 = &stack0x0000002c;
  do {
    uVar19 = pbVar30[2] & 7 | (pbVar30[1] & 3 | (*pbVar30 & 1) << 2) << 3;
    bVar2 = pbVar30[8];
    bVar7 = pbVar30[0xc];
    bVar4 = pbVar30[9];
    puVar14[2] = (uint)pbVar30[7] |
                 (pbVar30[6] & 0x7f |
                 (pbVar30[5] & 0x3f |
                 (pbVar30[4] & 0x1f | (pbVar30[3] & 0xf | uVar19 << 4) << 5) << 6) << 7) << 8;
    bVar5 = pbVar30[10];
    puVar14[3] = (int)uVar19 >> 2;
    bVar6 = pbVar30[0xb];
    *puVar14 = CONCAT31(CONCAT21(CONCAT11(bVar7,pbVar30[0xd]),pbVar30[0xe]),pbVar30[0xf]);
    puVar14[1] = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar4),bVar5),bVar6);
    puVar14 = puVar14 + 4;
    pbVar30 = pbVar30 + 0x10;
  } while (puVar16 != puVar14);
  goto LAB_0c9ce704;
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
      if (cRam2012193c != '\x02') goto LAB_0c9ce9ec;
      cRam201211d4 = '\0';
    }
  }
  else {
    if ((cRam20121939 != '\x02') || (cRam2012193c != '\x02')) {
LAB_0c9ce9ec:
      uVar23 = 3;
      goto LAB_0c9ce9be;
    }
    cRam201211d4 = '\x01';
  }
  uVar19 = (uint)uRam201211d0;
  in_stack_0000006c._1_1_ = cRam201211d4;
  if (cRam201211d4 == '\x01') {
    uVar19 = uVar19 + 0xf & 0xfff0;
    uVar18 = uRam201211d2 + 0xf & 0xfff0;
    in_stack_00000090 = (int)(uVar18 * uVar19 * 3) >> 1;
  }
  else {
    uVar18 = uRam201211d2 + 7 & 0xfff8;
    if (cRam201211d4 == '\x02') {
      uVar19 = uVar19 + 7 & 0xfff8;
      in_stack_00000090 = uVar18 * uVar19 * 3;
    }
    else {
      uVar19 = uVar19 + 0xf & 0xfff0;
      in_stack_0000006c._1_1_ = '\0';
      in_stack_00000090 = uVar18 * uVar19 * 2;
    }
  }
  iVar20 = 3;
  in_stack_00000070 = (ushort)uVar18;
  in_stack_0000006c._2_2_ = (ushort)uVar19;
  in_stack_00000088 = unaff_r5;
  in_stack_00000074 = uRam20121940;
  puVar13 = (undefined1 *)0x2012192f;
  puVar15 = (undefined1 *)((int)&stack0x00000074 + 3);
  do {
    iVar20 = iVar20 + -1;
    puVar15[1] = puVar13[1];
    puVar15[5] = puVar13[4];
    puVar15[9] = puVar13[7];
    iVar12 = in_stack_000000ac;
    puVar14 = in_stack_000000a4;
    iVar10 = in_stack_0000009c;
    puVar13 = puVar13 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar20 != 0);
  if (((in_stack_0000009c != 0) && (in_stack_000000a4 != (undefined4 *)0x0)) &&
     (in_stack_000000ac != 0)) {
    puVar16 = (undefined4 *)(in_stack_0000009c + -4);
    do {
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
    } while ((undefined4 *)(in_stack_0000009c + 0xfc) != puVar16);
    puVar16 = (undefined4 *)(in_stack_000000ac + -4);
    do {
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
    } while ((undefined4 *)(in_stack_000000ac + 0x53c) != puVar16);
    puVar16 = in_stack_000000a4 + -1;
    do {
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
    } while (in_stack_000000a4 + 0xf != puVar16);
    iVar20 = in_stack_0000009c + 0x40;
    uVar19 = 0;
LAB_0c9ce826:
    uVar31 = uVar19 * 2;
    uVar18 = 0;
    do {
      iVar8 = (uVar31 | uVar18) * 0xd3;
      uVar27 = uVar31 | 1;
      if (uVar18 == 0) {
LAB_0c9ce850:
        if ((uVar27 & 0xfffffffd) == 0) {
          iVar11 = 0;
          uVar27 = 0;
        }
        else {
          iVar11 = 0xa2;
        }
      }
      else {
        if (uVar19 != 1) {
          uVar27 = 0;
          goto LAB_0c9ce850;
        }
        iVar11 = 0xae;
        uVar27 = uVar31;
      }
      puStack00000010 = (uint *)(iVar10 + uVar27 * 0x40);
      puVar29 = puStack00000010;
      do {
        puVar25 = puVar29 + 1;
        *puVar29 = 0xff;
        puVar29 = puVar25;
      } while ((uint *)(iVar20 + uVar27 * 0x40) != puVar25);
      pbVar30 = (byte *)(iVar8 + 0x201215e5);
      iVar21 = 0;
      iVar26 = 0;
      puStack00000018 = &stack0x0000002c + uVar27 * 0x10;
      do {
        *puStack00000018 = (char)iVar26;
        *puStack00000010 = iVar11 - iVar26 & 0x1ff;
        pbVar30 = pbVar30 + 1;
        if (*pbVar30 != 0) {
          puVar29 = (uint *)(iVar12 + iVar11 * 4);
          pbVar22 = (byte *)(iVar21 + iVar8 + 0x201215f5);
          for (iVar28 = 0; in_stack_00000008 = iVar21 + 1, iVar28 < (int)(uint)*pbVar30;
              iVar28 = iVar28 + 1) {
            pbVar22 = pbVar22 + 1;
            uVar27 = (uint)*pbVar22;
            if (uVar18 == 0) {
              uVar27 = uVar27 & 0xf;
              if (uVar19 == 1) {
                uVar27 = uVar27 << 4;
              }
              uVar27 = uVar27 | *puVar29;
            }
            *puVar29 = uVar27;
            puVar29 = puVar29 + 1;
            iVar21 = in_stack_00000008;
          }
          iVar26 = iVar26 + iVar28;
          iVar11 = iVar11 + iVar28;
        }
        iVar26 = iVar26 << 1;
        puStack00000010 = puStack00000010 + 1;
        puStack00000018 = puStack00000018 + 1;
      } while ((byte *)(iVar8 + 0x201215f5) != pbVar30);
      if (uVar18 != 0) goto code_r0x0c9ce8d2;
      uVar18 = 1;
    } while( true );
  }
LAB_0c9ce704:
  in_stack_000000a0 = 0x100;
  in_stack_000000a8 = 0x40;
  in_stack_000000b0 = 0x540;
  puVar14 = (undefined4 *)0x201211e0;
  puVar16 = (undefined4 *)(in_stack_00000094 + -4);
  do {
    puVar14 = puVar14 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = *puVar14;
  } while (puVar16 != (undefined4 *)(in_stack_00000094 + 0x1fc));
  in_stack_00000098 = 0x200;
  func_0x0cbbb250();
  func_0x0cbbae28(1,in_stack_00000084,in_stack_00000088);
  iVar20 = FUN_0c9de030(&stack0x0000006c);
  if (iVar20 == 0) {
    iVar20 = FUN_0c9ce200();
    if (iVar20 == 0) {
      FUN_0c9de540();
      func_0x0cbbb4d0(1,in_stack_0000008c,in_stack_00000090);
      uVar9 = uRam201211d0;
      unaff_r4[3] = in_stack_0000006c._2_2_;
      *unaff_r4 = uVar9;
      unaff_r4[1] = uRam201211d2;
      *(char *)(unaff_r4 + 2) = cRam201211d4;
      unaff_r4[4] = in_stack_00000070;
      *(int *)(unaff_r4 + 8) = in_stack_00000090;
      uVar23 = 0;
      if (in_stack_00000014 < 6) {
        cVar3 = (char)unaff_r4[5];
        if (cVar3 == '\x01') {
          FUN_0c9ce12c(*(undefined4 *)(unaff_r4 + 6));
        }
        else if (cVar3 == '\x02') {
          FUN_0c9ce166(*(undefined4 *)(unaff_r4 + 6));
        }
        else {
          if (cVar3 != '\x03') goto LAB_0c9ce9be;
          FUN_0c9ce1a0(*(undefined4 *)(unaff_r4 + 6));
        }
        func_0x0cbbae28(1,*(undefined4 *)(unaff_r4 + 6),*(undefined4 *)(unaff_r4 + 8));
      }
    }
    else {
      FUN_0c9de540();
      uVar23 = 2;
    }
  }
  else {
    uVar23 = 4;
  }
LAB_0c9ce9be:
  if (iRam20121944 != 0) {
    FUN_0c9cb320();
  }
  return uVar23;
}


