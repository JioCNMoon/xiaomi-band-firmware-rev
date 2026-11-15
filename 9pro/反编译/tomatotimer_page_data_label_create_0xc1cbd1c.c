// tomatotimer_page_data_label_create @ 0xc1cbd1c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void tomatotimer_page_data_label_create(void)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint extraout_r1;
  int extraout_r1_00;
  undefined1 uVar9;
  short sVar10;
  uint uVar11;
  uint **ppuVar12;
  byte bVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  int unaff_r5;
  int iVar17;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  short sVar18;
  uint unaff_r9;
  byte *unaff_r10;
  undefined1 uVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  
  bVar13 = *unaff_r10;
  if (bVar13 == 0) {
    func_0x0c1d8498(iRam200bf534);
    puRam200bf54c = (uint *)0x200a1cc8;
    iRam200bf534 = 0x200a1cc8;
    func_0x0c066740(0x200a1cc8,0);
    uRam200bf550 = (uint)bVar13;
    *unaff_r10 = 1;
  }
  uVar7 = unaff_r6;
  if ((*(byte *)(unaff_r5 + 0x19) & 7) != 2) {
    uVar7 = unaff_r9;
  }
  uVar11 = *(uint *)(unaff_r7 + 0x10) ^ (int)unaff_r6 >> 1;
  *(uint *)(unaff_r7 + 8) = uVar11;
  *(uint *)(unaff_r7 + 0x2c) = uVar7 ^ uVar11;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  iVar4 = FUN_0c1c775c(&UNK_0c247091,unaff_r7 + 0x2c,unaff_r7 + 0x30);
  if (iVar4 == 1) {
    puVar16 = *(uint **)(unaff_r7 + 0x30);
    puVar16[1] = puVar16[1] & 0xc0000000 | puVar16[1] + 1 & 0x3fffffff;
  }
  else {
    uVar7 = unaff_r6;
    if ((*(byte *)(unaff_r5 + 0x19) & 7) != 2) {
      uVar7 = unaff_r9;
    }
    if ((int)unaff_r9 < (int)unaff_r6) {
      unaff_r9 = unaff_r6;
    }
    *(uint *)(unaff_r7 + 4) = uVar7;
    uVar11 = unaff_r9 * 4 + 0x10;
    iVar4 = (int)puRam200bf54c - iRam200bf534;
    uVar7 = uVar11 + iVar4;
    uVar22 = CONCAT44(uVar7,puRam200bf54c);
    if (uVar7 < uRam200bf550) {
      bVar13 = *(byte *)((int)puRam200bf54c + 7) & 0x7f;
    }
    else if (uRam200bf550 < uVar11) {
      uVar22 = func_0x0c1d78e8(uVar11);
      if ((int)uVar22 == 0) {
        func_0x0c1d97ec(2,0x2c681c78,0x113,0x2c682130);
        puVar16 = (uint *)0x0;
        goto LAB_0c1cbedc;
      }
      bVar13 = *(byte *)((int)uVar22 + 7) | 0x80;
    }
    else {
      while (uVar22 = CONCAT44(uVar7,puRam200bf54c), uRam200bf550 < iVar4 + uVar11) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0xffffffff;
        FUN_0c1c775c(&UNK_0c247079,unaff_r7 + 0x34,0);
        FUN_0c1c775c(&UNK_0c24baf1,unaff_r7 + 0x34,0);
        uVar7 = extraout_r1;
        iVar4 = (int)puRam200bf54c - iRam200bf534;
      }
      bVar13 = *(byte *)((int)puRam200bf54c + 7) & 0x7f;
    }
    puVar8 = (uint *)((ulonglong)uVar22 >> 0x20);
    puVar16 = (uint *)uVar22;
    sVar18 = 0;
    *(byte *)((int)puVar16 + 7) = bVar13;
    *puVar16 = *(uint *)(unaff_r7 + 8) ^ *(uint *)(unaff_r7 + 4);
    uVar7 = puVar16[1];
    *(short *)(puVar16 + 3) = (short)unaff_r9;
    puVar16[1] = uVar7 & 0x80000000 | 1;
    ppuVar12 = *(uint ***)(unaff_r7 + 4);
    bVar21 = (uVar7 & 0x80000000) != 0;
    *(short *)((int)puVar16 + 0xe) = (short)ppuVar12;
    if (bVar21) {
      puVar14 = puVar16 + 4;
    }
    else {
      ppuVar12 = &puRam200bf54c;
      puVar14 = puRam200bf54c;
    }
    if (bVar21) {
      puVar16[2] = (uint)puVar14;
    }
    else {
      puVar8 = puVar14 + 4;
      puVar14 = puVar14 + unaff_r9 + 4;
    }
    if (!bVar21) {
      puVar16[2] = (uint)puVar8;
      *ppuVar12 = puVar14;
    }
    *(uint **)(unaff_r7 + 0x30) = puVar16;
    while( true ) {
      sVar10 = *(short *)((int)puVar16 + 0xe);
      iVar4 = (int)sVar18;
      if (sVar10 <= iVar4) break;
      uVar7 = puVar16[2];
      *(uint *)(unaff_r7 + 4) = uVar7;
      iVar17 = uVar7 + iVar4 * 4;
      iVar5 = (int)(short)(ushort)*(byte *)(unaff_r5 + 0xc) * (int)sVar10 >> 8;
      if (iVar5 < iVar4) {
        iVar6 = *(byte *)(unaff_r5 + 0x18) - 1;
        if (iVar4 < (int)(short)(ushort)*(byte *)(unaff_r5 + iVar6 * 8 + 0xc) * (int)sVar10 >> 8) {
          if (1 < *(byte *)(unaff_r5 + 0x18)) goto LAB_0c1cbf76;
          do {
            do {
              func_0x0c1d97ec(3,0x2c681c78,0x148,0x2c68208c);
              sVar10 = 0;
              func_0x0c064b8a(0x2c681c78,0x148);
              iVar5 = extraout_r1_00;
LAB_0c1cbf76:
              iVar6 = (int)(short)(ushort)*(byte *)(unaff_r5 + 0x14) * (int)sVar10 >> 8;
            } while (iVar6 < iVar4);
            iVar6 = iVar6 - iVar5;
            uVar7 = *(uint *)(unaff_r5 + 8);
            uVar11 = *(uint *)(unaff_r5 + 0x10);
          } while (iVar6 == 0);
          uVar15 = ((short)(sVar18 - (short)iVar5) * 0xff) / iVar6;
          uVar20 = ~uVar15 & 0xff;
          uVar15 = uVar15 & 0xff;
          *(uint *)(unaff_r7 + 8) =
               (uVar15 * (uVar11 & 0xff) + uVar20 * (uVar7 & 0xff)) * 0x10102 >> 0x18;
          sVar10 = (short)uVar20;
          uVar19 = 0xff;
          uVar3 = (undefined1)
                  ((uVar15 * ((uVar11 << 0x10) >> 0x18) +
                   (int)(short)(ushort)(byte)(uVar7 >> 8) * (int)sVar10) * 0x10102 >> 0x18);
          uVar9 = (undefined1)
                  ((uVar15 * ((uVar11 << 8) >> 0x18) +
                   (int)(short)(ushort)(byte)(uVar7 >> 0x10) * (int)sVar10) * 0x10102 >> 0x18);
        }
        else {
          iVar5 = iVar6 * 8 + *(int *)(unaff_r7 + 0x10);
          uVar3 = *(undefined1 *)(iVar5 + 1);
          *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar6 * 8);
          uVar19 = *(undefined1 *)(iVar5 + 3);
          uVar9 = *(undefined1 *)(iVar5 + 2);
        }
      }
      else {
        uVar3 = *(undefined1 *)(unaff_r5 + 9);
        uVar9 = *(undefined1 *)(unaff_r5 + 10);
        uVar19 = *(undefined1 *)(unaff_r5 + 0xb);
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r5 + 8);
      }
      sVar18 = sVar18 + 1;
      *(char *)(*(int *)(unaff_r7 + 4) + iVar4 * 4) = (char)*(undefined4 *)(unaff_r7 + 8);
      *(undefined1 *)(iVar17 + 1) = uVar3;
      *(undefined1 *)(iVar17 + 2) = uVar9;
      *(undefined1 *)(iVar17 + 3) = uVar19;
    }
  }
  if (*(int *)(unaff_r7 + 0x24) == 2) {
    *(uint *)(unaff_r7 + 0x70) =
         puVar16[2] + (*(int *)(unaff_r7 + 0x18) - (int)*(short *)(unaff_r7 + 0x4c)) * 4;
  }
LAB_0c1cbedc:
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x14);
    while( true ) {
      sVar18 = *(short *)(unaff_r7 + 0x4e);
      sVar10 = *(short *)(unaff_r7 + 0x52);
      if (*(int *)(unaff_r7 + 0x20) <= iVar4) break;
      sVar18 = *(short *)(unaff_r7 + 0x46);
      sVar1 = *(short *)(unaff_r7 + 0x4e) + (short)iVar4;
      iVar5 = (int)sVar1;
      sVar2 = *(short *)(unaff_r7 + 0x52) - (short)iVar4;
      sVar10 = *(short *)(unaff_r7 + 0x4a);
      iVar17 = (int)sVar2;
      if ((sVar18 <= iVar5) || (iVar17 <= sVar10)) {
        func_0x0c4349c0();
        iVar6 = FUN_0c1c196c();
        if (iVar6 == 1) {
          iVar6 = 2;
        }
        *(char *)(unaff_r7 + 0x7c) = (char)iVar6;
        if (sVar18 <= iVar5) {
          *(short *)(unaff_r7 + 0x3e) = sVar1;
          *(short *)(unaff_r7 + 0x42) = sVar1;
          if (*(int *)(unaff_r7 + 0x24) == 1) {
            *(undefined4 *)(unaff_r7 + 0x74) =
                 *(undefined4 *)(puVar16[2] + (iVar5 - *(short *)(unaff_r7 + 0x4e)) * 4);
          }
          FUN_0c1c1d38();
        }
        if (iVar17 <= sVar10) {
          *(short *)(unaff_r7 + 0x3e) = sVar2;
          *(short *)(unaff_r7 + 0x42) = sVar2;
          if (*(int *)(unaff_r7 + 0x24) == 1) {
            *(undefined4 *)(unaff_r7 + 0x74) =
                 *(undefined4 *)(puVar16[2] + (iVar17 - *(short *)(unaff_r7 + 0x4e)) * 4);
          }
          FUN_0c1c1d38();
        }
      }
      iVar4 = iVar4 + 1;
    }
    *(undefined2 *)(unaff_r7 + 0x34) = *(undefined2 *)(unaff_r7 + 0x4c);
    *(undefined2 *)(unaff_r7 + 0x38) = *(undefined2 *)(unaff_r7 + 0x50);
    sVar2 = (short)*(undefined4 *)(unaff_r7 + 0x20);
    sVar1 = *(short *)(unaff_r7 + 0x52) - sVar2;
    sVar2 = *(short *)(unaff_r7 + 0x4e) + sVar2;
    *(short *)(unaff_r7 + 0x36) = sVar2;
    *(short *)(unaff_r7 + 0x3a) = sVar1;
    iVar4 = FUN_0c1c1a40(unaff_r7 + 0x34);
    if ((iVar4 == 0) && (*(int *)(unaff_r7 + 0x24) == 0)) {
      *(char *)(unaff_r7 + 0x84) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
      *(short *)(unaff_r7 + 0x3e) = sVar2;
      *(short *)(unaff_r7 + 0x42) = sVar1;
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x24);
      FUN_0c1c1d38();
    }
    else {
      *(char *)(unaff_r7 + 0x84) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined1 *)(unaff_r7 + 0x7c) = 1;
      iVar5 = *(int *)(unaff_r7 + 0x20);
      for (iVar17 = sVar18 + iVar5; iVar17 <= sVar10 - iVar5; iVar17 = iVar17 + 1) {
        if (iVar4 != 0) {
          func_0x0c4349c0();
          uVar3 = FUN_0c1c196c();
          *(undefined1 *)(unaff_r7 + 0x7c) = uVar3;
        }
        *(short *)(unaff_r7 + 0x3e) = (short)iVar17;
        *(short *)(unaff_r7 + 0x42) = (short)iVar17;
        if (*(int *)(unaff_r7 + 0x24) == 1) {
          *(undefined4 *)(unaff_r7 + 0x74) =
               *(undefined4 *)(puVar16[2] + (iVar17 - *(short *)(unaff_r7 + 0x4e)) * 4);
        }
        FUN_0c1c1d38();
      }
    }
  }
  else {
    for (iVar4 = (int)*(short *)(unaff_r7 + 0x46); iVar4 <= *(short *)(unaff_r7 + 0x4a);
        iVar4 = iVar4 + 1) {
      *(short *)(unaff_r7 + 0x3e) = (short)iVar4;
      *(short *)(unaff_r7 + 0x42) = (short)iVar4;
      func_0x0c4349c0();
      iVar5 = FUN_0c1c196c();
      if (iVar5 == 1) {
        iVar5 = 2;
      }
      *(char *)(unaff_r7 + 0x7c) = (char)iVar5;
      if (*(int *)(unaff_r7 + 0x24) == 1) {
        *(undefined4 *)(unaff_r7 + 0x74) =
             *(undefined4 *)(puVar16[2] + (iVar4 - *(short *)(unaff_r7 + 0x4e)) * 4);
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
  if ((puVar16 != (uint *)0x0) && (*(char *)((int)puVar16 + 7) < '\0')) {
    func_0x0c1d8498(puVar16);
  }
  return;
}


