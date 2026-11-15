// uv_gnss_data_update_cb @ 0xc1cc330  (thumb)

void uv_gnss_data_update_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  short sVar8;
  uint unaff_r4;
  code *pcVar9;
  int iVar10;
  short unaff_r6;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int unaff_r7;
  short unaff_r8;
  short sVar14;
  int iVar15;
  short sVar16;
  int iVar17;
  int *unaff_r11;
  int iVar18;
  bool bVar19;
  
  *(short *)(unaff_r7 + 0x5a) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_3;
  *(short *)(unaff_r7 + 0x56) = unaff_r8;
  uVar4 = func_0x0c1d78fc();
  uVar5 = func_0x0c1d79dc(unaff_r7 + 0x54);
  bVar19 = uVar4 < uVar5;
  if (bVar19) {
    uVar4 = uVar4 / *(uint *)(unaff_r7 + 0x2c);
  }
  else {
    unaff_r6 = (unaff_r6 + 1) - unaff_r8;
  }
  if (!bVar19) {
    uVar4 = (uint)unaff_r6;
  }
  iVar15 = *(int *)(unaff_r7 + 0x2c) * uVar4;
  iVar11 = iVar15 * 4;
  uVar6 = func_0x0c1d9b80(iVar11);
  *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
  uVar6 = func_0x0c1d9b80(iVar15);
  *(int *)(unaff_r7 + 0x80) = unaff_r7 + 0x54;
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
  *(int *)(unaff_r7 + 0x20) = (int)*(short *)(unaff_r7 + 0x5a);
  *(uint *)(unaff_r7 + 0x10) = uVar4 & 0xffff;
  *(undefined4 *)(unaff_r7 + 0x78) = uVar6;
  *(short *)(unaff_r7 + 0x5a) = *(short *)(unaff_r7 + 0x56) + -1 + (short)uVar4;
  if (unaff_r4 == 4) {
    iVar15 = *unaff_r11;
    bVar19 = iVar15 != 0x1000000;
    if (bVar19) {
      iVar15 = 2;
    }
    uVar7 = (undefined1)iVar15;
    if (!bVar19) {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 2;
  }
  *(undefined1 *)(unaff_r7 + 0x7c) = uVar7;
  *(int *)(unaff_r7 + 0x14) = (int)(short)(*(int *)(unaff_r7 + 0x3c) << 2);
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x3c) * *(int *)(unaff_r7 + 0x1c) * 4;
  *(int *)(unaff_r7 + 0xc) = iVar11 + *(int *)(unaff_r7 + 0x40);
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
        iVar11 = func_0x0c1d79dc(unaff_r7 + 100);
        FUN_0c1c77d0(*(undefined4 *)(unaff_r7 + 0x38),iVar11);
        iVar15 = (int)*(short *)(unaff_r7 + 0x66);
        iVar18 = *(int *)(unaff_r7 + 0x40);
        iVar10 = *(int *)(unaff_r7 + 0x30) +
                 (*(int *)(unaff_r7 + 0x3c) * iVar15 + (int)*(short *)(unaff_r7 + 100)) * 4;
        iVar17 = (short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100)) * 4;
        for (; iVar15 <= *(short *)(unaff_r7 + 0x6a); iVar15 = (int)(short)((short)iVar15 + 1)) {
          watch_breath(iVar18,iVar10,iVar17);
          iVar10 = iVar10 + *(int *)(unaff_r7 + 0x14);
          iVar18 = iVar18 + iVar17;
        }
        if (unaff_r4 == 6) {
          for (iVar15 = 0; iVar11 != iVar15; iVar15 = iVar15 + 1) {
            iVar18 = *(int *)(*(int *)(unaff_r7 + 0x40) + iVar15 * 4);
            bVar19 = iVar18 == -0xff0100;
            if (bVar19) {
              iVar18 = *(int *)(unaff_r7 + 0x38);
            }
            if (bVar19) {
              *(undefined1 *)(iVar18 + iVar15) = 0;
            }
          }
        }
      }
      else if (unaff_r4 < 7) {
        if (unaff_r4 == 4) goto LAB_0c1cc59e;
        if (unaff_r4 == 5) {
          sVar14 = *(short *)(unaff_r7 + 0x66);
          sVar16 = *(short *)(unaff_r7 + 100);
          iVar11 = *(int *)(unaff_r7 + 0x30) +
                   (*(int *)(unaff_r7 + 0x3c) * (int)sVar14 + (int)sVar16) * 4;
          uVar4 = (uint)(short)((*(short *)(unaff_r7 + 0x68) + 1) - sVar16);
          sVar8 = *(short *)(unaff_r7 + 0x6a);
          iVar15 = *(int *)(unaff_r7 + 0x38);
          iVar18 = *(int *)(unaff_r7 + 0x40);
          *(uint *)(unaff_r7 + 4) =
               (int)(short)(((sVar16 - *(short *)(unaff_r7 + 0x68)) +
                            (short)*(undefined4 *)(unaff_r7 + 0x18)) * 4) +
               (uVar4 & ~((int)uVar4 >> 0x1f)) * 4;
          for (sVar16 = 0; sVar16 < (short)((sVar8 + 1) - sVar14); sVar16 = sVar16 + 1) {
            puVar12 = (undefined4 *)(iVar11 + -4);
            puVar13 = (undefined4 *)(iVar18 + -4);
            for (iVar10 = 0; (int)(short)iVar10 < (int)uVar4; iVar10 = iVar10 + 1) {
              *(undefined1 *)(iVar15 + iVar10) = *(undefined1 *)((int)puVar12 + 7);
              puVar12 = puVar12 + 1;
              puVar13[1] = *puVar12;
              *(undefined1 *)((int)puVar13 + 7) = 0xff;
              puVar13 = puVar13 + 1;
            }
            iVar18 = iVar18 + uVar4 * 4;
            iVar15 = iVar15 + uVar4;
            iVar11 = iVar11 + *(int *)(unaff_r7 + 4);
          }
        }
      }
      else if (unaff_r4 == 0x14) {
        sVar8 = (*(short *)(unaff_r7 + 0x6a) + 1) - *(short *)(unaff_r7 + 0x66);
        iVar15 = (int)(short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100));
        iVar18 = *(int *)(unaff_r7 + 0x40);
        iVar10 = *(int *)(unaff_r7 + 0x30) +
                 (*(int *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                 (int)*(short *)(unaff_r7 + 100)) * 4;
        iVar11 = iVar15 << 2;
        for (sVar14 = 0; sVar14 < sVar8; sVar14 = sVar14 + 1) {
          *(int *)(unaff_r7 + 4) = iVar11;
          watch_breath(iVar18,iVar10);
          iVar11 = *(int *)(unaff_r7 + 4);
          iVar18 = iVar18 + iVar11;
          iVar10 = iVar10 + *(int *)(unaff_r7 + 0x14);
        }
        iVar11 = *(int *)(unaff_r7 + 0x38);
        iVar18 = (int)(short)*(undefined4 *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                 (int)*(short *)(unaff_r7 + 100) + *(int *)(unaff_r7 + 8) +
                 *(int *)(unaff_r7 + 0x30);
        for (sVar14 = 0; sVar14 < sVar8; sVar14 = sVar14 + 1) {
          watch_breath(iVar11,iVar18,iVar15);
          iVar11 = iVar11 + iVar15;
          iVar18 = iVar18 + *(int *)(unaff_r7 + 0x3c);
        }
      }
    }
    else {
      pcVar9 = *(code **)(*(int *)(unaff_r7 + 0x34) + 0x2c);
      if (pcVar9 == (code *)0x0) {
        func_0x0c1d97ec(2,0x2c681cd0,0x2b,0x2c68206e);
      }
      else {
        (*pcVar9)(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 100,*(undefined4 *)(unaff_r7 + 0x30),
                  *(undefined4 *)(unaff_r7 + 0x3c));
      }
    }
    bVar1 = *(byte *)(unaff_r11 + 3);
    if (2 < bVar1) {
      bVar2 = *(byte *)(unaff_r11 + 2);
      bVar3 = *(byte *)((int)unaff_r11 + 9);
      puVar12 = *(undefined4 **)(unaff_r7 + 0x40);
      *(ushort *)(unaff_r7 + 0x4c) = (ushort)bVar1 * (ushort)*(byte *)((int)unaff_r11 + 10);
      *(ushort *)(unaff_r7 + 0x4e) = (ushort)bVar1 * (ushort)bVar3;
      *(ushort *)(unaff_r7 + 0x50) = (ushort)bVar1 * (ushort)bVar2;
      for (; *(undefined4 **)(unaff_r7 + 0xc) != puVar12; puVar12 = puVar12 + 1) {
        uVar6 = func_0x0c474616(unaff_r7 + 0x4c,*(undefined1 *)puVar12,
                                *(undefined1 *)((int)puVar12 + 1),*(undefined1 *)((int)puVar12 + 2))
        ;
        *puVar12 = uVar6;
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      iVar11 = *(int *)(unaff_r7 + 0x38);
      for (sVar8 = *(short *)(unaff_r7 + 0x56); (int)sVar8 <= (int)*(short *)(unaff_r7 + 0x5a);
          sVar8 = sVar8 + 1) {
        iVar15 = FUN_0c1c196c(iVar11,(int)*(short *)(unaff_r7 + 0x54),(int)sVar8,
                              *(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar15 == 0) {
          func_0x0c066740(iVar11,*(undefined4 *)(unaff_r7 + 0x2c));
          *(undefined1 *)(unaff_r7 + 0x7c) = 2;
        }
        else if (iVar15 == 2) {
          *(undefined1 *)(unaff_r7 + 0x7c) = 2;
        }
        iVar11 = iVar11 + *(int *)(unaff_r7 + 0x2c);
      }
    }
    FUN_0c1c1d38(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x6c);
    *(short *)(unaff_r7 + 0x56) = *(short *)(unaff_r7 + 0x5a) + 1;
    sVar8 = *(short *)(unaff_r7 + 0x5a) + (short)*(undefined4 *)(unaff_r7 + 0x10);
    if (*(int *)(unaff_r7 + 0x20) <= (int)sVar8) {
      sVar8 = (short)*(int *)(unaff_r7 + 0x20);
    }
    *(short *)(unaff_r7 + 0x5a) = sVar8;
  } while( true );
}


