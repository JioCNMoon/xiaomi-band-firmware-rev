// interconnect_set_device_connect_result @ 0xc1cc4cc  (thumb)

void interconnect_set_device_connect_result(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  short sVar7;
  int in_r3;
  uint unaff_r4;
  code *pcVar8;
  int unaff_r5;
  int iVar9;
  undefined4 *puVar10;
  int unaff_r7;
  short sVar11;
  int iVar12;
  short unaff_r9;
  int iVar13;
  int unaff_r11;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  
  do {
    iVar4 = *(int *)(unaff_r7 + 0x30) + (*(int *)(unaff_r7 + 0x3c) * unaff_r5 + in_r3) * 4;
    uVar6 = (uint)(short)((*(short *)(unaff_r7 + 0x68) + 1) - (short)in_r3);
    sVar7 = *(short *)(unaff_r7 + 0x6a);
    iVar12 = *(int *)(unaff_r7 + 0x38);
    iVar14 = *(int *)(unaff_r7 + 0x40);
    *(uint *)(unaff_r7 + 4) =
         (int)(short)((((short)in_r3 - *(short *)(unaff_r7 + 0x68)) +
                      (short)*(undefined4 *)(unaff_r7 + 0x18)) * 4) +
         (uVar6 & ~((int)uVar6 >> 0x1f)) * 4;
    for (; unaff_r9 < (short)((sVar7 + 1) - (short)unaff_r5); unaff_r9 = unaff_r9 + 1) {
      puVar15 = (undefined4 *)(iVar4 + -4);
      puVar10 = (undefined4 *)(iVar14 + -4);
      for (iVar9 = 0; (int)(short)iVar9 < (int)uVar6; iVar9 = iVar9 + 1) {
        *(undefined1 *)(iVar12 + iVar9) = *(undefined1 *)((int)puVar15 + 7);
        puVar15 = puVar15 + 1;
        puVar10[1] = *puVar15;
        *(undefined1 *)((int)puVar10 + 7) = 0xff;
        puVar10 = puVar10 + 1;
      }
      iVar14 = iVar14 + uVar6 * 4;
      iVar12 = iVar12 + uVar6;
      iVar4 = iVar4 + *(int *)(unaff_r7 + 4);
    }
LAB_0c1cc42a:
    do {
      while( true ) {
        while( true ) {
          bVar1 = *(byte *)(unaff_r11 + 0xc);
          if (2 < bVar1) {
            bVar2 = *(byte *)(unaff_r11 + 8);
            bVar3 = *(byte *)(unaff_r11 + 9);
            puVar15 = *(undefined4 **)(unaff_r7 + 0x40);
            *(ushort *)(unaff_r7 + 0x4c) = (ushort)bVar1 * (ushort)*(byte *)(unaff_r11 + 10);
            *(ushort *)(unaff_r7 + 0x4e) = (ushort)bVar1 * (ushort)bVar3;
            *(ushort *)(unaff_r7 + 0x50) = (ushort)bVar1 * (ushort)bVar2;
            for (; *(undefined4 **)(unaff_r7 + 0xc) != puVar15; puVar15 = puVar15 + 1) {
              uVar5 = func_0x0c474616(unaff_r7 + 0x4c,*(undefined1 *)puVar15,
                                      *(undefined1 *)((int)puVar15 + 1),
                                      *(undefined1 *)((int)puVar15 + 2));
              *puVar15 = uVar5;
            }
          }
          if (*(int *)(unaff_r7 + 0x28) != 0) {
            iVar4 = *(int *)(unaff_r7 + 0x38);
            for (sVar7 = *(short *)(unaff_r7 + 0x56); (int)sVar7 <= (int)*(short *)(unaff_r7 + 0x5a)
                ; sVar7 = sVar7 + 1) {
              iVar12 = FUN_0c1c196c(iVar4,(int)*(short *)(unaff_r7 + 0x54),(int)sVar7,
                                    *(undefined4 *)(unaff_r7 + 0x2c));
              if (iVar12 == 0) {
                func_0x0c066740(iVar4,*(undefined4 *)(unaff_r7 + 0x2c));
                *(undefined1 *)(unaff_r7 + 0x7c) = 2;
              }
              else if (iVar12 == 2) {
                *(undefined1 *)(unaff_r7 + 0x7c) = 2;
              }
              iVar4 = iVar4 + *(int *)(unaff_r7 + 0x2c);
            }
          }
          FUN_0c1c1d38(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x6c);
          *(short *)(unaff_r7 + 0x56) = *(short *)(unaff_r7 + 0x5a) + 1;
          sVar7 = *(short *)(unaff_r7 + 0x5a) + (short)*(undefined4 *)(unaff_r7 + 0x10);
          if (*(int *)(unaff_r7 + 0x20) <= (int)sVar7) {
            sVar7 = (short)*(int *)(unaff_r7 + 0x20);
          }
          *(short *)(unaff_r7 + 0x5a) = sVar7;
          if (*(int *)(unaff_r7 + 0x20) < (int)*(short *)(unaff_r7 + 0x56)) {
            func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x38));
            func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x40));
            return;
          }
          FUN_0c1ba580(unaff_r7 + 100,unaff_r7 + 0x54);
          func_0x0c1d7a1e(unaff_r7 + 100,(int)-**(short **)(unaff_r7 + 0x44),
                          (int)-(*(short **)(unaff_r7 + 0x44))[1]);
          if (*(int *)(unaff_r7 + 0x24) == 0x1000000) break;
          pcVar8 = *(code **)(*(int *)(unaff_r7 + 0x34) + 0x2c);
          if (pcVar8 == (code *)0x0) {
            func_0x0c1d97ec(2,0x2c681cd0,0x2b,0x2c68206e);
          }
          else {
            (*pcVar8)(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 100,
                      *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x3c));
          }
        }
        if (unaff_r4 != 6) break;
LAB_0c1cc59e:
        iVar4 = func_0x0c1d79dc(unaff_r7 + 100);
        FUN_0c1c77d0(*(undefined4 *)(unaff_r7 + 0x38),iVar4);
        iVar12 = (int)*(short *)(unaff_r7 + 0x66);
        iVar14 = *(int *)(unaff_r7 + 0x40);
        iVar9 = *(int *)(unaff_r7 + 0x30) +
                (*(int *)(unaff_r7 + 0x3c) * iVar12 + (int)*(short *)(unaff_r7 + 100)) * 4;
        iVar13 = (short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100)) * 4;
        for (; iVar12 <= *(short *)(unaff_r7 + 0x6a); iVar12 = (int)(short)((short)iVar12 + 1)) {
          watch_breath(iVar14,iVar9,iVar13);
          iVar9 = iVar9 + *(int *)(unaff_r7 + 0x14);
          iVar14 = iVar14 + iVar13;
        }
        if (unaff_r4 == 6) {
          for (iVar12 = 0; iVar4 != iVar12; iVar12 = iVar12 + 1) {
            iVar14 = *(int *)(*(int *)(unaff_r7 + 0x40) + iVar12 * 4);
            bVar16 = iVar14 == -0xff0100;
            if (bVar16) {
              iVar14 = *(int *)(unaff_r7 + 0x38);
            }
            if (bVar16) {
              *(undefined1 *)(iVar14 + iVar12) = 0;
            }
          }
        }
      }
      if (6 < unaff_r4) {
        if (unaff_r4 == 0x14) {
          sVar7 = (*(short *)(unaff_r7 + 0x6a) + 1) - *(short *)(unaff_r7 + 0x66);
          iVar12 = (int)(short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100));
          iVar14 = *(int *)(unaff_r7 + 0x40);
          iVar9 = *(int *)(unaff_r7 + 0x30) +
                  (*(int *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                  (int)*(short *)(unaff_r7 + 100)) * 4;
          iVar4 = iVar12 << 2;
          for (sVar11 = 0; sVar11 < sVar7; sVar11 = sVar11 + 1) {
            *(int *)(unaff_r7 + 4) = iVar4;
            watch_breath(iVar14,iVar9);
            iVar4 = *(int *)(unaff_r7 + 4);
            iVar14 = iVar14 + iVar4;
            iVar9 = iVar9 + *(int *)(unaff_r7 + 0x14);
          }
          iVar4 = *(int *)(unaff_r7 + 0x38);
          iVar14 = (int)(short)*(undefined4 *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                   (int)*(short *)(unaff_r7 + 100) + *(int *)(unaff_r7 + 8) +
                   *(int *)(unaff_r7 + 0x30);
          for (sVar11 = 0; sVar11 < sVar7; sVar11 = sVar11 + 1) {
            watch_breath(iVar4,iVar14,iVar12);
            iVar4 = iVar4 + iVar12;
            iVar14 = iVar14 + *(int *)(unaff_r7 + 0x3c);
          }
        }
        goto LAB_0c1cc42a;
      }
      if (unaff_r4 == 4) goto LAB_0c1cc59e;
    } while (unaff_r4 != 5);
    unaff_r9 = 0;
    unaff_r5 = (int)*(short *)(unaff_r7 + 0x66);
    in_r3 = (int)*(short *)(unaff_r7 + 100);
  } while( true );
}


