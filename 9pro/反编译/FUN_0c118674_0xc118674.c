// FUN_0c118674 @ 0xc118674  (thumb)

void FUN_0c118674(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int iStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 auStack_78 [84];
  
  func_0x0c4349c0(auStack_78,0,0x50);
  puVar4 = (undefined1 *)FUN_0c10e820(0x50);
  if (puVar4 != (undefined1 *)0x0) {
    iRam200bcee8 = FUN_0c10e820(0x5a);
    iRam200bd0c8 = FUN_0c10e820(0x2d);
    if ((iRam200bcee8 != 0) && (iRam200bd0c8 != 0)) {
      uVar13 = 0xff;
      uRam200bceec = 0;
      uRam200bd0cc = 0;
      iRam200bcee4 = iRam200bcee8;
      iVar7 = (bRam200bc1ef - 1) * 0x3c + 0x200bc0ac;
      for (iVar8 = 0; iVar8 < (int)(uint)bRam200bc1ef; iVar8 = iVar8 + 1) {
        if ((*(char *)(iVar7 + 0x19) == '\0') && (uVar13 == 0xff)) {
          uVar13 = (uint)*(byte *)(iVar7 + 0x18);
        }
        iVar7 = iVar7 + -0x3c;
      }
      uVar14 = 0xff;
      bVar3 = false;
      iVar7 = uVar13 - 0xff;
      if (iVar7 != 0) {
        iVar7 = 1;
      }
      iVar8 = 3;
      uVar12 = 0xff;
      bVar2 = false;
      puVar9 = (ushort *)0x200bc0ac;
      do {
        pbVar15 = (byte *)0x2c6503ef;
        do {
          pbVar16 = pbVar15 + 1;
          uVar5 = (ushort)*pbVar15;
          if ((*puVar9 & uVar5) == 1) {
            uVar12 = (uint)(byte)puVar9[0xc];
            bVar2 = true;
          }
          if ((uVar5 & puVar9[1]) == 1) {
            uVar12 = (uint)(byte)puVar9[0xc];
            bVar2 = true;
          }
          if ((uVar5 & puVar9[2]) == 1) {
            uVar12 = (uint)(byte)puVar9[0xc];
            bVar2 = true;
          }
          if ((*puVar9 & uVar5) == 4) {
            uVar14 = (uint)(byte)puVar9[0xc];
            bVar3 = true;
          }
          if ((uVar5 & puVar9[1]) == 4) {
            uVar14 = (uint)(byte)puVar9[0xc];
            bVar3 = true;
          }
          if ((uVar5 & puVar9[2]) == 4) {
            uVar14 = (uint)(byte)puVar9[0xc];
            bVar3 = true;
          }
          pbVar15 = pbVar16;
        } while (pbVar16 != (byte *)0x2c6503f2);
        iVar8 = iVar8 + -1;
        puVar9 = puVar9 + 0x1e;
      } while (iVar8 != 0);
      iRam200bd0c4 = iRam200bd0c8;
      iVar8 = FUN_0c117490(0x3c);
      if (iVar8 == 0) {
        uVar10 = 1;
      }
      else {
        uVar10 = *(uint *)(iVar8 + 4);
        if (uVar10 == 1) {
          uVar10 = 0xc0;
        }
      }
      if ((((bVar2) && (bVar3)) && (uVar12 != 0)) && ((uVar14 != 0 && (uVar12 != uVar14)))) {
        uVar5 = 1;
        if (uVar14 != uVar10) {
          uVar5 = 4;
          uVar12 = uVar14;
        }
        iVar8 = 3;
        uVar1 = ~uVar5;
        iVar11 = 0x200bc0e8;
        do {
          if (*(byte *)(iVar11 + -0x24) == uVar12) {
            iVar17 = 0;
            pbVar15 = (byte *)0x2c6503ef;
            do {
              uVar6 = (ushort)*pbVar15;
              iVar17 = iVar17 + 1;
              if ((*(ushort *)(iVar11 + -0x3c) & uVar6) == uVar5) {
                *(ushort *)(iVar11 + -0x3c) = *(ushort *)(iVar11 + -0x3c) & uVar1;
              }
              if (uVar5 == (*(ushort *)(iVar11 + -0x3a) & uVar6)) {
                *(ushort *)(iVar11 + -0x3a) = *(ushort *)(iVar11 + -0x3a) & uVar1;
              }
              if (uVar5 == (uVar6 & *(ushort *)(iVar11 + -0x38))) {
                *(ushort *)(iVar11 + -0x38) = *(ushort *)(iVar11 + -0x38) & uVar1;
              }
              pbVar15 = pbVar15 + 1;
            } while (iVar17 != 3);
          }
          iVar8 = iVar8 + -1;
          iVar11 = iVar11 + 0x3c;
        } while (iVar8 != 0);
      }
      uStack_84 = (uint)uRam200bc80c;
      iStack_88 = 0;
      *puVar4 = 0;
      if (1 < bRam200bc664) {
        uStack_80 = uRam2c65018f;
        uStack_7a = uRam2c650195;
        uStack_7c = uRam2c650193;
        *puVar4 = 1;
        puVar4[1] = 2;
        puVar4[2] = 9;
        puVar4[3] = 0x10;
        puVar4[4] = 0x21;
        func_0x0c4349f0(puVar4 + 5,&uStack_80,7);
        iStack_88 = ((int)(puVar4 + 5) - (int)(puVar4 + 1) & 0xffU) + 7;
      }
      iVar8 = FUN_0c118410(0x200bc160,&uStack_84,iVar7,puVar4,&iStack_88);
      iVar11 = 0x200bc0ac;
      if (iVar8 == 0) {
        iVar17 = 0;
        while ((iVar17 < (int)(uint)bRam200bc1ef && (iVar7 != 0))) {
          if (*(char *)(iVar11 + 0x19) == '\0') {
            iVar7 = *(byte *)(iVar11 + 0x18) - uVar13;
            if (iVar7 != 0) {
              iVar7 = 1;
            }
            iVar8 = FUN_0c118410(iVar11,&uStack_84,iVar7,puVar4,&iStack_88);
            if (iVar8 != 0) {
              iVar7 = 0;
            }
          }
          iVar17 = iVar17 + 1;
          iVar11 = iVar11 + 0x3c;
        }
      }
      auStack_78[0] = (undefined1)iVar8;
      bRam200bc1f3 = bRam200bc1f3 & 0xfa;
      if (iVar8 != 0) {
        get_watchface_slot_app_widget_index(0x10,auStack_78);
      }
      FUN_0c10e620(puVar4);
      FUN_0c10e620(iRam200bcee8);
      FUN_0c10e620(iRam200bd0c8);
      iRam200bcee4 = 0;
      uRam200bceec = 0;
      iRam200bd0c4 = 0;
      uRam200bd0cc = 0;
      return;
    }
  }
  auStack_78[0] = 3;
  get_watchface_slot_app_widget_index(0x11,auStack_78);
  return;
}


