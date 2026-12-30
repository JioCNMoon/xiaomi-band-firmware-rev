// FUN_0c0e50c8 @ 0xc0e50c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e50c8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *unaff_r4;
  int iVar15;
  int unaff_r7;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  byte *pbVar19;
  undefined8 uVar20;
  
code_r0x0c0e50c8:
  FUN_0c06b0e8(param_1,param_2);
  iVar15 = extraout_r1_00;
code_r0x0c0e50cc:
  FUN_0c06e7ec(1,iVar15);
  iVar15 = extraout_r1_01;
LAB_0c0e4c14:
  if (unaff_r4 == (int *)0x0) {
    FUN_0c06b0e8(6,0x2c63fe31,0x2c63fd55,0x2c6415af);
    FUN_0c06e7ec(1);
LAB_0c0e50bc:
    FUN_0c064bbc(0);
LAB_0c0e50c0:
    param_1 = 6;
    param_2 = _FUN_0c0e5104;
    goto code_r0x0c0e50c8;
  }
  switch((char)unaff_r4[3]) {
  case '\x01':
    FUN_0c03b094(1,unaff_r7 + 0x10);
    iVar15 = *unaff_r4;
    *(int *)(unaff_r7 + 8) = (int)*(short *)(iVar15 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    func_0x0c4349c0(unaff_r7 + 0x84,0,0x7c);
    FUN_0c068350(unaff_r7 + 0x80,0x80,0x2c63fd4c,iVar15 + 8);
    iVar15 = unaff_r4[2];
    if (iVar15 == 0) {
      uVar17 = 0;
    }
    else {
      uVar2 = *(ushort *)*unaff_r4;
      uVar16 = (uint)uVar2;
      uVar3 = ((ushort *)*unaff_r4)[1];
      uVar18 = (uint)uVar3;
      iVar5 = maxSize(unaff_r7 + 0x80,unaff_r7 + 0x20);
      if (iVar5 == -1) {
        FUN_0c06b0e8(3,0x2c63fd58);
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x38);
      }
      *(int *)(unaff_r7 + 0xc) = iVar5;
      if (iVar5 - 1U < 0x9d800) {
        iVar5 = clearExcept(unaff_r7 + 0x80,1);
        if (iVar5 < 0) {
          FUN_0c06b0e8(3,0x2c63fd7a);
        }
        else {
          iVar6 = FUN_0c2ff458(iVar5,pbRam200ba500,*(undefined4 *)(unaff_r7 + 0xc));
          if (iVar6 < 0) {
            FUN_0c06b0e8(3,0x2c63fd98);
            FUN_0c2fdba4(iVar5);
          }
          else {
            FUN_0c2fdba4(iVar5);
            pbVar9 = pbRam200ba500;
            if (pbRam200ba500 != (byte *)0x0) {
              func_0x0c4349c0(unaff_r7 + 0x20,0,0x18);
              *(int *)(unaff_r7 + 0x20) = iVar15;
              *(ushort *)(unaff_r7 + 0x28) = uVar2;
              *(ushort *)(unaff_r7 + 0x2a) = uVar3;
              pbVar19 = pbVar9 + 4;
              uVar10 = ((uint)(*(int *)pbVar9 << 0xb) >> 0x15) + uVar16;
              uVar13 = uVar10 & 0xffff;
              *(short *)(unaff_r7 + 0x2c) = (short)uVar10;
              uVar2 = *(ushort *)(pbVar9 + 2);
              *(byte **)(unaff_r7 + 0x24) = pbVar19;
              uVar10 = (((uint)uVar2 << 0x10) >> 0x15) + uVar18;
              *(short *)(unaff_r7 + 0x2e) = (short)uVar10;
              if ((*pbVar9 & 0x1f) == 10) {
                *(byte **)(unaff_r7 + 0x34) = pbVar9 + 0x404;
                *(byte **)(unaff_r7 + 0x30) = pbVar19;
                iVar5 = *(int *)(iVar15 + 4);
                *(uint *)(unaff_r7 + 0xc) = (uVar10 & 0xffff) - uVar18;
                uVar13 = uVar13 - uVar16;
                iVar5 = uVar18 * *(ushort *)(iVar15 + 0x18) + iVar5;
                cVar1 = *(char *)(iVar15 + 0x1b);
                uVar18 = (int)uVar13 >> 0x1f;
                if (cVar1 == '\x18') {
                  iVar15 = 0;
                  for (iVar6 = 0; iVar6 < *(int *)(unaff_r7 + 0xc); iVar6 = iVar6 + 1) {
                    iVar7 = 0;
                    puVar8 = (undefined1 *)(iVar5 + uVar16 * 3);
                    while( true ) {
                      iVar11 = iVar7 + iVar15;
                      if ((int)uVar13 <= iVar7) break;
                      iVar7 = iVar7 + 1;
                      uVar10 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar11);
                      iVar11 = *(int *)(unaff_r7 + 0x30) + uVar10 * 4;
                      *puVar8 = *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + uVar10 * 4);
                      puVar8[1] = *(undefined1 *)(iVar11 + 1);
                      puVar8[2] = *(undefined1 *)(iVar11 + 2);
                      puVar8 = puVar8 + 3;
                    }
                    iVar15 = iVar15 + (uVar13 & ~uVar18);
                    iVar5 = iVar5 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
                  }
                  goto FUN_0c0e4e5a;
                }
                if (cVar1 == ' ') {
                  iVar6 = 0;
                  for (iVar15 = 0; iVar15 < *(int *)(unaff_r7 + 0xc); iVar15 = iVar15 + 1) {
                    for (iVar7 = 0; iVar7 < (int)uVar13; iVar7 = iVar7 + 1) {
                      *(undefined4 *)(iVar5 + uVar16 * 4 + iVar7 * 4) =
                           *(undefined4 *)
                            (*(int *)(unaff_r7 + 0x30) +
                            (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar6 + iVar7) * 4);
                    }
                    iVar6 = iVar6 + (uVar13 & ~uVar18);
                    iVar5 = iVar5 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
                  }
                  goto FUN_0c0e4e5a;
                }
                if (cVar1 == '\x10') {
                  iVar6 = 0;
                  for (iVar15 = 0; iVar15 < *(int *)(unaff_r7 + 0xc); iVar15 = iVar15 + 1) {
                    for (iVar7 = 0; iVar7 < (int)uVar13; iVar7 = iVar7 + 1) {
                      uVar10 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar6 + iVar7);
                      iVar11 = *(int *)(unaff_r7 + 0x30) + uVar10 * 4;
                      *(uint *)(unaff_r7 + 4) =
                           (uint)(*(byte *)(iVar11 + 1) >> 2) << 5 |
                           (uint)(*(byte *)(iVar11 + 2) >> 3) << 0xb;
                      *(ushort *)(iVar5 + uVar16 * 2 + iVar7 * 2) =
                           (ushort)*(undefined4 *)(unaff_r7 + 4) |
                           (ushort)(*(byte *)(*(int *)(unaff_r7 + 0x30) + uVar10 * 4) >> 3);
                    }
                    iVar6 = iVar6 + (uVar13 & ~uVar18);
                    iVar5 = iVar5 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
                  }
                  goto FUN_0c0e4e5a;
                }
LAB_0c0e4f66:
                FUN_0c06b0e8(3,0x2c63fdde);
              }
              else {
                cVar1 = *(char *)(iVar15 + 0x1b);
                uVar10 = (uint)*(ushort *)(iVar15 + 10);
                if (cVar1 == '\x18') {
                  iVar15 = *(int *)(iVar15 + 4);
                  for (; uVar18 < *(ushort *)(unaff_r7 + 0x2e); uVar18 = uVar18 + 1 & 0xffff) {
                    iVar5 = 0;
                    pbVar9 = pbVar19;
                    pbVar12 = (byte *)((uVar10 * uVar18 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 3 +
                                      iVar15);
                    while( true ) {
                      if (uVar13 - uVar16 == iVar5) break;
                      iVar5 = iVar5 + 1;
                      *pbVar12 = *pbVar9;
                      pbVar12[1] = pbVar9[1];
                      pbVar12[2] = pbVar9[2];
                      pbVar9 = pbVar9 + 4;
                      pbVar12 = pbVar12 + 3;
                    }
                    pbVar19 = pbVar19 + (uVar13 - uVar16) * 4;
                  }
                }
                else if (cVar1 == ' ') {
                  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar15 + 4);
                  iVar15 = (uVar13 - uVar16) * 4;
                  for (; uVar18 < *(ushort *)(unaff_r7 + 0x2e); uVar18 = uVar18 + 1 & 0xffff) {
                    iVar5 = *(int *)(unaff_r7 + 0xc) +
                            (uVar10 * uVar18 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 4;
                    if (*(ushort *)(unaff_r7 + 0x28) != 0x6c) {
                      *(int *)(unaff_r7 + 4) = iVar5;
                      FUN_0c0ce960(iVar5,pbVar19,uVar13 - uVar16);
                      iVar5 = *(int *)(unaff_r7 + 4);
                    }
                    func_0x0c4349f0(iVar5,pbVar19,iVar15);
                    pbVar19 = pbVar19 + iVar15;
                  }
                }
                else {
                  if (cVar1 != '\x10') goto LAB_0c0e4f66;
                  iVar15 = *(int *)(iVar15 + 4);
                  iVar5 = (uVar13 - uVar16) * 2;
                  for (; uVar18 < *(ushort *)(unaff_r7 + 0x2e); uVar18 = uVar18 + 1 & 0xffff) {
                    func_0x0c4349f0(iVar15 + (uVar10 * uVar18 + (uint)*(ushort *)(unaff_r7 + 0x28))
                                             * 2,pbVar19,iVar5);
                    pbVar19 = pbVar19 + iVar5;
                  }
                }
FUN_0c0e4e5a:
                puVar14 = *(undefined4 **)(unaff_r7 + 0x20);
                puVar14[10] = 0;
                FUN_0c2fe1b4(*puVar14,0x2816,puVar14 + 4);
              }
              uVar17 = 1;
              goto LAB_0c0e4cdc;
            }
          }
        }
      }
      FUN_0c06b0e8(3,0x2c63fdb7);
      uVar17 = 0;
    }
LAB_0c0e4cdc:
    iVar15 = *unaff_r4;
    if ((unaff_r4[4] == (int)*(short *)(iVar15 + 0x4c)) ||
       (unaff_r4[4] == (int)*(short *)(iVar15 + 0x4e))) {
      FUN_0c06e82c(*(short *)(iVar15 + 0x50) * 1000);
    }
    iVar15 = *unaff_r4;
    uVar16 = unaff_r4[4] + 1U & 0xff;
    if (*(short *)(iVar15 + 6) == 0) {
      if ((int)*(short *)(iVar15 + 0x4a) <= (int)uVar16) {
        *(undefined2 *)(unaff_r4 + 3) = 0x104;
      }
    }
    else if ((int)*(short *)(iVar15 + 6) < (int)uVar16) {
      uVar16 = (uint)*(short *)(iVar15 + 4);
      if (uVar16 != 0) {
        uVar16 = (uint)(byte)*(short *)(iVar15 + 4);
      }
    }
    if ((code *)unaff_r4[1] != (code *)0x0) {
      (*(code *)unaff_r4[1])(unaff_r4,unaff_r4[4] & 0xffff,uVar17);
    }
    unaff_r4[4] = uVar16;
    FUN_0c03b094(1,unaff_r7 + 0x20);
    iVar15 = *(int *)(unaff_r7 + 0x28);
    iVar5 = *(int *)(unaff_r7 + 0x18);
    if (iVar15 < iVar5) {
      lVar4 = (ulonglong)(*(uint *)(unaff_r7 + 0x20) - *(uint *)(unaff_r7 + 0x10)) * 1000000000;
      uVar16 = (uint)lVar4;
      uVar18 = iVar5 - iVar15;
      iVar15 = uVar16 - uVar18;
      iVar5 = ((((*(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x14)) -
                (uint)(*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x10))) * 1000000000 +
               (int)((ulonglong)lVar4 >> 0x20)) - ((int)uVar18 >> 0x1f)) - (uint)(uVar16 < uVar18);
    }
    else {
      iVar15 = iVar15 - iVar5;
      iVar5 = iVar15 >> 0x1f;
    }
    uVar20 = FUN_0c486a24(iVar15,iVar5,1000000,0);
    uVar18 = (uint)((ulonglong)uVar20 >> 0x20);
    uVar16 = (uint)uVar20;
    uVar10 = *(uint *)(unaff_r7 + 8);
    iVar15 = uVar18 - (uVar10 > uVar16);
    if (uVar18 == 0 && (uVar10 <= uVar16) <= uVar18) {
      FUN_0c06e82c((uVar10 - uVar16) * 1000);
      iVar15 = extraout_r1;
    }
    goto LAB_0c0e4c14;
  case '\x02':
  case '\x04':
    goto code_r0x0c0e50cc;
  case '\x03':
    puVar14 = (undefined4 *)unaff_r4[2];
    if (puVar14 != (undefined4 *)0x0) {
      em_bt_rxccmpldcnt2_getf(puVar14[1],puVar14[5]);
      FUN_0c2fdba4(*puVar14);
      FUN_0c070790(puVar14);
    }
    unaff_r4 = (int *)0x200ba500;
    if (pbRam200ba500 != (byte *)0x0) {
      FUN_0c070790();
    }
    pbRam200ba500 = (byte *)0x0;
    uRam200ba504 = 0;
    goto LAB_0c0e50bc;
  default:
    goto LAB_0c0e50c0;
  }
}


