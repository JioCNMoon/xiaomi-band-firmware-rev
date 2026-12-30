// FUN_0c0e4e64 @ 0xc0e4e64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e4e64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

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
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *unaff_r4;
  undefined4 *puVar15;
  uint uVar16;
  int unaff_r7;
  undefined4 uVar17;
  byte *pbVar18;
  int iVar19;
  undefined8 uVar20;
  
code_r0x0c0e4e64:
  FUN_0c2fe1b4(*param_4,param_2,param_4 + 4);
LAB_0c0e4f70:
  uVar17 = 1;
LAB_0c0e4cdc:
  iVar12 = *unaff_r4;
  if ((unaff_r4[4] == (int)*(short *)(iVar12 + 0x4c)) ||
     (unaff_r4[4] == (int)*(short *)(iVar12 + 0x4e))) {
    FUN_0c06e82c(*(short *)(iVar12 + 0x50) * 1000);
  }
  iVar12 = *unaff_r4;
  uVar16 = unaff_r4[4] + 1U & 0xff;
  if (*(short *)(iVar12 + 6) == 0) {
    if ((int)*(short *)(iVar12 + 0x4a) <= (int)uVar16) {
      *(undefined2 *)(unaff_r4 + 3) = 0x104;
    }
  }
  else if ((int)*(short *)(iVar12 + 6) < (int)uVar16) {
    uVar16 = (uint)*(short *)(iVar12 + 4);
    if (uVar16 != 0) {
      uVar16 = (uint)(byte)*(short *)(iVar12 + 4);
    }
  }
  if ((code *)unaff_r4[1] != (code *)0x0) {
    (*(code *)unaff_r4[1])(unaff_r4,unaff_r4[4] & 0xffff,uVar17);
  }
  unaff_r4[4] = uVar16;
  FUN_0c03b094(1,unaff_r7 + 0x20);
  iVar12 = *(int *)(unaff_r7 + 0x28);
  iVar19 = *(int *)(unaff_r7 + 0x18);
  if (iVar12 < iVar19) {
    lVar4 = (ulonglong)(*(uint *)(unaff_r7 + 0x20) - *(uint *)(unaff_r7 + 0x10)) * 1000000000;
    uVar16 = (uint)lVar4;
    uVar14 = iVar19 - iVar12;
    iVar12 = uVar16 - uVar14;
    iVar19 = ((((*(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x14)) -
               (uint)(*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x10))) * 1000000000 +
              (int)((ulonglong)lVar4 >> 0x20)) - ((int)uVar14 >> 0x1f)) - (uint)(uVar16 < uVar14);
  }
  else {
    iVar12 = iVar12 - iVar19;
    iVar19 = iVar12 >> 0x1f;
  }
  uVar20 = FUN_0c486a24(iVar12,iVar19,1000000,0);
  uVar14 = (uint)((ulonglong)uVar20 >> 0x20);
  uVar16 = (uint)uVar20;
  uVar9 = *(uint *)(unaff_r7 + 8);
  if (uVar14 == 0 && (uVar9 <= uVar16) <= uVar14) {
    FUN_0c06e82c((uVar9 - uVar16) * 1000,uVar14 - (uVar9 > uVar16));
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
      puVar15 = (undefined4 *)unaff_r4[2];
      if (puVar15 != (undefined4 *)0x0) {
        em_bt_rxccmpldcnt2_getf(puVar15[1],puVar15[5]);
        FUN_0c2fdba4(*puVar15);
        FUN_0c070790(puVar15);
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
  iVar12 = *unaff_r4;
  *(int *)(unaff_r7 + 8) = (int)*(short *)(iVar12 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x80) = 0;
  func_0x0c4349c0(unaff_r7 + 0x84,0,0x7c);
  FUN_0c068350(unaff_r7 + 0x80,0x80,0x2c63fd4c,iVar12 + 8);
  iVar12 = unaff_r4[2];
  if (iVar12 == 0) {
    uVar17 = 0;
    goto LAB_0c0e4cdc;
  }
  uVar2 = *(ushort *)*unaff_r4;
  uVar16 = (uint)uVar2;
  uVar3 = ((ushort *)*unaff_r4)[1];
  uVar14 = (uint)uVar3;
  iVar19 = maxSize(unaff_r7 + 0x80,unaff_r7 + 0x20);
  if (iVar19 == -1) {
    FUN_0c06b0e8(3,0x2c63fd58);
    iVar19 = 0;
  }
  else {
    iVar19 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0xc) = iVar19;
  if (iVar19 - 1U < 0x9d800) {
    iVar19 = clearExcept(unaff_r7 + 0x80,1);
    if (iVar19 < 0) {
      FUN_0c06b0e8(3,0x2c63fd7a);
    }
    else {
      iVar5 = FUN_0c2ff458(iVar19,pbRam200ba500,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar5 < 0) {
        FUN_0c06b0e8(3,0x2c63fd98);
        FUN_0c2fdba4(iVar19);
      }
      else {
        FUN_0c2fdba4(iVar19);
        pbVar8 = pbRam200ba500;
        if (pbRam200ba500 != (byte *)0x0) goto code_r0x0c0e4da6;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63fdb7);
  uVar17 = 0;
  goto LAB_0c0e4cdc;
code_r0x0c0e4da6:
  func_0x0c4349c0(unaff_r7 + 0x20,0,0x18);
  *(int *)(unaff_r7 + 0x20) = iVar12;
  *(ushort *)(unaff_r7 + 0x28) = uVar2;
  *(ushort *)(unaff_r7 + 0x2a) = uVar3;
  pbVar18 = pbVar8 + 4;
  uVar9 = ((uint)(*(int *)pbVar8 << 0xb) >> 0x15) + uVar16;
  uVar13 = uVar9 & 0xffff;
  *(short *)(unaff_r7 + 0x2c) = (short)uVar9;
  uVar2 = *(ushort *)(pbVar8 + 2);
  *(byte **)(unaff_r7 + 0x24) = pbVar18;
  uVar9 = (((uint)uVar2 << 0x10) >> 0x15) + uVar14;
  *(short *)(unaff_r7 + 0x2e) = (short)uVar9;
  if ((*pbVar8 & 0x1f) == 10) {
    *(byte **)(unaff_r7 + 0x34) = pbVar8 + 0x404;
    *(byte **)(unaff_r7 + 0x30) = pbVar18;
    iVar19 = *(int *)(iVar12 + 4);
    *(uint *)(unaff_r7 + 0xc) = (uVar9 & 0xffff) - uVar14;
    uVar13 = uVar13 - uVar16;
    iVar19 = uVar14 * *(ushort *)(iVar12 + 0x18) + iVar19;
    cVar1 = *(char *)(iVar12 + 0x1b);
    uVar14 = (int)uVar13 >> 0x1f;
    if (cVar1 == '\x18') {
      iVar12 = 0;
      for (iVar5 = 0; iVar5 < *(int *)(unaff_r7 + 0xc); iVar5 = iVar5 + 1) {
        iVar6 = 0;
        puVar7 = (undefined1 *)(iVar19 + uVar16 * 3);
        while( true ) {
          iVar10 = iVar6 + iVar12;
          if ((int)uVar13 <= iVar6) break;
          iVar6 = iVar6 + 1;
          uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar10);
          iVar10 = *(int *)(unaff_r7 + 0x30) + uVar9 * 4;
          *puVar7 = *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + uVar9 * 4);
          puVar7[1] = *(undefined1 *)(iVar10 + 1);
          puVar7[2] = *(undefined1 *)(iVar10 + 2);
          puVar7 = puVar7 + 3;
        }
        iVar12 = iVar12 + (uVar13 & ~uVar14);
        iVar19 = iVar19 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
    }
    else if (cVar1 == ' ') {
      iVar5 = 0;
      for (iVar12 = 0; iVar12 < *(int *)(unaff_r7 + 0xc); iVar12 = iVar12 + 1) {
        for (iVar6 = 0; iVar6 < (int)uVar13; iVar6 = iVar6 + 1) {
          *(undefined4 *)(iVar19 + uVar16 * 4 + iVar6 * 4) =
               *(undefined4 *)
                (*(int *)(unaff_r7 + 0x30) +
                (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar5 + iVar6) * 4);
        }
        iVar5 = iVar5 + (uVar13 & ~uVar14);
        iVar19 = iVar19 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
    }
    else {
      if (cVar1 != '\x10') goto LAB_0c0e4f66;
      iVar5 = 0;
      for (iVar12 = 0; iVar12 < *(int *)(unaff_r7 + 0xc); iVar12 = iVar12 + 1) {
        for (iVar6 = 0; iVar6 < (int)uVar13; iVar6 = iVar6 + 1) {
          uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar5 + iVar6);
          iVar10 = *(int *)(unaff_r7 + 0x30) + uVar9 * 4;
          *(uint *)(unaff_r7 + 4) =
               (uint)(*(byte *)(iVar10 + 1) >> 2) << 5 | (uint)(*(byte *)(iVar10 + 2) >> 3) << 0xb;
          *(ushort *)(iVar19 + uVar16 * 2 + iVar6 * 2) =
               (ushort)*(undefined4 *)(unaff_r7 + 4) |
               (ushort)(*(byte *)(*(int *)(unaff_r7 + 0x30) + uVar9 * 4) >> 3);
        }
        iVar5 = iVar5 + (uVar13 & ~uVar14);
        iVar19 = iVar19 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
      }
    }
  }
  else {
    cVar1 = *(char *)(iVar12 + 0x1b);
    uVar9 = (uint)*(ushort *)(iVar12 + 10);
    if (cVar1 == '\x18') {
      iVar12 = *(int *)(iVar12 + 4);
      for (; uVar14 < *(ushort *)(unaff_r7 + 0x2e); uVar14 = uVar14 + 1 & 0xffff) {
        iVar19 = 0;
        pbVar8 = pbVar18;
        pbVar11 = (byte *)((uVar9 * uVar14 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 3 + iVar12);
        while( true ) {
          if (uVar13 - uVar16 == iVar19) break;
          iVar19 = iVar19 + 1;
          *pbVar11 = *pbVar8;
          pbVar11[1] = pbVar8[1];
          pbVar11[2] = pbVar8[2];
          pbVar8 = pbVar8 + 4;
          pbVar11 = pbVar11 + 3;
        }
        pbVar18 = pbVar18 + (uVar13 - uVar16) * 4;
      }
    }
    else {
      if (cVar1 != ' ') {
        if (cVar1 == '\x10') goto code_r0x0c0e4f88;
LAB_0c0e4f66:
        FUN_0c06b0e8(3,0x2c63fdde);
        goto LAB_0c0e4f70;
      }
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar12 + 4);
      iVar12 = (uVar13 - uVar16) * 4;
      for (; uVar14 < *(ushort *)(unaff_r7 + 0x2e); uVar14 = uVar14 + 1 & 0xffff) {
        iVar19 = *(int *)(unaff_r7 + 0xc) +
                 (uVar9 * uVar14 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 4;
        if (*(ushort *)(unaff_r7 + 0x28) != 0x6c) {
          *(int *)(unaff_r7 + 4) = iVar19;
          FUN_0c0ce960(iVar19,pbVar18,uVar13 - uVar16);
          iVar19 = *(int *)(unaff_r7 + 4);
        }
        func_0x0c4349f0(iVar19,pbVar18,iVar12);
        pbVar18 = pbVar18 + iVar12;
      }
    }
  }
  goto FUN_0c0e4e5a;
code_r0x0c0e4f88:
  iVar12 = *(int *)(iVar12 + 4);
  iVar19 = (uVar13 - uVar16) * 2;
  for (; uVar14 < *(ushort *)(unaff_r7 + 0x2e); uVar14 = uVar14 + 1 & 0xffff) {
    func_0x0c4349f0(iVar12 + (uVar9 * uVar14 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 2,pbVar18,
                    iVar19);
    pbVar18 = pbVar18 + iVar19;
  }
FUN_0c0e4e5a:
  param_4 = *(undefined4 **)(unaff_r7 + 0x20);
  param_2 = 0x2816;
  param_4[10] = 0;
  goto code_r0x0c0e4e64;
}


