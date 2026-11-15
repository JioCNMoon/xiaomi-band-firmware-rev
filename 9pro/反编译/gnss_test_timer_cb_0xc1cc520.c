// gnss_test_timer_cb @ 0xc1cc520  (thumb)

void gnss_test_timer_cb(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  uint unaff_r4;
  code *pcVar7;
  int unaff_r5;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r6;
  int unaff_r7;
  short sVar10;
  int unaff_r8;
  int iVar11;
  short unaff_r9;
  int iVar12;
  int unaff_r10;
  int iVar13;
  int unaff_r11;
  int in_r12;
  undefined4 *in_lr;
  bool bVar14;
  
  do {
    for (; (int)(short)unaff_r5 < (int)param_3; unaff_r5 = unaff_r5 + 1) {
      *(undefined1 *)(unaff_r8 + unaff_r5) = *(undefined1 *)((int)in_lr + 7);
      in_lr = in_lr + 1;
      unaff_r6[1] = *in_lr;
      *(undefined1 *)((int)unaff_r6 + 7) = 0xff;
      unaff_r6 = unaff_r6 + 1;
    }
    in_r12 = in_r12 + unaff_r10;
    unaff_r8 = unaff_r8 + param_3;
    param_1 = param_1 + *(int *)(unaff_r7 + 4);
    unaff_r9 = unaff_r9 + 1;
    while (param_2 <= unaff_r9) {
LAB_0c1cc42a:
      do {
        while( true ) {
          while( true ) {
            bVar1 = *(byte *)(unaff_r11 + 0xc);
            if (2 < bVar1) {
              bVar2 = *(byte *)(unaff_r11 + 8);
              bVar3 = *(byte *)(unaff_r11 + 9);
              puVar9 = *(undefined4 **)(unaff_r7 + 0x40);
              *(ushort *)(unaff_r7 + 0x4c) = (ushort)bVar1 * (ushort)*(byte *)(unaff_r11 + 10);
              *(ushort *)(unaff_r7 + 0x4e) = (ushort)bVar1 * (ushort)bVar3;
              *(ushort *)(unaff_r7 + 0x50) = (ushort)bVar1 * (ushort)bVar2;
              for (; *(undefined4 **)(unaff_r7 + 0xc) != puVar9; puVar9 = puVar9 + 1) {
                uVar5 = func_0x0c474616(unaff_r7 + 0x4c,*(undefined1 *)puVar9,
                                        *(undefined1 *)((int)puVar9 + 1),
                                        *(undefined1 *)((int)puVar9 + 2));
                *puVar9 = uVar5;
              }
            }
            if (*(int *)(unaff_r7 + 0x28) != 0) {
              iVar4 = *(int *)(unaff_r7 + 0x38);
              for (sVar6 = *(short *)(unaff_r7 + 0x56);
                  (int)sVar6 <= (int)*(short *)(unaff_r7 + 0x5a); sVar6 = sVar6 + 1) {
                iVar8 = FUN_0c1c196c(iVar4,(int)*(short *)(unaff_r7 + 0x54),(int)sVar6,
                                     *(undefined4 *)(unaff_r7 + 0x2c));
                if (iVar8 == 0) {
                  func_0x0c066740(iVar4,*(undefined4 *)(unaff_r7 + 0x2c));
                  *(undefined1 *)(unaff_r7 + 0x7c) = 2;
                }
                else if (iVar8 == 2) {
                  *(undefined1 *)(unaff_r7 + 0x7c) = 2;
                }
                iVar4 = iVar4 + *(int *)(unaff_r7 + 0x2c);
              }
            }
            FUN_0c1c1d38(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 0x6c);
            *(short *)(unaff_r7 + 0x56) = *(short *)(unaff_r7 + 0x5a) + 1;
            sVar6 = *(short *)(unaff_r7 + 0x5a) + (short)*(undefined4 *)(unaff_r7 + 0x10);
            if (*(int *)(unaff_r7 + 0x20) <= (int)sVar6) {
              sVar6 = (short)*(int *)(unaff_r7 + 0x20);
            }
            *(short *)(unaff_r7 + 0x5a) = sVar6;
            if (*(int *)(unaff_r7 + 0x20) < (int)*(short *)(unaff_r7 + 0x56)) {
              func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x38));
              func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0x40));
              return;
            }
            FUN_0c1ba580(unaff_r7 + 100,unaff_r7 + 0x54);
            func_0x0c1d7a1e(unaff_r7 + 100,(int)-**(short **)(unaff_r7 + 0x44),
                            (int)-(*(short **)(unaff_r7 + 0x44))[1]);
            if (*(int *)(unaff_r7 + 0x24) == 0x1000000) break;
            pcVar7 = *(code **)(*(int *)(unaff_r7 + 0x34) + 0x2c);
            if (pcVar7 == (code *)0x0) {
              func_0x0c1d97ec(2,0x2c681cd0,0x2b,0x2c68206e);
            }
            else {
              (*pcVar7)(*(undefined4 *)(unaff_r7 + 0x34),unaff_r7 + 100,
                        *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x3c));
            }
          }
          if (unaff_r4 != 6) break;
LAB_0c1cc59e:
          iVar4 = func_0x0c1d79dc(unaff_r7 + 100);
          FUN_0c1c77d0(*(undefined4 *)(unaff_r7 + 0x38),iVar4);
          iVar8 = (int)*(short *)(unaff_r7 + 0x66);
          iVar11 = *(int *)(unaff_r7 + 0x40);
          iVar12 = *(int *)(unaff_r7 + 0x30) +
                   (*(int *)(unaff_r7 + 0x3c) * iVar8 + (int)*(short *)(unaff_r7 + 100)) * 4;
          iVar13 = (short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100)) * 4;
          for (; iVar8 <= *(short *)(unaff_r7 + 0x6a); iVar8 = (int)(short)((short)iVar8 + 1)) {
            watch_breath(iVar11,iVar12,iVar13);
            iVar12 = iVar12 + *(int *)(unaff_r7 + 0x14);
            iVar11 = iVar11 + iVar13;
          }
          if (unaff_r4 == 6) {
            for (iVar8 = 0; iVar4 != iVar8; iVar8 = iVar8 + 1) {
              iVar11 = *(int *)(*(int *)(unaff_r7 + 0x40) + iVar8 * 4);
              bVar14 = iVar11 == -0xff0100;
              if (bVar14) {
                iVar11 = *(int *)(unaff_r7 + 0x38);
              }
              if (bVar14) {
                *(undefined1 *)(iVar11 + iVar8) = 0;
              }
            }
          }
        }
        if (6 < unaff_r4) {
          if (unaff_r4 == 0x14) {
            sVar6 = (*(short *)(unaff_r7 + 0x6a) + 1) - *(short *)(unaff_r7 + 0x66);
            iVar8 = (int)(short)((*(short *)(unaff_r7 + 0x68) + 1) - *(short *)(unaff_r7 + 100));
            iVar11 = *(int *)(unaff_r7 + 0x40);
            iVar12 = *(int *)(unaff_r7 + 0x30) +
                     (*(int *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) +
                     (int)*(short *)(unaff_r7 + 100)) * 4;
            iVar4 = iVar8 << 2;
            for (sVar10 = 0; sVar10 < sVar6; sVar10 = sVar10 + 1) {
              *(int *)(unaff_r7 + 4) = iVar4;
              watch_breath(iVar11,iVar12);
              iVar4 = *(int *)(unaff_r7 + 4);
              iVar11 = iVar11 + iVar4;
              iVar12 = iVar12 + *(int *)(unaff_r7 + 0x14);
            }
            iVar4 = *(int *)(unaff_r7 + 0x38);
            iVar11 = (int)(short)*(undefined4 *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66)
                     + (int)*(short *)(unaff_r7 + 100) + *(int *)(unaff_r7 + 8) +
                     *(int *)(unaff_r7 + 0x30);
            for (sVar10 = 0; sVar10 < sVar6; sVar10 = sVar10 + 1) {
              watch_breath(iVar4,iVar11,iVar8);
              iVar4 = iVar4 + iVar8;
              iVar11 = iVar11 + *(int *)(unaff_r7 + 0x3c);
            }
          }
          goto LAB_0c1cc42a;
        }
        if (unaff_r4 == 4) goto LAB_0c1cc59e;
      } while (unaff_r4 != 5);
      unaff_r9 = 0;
      sVar6 = *(short *)(unaff_r7 + 100);
      param_1 = *(int *)(unaff_r7 + 0x30) +
                (*(int *)(unaff_r7 + 0x3c) * (int)*(short *)(unaff_r7 + 0x66) + (int)sVar6) * 4;
      param_3 = (uint)(short)((*(short *)(unaff_r7 + 0x68) + 1) - sVar6);
      unaff_r8 = *(int *)(unaff_r7 + 0x38);
      in_r12 = *(int *)(unaff_r7 + 0x40);
      unaff_r10 = param_3 << 2;
      *(uint *)(unaff_r7 + 4) =
           (int)(short)(((sVar6 - *(short *)(unaff_r7 + 0x68)) +
                        (short)*(undefined4 *)(unaff_r7 + 0x18)) * 4) +
           (param_3 & ~((int)param_3 >> 0x1f)) * 4;
      param_2 = (int)(short)((*(short *)(unaff_r7 + 0x6a) + 1) - *(short *)(unaff_r7 + 0x66));
    }
    unaff_r5 = 0;
    in_lr = (undefined4 *)(param_1 + -4);
    unaff_r6 = (undefined4 *)(in_r12 + -4);
  } while( true );
}


