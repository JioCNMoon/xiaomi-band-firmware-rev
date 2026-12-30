// FUN_0c11864c @ 0xc11864c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c118604) */

undefined4 FUN_0c11864c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  ushort uVar7;
  byte bVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int unaff_r5;
  int unaff_r6;
  int iVar13;
  int unaff_r8;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  char in_ZR;
  undefined4 in_cr14;
  undefined4 in_cr15;
  int iStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 auStack_78 [84];
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (in_ZR == '\0') {
    iRam00000017 = unaff_r5 << 0xf;
    iStack_24 = unaff_r5 << 0xf;
    coprocessor_function(0xe,0xe,7,in_cr14,in_cr15,in_cr14);
    iVar13 = *(int *)(*(int *)(unaff_r6 + 8) + 0xc);
    uStack_20 = *(undefined4 *)(iVar13 + 4);
    uStack_1c = *(undefined4 *)(iVar13 + 8);
    uStack_18 = *(undefined4 *)(iVar13 + 0xc);
    uRam0000000b = param_3;
    iRam0000000f = param_4;
    iRam00000013 = unaff_r5;
    func_0x0c4349c0(auStack_78,0,0x50,*(undefined4 *)(*(int *)(unaff_r6 + 8) + 4));
    puVar4 = (undefined1 *)FUN_0c10e820(0x50);
    if (puVar4 != (undefined1 *)0x0) {
      iRam200bcee8 = FUN_0c10e820(0x5a);
      iRam200bd0c8 = FUN_0c10e820(0x2d);
      if ((iRam200bcee8 != 0) && (iRam200bd0c8 != 0)) {
        uVar15 = 0xff;
        uRam200bceec = 0;
        uRam200bd0cc = 0;
        iRam200bcee4 = iRam200bcee8;
        iVar13 = (bRam200bc1ef - 1) * 0x3c + 0x200bc0ac;
        for (iVar9 = 0; iVar9 < (int)(uint)bRam200bc1ef; iVar9 = iVar9 + 1) {
          if ((*(char *)(iVar13 + 0x19) == '\0') && (uVar15 == 0xff)) {
            uVar15 = (uint)*(byte *)(iVar13 + 0x18);
          }
          iVar13 = iVar13 + -0x3c;
        }
        uVar16 = 0xff;
        bVar3 = false;
        iVar13 = uVar15 - 0xff;
        if (iVar13 != 0) {
          iVar13 = 1;
        }
        iVar9 = 3;
        uVar14 = 0xff;
        bVar2 = false;
        puVar10 = (ushort *)0x200bc0ac;
        do {
          pbVar17 = (byte *)0x2c6503ef;
          do {
            pbVar18 = pbVar17 + 1;
            uVar6 = (ushort)*pbVar17;
            if ((*puVar10 & uVar6) == 1) {
              uVar14 = (uint)(byte)puVar10[0xc];
              bVar2 = true;
            }
            if ((uVar6 & puVar10[1]) == 1) {
              uVar14 = (uint)(byte)puVar10[0xc];
              bVar2 = true;
            }
            if ((uVar6 & puVar10[2]) == 1) {
              uVar14 = (uint)(byte)puVar10[0xc];
              bVar2 = true;
            }
            if ((*puVar10 & uVar6) == 4) {
              uVar16 = (uint)(byte)puVar10[0xc];
              bVar3 = true;
            }
            if ((uVar6 & puVar10[1]) == 4) {
              uVar16 = (uint)(byte)puVar10[0xc];
              bVar3 = true;
            }
            if ((uVar6 & puVar10[2]) == 4) {
              uVar16 = (uint)(byte)puVar10[0xc];
              bVar3 = true;
            }
            pbVar17 = pbVar18;
          } while (pbVar18 != (byte *)0x2c6503f2);
          iVar9 = iVar9 + -1;
          puVar10 = puVar10 + 0x1e;
        } while (iVar9 != 0);
        iRam200bd0c4 = iRam200bd0c8;
        iVar9 = FUN_0c117490(0x3c);
        if (iVar9 == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = *(uint *)(iVar9 + 4);
          if (uVar11 == 1) {
            uVar11 = 0xc0;
          }
        }
        if ((((bVar2) && (bVar3)) && (uVar14 != 0)) && ((uVar16 != 0 && (uVar14 != uVar16)))) {
          uVar6 = 1;
          if (uVar16 != uVar11) {
            uVar6 = 4;
            uVar14 = uVar16;
          }
          iVar9 = 3;
          uVar1 = ~uVar6;
          iVar12 = 0x200bc0e8;
          do {
            if (*(byte *)(iVar12 + -0x24) == uVar14) {
              iVar19 = 0;
              pbVar17 = (byte *)0x2c6503ef;
              do {
                uVar7 = (ushort)*pbVar17;
                iVar19 = iVar19 + 1;
                if ((*(ushort *)(iVar12 + -0x3c) & uVar7) == uVar6) {
                  *(ushort *)(iVar12 + -0x3c) = *(ushort *)(iVar12 + -0x3c) & uVar1;
                }
                if (uVar6 == (*(ushort *)(iVar12 + -0x3a) & uVar7)) {
                  *(ushort *)(iVar12 + -0x3a) = *(ushort *)(iVar12 + -0x3a) & uVar1;
                }
                if (uVar6 == (uVar7 & *(ushort *)(iVar12 + -0x38))) {
                  *(ushort *)(iVar12 + -0x38) = *(ushort *)(iVar12 + -0x38) & uVar1;
                }
                pbVar17 = pbVar17 + 1;
              } while (iVar19 != 3);
            }
            iVar9 = iVar9 + -1;
            iVar12 = iVar12 + 0x3c;
          } while (iVar9 != 0);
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
        iVar9 = FUN_0c118410(0x200bc160,&uStack_84,iVar13,puVar4,&iStack_88);
        iVar12 = 0x200bc0ac;
        if (iVar9 == 0) {
          iVar19 = 0;
          while ((iVar19 < (int)(uint)bRam200bc1ef && (iVar13 != 0))) {
            if (*(char *)(iVar12 + 0x19) == '\0') {
              iVar13 = *(byte *)(iVar12 + 0x18) - uVar15;
              if (iVar13 != 0) {
                iVar13 = 1;
              }
              iVar9 = FUN_0c118410(iVar12,&uStack_84,iVar13,puVar4,&iStack_88);
              if (iVar9 != 0) {
                iVar13 = 0;
              }
            }
            iVar19 = iVar19 + 1;
            iVar12 = iVar12 + 0x3c;
          }
        }
        auStack_78[0] = (undefined1)iVar9;
        bRam200bc1f3 = bRam200bc1f3 & 0xfa;
        if (iVar9 != 0) {
          get_watchface_slot_app_widget_index(0x10,auStack_78);
        }
        FUN_0c10e620(puVar4);
        FUN_0c10e620(iRam200bcee8);
        uVar5 = FUN_0c10e620(iRam200bd0c8);
        iRam200bcee4 = 0;
        uRam200bceec = 0;
        iRam200bd0c4 = 0;
        uRam200bd0cc = 0;
        return uVar5;
      }
    }
    auStack_78[0] = 3;
    uVar5 = get_watchface_slot_app_widget_index(0x11,auStack_78);
    return uVar5;
  }
  bVar8 = (byte)param_4;
  if (param_4 << 0x1f < 0) {
    if (unaff_r8 == 0) {
      bVar8 = bVar8 & 0xef;
    }
    else {
      bVar8 = bVar8 | 0x10;
    }
    *(byte *)(unaff_r5 + 0x145) = bVar8;
  }
  else {
    if (-1 < param_4 << 0x1b) {
      return 0;
    }
    if (unaff_r8 != 0) {
      return 0;
    }
    *(byte *)(unaff_r5 + 0x145) = bVar8 & 0xef | 1;
  }
  iVar13 = FUN_0c118350();
  if (iVar13 == 0) {
    *(char *)(unaff_r5 + 0x141) = *(char *)(unaff_r5 + 0x141) + '\x01';
  }
  return 0;
}


