// FUN_0c9ce678 @ 0xc9ce678  (thumb)

undefined4 FUN_0c9ce678(undefined4 param_1,byte *param_2)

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
  uint uVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  ushort *unaff_r4;
  int unaff_r5;
  undefined4 uVar24;
  uint uVar25;
  byte *pbVar26;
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
  uint uStack00000008;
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
  
code_r0x0c9ce678:
  uStack00000008 = (*(ushort *)(param_2 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 4) >> 8);
LAB_0c9ce4a6:
  param_2 = param_2 + ((*(ushort *)(param_2 + 2) & 0xff) << 8 |
                      (uint)(*(ushort *)(param_2 + 2) >> 8)) + 2;
LAB_0c9ce346:
  if (param_2 < in_stack_00000004) {
    if ((*param_2 != 0xff) || (bVar2 = param_2[1], 0xfd < (byte)(bVar2 - 1))) {
      param_2 = param_2 + 1;
      goto LAB_0c9ce346;
    }
    if (0xdd < bVar2) {
      if (bVar2 < 0xf0) {
        if (0xdf < bVar2) goto LAB_0c9ce4a6;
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
        break;
      default:
        goto FUN_0c9ce392;
      case 0xd9:
        *(undefined1 *)(unaff_r7 + unaff_r5) = 0xff;
        *(undefined1 *)(unaff_r7 + unaff_r5 + 1) = 0xd9;
        unaff_r5 = unaff_r5 + 2;
        goto LAB_0c9ce532;
      case 0xda:
        uVar21 = (uint)(*(ushort *)(param_2 + 2) >> 8);
        uVar15 = (*(ushort *)(param_2 + 2) & 0xff) << 8 | uVar21;
        if ((uVar15 < 0xd) && ((int)((0x1500U >> uVar21) << 0x1f) < 0)) {
          bVar2 = param_2[4];
          pbVar22 = param_2;
          while (param_2 + (uint)bVar2 * 2 != pbVar22) {
            uVar21 = (uint)pbVar22[5];
            if (2 < (uVar21 - 1 & 0xff)) goto LAB_0c9ce9ec;
            bVar4 = pbVar22[6];
            *(char *)(uVar21 + 0x20121935) = (char)((int)(uint)bVar4 >> 4);
            *(byte *)(uVar21 + 0x20121932) = bVar4 & 0xf;
            pbVar22 = pbVar22 + 2;
          }
          param_2 = param_2 + (uint)bVar2 * 2 + 8;
        }
        else {
          param_2 = param_2 + uVar15 + 2;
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
        break;
      case 0xdb:
        puVar1 = (ushort *)(param_2 + 2);
        param_2 = param_2 + 4;
        pbVar22 = param_2 + (((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) - 2);
        for (; param_2 < pbVar22; param_2 = param_2 + (uVar21 + 1) * 0x40 + 1) {
          bVar2 = *param_2;
          uVar21 = (int)(uint)bVar2 >> 4;
          uVar15 = bVar2 & 0xc;
          if (((bVar2 & 0xc) != 0) || (bVar2 = bVar2 >> 4, 1 < uVar21)) goto LAB_0c9ce9ec;
          do {
            bRam201211e0 = bVar2;
            iVar18 = uVar15 + 1;
            uVar25 = (uint)param_2[iVar18];
            unaff_r8 = unaff_r8 + 1;
            if (uVar21 != 0) {
              iVar10 = uVar15 + 2;
              uVar15 = uVar15 + 1;
              uVar25 = (uint)CONCAT11(param_2[iVar18],param_2[iVar10]);
            }
            *(uint *)(unaff_r8 * 4 + 0x201211e0) = uVar25;
          } while ((unaff_r8 < 0x100) &&
                  (uVar15 = uVar15 + 1, bVar2 = bRam201211e0, (int)uVar15 < 0x40));
        }
        break;
      case 0xdd:
        goto code_r0x0c9ce678;
      }
      goto LAB_0c9ce346;
    }
    if (0xc3 < bVar2) {
      uVar21 = 1 << (uint)(byte)(bVar2 + 0x3c);
      if ((uVar21 & 0xeee) == 0) {
        if ((uVar21 & 0x110) != 0) goto LAB_0c9ce9ec;
        pbVar22 = param_2 + 4;
        iVar18 = ((*(ushort *)(param_2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 2) >> 8)) -
                 2;
        param_2 = pbVar22;
        while (param_2 < pbVar22 + iVar18) {
          bVar2 = *param_2;
          uVar21 = (uint)bVar2;
          uVar15 = uVar21 & 0xe;
          if (((bVar2 & 0xe) != 0) || (1 < (uint)((int)uVar21 >> 4))) goto LAB_0c9ce9ec;
          uVar25 = (int)uVar21 >> 4 | (uVar21 & 0xf) << 1;
          iVar10 = uVar25 * 0xd3;
          *(byte *)(iVar10 + 0x201215e5) = bVar2 >> 4;
          *(char *)(iVar10 + 0x201215e4) = (char)(uVar21 & 0xf);
          pbVar26 = param_2 + 0x11;
          pbVar20 = param_2 + 1;
          puVar14 = (undefined4 *)(iVar10 + 0x201215e6);
          do {
            pbVar19 = pbVar20 + 4;
            *puVar14 = *(undefined4 *)pbVar20;
            pbVar20 = pbVar19;
            puVar14 = puVar14 + 1;
          } while (pbVar19 != pbVar26);
          iVar12 = 0;
          pbVar20 = (byte *)(iVar10 + 0x201215e5);
          do {
            pbVar20 = pbVar20 + 1;
            iVar12 = iVar12 + 1;
            uVar21 = *pbVar20 + uVar15;
            uVar15 = uVar21 & 0xff;
          } while (iVar12 != 0x10);
          iVar12 = uVar25 * 0xd3;
          *(char *)(iVar12 + 0x201216b6) = (char)uVar21;
          if ((iVar18 - ((int)pbVar26 - (int)pbVar22) < (int)uVar15) || (0xc0 < uVar15))
          goto LAB_0c9ce9ec;
          func_0x0cbbb388(iVar10 + 0x201215f6,pbVar26);
          param_2 = pbVar26 + *(byte *)(iVar12 + 0x201216b6);
        }
        goto LAB_0c9ce346;
      }
      goto LAB_0c9ce4a6;
    }
    if (bVar2 < 0xc0) goto FUN_0c9ce392;
    if (param_2[4] != 8) {
LAB_0c9ce9ec:
      uVar24 = 3;
      goto LAB_0c9ce9be;
    }
    uRam201211d2 = (ushort)((*(ushort *)(param_2 + 5) & 0xff) << 8) | *(ushort *)(param_2 + 5) >> 8;
    uRam201211d0 = (ushort)((*(ushort *)(param_2 + 7) & 0xff) << 8) | *(ushort *)(param_2 + 7) >> 8;
    if (param_2[9] != 3) goto LAB_0c9ce9ec;
    pbVar22 = (byte *)0x2012192f;
    pbVar26 = param_2 + 0x16;
    pbVar20 = param_2 + 0xd;
    do {
      param_2 = pbVar20;
      if (2 < param_2[-3] - 1) goto LAB_0c9ce9ec;
      bVar2 = param_2[-2];
      pbVar22[10] = bVar2 & 0xf;
      pbVar22[0xd] = (byte)((int)(uint)bVar2 >> 4);
      pbVar22 = pbVar22 + 1;
      *pbVar22 = param_2[-1];
      pbVar20 = param_2 + 3;
    } while (pbVar26 != param_2 + 3);
    goto LAB_0c9ce346;
  }
LAB_0c9ce532:
  if (unaff_r9 < 1) {
    uRam20121940 = 0;
  }
  else {
    uRam20121940 = uStack00000008 & ~((int)uStack00000008 >> 0x1f);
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
    if ((cRam20121939 != '\x02') || (cRam2012193c != '\x02')) goto LAB_0c9ce9ec;
    cRam201211d4 = '\x01';
  }
  uVar21 = (uint)uRam201211d0;
  in_stack_0000006c._1_1_ = cRam201211d4;
  if (cRam201211d4 == '\x01') {
    uVar21 = uVar21 + 0xf & 0xfff0;
    uVar15 = uRam201211d2 + 0xf & 0xfff0;
    in_stack_00000090 = (int)(uVar15 * uVar21 * 3) >> 1;
  }
  else {
    uVar15 = uRam201211d2 + 7 & 0xfff8;
    if (cRam201211d4 == '\x02') {
      uVar21 = uVar21 + 7 & 0xfff8;
      in_stack_00000090 = uVar15 * uVar21 * 3;
    }
    else {
      uVar21 = uVar21 + 0xf & 0xfff0;
      in_stack_0000006c._1_1_ = '\0';
      in_stack_00000090 = uVar15 * uVar21 * 2;
    }
  }
  iVar18 = 3;
  in_stack_00000070 = (ushort)uVar15;
  in_stack_0000006c._2_2_ = (ushort)uVar21;
  in_stack_00000088 = unaff_r5;
  in_stack_00000074 = uRam20121940;
  puVar13 = (undefined1 *)0x2012192f;
  puVar16 = (undefined1 *)((int)&stack0x00000074 + 3);
  do {
    iVar18 = iVar18 + -1;
    puVar16[1] = puVar13[1];
    puVar16[5] = puVar13[4];
    puVar16[9] = puVar13[7];
    iVar12 = in_stack_000000ac;
    puVar14 = in_stack_000000a4;
    iVar10 = in_stack_0000009c;
    puVar13 = puVar13 + 1;
    puVar16 = puVar16 + 1;
  } while (iVar18 != 0);
  if (((in_stack_0000009c != 0) && (in_stack_000000a4 != (undefined4 *)0x0)) &&
     (in_stack_000000ac != 0)) {
    puVar17 = (undefined4 *)(in_stack_0000009c + -4);
    do {
      puVar17 = puVar17 + 1;
      *puVar17 = 0;
    } while ((undefined4 *)(in_stack_0000009c + 0xfc) != puVar17);
    puVar17 = (undefined4 *)(in_stack_000000ac + -4);
    do {
      puVar17 = puVar17 + 1;
      *puVar17 = 0;
    } while ((undefined4 *)(in_stack_000000ac + 0x53c) != puVar17);
    puVar17 = in_stack_000000a4 + -1;
    do {
      puVar17 = puVar17 + 1;
      *puVar17 = 0;
    } while (in_stack_000000a4 + 0xf != puVar17);
    iVar18 = in_stack_0000009c + 0x40;
    uVar21 = 0;
LAB_0c9ce826:
    uVar25 = uVar21 * 2;
    uVar15 = 0;
    do {
      iVar8 = (uVar25 | uVar15) * 0xd3;
      uVar29 = uVar25 | 1;
      if (uVar15 == 0) {
LAB_0c9ce850:
        if ((uVar29 & 0xfffffffd) == 0) {
          iVar11 = 0;
          uVar29 = 0;
        }
        else {
          iVar11 = 0xa2;
        }
      }
      else {
        if (uVar21 != 1) {
          uVar29 = 0;
          goto LAB_0c9ce850;
        }
        iVar11 = 0xae;
        uVar29 = uVar25;
      }
      puStack00000010 = (uint *)(iVar10 + uVar29 * 0x40);
      puVar31 = puStack00000010;
      do {
        puVar27 = puVar31 + 1;
        *puVar31 = 0xff;
        puVar31 = puVar27;
      } while ((uint *)(iVar18 + uVar29 * 0x40) != puVar27);
      pbVar22 = (byte *)(iVar8 + 0x201215e5);
      uVar23 = 0;
      iVar28 = 0;
      puStack00000018 = &stack0x0000002c + uVar29 * 0x10;
      do {
        *puStack00000018 = (char)iVar28;
        *puStack00000010 = iVar11 - iVar28 & 0x1ff;
        pbVar22 = pbVar22 + 1;
        if (*pbVar22 != 0) {
          puVar31 = (uint *)(iVar12 + iVar11 * 4);
          pbVar20 = (byte *)(uVar23 + iVar8 + 0x201215f5);
          for (iVar30 = 0; uStack00000008 = uVar23 + 1, iVar30 < (int)(uint)*pbVar22;
              iVar30 = iVar30 + 1) {
            pbVar20 = pbVar20 + 1;
            uVar29 = (uint)*pbVar20;
            if (uVar15 == 0) {
              uVar29 = uVar29 & 0xf;
              if (uVar21 == 1) {
                uVar29 = uVar29 << 4;
              }
              uVar29 = uVar29 | *puVar31;
            }
            *puVar31 = uVar29;
            puVar31 = puVar31 + 1;
            uVar23 = uStack00000008;
          }
          iVar28 = iVar28 + iVar30;
          iVar11 = iVar11 + iVar30;
        }
        iVar28 = iVar28 << 1;
        puStack00000010 = puStack00000010 + 1;
        puStack00000018 = puStack00000018 + 1;
      } while ((byte *)(iVar8 + 0x201215f5) != pbVar22);
      if (uVar15 != 0) goto code_r0x0c9ce8d2;
      uVar15 = 1;
    } while( true );
  }
LAB_0c9ce704:
  in_stack_000000a0 = 0x100;
  in_stack_000000a8 = 0x40;
  in_stack_000000b0 = 0x540;
  puVar14 = (undefined4 *)0x201211e0;
  puVar17 = (undefined4 *)(in_stack_00000094 + -4);
  do {
    puVar14 = puVar14 + 1;
    puVar17 = puVar17 + 1;
    *puVar17 = *puVar14;
  } while (puVar17 != (undefined4 *)(in_stack_00000094 + 0x1fc));
  in_stack_00000098 = 0x200;
  func_0x0cbbb250();
  func_0x0cbbae28(1,in_stack_00000084,in_stack_00000088);
  iVar18 = FUN_0c9de030(&stack0x0000006c);
  if (iVar18 == 0) {
    iVar18 = FUN_0c9ce200();
    if (iVar18 == 0) {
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
      uVar24 = 2;
    }
  }
  else {
    uVar24 = 4;
  }
LAB_0c9ce9be:
  if (iRam20121944 != 0) {
    FUN_0c9cb320();
  }
  return uVar24;
code_r0x0c9ce8d2:
  bVar32 = uVar21 != 0;
  uVar21 = uVar15;
  if (bVar32) goto LAB_0c9ce916;
  goto LAB_0c9ce826;
LAB_0c9ce916:
  puVar17 = puVar14 + 0x10;
  pbVar22 = &stack0x0000002c;
  do {
    uVar21 = pbVar22[2] & 7 | (pbVar22[1] & 3 | (*pbVar22 & 1) << 2) << 3;
    bVar2 = pbVar22[8];
    bVar7 = pbVar22[0xc];
    bVar4 = pbVar22[9];
    puVar14[2] = (uint)pbVar22[7] |
                 (pbVar22[6] & 0x7f |
                 (pbVar22[5] & 0x3f |
                 (pbVar22[4] & 0x1f | (pbVar22[3] & 0xf | uVar21 << 4) << 5) << 6) << 7) << 8;
    bVar5 = pbVar22[10];
    puVar14[3] = (int)uVar21 >> 2;
    bVar6 = pbVar22[0xb];
    *puVar14 = CONCAT31(CONCAT21(CONCAT11(bVar7,pbVar22[0xd]),pbVar22[0xe]),pbVar22[0xf]);
    puVar14[1] = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar4),bVar5),bVar6);
    puVar14 = puVar14 + 4;
    pbVar22 = pbVar22 + 0x10;
  } while (puVar17 != puVar14);
  goto LAB_0c9ce704;
}


