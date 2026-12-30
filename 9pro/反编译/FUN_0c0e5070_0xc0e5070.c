// FUN_0c0e5070 @ 0xc0e5070  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e5070(void)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint in_r3;
  uint uVar16;
  int *unaff_r4;
  undefined4 *puVar17;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar18;
  byte *pbVar19;
  int in_r12;
  undefined8 uVar20;
  
code_r0x0c0e5070:
  lVar4 = (ulonglong)(in_r3 - *(uint *)(unaff_r7 + 0x10)) * 1000000000;
  uVar9 = (uint)lVar4;
  uVar16 = in_r12 - unaff_r6;
  iVar10 = uVar9 - uVar16;
  iVar11 = ((((*(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x14)) -
             (uint)(in_r3 < *(uint *)(unaff_r7 + 0x10))) * 1000000000 +
            (int)((ulonglong)lVar4 >> 0x20)) - ((int)uVar16 >> 0x1f)) - (uint)(uVar9 < uVar16);
LAB_0c0e4d48:
  uVar20 = FUN_0c486a24(iVar10,iVar11,1000000,0);
  uVar16 = (uint)((ulonglong)uVar20 >> 0x20);
  uVar9 = (uint)uVar20;
  uVar12 = *(uint *)(unaff_r7 + 8);
  if (uVar16 == 0 && (uVar12 <= uVar9) <= uVar16) {
    FUN_0c06e82c((uVar12 - uVar9) * 1000,uVar16 - (uVar12 > uVar9));
  }
  do {
    if (unaff_r4 == (int *)0x0) {
      FUN_0c06b0e8(6,0x2c63fe31,0x2c63fd55,0x2c6415af);
      FUN_0c06e7ec(1);
LAB_0c0e50bc:
      FUN_0c064bbc(0);
LAB_0c0e50c0:
      FUN_0c06b0e8(6,_FUN_0c0e5104);
      goto code_r0x0c0e50cc;
    }
    switch((char)unaff_r4[3]) {
    case '\x01':
      goto FUN_0c0e4c30;
    case '\x02':
    case '\x04':
code_r0x0c0e50cc:
      FUN_0c06e7ec(1);
      break;
    case '\x03':
      puVar17 = (undefined4 *)unaff_r4[2];
      if (puVar17 != (undefined4 *)0x0) {
        em_bt_rxccmpldcnt2_getf(puVar17[1],puVar17[5]);
        FUN_0c2fdba4(*puVar17);
        FUN_0c070790(puVar17);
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
  } while( true );
FUN_0c0e4c30:
  FUN_0c03b094(1,unaff_r7 + 0x10);
  iVar10 = *unaff_r4;
  *(int *)(unaff_r7 + 8) = (int)*(short *)(iVar10 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x80) = 0;
  func_0x0c4349c0(unaff_r7 + 0x84,0,0x7c);
  FUN_0c068350(unaff_r7 + 0x80,0x80,0x2c63fd4c,iVar10 + 8);
  iVar10 = unaff_r4[2];
  if (iVar10 == 0) {
    uVar18 = 0;
    goto LAB_0c0e4cdc;
  }
  uVar2 = *(ushort *)*unaff_r4;
  uVar9 = (uint)uVar2;
  uVar3 = ((ushort *)*unaff_r4)[1];
  uVar16 = (uint)uVar3;
  iVar11 = maxSize(unaff_r7 + 0x80,unaff_r7 + 0x20);
  if (iVar11 == -1) {
    FUN_0c06b0e8(3,0x2c63fd58);
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0xc) = iVar11;
  if (iVar11 - 1U < 0x9d800) {
    iVar11 = clearExcept(unaff_r7 + 0x80,1);
    if (iVar11 < 0) {
      FUN_0c06b0e8(3,0x2c63fd7a);
    }
    else {
      iVar5 = FUN_0c2ff458(iVar11,pbRam200ba500,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar5 < 0) {
        FUN_0c06b0e8(3,0x2c63fd98);
        FUN_0c2fdba4(iVar11);
      }
      else {
        FUN_0c2fdba4(iVar11);
        pbVar8 = pbRam200ba500;
        if (pbRam200ba500 != (byte *)0x0) {
          func_0x0c4349c0(unaff_r7 + 0x20,0,0x18);
          *(int *)(unaff_r7 + 0x20) = iVar10;
          *(ushort *)(unaff_r7 + 0x28) = uVar2;
          *(ushort *)(unaff_r7 + 0x2a) = uVar3;
          pbVar19 = pbVar8 + 4;
          uVar12 = ((uint)(*(int *)pbVar8 << 0xb) >> 0x15) + uVar9;
          uVar15 = uVar12 & 0xffff;
          *(short *)(unaff_r7 + 0x2c) = (short)uVar12;
          uVar2 = *(ushort *)(pbVar8 + 2);
          *(byte **)(unaff_r7 + 0x24) = pbVar19;
          uVar12 = (((uint)uVar2 << 0x10) >> 0x15) + uVar16;
          *(short *)(unaff_r7 + 0x2e) = (short)uVar12;
          if ((*pbVar8 & 0x1f) == 10) {
            *(byte **)(unaff_r7 + 0x34) = pbVar8 + 0x404;
            *(byte **)(unaff_r7 + 0x30) = pbVar19;
            iVar11 = *(int *)(iVar10 + 4);
            *(uint *)(unaff_r7 + 0xc) = (uVar12 & 0xffff) - uVar16;
            uVar15 = uVar15 - uVar9;
            iVar11 = uVar16 * *(ushort *)(iVar10 + 0x18) + iVar11;
            cVar1 = *(char *)(iVar10 + 0x1b);
            uVar16 = (int)uVar15 >> 0x1f;
            if (cVar1 == '\x18') {
              iVar10 = 0;
              for (iVar5 = 0; iVar5 < *(int *)(unaff_r7 + 0xc); iVar5 = iVar5 + 1) {
                iVar6 = 0;
                puVar7 = (undefined1 *)(iVar11 + uVar9 * 3);
                while( true ) {
                  iVar13 = iVar6 + iVar10;
                  if ((int)uVar15 <= iVar6) break;
                  iVar6 = iVar6 + 1;
                  uVar12 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar13);
                  iVar13 = *(int *)(unaff_r7 + 0x30) + uVar12 * 4;
                  *puVar7 = *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + uVar12 * 4);
                  puVar7[1] = *(undefined1 *)(iVar13 + 1);
                  puVar7[2] = *(undefined1 *)(iVar13 + 2);
                  puVar7 = puVar7 + 3;
                }
                iVar10 = iVar10 + (uVar15 & ~uVar16);
                iVar11 = iVar11 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
              }
              goto FUN_0c0e4e5a;
            }
            if (cVar1 == ' ') {
              iVar5 = 0;
              for (iVar10 = 0; iVar10 < *(int *)(unaff_r7 + 0xc); iVar10 = iVar10 + 1) {
                for (iVar6 = 0; iVar6 < (int)uVar15; iVar6 = iVar6 + 1) {
                  *(undefined4 *)(iVar11 + uVar9 * 4 + iVar6 * 4) =
                       *(undefined4 *)
                        (*(int *)(unaff_r7 + 0x30) +
                        (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar5 + iVar6) * 4);
                }
                iVar5 = iVar5 + (uVar15 & ~uVar16);
                iVar11 = iVar11 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
              }
              goto FUN_0c0e4e5a;
            }
            if (cVar1 == '\x10') {
              iVar5 = 0;
              for (iVar10 = 0; iVar10 < *(int *)(unaff_r7 + 0xc); iVar10 = iVar10 + 1) {
                for (iVar6 = 0; iVar6 < (int)uVar15; iVar6 = iVar6 + 1) {
                  uVar12 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar5 + iVar6);
                  iVar13 = *(int *)(unaff_r7 + 0x30) + uVar12 * 4;
                  *(uint *)(unaff_r7 + 4) =
                       (uint)(*(byte *)(iVar13 + 1) >> 2) << 5 |
                       (uint)(*(byte *)(iVar13 + 2) >> 3) << 0xb;
                  *(ushort *)(iVar11 + uVar9 * 2 + iVar6 * 2) =
                       (ushort)*(undefined4 *)(unaff_r7 + 4) |
                       (ushort)(*(byte *)(*(int *)(unaff_r7 + 0x30) + uVar12 * 4) >> 3);
                }
                iVar5 = iVar5 + (uVar15 & ~uVar16);
                iVar11 = iVar11 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
              }
              goto FUN_0c0e4e5a;
            }
LAB_0c0e4f66:
            FUN_0c06b0e8(3,0x2c63fdde);
          }
          else {
            cVar1 = *(char *)(iVar10 + 0x1b);
            uVar12 = (uint)*(ushort *)(iVar10 + 10);
            if (cVar1 == '\x18') {
              iVar10 = *(int *)(iVar10 + 4);
              for (; uVar16 < *(ushort *)(unaff_r7 + 0x2e); uVar16 = uVar16 + 1 & 0xffff) {
                iVar11 = 0;
                pbVar8 = pbVar19;
                pbVar14 = (byte *)((uVar12 * uVar16 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 3 +
                                  iVar10);
                while( true ) {
                  if (uVar15 - uVar9 == iVar11) break;
                  iVar11 = iVar11 + 1;
                  *pbVar14 = *pbVar8;
                  pbVar14[1] = pbVar8[1];
                  pbVar14[2] = pbVar8[2];
                  pbVar8 = pbVar8 + 4;
                  pbVar14 = pbVar14 + 3;
                }
                pbVar19 = pbVar19 + (uVar15 - uVar9) * 4;
              }
            }
            else if (cVar1 == ' ') {
              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar10 + 4);
              iVar10 = (uVar15 - uVar9) * 4;
              for (; uVar16 < *(ushort *)(unaff_r7 + 0x2e); uVar16 = uVar16 + 1 & 0xffff) {
                iVar11 = *(int *)(unaff_r7 + 0xc) +
                         (uVar12 * uVar16 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 4;
                if (*(ushort *)(unaff_r7 + 0x28) != 0x6c) {
                  *(int *)(unaff_r7 + 4) = iVar11;
                  FUN_0c0ce960(iVar11,pbVar19,uVar15 - uVar9);
                  iVar11 = *(int *)(unaff_r7 + 4);
                }
                func_0x0c4349f0(iVar11,pbVar19,iVar10);
                pbVar19 = pbVar19 + iVar10;
              }
            }
            else {
              if (cVar1 != '\x10') goto LAB_0c0e4f66;
              iVar10 = *(int *)(iVar10 + 4);
              iVar11 = (uVar15 - uVar9) * 2;
              for (; uVar16 < *(ushort *)(unaff_r7 + 0x2e); uVar16 = uVar16 + 1 & 0xffff) {
                func_0x0c4349f0(iVar10 + (uVar12 * uVar16 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 2,
                                pbVar19,iVar11);
                pbVar19 = pbVar19 + iVar11;
              }
            }
FUN_0c0e4e5a:
            puVar17 = *(undefined4 **)(unaff_r7 + 0x20);
            puVar17[10] = 0;
            FUN_0c2fe1b4(*puVar17,0x2816,puVar17 + 4);
          }
          uVar18 = 1;
          goto LAB_0c0e4cdc;
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63fdb7);
  uVar18 = 0;
LAB_0c0e4cdc:
  iVar10 = *unaff_r4;
  if ((unaff_r4[4] == (int)*(short *)(iVar10 + 0x4c)) ||
     (unaff_r4[4] == (int)*(short *)(iVar10 + 0x4e))) {
    FUN_0c06e82c(*(short *)(iVar10 + 0x50) * 1000);
  }
  iVar10 = *unaff_r4;
  uVar9 = unaff_r4[4] + 1U & 0xff;
  if (*(short *)(iVar10 + 6) == 0) {
    if ((int)*(short *)(iVar10 + 0x4a) <= (int)uVar9) {
      *(undefined2 *)(unaff_r4 + 3) = 0x104;
    }
  }
  else if ((int)*(short *)(iVar10 + 6) < (int)uVar9) {
    uVar9 = (uint)*(short *)(iVar10 + 4);
    if (uVar9 != 0) {
      uVar9 = (uint)(byte)*(short *)(iVar10 + 4);
    }
  }
  if ((code *)unaff_r4[1] != (code *)0x0) {
    (*(code *)unaff_r4[1])(unaff_r4,unaff_r4[4] & 0xffff,uVar18);
  }
  unaff_r4[4] = uVar9;
  FUN_0c03b094(1,unaff_r7 + 0x20);
  unaff_r6 = *(int *)(unaff_r7 + 0x28);
  in_r12 = *(int *)(unaff_r7 + 0x18);
  if (unaff_r6 < in_r12) goto LAB_0c0e506e;
  iVar10 = unaff_r6 - in_r12;
  iVar11 = iVar10 >> 0x1f;
  goto LAB_0c0e4d48;
LAB_0c0e506e:
  in_r3 = *(uint *)(unaff_r7 + 0x20);
  goto code_r0x0c0e5070;
}


