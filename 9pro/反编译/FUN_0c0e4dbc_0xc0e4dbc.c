// FUN_0c0e4dbc @ 0xc0e4dbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e4dbc(void)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *unaff_r4;
  int unaff_r6;
  int iVar14;
  int unaff_r7;
  undefined4 uVar15;
  uint unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  
code_r0x0c0e4dbc:
  pbVar16 = unaff_r10 + 4;
  uVar11 = ((uint)(*(int *)unaff_r10 << 0xb) >> 0x15) + unaff_r8;
  uVar12 = uVar11 & 0xffff;
  *(short *)(unaff_r7 + 0x2c) = (short)uVar11;
  uVar3 = *(ushort *)(unaff_r10 + 2);
  *(byte **)(unaff_r7 + 0x24) = pbVar16;
  uVar11 = (((uint)uVar3 << 0x10) >> 0x15) + unaff_r9;
  *(short *)(unaff_r7 + 0x2e) = (short)uVar11;
  if ((*unaff_r10 & 0x1f) == 10) {
    *(byte **)(unaff_r7 + 0x34) = unaff_r10 + 0x404;
    *(byte **)(unaff_r7 + 0x30) = pbVar16;
    iVar8 = *(int *)(unaff_r6 + 4);
    *(uint *)(unaff_r7 + 0xc) = (uVar11 & 0xffff) - unaff_r9;
    uVar12 = uVar12 - unaff_r8;
    iVar8 = unaff_r9 * *(ushort *)(unaff_r6 + 0x18) + iVar8;
    cVar1 = *(char *)(unaff_r6 + 0x1b);
    uVar11 = (int)uVar12 >> 0x1f;
    if (cVar1 == '\x18') {
      iVar14 = 0;
      for (iVar18 = 0; iVar18 < *(int *)(unaff_r7 + 0xc); iVar18 = iVar18 + 1) {
        iVar5 = 0;
        puVar6 = (undefined1 *)(iVar8 + unaff_r8 * 3);
        while( true ) {
          iVar9 = iVar5 + iVar14;
          if ((int)uVar12 <= iVar5) break;
          iVar5 = iVar5 + 1;
          uVar17 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar9);
          iVar9 = *(int *)(unaff_r7 + 0x30) + uVar17 * 4;
          *puVar6 = *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + uVar17 * 4);
          puVar6[1] = *(undefined1 *)(iVar9 + 1);
          puVar6[2] = *(undefined1 *)(iVar9 + 2);
          puVar6 = puVar6 + 3;
        }
        iVar14 = iVar14 + (uVar12 & ~uVar11);
        iVar8 = iVar8 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
    }
    else if (cVar1 == ' ') {
      iVar18 = 0;
      for (iVar14 = 0; iVar14 < *(int *)(unaff_r7 + 0xc); iVar14 = iVar14 + 1) {
        for (iVar5 = 0; iVar5 < (int)uVar12; iVar5 = iVar5 + 1) {
          *(undefined4 *)(iVar8 + unaff_r8 * 4 + iVar5 * 4) =
               *(undefined4 *)
                (*(int *)(unaff_r7 + 0x30) +
                (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar18 + iVar5) * 4);
        }
        iVar18 = iVar18 + (uVar12 & ~uVar11);
        iVar8 = iVar8 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
    }
    else {
      if (cVar1 != '\x10') {
LAB_0c0e4f66:
        FUN_0c06b0e8(3,0x2c63fdde);
        goto LAB_0c0e4f70;
      }
      iVar18 = 0;
      for (iVar14 = 0; iVar14 < *(int *)(unaff_r7 + 0xc); iVar14 = iVar14 + 1) {
        for (iVar5 = 0; iVar5 < (int)uVar12; iVar5 = iVar5 + 1) {
          uVar17 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar18 + iVar5);
          iVar9 = *(int *)(unaff_r7 + 0x30) + uVar17 * 4;
          *(uint *)(unaff_r7 + 4) =
               (uint)(*(byte *)(iVar9 + 1) >> 2) << 5 | (uint)(*(byte *)(iVar9 + 2) >> 3) << 0xb;
          *(ushort *)(iVar8 + unaff_r8 * 2 + iVar5 * 2) =
               (ushort)*(undefined4 *)(unaff_r7 + 4) |
               (ushort)(*(byte *)(*(int *)(unaff_r7 + 0x30) + uVar17 * 4) >> 3);
        }
        iVar18 = iVar18 + (uVar12 & ~uVar11);
        iVar8 = iVar8 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
    }
  }
  else {
    cVar1 = *(char *)(unaff_r6 + 0x1b);
    uVar11 = (uint)*(ushort *)(unaff_r6 + 10);
    if (cVar1 == '\x18') {
      iVar8 = *(int *)(unaff_r6 + 4);
      for (; unaff_r9 < *(ushort *)(unaff_r7 + 0x2e); unaff_r9 = unaff_r9 + 1 & 0xffff) {
        iVar14 = 0;
        pbVar7 = pbVar16;
        pbVar10 = (byte *)((uVar11 * unaff_r9 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 3 + iVar8);
        while( true ) {
          if (uVar12 - unaff_r8 == iVar14) break;
          iVar14 = iVar14 + 1;
          *pbVar10 = *pbVar7;
          pbVar10[1] = pbVar7[1];
          pbVar10[2] = pbVar7[2];
          pbVar7 = pbVar7 + 4;
          pbVar10 = pbVar10 + 3;
        }
        pbVar16 = pbVar16 + (uVar12 - unaff_r8) * 4;
      }
    }
    else if (cVar1 == ' ') {
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r6 + 4);
      iVar8 = (uVar12 - unaff_r8) * 4;
      for (; unaff_r9 < *(ushort *)(unaff_r7 + 0x2e); unaff_r9 = unaff_r9 + 1 & 0xffff) {
        iVar14 = *(int *)(unaff_r7 + 0xc) +
                 (uVar11 * unaff_r9 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 4;
        if (*(ushort *)(unaff_r7 + 0x28) != 0x6c) {
          *(int *)(unaff_r7 + 4) = iVar14;
          FUN_0c0ce960(iVar14,pbVar16,uVar12 - unaff_r8);
          iVar14 = *(int *)(unaff_r7 + 4);
        }
        func_0x0c4349f0(iVar14,pbVar16,iVar8);
        pbVar16 = pbVar16 + iVar8;
      }
    }
    else {
      if (cVar1 != '\x10') goto LAB_0c0e4f66;
      iVar8 = *(int *)(unaff_r6 + 4);
      iVar14 = (uVar12 - unaff_r8) * 2;
      for (; unaff_r9 < *(ushort *)(unaff_r7 + 0x2e); unaff_r9 = unaff_r9 + 1 & 0xffff) {
        func_0x0c4349f0(iVar8 + (uVar11 * unaff_r9 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 2,pbVar16
                        ,iVar14);
        pbVar16 = pbVar16 + iVar14;
      }
    }
  }
  puVar13 = *(undefined4 **)(unaff_r7 + 0x20);
  puVar13[10] = 0;
  FUN_0c2fe1b4(*puVar13,0x2816,puVar13 + 4);
LAB_0c0e4f70:
  uVar15 = 1;
LAB_0c0e4cdc:
  iVar8 = *unaff_r4;
  if ((unaff_r4[4] == (int)*(short *)(iVar8 + 0x4c)) ||
     (unaff_r4[4] == (int)*(short *)(iVar8 + 0x4e))) {
    FUN_0c06e82c(*(short *)(iVar8 + 0x50) * 1000);
  }
  iVar8 = *unaff_r4;
  uVar11 = unaff_r4[4] + 1U & 0xff;
  if (*(short *)(iVar8 + 6) == 0) {
    if ((int)*(short *)(iVar8 + 0x4a) <= (int)uVar11) {
      *(undefined2 *)(unaff_r4 + 3) = 0x104;
    }
  }
  else if ((int)*(short *)(iVar8 + 6) < (int)uVar11) {
    uVar11 = (uint)*(short *)(iVar8 + 4);
    if (uVar11 != 0) {
      uVar11 = (uint)(byte)*(short *)(iVar8 + 4);
    }
  }
  if ((code *)unaff_r4[1] != (code *)0x0) {
    (*(code *)unaff_r4[1])(unaff_r4,unaff_r4[4] & 0xffff,uVar15);
  }
  unaff_r4[4] = uVar11;
  FUN_0c03b094(1,unaff_r7 + 0x20);
  iVar8 = *(int *)(unaff_r7 + 0x28);
  iVar14 = *(int *)(unaff_r7 + 0x18);
  if (iVar8 < iVar14) {
    lVar4 = (ulonglong)(*(uint *)(unaff_r7 + 0x20) - *(uint *)(unaff_r7 + 0x10)) * 1000000000;
    uVar11 = (uint)lVar4;
    uVar12 = iVar14 - iVar8;
    iVar8 = uVar11 - uVar12;
    iVar14 = ((((*(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x14)) -
               (uint)(*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x10))) * 1000000000 +
              (int)((ulonglong)lVar4 >> 0x20)) - ((int)uVar12 >> 0x1f)) - (uint)(uVar11 < uVar12);
  }
  else {
    iVar8 = iVar8 - iVar14;
    iVar14 = iVar8 >> 0x1f;
  }
  uVar19 = FUN_0c486a24(iVar8,iVar14,1000000,0);
  uVar12 = (uint)((ulonglong)uVar19 >> 0x20);
  uVar11 = (uint)uVar19;
  uVar17 = *(uint *)(unaff_r7 + 8);
  if (uVar12 == 0 && (uVar17 <= uVar11) <= uVar12) {
    FUN_0c06e82c((uVar17 - uVar11) * 1000,uVar12 - (uVar17 > uVar11));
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
FUN_0c0e4c30:
  FUN_0c03b094(1,unaff_r7 + 0x10);
  iVar8 = *unaff_r4;
  *(int *)(unaff_r7 + 8) = (int)*(short *)(iVar8 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x80) = 0;
  func_0x0c4349c0(unaff_r7 + 0x84,0,0x7c);
  FUN_0c068350(unaff_r7 + 0x80,0x80,0x2c63fd4c,iVar8 + 8);
  unaff_r6 = unaff_r4[2];
  if (unaff_r6 == 0) {
    uVar15 = 0;
    goto LAB_0c0e4cdc;
  }
  uVar3 = *(ushort *)*unaff_r4;
  unaff_r8 = (uint)uVar3;
  uVar2 = ((ushort *)*unaff_r4)[1];
  unaff_r9 = (uint)uVar2;
  iVar8 = maxSize(unaff_r7 + 0x80,unaff_r7 + 0x20);
  if (iVar8 == -1) {
    FUN_0c06b0e8(3,0x2c63fd58);
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0xc) = iVar8;
  if (iVar8 - 1U < 0x9d800) {
    iVar8 = clearExcept(unaff_r7 + 0x80,1);
    if (iVar8 < 0) {
      FUN_0c06b0e8(3,0x2c63fd7a);
    }
    else {
      iVar14 = FUN_0c2ff458(iVar8,pbRam200ba500,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar14 < 0) {
        FUN_0c06b0e8(3,0x2c63fd98);
        FUN_0c2fdba4(iVar8);
      }
      else {
        FUN_0c2fdba4(iVar8);
        unaff_r10 = pbRam200ba500;
        if (pbRam200ba500 != (byte *)0x0) goto code_r0x0c0e4da6;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63fdb7);
  uVar15 = 0;
  goto LAB_0c0e4cdc;
code_r0x0c0e4da6:
  func_0x0c4349c0(unaff_r7 + 0x20,0,0x18);
  *(int *)(unaff_r7 + 0x20) = unaff_r6;
  *(ushort *)(unaff_r7 + 0x28) = uVar3;
  *(ushort *)(unaff_r7 + 0x2a) = uVar2;
  goto code_r0x0c0e4dbc;
}


