// ppg_test_page_init @ 0xc1cc3b0  (thumb)

void ppg_test_page_init(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 in_r3;
  short sVar7;
  uint unaff_r4;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int unaff_r6;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int unaff_r7;
  short sVar13;
  short sVar14;
  int iVar15;
  int unaff_r11;
  int iVar16;
  bool bVar17;
  
  *(undefined1 *)(unaff_r7 + 0x7c) = in_r3;
  *(int *)(unaff_r7 + 0x14) = (int)(short)(*(int *)(unaff_r7 + 0x3c) << 2);
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x3c) * *(int *)(unaff_r7 + 0x1c) * 4;
  *(int *)(unaff_r7 + 0xc) = unaff_r6 + *(int *)(unaff_r7 + 0x40);
  do {
    if (*(int *)(unaff_r7 + 0x20) < (int)*(short *)(unaff_r7 + 0x56)) {
      func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x38));
      func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x40));
      return;
    }
    FUN_0c1ba580(unaff_r7 + 100,unaff_r7 + 0x54);
    func_0x0c1d7a1e(unaff_r7 + 100,(int)-**(short **)(unaff_r7 + 0x44),
                    (int)-(*(short **)(unaff_r7 + 0x44))[1]);
    if (*(int *)(unaff_r7 + 0x24) == 0x1000000) {
      if (unaff_r4 == 6) {
LAB_0c1cc59e:
        iVar10 = func_0x0c1d79dc(unaff_r7 + 100);
        FUN_0c1c77d0(*(undefined4 *)(unaff_r7 + 0x38),iVar10);
        iVar5 = (int)*(short *)(unaff_r7 + 0x66);
        iVar16 = *(int *)(unaff_r7 + 0x40);
        iVar9 = *(int *)(unaff_r7 + 0x30) +
                (*(int *)(unaff_r7 + 0x3c) * iVar5 + (int)*(short *)(unaff_r7 + 100)) * 4;
        iVar15 = (short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100)) * 4;
        for (; iVar5 <= *(short *)(unaff_r7 + 0x6a); iVar5 = (int)(short)((short)iVar5 + 1)) {
          watch_breath(iVar16,iVar9,iVar15);
          iVar9 = iVar9 + *(int *)(unaff_r7 + 0x14);
          iVar16 = iVar16 + iVar15;
        }
        if (unaff_r4 == 6) {
          for (iVar5 = 0; iVar10 != iVar5; iVar5 = iVar5 + 1) {
            iVar16 = *(int *)(*(int *)(unaff_r7 + 0x40) + iVar5 * 4);
            bVar17 = iVar16 == -0xff0100;
            if (bVar17) {
              iVar16 = *(int *)(unaff_r7 + 0x38);
            }
            if (bVar17) {
              *(undefined1 *)(iVar16 + iVar5) = 0;
            }
          }
        }
      }
      else if (unaff_r4 < 7) {
        if (unaff_r4 == 4) goto LAB_0c1cc59e;
        if (unaff_r4 == 5) {
          sVar13 = *(short *)(unaff_r7 + 0x66);
          sVar14 = *(short *)(unaff_r7 + 100);
          iVar10 = *(int *)(unaff_r7 + 0x30) +
                   (*(int *)(unaff_r7 + 0x3c) * (int)sVar13 + (int)sVar14) * 4;
          uVar6 = (uint)(short)((*(short *)(unaff_r7 + 0x68) + 1) - sVar14);
          sVar7 = *(short *)(unaff_r7 + 0x6a);
          iVar5 = *(int *)(unaff_r7 + 0x38);
          iVar16 = *(int *)(unaff_r7 + 0x40);
          *(uint *)(unaff_r7 + 4) =
               (int)(short)(((sVar14 - *(short *)(unaff_r7 + 0x68)) +
                            (short)*(undefined4 *)(unaff_r7 + 0x18)) * 4) +
               (uVar6 & ~((int)uVar6 >> 0x1f)) * 4;
          for (sVar14 = 0; sVar14 < (short)((sVar7 + 1) - sVar13); sVar14 = sVar14 + 1) {
            puVar11 = (undefined4 *)(iVar10 + -4);
            puVar12 = (undefined4 *)(iVar16 + -4);
            for (iVar9 = 0; (int)(short)iVar9 < (int)uVar6; iVar9 = iVar9 + 1) {
              *(undefined1 *)(iVar5 + iVar9) = *(undefined1 *)((int)puVar11 + 7);
              puVar11 = puVar11 + 1;
              puVar12[1] = *puVar11;
              *(undefined1 *)((int)puVar12 + 7) = 0xff;
              puVar12 = puVar12 + 1;
            }
            iVar16 = iVar16 + uVar6 * 4;
            iVar5 = iVar5 + uVar6;
            iVar10 = iVar10 + *(int *)(unaff_r7 + 4);
          }
        }
      }
      else if (unaff_r4 == 0x14) {
        sVar7 = (*(short *)(unaff_r7 + 0x6a) + 1) - *(short *)(unaff_r7 + 0x66);
        iVar5 = (int)(short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100));
        iVar16 = *(int *)(unaff_r7 + 0x40);
        iVar9 = *(int *)(unaff_r7 + 0x30) +
                (*(int *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                (int)*(short *)(unaff_r7 + 100)) * 4;
        iVar10 = iVar5 << 2;
        for (sVar13 = 0; sVar13 < sVar7; sVar13 = sVar13 + 1) {
          *(int *)(unaff_r7 + 4) = iVar10;
          watch_breath(iVar16,iVar9);
          iVar10 = *(int *)(unaff_r7 + 4);
          iVar16 = iVar16 + iVar10;
          iVar9 = iVar9 + *(int *)(unaff_r7 + 0x14);
        }
        iVar10 = *(int *)(unaff_r7 + 0x38);
        iVar16 = (int)(short)*(undefined4 *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                 (int)*(short *)(unaff_r7 + 100) + *(int *)(unaff_r7 + 8) +
                 *(int *)(unaff_r7 + 0x30);
        for (sVar13 = 0; sVar13 < sVar7; sVar13 = sVar13 + 1) {
          watch_breath(iVar10,iVar16,iVar5);
          iVar10 = iVar10 + iVar5;
          iVar16 = iVar16 + *(int *)(unaff_r7 + 0x3c);
        }
      }
    }
    else {
      pcVar8 = *(code **)(*(int *)(unaff_r7 + 0x34) + 0x2c);
      if (pcVar8 == (code *)0x0) {
        func_0x0c1d97ec(2,0x2c681cd0,0x2b,0x2c68206e);
      }
      else {
        (*pcVar8)(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 100,*(undefined4 *)(unaff_r7 + 0x30),
                  *(undefined4 *)(unaff_r7 + 0x3c));
      }
    }
    bVar1 = *(byte *)(unaff_r11 + 0xc);
    if (2 < bVar1) {
      bVar2 = *(byte *)(unaff_r11 + 8);
      bVar3 = *(byte *)(unaff_r11 + 9);
      puVar11 = *(undefined4 **)(unaff_r7 + 0x40);
      *(ushort *)(unaff_r7 + 0x4c) = (ushort)bVar1 * (ushort)*(byte *)(unaff_r11 + 10);
      *(ushort *)(unaff_r7 + 0x4e) = (ushort)bVar1 * (ushort)bVar3;
      *(ushort *)(unaff_r7 + 0x50) = (ushort)bVar1 * (ushort)bVar2;
      for (; *(undefined4 **)(unaff_r7 + 0xc) != puVar11; puVar11 = puVar11 + 1) {
        uVar4 = func_0x0c474616(unaff_r7 + 0x4c,*(undefined1 *)puVar11,
                                *(undefined1 *)((int)puVar11 + 1),*(undefined1 *)((int)puVar11 + 2))
        ;
        *puVar11 = uVar4;
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      iVar10 = *(int *)(unaff_r7 + 0x38);
      for (sVar7 = *(short *)(unaff_r7 + 0x56); (int)sVar7 <= (int)*(short *)(unaff_r7 + 0x5a);
          sVar7 = sVar7 + 1) {
        iVar5 = FUN_0c1c196c(iVar10,(int)*(short *)(unaff_r7 + 0x54),(int)sVar7,
                             *(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar5 == 0) {
          func_0x0c066740(iVar10,*(undefined4 *)(unaff_r7 + 0x2c));
          *(undefined1 *)(unaff_r7 + 0x7c) = 2;
        }
        else if (iVar5 == 2) {
          *(undefined1 *)(unaff_r7 + 0x7c) = 2;
        }
        iVar10 = iVar10 + *(int *)(unaff_r7 + 0x2c);
      }
    }
    FUN_0c1c1d38(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x6c);
    *(short *)(unaff_r7 + 0x56) = *(short *)(unaff_r7 + 0x5a) + 1;
    sVar7 = *(short *)(unaff_r7 + 0x5a) + (short)*(undefined4 *)(unaff_r7 + 0x10);
    if (*(int *)(unaff_r7 + 0x20) <= (int)sVar7) {
      sVar7 = (short)*(int *)(unaff_r7 + 0x20);
    }
    *(short *)(unaff_r7 + 0x5a) = sVar7;
  } while( true );
}


