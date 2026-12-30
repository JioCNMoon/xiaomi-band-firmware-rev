// FUN_0c0e4e02 @ 0xc0e4e02  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e4e02(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int *unaff_r4;
  uint uVar12;
  int unaff_r6;
  int iVar13;
  int unaff_r7;
  undefined4 uVar14;
  uint unaff_r8;
  uint unaff_r9;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  
code_r0x0c0e4e02:
  param_4 = param_4 - unaff_r8;
  param_2 = unaff_r9 * param_3 + param_2;
  cVar1 = *(char *)(unaff_r6 + 0x1b);
  uVar12 = (int)param_4 >> 0x1f;
  if (cVar1 == '\x18') {
    iVar13 = 0;
    for (iVar17 = 0; iVar17 < *(int *)(unaff_r7 + 0xc); iVar17 = iVar17 + 1) {
      iVar5 = 0;
      puVar6 = (undefined1 *)(param_2 + unaff_r8 * 3);
      while( true ) {
        iVar9 = iVar5 + iVar13;
        if ((int)param_4 <= iVar5) break;
        iVar5 = iVar5 + 1;
        uVar16 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar9);
        iVar9 = *(int *)(unaff_r7 + 0x30) + uVar16 * 4;
        *puVar6 = *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + uVar16 * 4);
        puVar6[1] = *(undefined1 *)(iVar9 + 1);
        puVar6[2] = *(undefined1 *)(iVar9 + 2);
        puVar6 = puVar6 + 3;
      }
      iVar13 = iVar13 + (param_4 & ~uVar12);
      param_2 = param_2 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
    }
  }
  else if (cVar1 == ' ') {
    iVar17 = 0;
    for (iVar13 = 0; iVar13 < *(int *)(unaff_r7 + 0xc); iVar13 = iVar13 + 1) {
      for (iVar5 = 0; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
        *(undefined4 *)(param_2 + unaff_r8 * 4 + iVar5 * 4) =
             *(undefined4 *)
              (*(int *)(unaff_r7 + 0x30) +
              (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar17 + iVar5) * 4);
      }
      iVar17 = iVar17 + (param_4 & ~uVar12);
      param_2 = param_2 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
    }
  }
  else {
    if (cVar1 != '\x10') goto LAB_0c0e4f66;
    iVar17 = 0;
    for (iVar13 = 0; iVar13 < *(int *)(unaff_r7 + 0xc); iVar13 = iVar13 + 1) {
      for (iVar5 = 0; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
        uVar16 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + iVar17 + iVar5);
        iVar9 = *(int *)(unaff_r7 + 0x30) + uVar16 * 4;
        *(uint *)(unaff_r7 + 4) =
             (uint)(*(byte *)(iVar9 + 1) >> 2) << 5 | (uint)(*(byte *)(iVar9 + 2) >> 3) << 0xb;
        *(ushort *)(param_2 + unaff_r8 * 2 + iVar5 * 2) =
             (ushort)*(undefined4 *)(unaff_r7 + 4) |
             (ushort)(*(byte *)(*(int *)(unaff_r7 + 0x30) + uVar16 * 4) >> 3);
      }
      iVar17 = iVar17 + (param_4 & ~uVar12);
      param_2 = param_2 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + 0x18);
    }
  }
FUN_0c0e4e5a:
  puVar11 = *(undefined4 **)(unaff_r7 + 0x20);
  puVar11[10] = 0;
  FUN_0c2fe1b4(*puVar11,0x2816,puVar11 + 4);
LAB_0c0e4f70:
  uVar14 = 1;
LAB_0c0e4cdc:
  iVar13 = *unaff_r4;
  if ((unaff_r4[4] == (int)*(short *)(iVar13 + 0x4c)) ||
     (unaff_r4[4] == (int)*(short *)(iVar13 + 0x4e))) {
    FUN_0c06e82c(*(short *)(iVar13 + 0x50) * 1000);
  }
  iVar13 = *unaff_r4;
  uVar12 = unaff_r4[4] + 1U & 0xff;
  if (*(short *)(iVar13 + 6) == 0) {
    if ((int)*(short *)(iVar13 + 0x4a) <= (int)uVar12) {
      *(undefined2 *)(unaff_r4 + 3) = 0x104;
    }
  }
  else if ((int)*(short *)(iVar13 + 6) < (int)uVar12) {
    uVar12 = (uint)*(short *)(iVar13 + 4);
    if (uVar12 != 0) {
      uVar12 = (uint)(byte)*(short *)(iVar13 + 4);
    }
  }
  if ((code *)unaff_r4[1] != (code *)0x0) {
    (*(code *)unaff_r4[1])(unaff_r4,unaff_r4[4] & 0xffff,uVar14);
  }
  unaff_r4[4] = uVar12;
  FUN_0c03b094(1,unaff_r7 + 0x20);
  iVar13 = *(int *)(unaff_r7 + 0x28);
  iVar17 = *(int *)(unaff_r7 + 0x18);
  if (iVar13 < iVar17) {
    lVar4 = (ulonglong)(*(uint *)(unaff_r7 + 0x20) - *(uint *)(unaff_r7 + 0x10)) * 1000000000;
    uVar12 = (uint)lVar4;
    uVar16 = iVar17 - iVar13;
    iVar13 = uVar12 - uVar16;
    iVar17 = ((((*(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x14)) -
               (uint)(*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x10))) * 1000000000 +
              (int)((ulonglong)lVar4 >> 0x20)) - ((int)uVar16 >> 0x1f)) - (uint)(uVar12 < uVar16);
  }
  else {
    iVar13 = iVar13 - iVar17;
    iVar17 = iVar13 >> 0x1f;
  }
  uVar18 = FUN_0c486a24(iVar13,iVar17,1000000,0);
  uVar16 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar12 = (uint)uVar18;
  uVar8 = *(uint *)(unaff_r7 + 8);
  if (uVar16 == 0 && (uVar8 <= uVar12) <= uVar16) {
    FUN_0c06e82c((uVar8 - uVar12) * 1000,uVar16 - (uVar8 > uVar12));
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
      puVar11 = (undefined4 *)unaff_r4[2];
      if (puVar11 != (undefined4 *)0x0) {
        em_bt_rxccmpldcnt2_getf(puVar11[1],puVar11[5]);
        FUN_0c2fdba4(*puVar11);
        FUN_0c070790(puVar11);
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
  iVar13 = *unaff_r4;
  *(int *)(unaff_r7 + 8) = (int)*(short *)(iVar13 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x80) = 0;
  func_0x0c4349c0(unaff_r7 + 0x84,0,0x7c);
  FUN_0c068350(unaff_r7 + 0x80,0x80,0x2c63fd4c,iVar13 + 8);
  unaff_r6 = unaff_r4[2];
  if (unaff_r6 == 0) {
    uVar14 = 0;
    goto LAB_0c0e4cdc;
  }
  uVar2 = *(ushort *)*unaff_r4;
  unaff_r8 = (uint)uVar2;
  uVar3 = ((ushort *)*unaff_r4)[1];
  unaff_r9 = (uint)uVar3;
  iVar13 = maxSize(unaff_r7 + 0x80,unaff_r7 + 0x20);
  if (iVar13 == -1) {
    FUN_0c06b0e8(3,0x2c63fd58);
    iVar13 = 0;
  }
  else {
    iVar13 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0xc) = iVar13;
  if (iVar13 - 1U < 0x9d800) {
    iVar13 = clearExcept(unaff_r7 + 0x80,1);
    if (iVar13 < 0) {
      FUN_0c06b0e8(3,0x2c63fd7a);
    }
    else {
      iVar17 = FUN_0c2ff458(iVar13,pbRam200ba500,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar17 < 0) {
        FUN_0c06b0e8(3,0x2c63fd98);
        FUN_0c2fdba4(iVar13);
      }
      else {
        FUN_0c2fdba4(iVar13);
        pbVar7 = pbRam200ba500;
        if (pbRam200ba500 != (byte *)0x0) goto code_r0x0c0e4da6;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63fdb7);
  uVar14 = 0;
  goto LAB_0c0e4cdc;
code_r0x0c0e4da6:
  func_0x0c4349c0(unaff_r7 + 0x20,0,0x18);
  *(int *)(unaff_r7 + 0x20) = unaff_r6;
  *(ushort *)(unaff_r7 + 0x28) = uVar2;
  *(ushort *)(unaff_r7 + 0x2a) = uVar3;
  pbVar15 = pbVar7 + 4;
  uVar12 = ((uint)(*(int *)pbVar7 << 0xb) >> 0x15) + unaff_r8;
  param_4 = uVar12 & 0xffff;
  *(short *)(unaff_r7 + 0x2c) = (short)uVar12;
  uVar2 = *(ushort *)(pbVar7 + 2);
  *(byte **)(unaff_r7 + 0x24) = pbVar15;
  uVar12 = (((uint)uVar2 << 0x10) >> 0x15) + unaff_r9;
  *(short *)(unaff_r7 + 0x2e) = (short)uVar12;
  if ((*pbVar7 & 0x1f) == 10) {
    *(byte **)(unaff_r7 + 0x34) = pbVar7 + 0x404;
    *(byte **)(unaff_r7 + 0x30) = pbVar15;
    param_2 = *(int *)(unaff_r6 + 4);
    *(uint *)(unaff_r7 + 0xc) = (uVar12 & 0xffff) - unaff_r9;
    param_3 = (uint)*(ushort *)(unaff_r6 + 0x18);
    goto code_r0x0c0e4e02;
  }
  cVar1 = *(char *)(unaff_r6 + 0x1b);
  uVar12 = (uint)*(ushort *)(unaff_r6 + 10);
  if (cVar1 == '\x18') {
    iVar13 = *(int *)(unaff_r6 + 4);
    for (; unaff_r9 < *(ushort *)(unaff_r7 + 0x2e); unaff_r9 = unaff_r9 + 1 & 0xffff) {
      iVar17 = 0;
      pbVar7 = pbVar15;
      pbVar10 = (byte *)((uVar12 * unaff_r9 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 3 + iVar13);
      while( true ) {
        if (param_4 - unaff_r8 == iVar17) break;
        iVar17 = iVar17 + 1;
        *pbVar10 = *pbVar7;
        pbVar10[1] = pbVar7[1];
        pbVar10[2] = pbVar7[2];
        pbVar7 = pbVar7 + 4;
        pbVar10 = pbVar10 + 3;
      }
      pbVar15 = pbVar15 + (param_4 - unaff_r8) * 4;
    }
  }
  else {
    if (cVar1 != ' ') {
      if (cVar1 == '\x10') goto code_r0x0c0e4f88;
LAB_0c0e4f66:
      FUN_0c06b0e8(3,0x2c63fdde);
      goto LAB_0c0e4f70;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r6 + 4);
    iVar13 = (param_4 - unaff_r8) * 4;
    for (; unaff_r9 < *(ushort *)(unaff_r7 + 0x2e); unaff_r9 = unaff_r9 + 1 & 0xffff) {
      iVar17 = *(int *)(unaff_r7 + 0xc) +
               (uVar12 * unaff_r9 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 4;
      if (*(ushort *)(unaff_r7 + 0x28) != 0x6c) {
        *(int *)(unaff_r7 + 4) = iVar17;
        FUN_0c0ce960(iVar17,pbVar15,param_4 - unaff_r8);
        iVar17 = *(int *)(unaff_r7 + 4);
      }
      func_0x0c4349f0(iVar17,pbVar15,iVar13);
      pbVar15 = pbVar15 + iVar13;
    }
  }
  goto FUN_0c0e4e5a;
code_r0x0c0e4f88:
  iVar13 = *(int *)(unaff_r6 + 4);
  iVar17 = (param_4 - unaff_r8) * 2;
  for (; unaff_r9 < *(ushort *)(unaff_r7 + 0x2e); unaff_r9 = unaff_r9 + 1 & 0xffff) {
    func_0x0c4349f0(iVar13 + (uVar12 * unaff_r9 + (uint)*(ushort *)(unaff_r7 + 0x28)) * 2,pbVar15,
                    iVar17);
    pbVar15 = pbVar15 + iVar17;
  }
  goto FUN_0c0e4e5a;
}


