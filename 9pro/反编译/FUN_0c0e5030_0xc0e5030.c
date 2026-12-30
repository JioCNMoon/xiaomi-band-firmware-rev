// FUN_0c0e5030 @ 0xc0e5030  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e5030(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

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
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *unaff_r4;
  int iVar15;
  int unaff_r7;
  undefined4 uVar16;
  uint unaff_r9;
  uint uVar17;
  uint unaff_r10;
  byte *unaff_r11;
  int iVar18;
  int in_lr;
  undefined8 uVar19;
  
  do {
    uVar17 = unaff_r9 & 0xffff;
LAB_0c0e5006:
    if (*(ushort *)(unaff_r7 + 0x2e) <= uVar17) {
FUN_0c0e4e5a:
      puVar13 = *(undefined4 **)(unaff_r7 + 0x20);
      puVar13[10] = 0;
      FUN_0c2fe1b4(*puVar13,0x2816,puVar13 + 4);
LAB_0c0e4f70:
      uVar16 = 1;
LAB_0c0e4cdc:
      iVar15 = *unaff_r4;
      if ((unaff_r4[4] == (int)*(short *)(iVar15 + 0x4c)) ||
         (unaff_r4[4] == (int)*(short *)(iVar15 + 0x4e))) {
        FUN_0c06e82c(*(short *)(iVar15 + 0x50) * 1000);
      }
      iVar15 = *unaff_r4;
      uVar17 = unaff_r4[4] + 1U & 0xff;
      if (*(short *)(iVar15 + 6) == 0) {
        if ((int)*(short *)(iVar15 + 0x4a) <= (int)uVar17) {
          *(undefined2 *)(unaff_r4 + 3) = 0x104;
        }
      }
      else if ((int)*(short *)(iVar15 + 6) < (int)uVar17) {
        uVar17 = (uint)*(short *)(iVar15 + 4);
        if (uVar17 != 0) {
          uVar17 = (uint)(byte)*(short *)(iVar15 + 4);
        }
      }
      if ((code *)unaff_r4[1] != (code *)0x0) {
        (*(code *)unaff_r4[1])(unaff_r4,unaff_r4[4] & 0xffff,uVar16);
      }
      unaff_r4[4] = uVar17;
      FUN_0c03b094(1,unaff_r7 + 0x20);
      iVar15 = *(int *)(unaff_r7 + 0x28);
      iVar18 = *(int *)(unaff_r7 + 0x18);
      if (iVar15 < iVar18) {
        lVar4 = (ulonglong)(*(uint *)(unaff_r7 + 0x20) - *(uint *)(unaff_r7 + 0x10)) * 1000000000;
        uVar17 = (uint)lVar4;
        uVar14 = iVar18 - iVar15;
        iVar15 = uVar17 - uVar14;
        iVar18 = ((((*(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x14)) -
                   (uint)(*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x10))) * 1000000000 +
                  (int)((ulonglong)lVar4 >> 0x20)) - ((int)uVar14 >> 0x1f)) -
                 (uint)(uVar17 < uVar14);
      }
      else {
        iVar15 = iVar15 - iVar18;
        iVar18 = iVar15 >> 0x1f;
      }
      uVar19 = FUN_0c486a24(iVar15,iVar18,1000000,0);
      uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
      uVar17 = (uint)uVar19;
      uVar9 = *(uint *)(unaff_r7 + 8);
      if (uVar14 == 0 && (uVar9 <= uVar17) <= uVar14) {
        FUN_0c06e82c((uVar9 - uVar17) * 1000,uVar14 - (uVar9 > uVar17));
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
          puVar13 = (undefined4 *)unaff_r4[2];
          if (puVar13 != (undefined4 *)0x0) {
            em_bt_rxccmpldcnt2_getf(puVar13[1],puVar13[5]);
            FUN_0c2fdba4(*puVar13);
            FUN_0c070790(puVar13);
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
    }
    iVar15 = 0;
    pbVar8 = unaff_r11;
    pbVar11 = (byte *)((unaff_r10 * uVar17 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 3 + param_2);
    while( true ) {
      if (param_4 == iVar15) break;
      iVar15 = iVar15 + 1;
      *pbVar11 = *pbVar8;
      pbVar11[1] = pbVar8[1];
      pbVar11[2] = pbVar8[2];
      pbVar8 = pbVar8 + 4;
      pbVar11 = pbVar11 + 3;
    }
    unaff_r9 = uVar17 + 1;
    unaff_r11 = unaff_r11 + in_lr;
  } while( true );
FUN_0c0e4c30:
  FUN_0c03b094(1,unaff_r7 + 0x10);
  iVar15 = *unaff_r4;
  *(int *)(unaff_r7 + 8) = (int)*(short *)(iVar15 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x80) = 0;
  func_0x0c4349c0(unaff_r7 + 0x84,0,0x7c);
  FUN_0c068350(unaff_r7 + 0x80,0x80,0x2c63fd4c,iVar15 + 8);
  iVar15 = unaff_r4[2];
  if (iVar15 == 0) {
    uVar16 = 0;
    goto LAB_0c0e4cdc;
  }
  uVar2 = *(ushort *)*unaff_r4;
  uVar14 = (uint)uVar2;
  uVar3 = ((ushort *)*unaff_r4)[1];
  uVar17 = (uint)uVar3;
  iVar18 = maxSize(unaff_r7 + 0x80,unaff_r7 + 0x20);
  if (iVar18 == -1) {
    FUN_0c06b0e8(3,0x2c63fd58);
    iVar18 = 0;
  }
  else {
    iVar18 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0xc) = iVar18;
  if (iVar18 - 1U < 0x9d800) {
    iVar18 = clearExcept(unaff_r7 + 0x80,1);
    if (iVar18 < 0) {
      FUN_0c06b0e8(3,0x2c63fd7a);
    }
    else {
      iVar5 = FUN_0c2ff458(iVar18,pbRam200ba500,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar5 < 0) {
        FUN_0c06b0e8(3,0x2c63fd98);
        FUN_0c2fdba4(iVar18);
      }
      else {
        FUN_0c2fdba4(iVar18);
        pbVar8 = pbRam200ba500;
        if (pbRam200ba500 != (byte *)0x0) goto code_r0x0c0e4da6;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63fdb7);
  uVar16 = 0;
  goto LAB_0c0e4cdc;
code_r0x0c0e4da6:
  func_0x0c4349c0(unaff_r7 + 0x20,0,0x18);
  *(int *)(unaff_r7 + 0x20) = iVar15;
  *(ushort *)(unaff_r7 + 0x28) = uVar2;
  *(ushort *)(unaff_r7 + 0x2a) = uVar3;
  unaff_r11 = pbVar8 + 4;
  uVar9 = ((uint)(*(int *)pbVar8 << 0xb) >> 0x15) + uVar14;
  uVar12 = uVar9 & 0xffff;
  *(short *)(unaff_r7 + 0x2c) = (short)uVar9;
  uVar2 = *(ushort *)(pbVar8 + 2);
  *(byte **)(unaff_r7 + 0x24) = unaff_r11;
  uVar9 = (((uint)uVar2 << 0x10) >> 0x15) + uVar17;
  *(short *)(unaff_r7 + 0x2e) = (short)uVar9;
  if ((*pbVar8 & 0x1f) == 10) {
    *(byte **)(unaff_r7 + 0x34) = pbVar8 + 0x404;
    *(byte **)(unaff_r7 + 0x30) = unaff_r11;
    iVar18 = *(int *)(iVar15 + 4);
    *(uint *)(unaff_r7 + 0xc) = (uVar9 & 0xffff) - uVar17;
    uVar12 = uVar12 - uVar14;
    iVar18 = uVar17 * *(ushort *)(iVar15 + 0x18) + iVar18;
    cVar1 = *(char *)(iVar15 + 0x1b);
    uVar17 = (int)uVar12 >> 0x1f;
    if (cVar1 == '\x18') {
      iVar15 = 0;
      for (iVar5 = 0; iVar5 < *(int *)(unaff_r7 + 0xc); iVar5 = iVar5 + 1) {
        iVar6 = 0;
        puVar7 = (undefined1 *)(iVar18 + uVar14 * 3);
        while( true ) {
          iVar10 = iVar6 + iVar15;
          if ((int)uVar12 <= iVar6) break;
          iVar6 = iVar6 + 1;
          uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar10);
          iVar10 = *(int *)(unaff_r7 + 0x30) + uVar9 * 4;
          *puVar7 = *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + uVar9 * 4);
          puVar7[1] = *(undefined1 *)(iVar10 + 1);
          puVar7[2] = *(undefined1 *)(iVar10 + 2);
          puVar7 = puVar7 + 3;
        }
        iVar15 = iVar15 + (uVar12 & ~uVar17);
        iVar18 = iVar18 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
      goto FUN_0c0e4e5a;
    }
    if (cVar1 == ' ') {
      iVar5 = 0;
      for (iVar15 = 0; iVar15 < *(int *)(unaff_r7 + 0xc); iVar15 = iVar15 + 1) {
        for (iVar6 = 0; iVar6 < (int)uVar12; iVar6 = iVar6 + 1) {
          *(undefined4 *)(iVar18 + uVar14 * 4 + iVar6 * 4) =
               *(undefined4 *)
                (*(int *)(unaff_r7 + 0x30) +
                (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar5 + iVar6) * 4);
        }
        iVar5 = iVar5 + (uVar12 & ~uVar17);
        iVar18 = iVar18 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
      goto FUN_0c0e4e5a;
    }
    if (cVar1 == '\x10') {
      iVar5 = 0;
      for (iVar15 = 0; iVar15 < *(int *)(unaff_r7 + 0xc); iVar15 = iVar15 + 1) {
        for (iVar6 = 0; iVar6 < (int)uVar12; iVar6 = iVar6 + 1) {
          uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar5 + iVar6);
          iVar10 = *(int *)(unaff_r7 + 0x30) + uVar9 * 4;
          *(uint *)(unaff_r7 + 4) =
               (uint)(*(byte *)(iVar10 + 1) >> 2) << 5 | (uint)(*(byte *)(iVar10 + 2) >> 3) << 0xb;
          *(ushort *)(iVar18 + uVar14 * 2 + iVar6 * 2) =
               (ushort)*(undefined4 *)(unaff_r7 + 4) |
               (ushort)(*(byte *)(*(int *)(unaff_r7 + 0x30) + uVar9 * 4) >> 3);
        }
        iVar5 = iVar5 + (uVar12 & ~uVar17);
        iVar18 = iVar18 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
      goto FUN_0c0e4e5a;
    }
  }
  else {
    cVar1 = *(char *)(iVar15 + 0x1b);
    unaff_r10 = (uint)*(ushort *)(iVar15 + 10);
    if (cVar1 == '\x18') {
      param_4 = uVar12 - uVar14;
      param_2 = *(int *)(iVar15 + 4);
      in_lr = param_4 * 4;
      goto LAB_0c0e5006;
    }
    if (cVar1 == ' ') {
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar15 + 4);
      iVar15 = (uVar12 - uVar14) * 4;
      for (; uVar17 < *(ushort *)(unaff_r7 + 0x2e); uVar17 = uVar17 + 1 & 0xffff) {
        iVar18 = *(int *)(unaff_r7 + 0xc) +
                 (unaff_r10 * uVar17 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 4;
        if (*(ushort *)(unaff_r7 + 0x28) != 0x6c) {
          *(int *)(unaff_r7 + 4) = iVar18;
          FUN_0c0ce960(iVar18,unaff_r11,uVar12 - uVar14);
          iVar18 = *(int *)(unaff_r7 + 4);
        }
        func_0x0c4349f0(iVar18,unaff_r11,iVar15);
        unaff_r11 = unaff_r11 + iVar15;
      }
      goto FUN_0c0e4e5a;
    }
    if (cVar1 == '\x10') goto code_r0x0c0e4f88;
  }
  FUN_0c06b0e8(3,0x2c63fdde);
  goto LAB_0c0e4f70;
code_r0x0c0e4f88:
  iVar15 = *(int *)(iVar15 + 4);
  iVar18 = (uVar12 - uVar14) * 2;
  for (; uVar17 < *(ushort *)(unaff_r7 + 0x2e); uVar17 = uVar17 + 1 & 0xffff) {
    func_0x0c4349f0(iVar15 + (unaff_r10 * uVar17 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 2,unaff_r11
                    ,iVar18);
    unaff_r11 = unaff_r11 + iVar18;
  }
  goto FUN_0c0e4e5a;
}


