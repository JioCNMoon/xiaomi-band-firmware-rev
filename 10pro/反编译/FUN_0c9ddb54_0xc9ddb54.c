// FUN_0c9ddb54 @ 0xc9ddb54  (thumb)

void FUN_0c9ddb54(undefined1 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined *puVar15;
  undefined1 *puVar16;
  code *UNRECOVERED_JUMPTABLE;
  char cVar17;
  bool bVar18;
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined2 uStack_16e;
  undefined2 uStack_168;
  undefined2 uStack_160;
  undefined1 *puStack_15c;
  
  FUN_0c130d20(6,0x2ccb6500,0x2ccb6388,0x2cdbff24);
  func_0x0ca00c08(&uStack_170,0,0x150);
  iVar10 = iRam201404b4;
  puVar15 = (undefined *)0x201404b0;
  uStack_170 = 2;
  iVar11 = iRam201404b4 + -0xe4;
  uStack_16e = 4;
  if (iRam201404b4 == 0x201404b0) {
    iVar8 = 1;
    iVar14 = 0;
  }
  else {
    iVar8 = *(int *)(iRam201404b4 + 4) + -0xe4;
    if (cRam201404a0 == '\0') {
      iVar14 = 0;
      iVar9 = iVar11;
      do {
        if (*(char *)(iVar9 + 0x84) != '\0') {
          iVar14 = iVar14 + 1;
        }
        bVar18 = iVar8 != 0x201403cc;
        iVar9 = iVar8;
        iVar8 = *(int *)(iVar8 + 0xe8) + -0xe4;
      } while (bVar18);
    }
    else {
      iVar14 = 0;
      iVar9 = iVar11;
      do {
        if ((*(char *)(iVar9 + 0x106) == '\0') && (*(char *)(iVar9 + 0x84) != '\0')) {
          iVar14 = iVar14 + 1;
        }
        bVar18 = iVar8 != 0x201403cc;
        iVar9 = iVar8;
        iVar8 = *(int *)(iVar8 + 0xe8) + -0xe4;
      } while (bVar18);
    }
    iVar8 = iVar14 + 1;
  }
  cVar17 = -0x37;
  uStack_16f = param_1;
  puVar5 = (undefined1 *)async_complete_screen_state_change(iVar8,0x24);
  if (puVar5 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2ccb6524,0x2ccb6388,0x2cdbff24);
  }
  else {
    iVar6 = 1;
    puVar5[9] = 0;
    uVar2 = uRam2014053d;
    *(undefined4 *)(puVar5 + 4) = 0x201404bc;
    uVar4 = uRam201405b8;
    puVar5[8] = uVar2;
    *(undefined4 *)(puVar5 + 0xc) = uVar4;
    puVar5[0x10] = 0;
    *puVar5 = 1;
    iVar9 = *(int *)(iVar10 + 4) + -0xe4;
    if (iVar10 != 0x201404b0) {
      if (cRam201404a0 == '\0') {
        do {
          iVar10 = iVar9;
          if (*(char *)(iVar11 + 0x84) != '\0') {
            puVar5[iVar6 * 0x24] = 0;
            *(int *)(puVar5 + iVar6 * 0x24 + 4) = iVar11 + 4;
            puVar5[iVar6 * 0x24 + 8] = *(undefined1 *)(iVar11 + 0x85);
            puVar5[iVar6 * 0x24 + 9] = *(undefined1 *)(iVar11 + 0x105);
            *(undefined4 *)(puVar5 + iVar6 * 0x24 + 0xc) = *(undefined4 *)(iVar11 + 0x100);
            if (*(byte *)(iVar11 + 0x88) < 2) {
              puVar5[iVar6 * 0x24 + 0x10] = 0;
            }
            else {
              puVar5[iVar6 * 0x24 + 0x12] = (char)*(undefined4 *)(iVar11 + 0x94);
              puVar5[iVar6 * 0x24 + 0x13] = (char)*(undefined4 *)(iVar11 + 0x90);
              puVar5[iVar6 * 0x24 + 0x1a] = (char)*(undefined4 *)(iVar11 + 0xc0);
              puVar5[iVar6 * 0x24 + 0x1b] = (char)*(undefined4 *)(iVar11 + 0xbc);
              switch(*(undefined1 *)(iVar11 + 0x88)) {
              case 2:
                uVar7 = 0x8000;
                break;
              case 3:
                bVar1 = *(byte *)(iVar11 + 0x89);
                uVar7 = (ushort)((bVar1 & 1) << 6);
                if ((bVar1 & 2) != 0) {
                  uVar7 = uVar7 | 1;
                }
                if ((bVar1 & 4) != 0) {
                  uVar7 = uVar7 | 2;
                }
                if ((bVar1 & 8) != 0) {
                  uVar7 = uVar7 | 4;
                }
                if ((bVar1 & 0x10) != 0) {
                  uVar7 = uVar7 | 8;
                }
                if ((bVar1 & 0x20) != 0) {
                  uVar7 = uVar7 | 0x10;
                }
                if ((int)((uint)bVar1 << 0x19) < 0) {
                  uVar7 = uVar7 | 0x20;
                }
                break;
              case 4:
                uVar7 = 0x200;
                break;
              case 5:
                uVar7 = 0x100;
                break;
              default:
                uVar7 = 0;
              }
              *(ushort *)(puVar5 + iVar6 * 0x24 + 0x22) = uVar7;
            }
            iVar6 = iVar6 + 1;
          }
          iVar9 = *(int *)(iVar10 + 0xe8) + -0xe4;
          iVar11 = iVar10;
        } while (iVar10 != 0x201403cc);
      }
      else {
        do {
          iVar10 = iVar9;
          if ((*(char *)(iVar11 + 0x106) == '\0') && (*(char *)(iVar11 + 0x84) != '\0')) {
            puVar5[iVar6 * 0x24] = 0;
            puVar16 = puVar5 + iVar6 * 0x24;
            *(int *)(puVar16 + 4) = iVar11 + 4;
            puVar16[8] = *(undefined1 *)(iVar11 + 0x85);
            puVar16[9] = *(undefined1 *)(iVar11 + 0x105);
            *(undefined4 *)(puVar16 + 0xc) = *(undefined4 *)(iVar11 + 0x100);
            if (*(byte *)(iVar11 + 0x88) < 2) {
              puVar16[0x10] = 0;
            }
            else {
              puVar16[0x12] = (char)*(undefined4 *)(iVar11 + 0x94);
              puVar16[0x13] = (char)*(undefined4 *)(iVar11 + 0x90);
              puVar16[0x1a] = (char)*(undefined4 *)(iVar11 + 0xc0);
              puVar16[0x1b] = (char)*(undefined4 *)(iVar11 + 0xbc);
              iVar9 = *(byte *)(iVar11 + 0x88) - 2;
              uVar2 = SUB41(&uStack_170,0);
              switch(iVar9) {
              case 0:
                *(int *)(iVar14 + 0x54) = iVar11;
                iVar11 = iVar11 * 2;
                *(char *)(iVar11 + 0xc) = (char)iVar14;
                *(undefined4 *)(iVar11 + 0x44) = 0x3a;
                *(undefined1 *)(iVar11 + 0x10) = 100;
                *(undefined1 **)(iVar11 + 0x54) = &uStack_170;
                iVar14 = *(int *)(iVar11 + 0x24);
                *(undefined4 *)(iVar11 + 0x34) = 0x3a;
                puVar5 = puRam0000007e;
                uRam201404bd = (undefined1)iVar14;
                uRam201404c4 = (uint)CONCAT11((char)puRam0000007e,0x6f);
                iVar9 = iRam402809c4 * 2;
                iVar11 = *(int *)(iRam402809c4 + 0x74);
                iRam40280974._0_2_ = (ushort)(byte)iRam40280974;
                *(undefined4 *)(iVar11 + 0x54) = 0x40280960;
                *(int *)(puVar5 + 0x14) = iVar9;
                *(int *)(iVar11 + 0x54) = iVar11;
                uRam4028096c = (undefined1)iVar11;
                uRam402809a4 = 0x3a;
                uRam40280970 = 100;
                pcRam00000078 = (code *)iVar9;
                uRam402809b4._0_1_ = (char)&uStack_170;
                *(char *)(iVar9 + 0x15) = (char)puRam0000007e;
                iRam40280974._0_2_ = CONCAT11(0x60,(byte)iRam40280974);
                uRam0000004b = uVar2;
                *(undefined4 *)(iRam000000ae + 0x54) = 0x40280960;
                iVar10 = iRam402809c0;
                *(undefined1 *)(iVar9 + 0x15) = (undefined1)uRam402809b4;
                iVar11 = iRam40280974;
                uRam402809b4 = 0x40280960;
                puVar15 = &UNK_0c9ddcf4 + iVar9;
                uRam805012d1 = uVar2;
                *(int *)((int)puVar15 * 2 + 0x54) = (int)puVar15 * 2;
                iVar10 = *(int *)(iVar10 + 100);
                puRam80501334 = &uStack_170;
                *(undefined1 *)(iVar14 + 1) = 0xc0;
                puVar5 = puRam80501334;
                *(int *)(puRam80501334 + 0x44) = iVar11;
                *(int *)(iVar9 + 0xc9ddd48) = iVar14;
                *(int *)(iVar10 + 0x54) = iVar11;
                puVar5[9] = (char)iVar11;
                *(undefined1 **)(iVar11 + 0x54) = puVar5;
                *(undefined **)(iVar9 + 0xc9ddd48) = puVar15;
                iVar14 = *(int *)(iVar11 + 0xe0);
                uVar3 = SUB41(puVar15,0);
                *(undefined1 *)(iVar14 + 0x11) = uVar3;
                *(undefined1 **)(iVar11 + 0xc0) = puVar5;
                *(undefined **)(iVar9 + 0xc9ddd48) = puVar15;
                iVar10 = iVar11 + 0xd8;
                *(int *)(iVar11 + 0xec) = iVar14;
                *(undefined1 **)(iVar11 + 300) = puVar5;
                *(undefined **)(iVar9 + 0xc9ddd48) = puVar15;
                iVar14 = *(int *)(iVar11 + 0x14c);
                *(undefined1 *)(iVar14 + 0x11) = uVar3;
                *(undefined1 **)(iVar11 + 300) = puVar5;
                *(undefined **)(iVar9 + 0xc9ddd48) = puVar15;
                *(int *)(iVar11 + 0xec) = iVar14;
                *(undefined1 **)(iVar11 + 300) = puVar5;
                *(undefined **)(iVar9 + 0xc9ddd48) = puVar15;
                iVar14 = *(int *)(iVar11 + 0x14c);
                *(undefined1 *)(iVar14 + 0x11) = uVar3;
                *(undefined1 **)(iVar11 + 300) = puVar5;
                *(undefined **)(iVar9 + 0xc9ddd48) = puVar15;
                *(int *)(iVar11 + 0xec) = iVar14;
                iVar11 = *(int *)(iVar11 + 0x14c);
                *(short *)(iVar11 + iVar14) = (short)&uStack_170;
                *(int *)(&LAB_0c9ddd08 + iVar9) = iVar11;
                iVar11 = *(int *)(&LAB_0c9ddd08 + iVar9);
                (&UNK_0c9ddcf5)[iVar9] = (char)iVar14;
                *(int *)(*(int *)(iVar14 + 0x74) + 0x44) = iVar10;
                iVar14 = *(int *)((int)&uStack_170 * 2 + 0x14);
                *(int *)(&LAB_0c9ddd08 + iVar9) = iVar11 << 1;
                iVar8 = iVar14 * 2;
                *(undefined1 *)(iVar14 + 9) = uVar2;
                *(undefined1 *)(iVar8 + 0x15) = uVar2;
                *(undefined1 *)(iVar8 + 0xd) = (char)iVar10;
                *(int *)(iVar14 + 0x24) = iVar10;
                *(int *)(iVar8 + 0x54) = iVar14;
                *(char *)(iVar14 + 0xc) = (char)iVar8;
                *(undefined1 *)(iVar14 + 9) = uVar2;
                uRam00000047 = (char)iVar10;
                uRam0000004f = uVar2;
                *(int *)(iVar14 + 0x24) = iVar10;
                puRam0000008e = (undefined *)iVar14;
                *(char *)(iVar14 + 0xc) = cVar17 + 'd';
                uVar3 = (undefined1)iVar14;
                (&UNK_0c9ddcfd)[iVar9] = uVar3;
                (&UNK_0c9ddcfd)[iVar9] = uVar3;
                *(int *)(iVar14 + 0x14) = iVar11 << 1;
                *(int *)(iVar9 + 0xc9ddd48) = iVar14;
                iVar11 = iRam00000094;
                iVar10 = (int)puVar15 * 2;
                *(undefined1 *)(iVar14 + 0x15) = uVar3;
                *(int *)(iVar11 + 0x54) = iVar14;
                cVar17 = pcRam00000078._3_1_;
                iVar11 = CONCAT13(puRam0000007e._0_1_,CONCAT21(uRam0000007c,pcRam00000078._3_1_));
                *(int *)(&LAB_0c9ddd08 + iVar9) = iVar10;
                *(char *)(iVar11 + 0xc) = cVar17 << 1;
                iVar14 = iRam000000ae;
                *(char *)(iVar11 + 0x15) = cVar17;
                *(int *)(iVar14 + 0x54) = iVar11;
                *(int *)(&LAB_0c9ddd08 + iVar9) = iVar10;
                puVar16 = puRam0000009e;
                iVar11 = (int)pcRam00000078;
              case 3:
                iVar6 = 0x65;
                puVar15[0x11] = (char)iVar10;
              case 1:
                iVar9 = *(int *)(puVar15 + 0x14);
                *(undefined **)(iVar14 + 0x74) = puVar15;
                *(char *)(iVar11 + 0x10) = (char)iVar6;
                puVar15[0x15] = (char)iVar9;
                *(undefined **)(iVar14 + 0x34) = puVar15;
                *(char *)(iVar11 + 0x11) = (char)puVar16;
                *(int *)(iVar11 + 0x44) = iVar14;
                *(char *)(iVar11 + 0xc) = (char)iVar14;
                *(char *)(iVar11 + 0xc) = (char)iVar14;
                *(undefined4 *)(iVar11 + 0x44) = 0x3a;
                *(undefined1 *)(iVar11 + 0x10) = 100;
                puVar15 = *(undefined **)(iVar11 + 0x14);
                *(undefined4 *)(puRam0000007e + 0x30) = 0x6f;
                iVar11 = iRam000000ae;
                *(undefined4 *)(puVar15 + 0x44) = 0x3a;
                *(undefined1 *)(iVar11 + 4) = 0x6f;
                *(int *)(puVar15 + 0x14) = iVar11;
                *(char *)(iVar11 + 0xc) = (char)*(undefined4 *)(puVar15 + 0x74);
                puVar16 = puRam0000007e;
                iVar14 = 0x3a;
                *(undefined4 *)(iVar11 + 0x44) = 0x3a;
                *(undefined1 *)(iVar11 + 0x10) = 100;
              case 2:
                puVar15[9] = 0x6f;
                *(undefined1 **)(iVar14 + 0x34) = &uStack_170;
                *(char *)(iVar11 + 0xd) = (char)iVar14;
                puVar15[0x15] = (char)puVar16;
                *(undefined1 *)(iVar14 + 0x11) = uVar2;
                *(int *)(puVar15 + 0x54) = iVar9;
                puVar15[1] = (char)iVar10;
                *(char *)(iVar11 + 0xc) = (char)iVar14;
                puVar5 = puRam0000007e;
                *(undefined4 *)(iVar11 + 0x44) = 0x3a;
                *(undefined1 *)(iVar11 + 0x10) = 100;
                *(char *)((int)puRam0000008e + 0x11) = (char)puVar5;
                *(undefined1 *)(iVar11 + 8) = 0x6f;
                *(char *)(iVar11 + 5) = (char)puRam0000008e;
                *(char *)(iVar11 + 0xc) = (char)puRam0000008e;
                *(int *)(iVar11 + 100) = iVar11;
                *(undefined1 **)(iVar11 + 0x54) = &uStack_170;
                uVar12 = *(uint *)(puVar15 + 0x14);
                *(undefined **)(uVar12 + 0x14) = puVar15;
                *(uint *)(uVar12 + 0x44) = uVar12;
                cVar17 = (char)iVar9;
                puVar15[0xd] = cVar17;
                *(undefined4 *)(uVar12 + 0x60) = 0x78;
                puRam0000009e = *(undefined1 **)(uVar12 + 0x14);
                uVar13 = uVar12 >> 9;
                *(undefined1 *)(uVar13 + 0xc) = 0x3a;
                UNRECOVERED_JUMPTABLE = *(code **)(uVar13 + 0x44);
                puRam0000008e = puVar15;
                *(undefined1 **)(uVar13 + 0x74) = puRam0000009e;
                uVar12 = uVar12 >> 0x12;
                *(undefined1 *)(uVar12 + 0xc) = 0x20;
                pcRam00000078 = UNRECOVERED_JUMPTABLE;
                *(undefined4 *)(uVar12 + 0x44) = 0x3a;
                *(undefined1 *)(uVar12 + 0x10) = 100;
                *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14) = 0x6f;
                UNRECOVERED_JUMPTABLE[0xd] = (code)(cVar17 + '\x19');
                *(char *)(uVar12 + 0x15) = cVar17 + '\x19';
                *(char *)(uVar12 + 0x11) = (char)uVar12;
                *(undefined1 *)(uVar12 + 0xc) = 0x20;
                *(char *)(uVar12 + 0x15) = (char)((int)UNRECOVERED_JUMPTABLE << 1);
                UNRECOVERED_JUMPTABLE[9] = (code)(cVar17 + -0x4c);
                *(undefined1 *)(uVar12 + 0x10) = 100;
                *(undefined4 *)(uVar12 + 0x14) = 0x20;
                iVar11 = *(int *)(UNRECOVERED_JUMPTABLE + 0x44);
                *(char *)(uVar12 + 0x15) = (char)iVar11;
                *(char *)(uVar12 + 0x11) = (char)uVar12;
                puRam000000dd = &uStack_170;
                    /* WARNING: Could not recover jumptable at 0x0ca9df0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE)
                          (0x79,0x20617372,iVar11 + -0x65,(int)UNRECOVERED_JUMPTABLE << 1);
                return;
              default:
                *(undefined2 *)(puVar16 + 0x22) = 0;
              }
            }
            iVar6 = iVar6 + 1;
          }
          iVar9 = *(int *)(iVar10 + 0xe8) + -0xe4;
          iVar11 = iVar10;
        } while (iVar10 != 0x201403cc);
      }
    }
    if (0 < iVar8) {
      iVar11 = 0;
      puVar16 = puVar5;
      do {
        FUN_0c9dd928(puVar16);
        puVar16 = puVar16 + 0x24;
        bVar18 = iVar11 < iVar14;
        iVar11 = iVar11 + 1;
      } while (bVar18);
    }
    uStack_160 = (undefined2)iVar8;
    uStack_168 = 0x47;
    puStack_15c = puVar5;
    iVar11 = FUN_0c9e5204(&uStack_170,0);
    if (iVar11 < 0) {
      FUN_0c130d20(3,0x2ccb6544,0x2ccb6388,0x2cdbff24);
    }
    aod_alarm_cb(puVar5);
  }
  return;
}


