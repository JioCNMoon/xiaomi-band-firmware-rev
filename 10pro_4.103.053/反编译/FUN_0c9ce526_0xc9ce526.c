// FUN_0c9ce526 @ 0xc9ce526  (thumb)

undefined4 FUN_0c9ce526(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  ushort *unaff_r4;
  int unaff_r5;
  undefined4 uVar21;
  uint *puVar22;
  int iVar23;
  int unaff_r7;
  uint uVar24;
  int iVar25;
  int unaff_r9;
  uint *puVar26;
  byte *pbVar27;
  uint uVar28;
  bool bVar29;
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
  
  *(undefined1 *)(unaff_r7 + unaff_r5) = 0xff;
  *(undefined1 *)(unaff_r7 + unaff_r5 + 1) = 0xd9;
  iRam201211dc = unaff_r5 + 2;
  if (unaff_r9 < 1) {
    uRam20121940 = 0;
  }
  else {
    uRam20121940 = in_stack_00000008 & ~((int)in_stack_00000008 >> 0x1f);
  }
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
      uVar21 = 3;
      goto LAB_0c9ce9be;
    }
    cRam201211d4 = '\x01';
  }
  uVar17 = (uint)uRam201211d0;
  in_stack_0000006c._1_1_ = cRam201211d4;
  if (cRam201211d4 == '\x01') {
    uVar17 = uVar17 + 0xf & 0xfff0;
    uVar12 = uRam201211d2 + 0xf & 0xfff0;
    in_stack_00000090 = (int)(uVar12 * uVar17 * 3) >> 1;
  }
  else {
    uVar12 = uRam201211d2 + 7 & 0xfff8;
    if (cRam201211d4 == '\x02') {
      uVar17 = uVar17 + 7 & 0xfff8;
      in_stack_00000090 = uVar12 * uVar17 * 3;
    }
    else {
      uVar17 = uVar17 + 0xf & 0xfff0;
      in_stack_0000006c._1_1_ = '\0';
      in_stack_00000090 = uVar12 * uVar17 * 2;
    }
  }
  iVar18 = 3;
  in_stack_00000070 = (ushort)uVar12;
  in_stack_0000006c._2_2_ = (ushort)uVar17;
  in_stack_00000088 = iRam201211dc;
  in_stack_00000074 = uRam20121940;
  puVar13 = (undefined1 *)0x2012192f;
  puVar15 = (undefined1 *)((int)&stack0x00000074 + 3);
  do {
    iVar18 = iVar18 + -1;
    puVar15[1] = puVar13[1];
    puVar15[5] = puVar13[4];
    puVar15[9] = puVar13[7];
    iVar10 = in_stack_000000ac;
    puVar14 = in_stack_000000a4;
    iVar9 = in_stack_0000009c;
    puVar13 = puVar13 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar18 != 0);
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
    iVar18 = in_stack_0000009c + 0x40;
    uVar17 = 0;
LAB_0c9ce826:
    uVar28 = uVar17 * 2;
    uVar12 = 0;
    do {
      iVar7 = (uVar28 | uVar12) * 0xd3;
      uVar24 = uVar28 | 1;
      if (uVar12 == 0) {
LAB_0c9ce850:
        if ((uVar24 & 0xfffffffd) == 0) {
          iVar11 = 0;
          uVar24 = 0;
        }
        else {
          iVar11 = 0xa2;
        }
      }
      else {
        if (uVar17 != 1) {
          uVar24 = 0;
          goto LAB_0c9ce850;
        }
        iVar11 = 0xae;
        uVar24 = uVar28;
      }
      puStack00000010 = (uint *)(iVar9 + uVar24 * 0x40);
      puVar26 = puStack00000010;
      do {
        puVar22 = puVar26 + 1;
        *puVar26 = 0xff;
        puVar26 = puVar22;
      } while ((uint *)(iVar18 + uVar24 * 0x40) != puVar22);
      pbVar27 = (byte *)(iVar7 + 0x201215e5);
      iVar19 = 0;
      iVar23 = 0;
      puStack00000018 = &stack0x0000002c + uVar24 * 0x10;
      do {
        *puStack00000018 = (char)iVar23;
        *puStack00000010 = iVar11 - iVar23 & 0x1ff;
        pbVar27 = pbVar27 + 1;
        if (*pbVar27 != 0) {
          puVar26 = (uint *)(iVar10 + iVar11 * 4);
          pbVar20 = (byte *)(iVar19 + iVar7 + 0x201215f5);
          for (iVar25 = 0; in_stack_00000008 = iVar19 + 1, iVar25 < (int)(uint)*pbVar27;
              iVar25 = iVar25 + 1) {
            pbVar20 = pbVar20 + 1;
            uVar24 = (uint)*pbVar20;
            if (uVar12 == 0) {
              uVar24 = uVar24 & 0xf;
              if (uVar17 == 1) {
                uVar24 = uVar24 << 4;
              }
              uVar24 = uVar24 | *puVar26;
            }
            *puVar26 = uVar24;
            puVar26 = puVar26 + 1;
            iVar19 = in_stack_00000008;
          }
          iVar23 = iVar23 + iVar25;
          iVar11 = iVar11 + iVar25;
        }
        iVar23 = iVar23 << 1;
        puStack00000010 = puStack00000010 + 1;
        puStack00000018 = puStack00000018 + 1;
      } while ((byte *)(iVar7 + 0x201215f5) != pbVar27);
      if (uVar12 != 0) goto code_r0x0c9ce8d2;
      uVar12 = 1;
    } while( true );
  }
  goto LAB_0c9ce704;
code_r0x0c9ce8d2:
  bVar29 = uVar17 != 0;
  uVar17 = uVar12;
  if (bVar29) goto LAB_0c9ce916;
  goto LAB_0c9ce826;
LAB_0c9ce916:
  puVar16 = puVar14 + 0x10;
  pbVar27 = &stack0x0000002c;
  do {
    uVar17 = pbVar27[2] & 7 | (pbVar27[1] & 3 | (*pbVar27 & 1) << 2) << 3;
    bVar2 = pbVar27[8];
    bVar6 = pbVar27[0xc];
    bVar3 = pbVar27[9];
    puVar14[2] = (uint)pbVar27[7] |
                 (pbVar27[6] & 0x7f |
                 (pbVar27[5] & 0x3f |
                 (pbVar27[4] & 0x1f | (pbVar27[3] & 0xf | uVar17 << 4) << 5) << 6) << 7) << 8;
    bVar4 = pbVar27[10];
    puVar14[3] = (int)uVar17 >> 2;
    bVar5 = pbVar27[0xb];
    *puVar14 = CONCAT31(CONCAT21(CONCAT11(bVar6,pbVar27[0xd]),pbVar27[0xe]),pbVar27[0xf]);
    puVar14[1] = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar3),bVar4),bVar5);
    puVar14 = puVar14 + 4;
    pbVar27 = pbVar27 + 0x10;
  } while (puVar16 != puVar14);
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
  iVar18 = FUN_0c9de030(&stack0x0000006c);
  if (iVar18 == 0) {
    iVar18 = FUN_0c9ce200();
    if (iVar18 == 0) {
      FUN_0c9de540();
      func_0x0cbbb4d0(1,in_stack_0000008c,in_stack_00000090);
      uVar8 = uRam201211d0;
      unaff_r4[3] = in_stack_0000006c._2_2_;
      *unaff_r4 = uVar8;
      unaff_r4[1] = uRam201211d2;
      *(char *)(unaff_r4 + 2) = cRam201211d4;
      unaff_r4[4] = in_stack_00000070;
      *(int *)(unaff_r4 + 8) = in_stack_00000090;
      uVar21 = 0;
      if (in_stack_00000014 < 6) {
        cVar1 = (char)unaff_r4[5];
        if (cVar1 == '\x01') {
          FUN_0c9ce12c(*(undefined4 *)(unaff_r4 + 6));
        }
        else if (cVar1 == '\x02') {
          FUN_0c9ce166(*(undefined4 *)(unaff_r4 + 6));
        }
        else {
          if (cVar1 != '\x03') goto LAB_0c9ce9be;
          FUN_0c9ce1a0(*(undefined4 *)(unaff_r4 + 6));
        }
        func_0x0cbbae28(1,*(undefined4 *)(unaff_r4 + 6),*(undefined4 *)(unaff_r4 + 8));
      }
    }
    else {
      FUN_0c9de540();
      uVar21 = 2;
    }
  }
  else {
    uVar21 = 4;
  }
LAB_0c9ce9be:
  if (iRam20121944 != 0) {
    FUN_0c9cb320();
  }
  return uVar21;
}


