// close_event @ 0xc1cc484  (thumb)

void close_event(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  uint unaff_r4;
  code *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int unaff_r7;
  short sVar14;
  short sVar15;
  int iVar16;
  int unaff_r11;
  int iVar17;
  char in_NG;
  char in_OV;
  bool bVar18;
  
  do {
    uVar8 = (undefined2)param_4;
    if (in_NG == in_OV) {
      uVar8 = (undefined2)param_3;
    }
    *(undefined2 *)(unaff_r7 + 0x5a) = uVar8;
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
        iVar6 = (int)*(short *)(unaff_r7 + 0x66);
        iVar17 = *(int *)(unaff_r7 + 0x40);
        iVar10 = *(int *)(unaff_r7 + 0x30) +
                 (*(int *)(unaff_r7 + 0x3c) * iVar6 + (int)*(short *)(unaff_r7 + 100)) * 4;
        iVar16 = (short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100)) * 4;
        for (; iVar6 <= *(short *)(unaff_r7 + 0x6a); iVar6 = (int)(short)((short)iVar6 + 1)) {
          watch_breath(iVar17,iVar10,iVar16);
          iVar10 = iVar10 + *(int *)(unaff_r7 + 0x14);
          iVar17 = iVar17 + iVar16;
        }
        if (unaff_r4 == 6) {
          for (iVar6 = 0; iVar11 != iVar6; iVar6 = iVar6 + 1) {
            iVar17 = *(int *)(*(int *)(unaff_r7 + 0x40) + iVar6 * 4);
            bVar18 = iVar17 == -0xff0100;
            if (bVar18) {
              iVar17 = *(int *)(unaff_r7 + 0x38);
            }
            if (bVar18) {
              *(undefined1 *)(iVar17 + iVar6) = 0;
            }
          }
        }
      }
      else if (unaff_r4 < 7) {
        if (unaff_r4 == 4) goto LAB_0c1cc59e;
        if (unaff_r4 == 5) {
          sVar14 = *(short *)(unaff_r7 + 0x66);
          sVar15 = *(short *)(unaff_r7 + 100);
          iVar11 = *(int *)(unaff_r7 + 0x30) +
                   (*(int *)(unaff_r7 + 0x3c) * (int)sVar14 + (int)sVar15) * 4;
          uVar7 = (uint)(short)((*(short *)(unaff_r7 + 0x68) + 1) - sVar15);
          sVar4 = *(short *)(unaff_r7 + 0x6a);
          iVar6 = *(int *)(unaff_r7 + 0x38);
          iVar17 = *(int *)(unaff_r7 + 0x40);
          *(uint *)(unaff_r7 + 4) =
               (int)(short)(((sVar15 - *(short *)(unaff_r7 + 0x68)) +
                            (short)*(undefined4 *)(unaff_r7 + 0x18)) * 4) +
               (uVar7 & ~((int)uVar7 >> 0x1f)) * 4;
          for (sVar15 = 0; sVar15 < (short)((sVar4 + 1) - sVar14); sVar15 = sVar15 + 1) {
            puVar12 = (undefined4 *)(iVar11 + -4);
            puVar13 = (undefined4 *)(iVar17 + -4);
            for (iVar10 = 0; (int)(short)iVar10 < (int)uVar7; iVar10 = iVar10 + 1) {
              *(undefined1 *)(iVar6 + iVar10) = *(undefined1 *)((int)puVar12 + 7);
              puVar12 = puVar12 + 1;
              puVar13[1] = *puVar12;
              *(undefined1 *)((int)puVar13 + 7) = 0xff;
              puVar13 = puVar13 + 1;
            }
            iVar17 = iVar17 + uVar7 * 4;
            iVar6 = iVar6 + uVar7;
            iVar11 = iVar11 + *(int *)(unaff_r7 + 4);
          }
        }
      }
      else if (unaff_r4 == 0x14) {
        sVar4 = (*(short *)(unaff_r7 + 0x6a) + 1) - *(short *)(unaff_r7 + 0x66);
        iVar6 = (int)(short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100));
        iVar17 = *(int *)(unaff_r7 + 0x40);
        iVar10 = *(int *)(unaff_r7 + 0x30) +
                 (*(int *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                 (int)*(short *)(unaff_r7 + 100)) * 4;
        iVar11 = iVar6 << 2;
        for (sVar14 = 0; sVar14 < sVar4; sVar14 = sVar14 + 1) {
          *(int *)(unaff_r7 + 4) = iVar11;
          watch_breath(iVar17,iVar10);
          iVar11 = *(int *)(unaff_r7 + 4);
          iVar17 = iVar17 + iVar11;
          iVar10 = iVar10 + *(int *)(unaff_r7 + 0x14);
        }
        iVar11 = *(int *)(unaff_r7 + 0x38);
        iVar17 = (int)(short)*(undefined4 *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                 (int)*(short *)(unaff_r7 + 100) + *(int *)(unaff_r7 + 8) +
                 *(int *)(unaff_r7 + 0x30);
        for (sVar14 = 0; sVar14 < sVar4; sVar14 = sVar14 + 1) {
          watch_breath(iVar11,iVar17,iVar6);
          iVar11 = iVar11 + iVar6;
          iVar17 = iVar17 + *(int *)(unaff_r7 + 0x3c);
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
    bVar1 = *(byte *)(unaff_r11 + 0xc);
    if (2 < bVar1) {
      bVar2 = *(byte *)(unaff_r11 + 8);
      bVar3 = *(byte *)(unaff_r11 + 9);
      puVar12 = *(undefined4 **)(unaff_r7 + 0x40);
      *(ushort *)(unaff_r7 + 0x4c) = (ushort)bVar1 * (ushort)*(byte *)(unaff_r11 + 10);
      *(ushort *)(unaff_r7 + 0x4e) = (ushort)bVar1 * (ushort)bVar3;
      *(ushort *)(unaff_r7 + 0x50) = (ushort)bVar1 * (ushort)bVar2;
      for (; *(undefined4 **)(unaff_r7 + 0xc) != puVar12; puVar12 = puVar12 + 1) {
        uVar5 = func_0x0c474616(unaff_r7 + 0x4c,*(undefined1 *)puVar12,
                                *(undefined1 *)((int)puVar12 + 1),*(undefined1 *)((int)puVar12 + 2))
        ;
        *puVar12 = uVar5;
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      iVar11 = *(int *)(unaff_r7 + 0x38);
      for (sVar4 = *(short *)(unaff_r7 + 0x56); (int)sVar4 <= (int)*(short *)(unaff_r7 + 0x5a);
          sVar4 = sVar4 + 1) {
        iVar6 = FUN_0c1c196c(iVar11,(int)*(short *)(unaff_r7 + 0x54),(int)sVar4,
                             *(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar6 == 0) {
          func_0x0c066740(iVar11,*(undefined4 *)(unaff_r7 + 0x2c));
          *(undefined1 *)(unaff_r7 + 0x7c) = 2;
        }
        else if (iVar6 == 2) {
          *(undefined1 *)(unaff_r7 + 0x7c) = 2;
        }
        iVar11 = iVar11 + *(int *)(unaff_r7 + 0x2c);
      }
    }
    FUN_0c1c1d38(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x6c);
    *(short *)(unaff_r7 + 0x56) = *(short *)(unaff_r7 + 0x5a) + 1;
    param_3 = *(int *)(unaff_r7 + 0x20);
    param_4 = (int)(short)(*(short *)(unaff_r7 + 0x5a) + (short)*(undefined4 *)(unaff_r7 + 0x10));
    in_OV = SBORROW4(param_4,param_3);
    in_NG = param_4 - param_3 < 0;
  } while( true );
}


