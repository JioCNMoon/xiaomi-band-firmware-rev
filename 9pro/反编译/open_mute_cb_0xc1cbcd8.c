// open_mute_cb @ 0xc1cbcd8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void open_mute_cb(void)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint extraout_r1;
  int extraout_r1_00;
  undefined1 uVar10;
  short sVar11;
  uint uVar12;
  uint **ppuVar13;
  byte bVar14;
  uint *puVar15;
  uint uVar16;
  undefined2 unaff_r4;
  uint *puVar17;
  int unaff_r5;
  int iVar18;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  short sVar19;
  uint unaff_r9;
  undefined1 uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  
  FUN_0c1c4b88(unaff_r7 + 0x54);
  uVar4 = FUN_0c1c191c(unaff_r7 + 0x54,0);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
  *(undefined2 *)(unaff_r7 + 0x40) = unaff_r4;
  *(short *)(unaff_r7 + 0x3c) = (short)*(undefined4 *)(unaff_r7 + 0x18);
  *(int *)(unaff_r7 + 0x6c) = unaff_r7 + 0x3c;
  *(int *)(unaff_r7 + 0x80) = unaff_r7 + 0x3c;
  bVar14 = *(byte *)(unaff_r5 + 0x19);
  *(undefined1 *)(unaff_r7 + 0x84) = 0xff;
  puVar17 = (uint *)(bVar14 & 7);
  *(int *)(unaff_r7 + 0x78) = unaff_r8;
  *(int *)(unaff_r7 + 0x10) = unaff_r5 + 8;
  if ((bVar14 & 7) != 0) {
    if (cRam200bf554 == '\0') {
      func_0x0c1d8498(iRam200bf534);
      puRam200bf54c = (uint *)0x200a1cc8;
      iRam200bf534 = 0x200a1cc8;
      func_0x0c066740(0x200a1cc8,0);
      cRam200bf554 = '\x01';
      uRam200bf550 = 0;
    }
    uVar8 = unaff_r6;
    if ((*(byte *)(unaff_r5 + 0x19) & 7) != 2) {
      uVar8 = unaff_r9;
    }
    uVar12 = *(uint *)(unaff_r7 + 0x10) ^ (int)unaff_r6 >> 1;
    *(uint *)(unaff_r7 + 8) = uVar12;
    *(uint *)(unaff_r7 + 0x2c) = uVar8 ^ uVar12;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    iVar5 = FUN_0c1c775c(&UNK_0c247091,unaff_r7 + 0x2c,unaff_r7 + 0x30);
    if (iVar5 == 1) {
      puVar17 = *(uint **)(unaff_r7 + 0x30);
      puVar17[1] = puVar17[1] & 0xc0000000 | puVar17[1] + 1 & 0x3fffffff;
    }
    else {
      uVar8 = unaff_r6;
      if ((*(byte *)(unaff_r5 + 0x19) & 7) != 2) {
        uVar8 = unaff_r9;
      }
      if ((int)unaff_r9 < (int)unaff_r6) {
        unaff_r9 = unaff_r6;
      }
      *(uint *)(unaff_r7 + 4) = uVar8;
      uVar12 = unaff_r9 * 4 + 0x10;
      iVar5 = (int)puRam200bf54c - iRam200bf534;
      uVar8 = uVar12 + iVar5;
      uVar23 = CONCAT44(uVar8,puRam200bf54c);
      if (uVar8 < uRam200bf550) {
        bVar14 = *(byte *)((int)puRam200bf54c + 7) & 0x7f;
      }
      else if (uRam200bf550 < uVar12) {
        uVar23 = func_0x0c1d78e8(uVar12);
        if ((int)uVar23 == 0) {
          func_0x0c1d97ec(2,0x2c681c78,0x113,0x2c682130);
          puVar17 = (uint *)0x0;
          goto LAB_0c1cbedc;
        }
        bVar14 = *(byte *)((int)uVar23 + 7) | 0x80;
      }
      else {
        while (uVar23 = CONCAT44(uVar8,puRam200bf54c), uRam200bf550 < iVar5 + uVar12) {
          *(undefined4 *)(unaff_r7 + 0x34) = 0xffffffff;
          FUN_0c1c775c(&UNK_0c247079,unaff_r7 + 0x34,0);
          FUN_0c1c775c(&UNK_0c24baf1,unaff_r7 + 0x34,0);
          uVar8 = extraout_r1;
          iVar5 = (int)puRam200bf54c - iRam200bf534;
        }
        bVar14 = *(byte *)((int)puRam200bf54c + 7) & 0x7f;
      }
      puVar9 = (uint *)((ulonglong)uVar23 >> 0x20);
      puVar17 = (uint *)uVar23;
      sVar19 = 0;
      *(byte *)((int)puVar17 + 7) = bVar14;
      *puVar17 = *(uint *)(unaff_r7 + 8) ^ *(uint *)(unaff_r7 + 4);
      uVar8 = puVar17[1];
      *(short *)(puVar17 + 3) = (short)unaff_r9;
      puVar17[1] = uVar8 & 0x80000000 | 1;
      ppuVar13 = *(uint ***)(unaff_r7 + 4);
      bVar22 = (uVar8 & 0x80000000) != 0;
      *(short *)((int)puVar17 + 0xe) = (short)ppuVar13;
      if (bVar22) {
        puVar15 = puVar17 + 4;
      }
      else {
        ppuVar13 = &puRam200bf54c;
        puVar15 = puRam200bf54c;
      }
      if (bVar22) {
        puVar17[2] = (uint)puVar15;
      }
      else {
        puVar9 = puVar15 + 4;
        puVar15 = puVar15 + unaff_r9 + 4;
      }
      if (!bVar22) {
        puVar17[2] = (uint)puVar9;
        *ppuVar13 = puVar15;
      }
      *(uint **)(unaff_r7 + 0x30) = puVar17;
      while( true ) {
        sVar11 = *(short *)((int)puVar17 + 0xe);
        iVar5 = (int)sVar19;
        if (sVar11 <= iVar5) break;
        uVar8 = puVar17[2];
        *(uint *)(unaff_r7 + 4) = uVar8;
        iVar18 = uVar8 + iVar5 * 4;
        iVar6 = (int)(short)(ushort)*(byte *)(unaff_r5 + 0xc) * (int)sVar11 >> 8;
        if (iVar6 < iVar5) {
          iVar7 = *(byte *)(unaff_r5 + 0x18) - 1;
          if (iVar5 < (int)(short)(ushort)*(byte *)(unaff_r5 + iVar7 * 8 + 0xc) * (int)sVar11 >> 8)
          {
            if (1 < *(byte *)(unaff_r5 + 0x18)) goto LAB_0c1cbf76;
            do {
              do {
                func_0x0c1d97ec(3,0x2c681c78,0x148,0x2c68208c);
                sVar11 = 0;
                func_0x0c064b8a(0x2c681c78,0x148);
                iVar6 = extraout_r1_00;
LAB_0c1cbf76:
                iVar7 = (int)(short)(ushort)*(byte *)(unaff_r5 + 0x14) * (int)sVar11 >> 8;
              } while (iVar7 < iVar5);
              iVar7 = iVar7 - iVar6;
              uVar8 = *(uint *)(unaff_r5 + 8);
              uVar12 = *(uint *)(unaff_r5 + 0x10);
            } while (iVar7 == 0);
            uVar16 = ((short)(sVar19 - (short)iVar6) * 0xff) / iVar7;
            uVar21 = ~uVar16 & 0xff;
            uVar16 = uVar16 & 0xff;
            *(uint *)(unaff_r7 + 8) =
                 (uVar16 * (uVar12 & 0xff) + uVar21 * (uVar8 & 0xff)) * 0x10102 >> 0x18;
            sVar11 = (short)uVar21;
            uVar20 = 0xff;
            uVar3 = (undefined1)
                    ((uVar16 * ((uVar12 << 0x10) >> 0x18) +
                     (int)(short)(ushort)(byte)(uVar8 >> 8) * (int)sVar11) * 0x10102 >> 0x18);
            uVar10 = (undefined1)
                     ((uVar16 * ((uVar12 << 8) >> 0x18) +
                      (int)(short)(ushort)(byte)(uVar8 >> 0x10) * (int)sVar11) * 0x10102 >> 0x18);
          }
          else {
            iVar6 = iVar7 * 8 + *(int *)(unaff_r7 + 0x10);
            uVar3 = *(undefined1 *)(iVar6 + 1);
            *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar7 * 8);
            uVar20 = *(undefined1 *)(iVar6 + 3);
            uVar10 = *(undefined1 *)(iVar6 + 2);
          }
        }
        else {
          uVar3 = *(undefined1 *)(unaff_r5 + 9);
          uVar10 = *(undefined1 *)(unaff_r5 + 10);
          uVar20 = *(undefined1 *)(unaff_r5 + 0xb);
          *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r5 + 8);
        }
        sVar19 = sVar19 + 1;
        *(char *)(*(int *)(unaff_r7 + 4) + iVar5 * 4) = (char)*(undefined4 *)(unaff_r7 + 8);
        *(undefined1 *)(iVar18 + 1) = uVar3;
        *(undefined1 *)(iVar18 + 2) = uVar10;
        *(undefined1 *)(iVar18 + 3) = uVar20;
      }
    }
    if (*(int *)(unaff_r7 + 0x24) == 2) {
      *(uint *)(unaff_r7 + 0x70) =
           puVar17[2] + (*(int *)(unaff_r7 + 0x18) - (int)*(short *)(unaff_r7 + 0x4c)) * 4;
    }
  }
LAB_0c1cbedc:
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    iVar5 = *(int *)(unaff_r7 + 0x14);
    while( true ) {
      sVar19 = *(short *)(unaff_r7 + 0x4e);
      sVar11 = *(short *)(unaff_r7 + 0x52);
      if (*(int *)(unaff_r7 + 0x20) <= iVar5) break;
      sVar19 = *(short *)(unaff_r7 + 0x46);
      sVar1 = *(short *)(unaff_r7 + 0x4e) + (short)iVar5;
      iVar6 = (int)sVar1;
      sVar2 = *(short *)(unaff_r7 + 0x52) - (short)iVar5;
      sVar11 = *(short *)(unaff_r7 + 0x4a);
      iVar18 = (int)sVar2;
      if ((sVar19 <= iVar6) || (iVar18 <= sVar11)) {
        func_0x0c4349c0();
        iVar7 = FUN_0c1c196c();
        if (iVar7 == 1) {
          iVar7 = 2;
        }
        *(char *)(unaff_r7 + 0x7c) = (char)iVar7;
        if (sVar19 <= iVar6) {
          *(short *)(unaff_r7 + 0x3e) = sVar1;
          *(short *)(unaff_r7 + 0x42) = sVar1;
          if (*(int *)(unaff_r7 + 0x24) == 1) {
            *(undefined4 *)(unaff_r7 + 0x74) =
                 *(undefined4 *)(puVar17[2] + (iVar6 - *(short *)(unaff_r7 + 0x4e)) * 4);
          }
          FUN_0c1c1d38();
        }
        if (iVar18 <= sVar11) {
          *(short *)(unaff_r7 + 0x3e) = sVar2;
          *(short *)(unaff_r7 + 0x42) = sVar2;
          if (*(int *)(unaff_r7 + 0x24) == 1) {
            *(undefined4 *)(unaff_r7 + 0x74) =
                 *(undefined4 *)(puVar17[2] + (iVar18 - *(short *)(unaff_r7 + 0x4e)) * 4);
          }
          FUN_0c1c1d38();
        }
      }
      iVar5 = iVar5 + 1;
    }
    *(undefined2 *)(unaff_r7 + 0x34) = *(undefined2 *)(unaff_r7 + 0x4c);
    *(undefined2 *)(unaff_r7 + 0x38) = *(undefined2 *)(unaff_r7 + 0x50);
    sVar2 = (short)*(undefined4 *)(unaff_r7 + 0x20);
    sVar1 = *(short *)(unaff_r7 + 0x52) - sVar2;
    sVar2 = *(short *)(unaff_r7 + 0x4e) + sVar2;
    *(short *)(unaff_r7 + 0x36) = sVar2;
    *(short *)(unaff_r7 + 0x3a) = sVar1;
    iVar5 = FUN_0c1c1a40(unaff_r7 + 0x34);
    if ((iVar5 == 0) && (*(int *)(unaff_r7 + 0x24) == 0)) {
      *(char *)(unaff_r7 + 0x84) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
      *(short *)(unaff_r7 + 0x3e) = sVar2;
      *(short *)(unaff_r7 + 0x42) = sVar1;
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x24);
      FUN_0c1c1d38();
    }
    else {
      *(char *)(unaff_r7 + 0x84) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined1 *)(unaff_r7 + 0x7c) = 1;
      iVar6 = *(int *)(unaff_r7 + 0x20);
      for (iVar18 = sVar19 + iVar6; iVar18 <= sVar11 - iVar6; iVar18 = iVar18 + 1) {
        if (iVar5 != 0) {
          func_0x0c4349c0();
          uVar3 = FUN_0c1c196c();
          *(undefined1 *)(unaff_r7 + 0x7c) = uVar3;
        }
        *(short *)(unaff_r7 + 0x3e) = (short)iVar18;
        *(short *)(unaff_r7 + 0x42) = (short)iVar18;
        if (*(int *)(unaff_r7 + 0x24) == 1) {
          *(undefined4 *)(unaff_r7 + 0x74) =
               *(undefined4 *)(puVar17[2] + (iVar18 - *(short *)(unaff_r7 + 0x4e)) * 4);
        }
        FUN_0c1c1d38();
      }
    }
  }
  else {
    for (iVar5 = (int)*(short *)(unaff_r7 + 0x46); iVar5 <= *(short *)(unaff_r7 + 0x4a);
        iVar5 = iVar5 + 1) {
      *(short *)(unaff_r7 + 0x3e) = (short)iVar5;
      *(short *)(unaff_r7 + 0x42) = (short)iVar5;
      func_0x0c4349c0();
      iVar6 = FUN_0c1c196c();
      if (iVar6 == 1) {
        iVar6 = 2;
      }
      *(char *)(unaff_r7 + 0x7c) = (char)iVar6;
      if (*(int *)(unaff_r7 + 0x24) == 1) {
        *(undefined4 *)(unaff_r7 + 0x74) =
             *(undefined4 *)(puVar17[2] + (iVar5 - *(short *)(unaff_r7 + 0x4e)) * 4);
      }
      FUN_0c1c1d38();
    }
  }
  if (unaff_r8 != 0) {
    func_0x0c1d99dc();
  }
  if (*(int *)(unaff_r7 + 0xc) != -1) {
    render_devices_list(*(int *)(unaff_r7 + 0xc));
    render_sport_list_item(unaff_r7 + 0x54);
  }
  if ((puVar17 != (uint *)0x0) && (*(char *)((int)puVar17 + 7) < '\0')) {
    func_0x0c1d8498(puVar17);
  }
  return;
}


