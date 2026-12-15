// FUN_0ca603dc @ 0xca603dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca613a0) */
/* WARNING: Removing unreachable block (ram,0x0ca613c2) */
/* WARNING: Removing unreachable block (ram,0x0ca613c6) */
/* WARNING: Removing unreachable block (ram,0x0ca613aa) */
/* WARNING: Removing unreachable block (ram,0x0ca613b6) */

void FUN_0ca603dc(uint param_1,uint param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined4 unaff_r4;
  undefined4 uVar14;
  byte bVar15;
  char *pcVar16;
  undefined4 unaff_r5;
  uint uVar17;
  undefined4 uVar18;
  undefined4 unaff_r6;
  undefined4 uVar19;
  undefined4 unaff_r7;
  undefined4 uVar20;
  uint unaff_r8;
  undefined4 uVar21;
  uint unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 uVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  undefined4 in_lr;
  uint uVar25;
  bool bVar26;
  uint *puVar27;
  undefined4 *puVar28;
  undefined8 uVar29;
  
code_r0x0ca603dc:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(uint *)((int)register0x00000054 + -8) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r5;
  puVar28 = (undefined4 *)((int)register0x00000054 + -0x18);
  *puVar28 = unaff_r4;
  iVar9 = FUN_0ca60ca4(param_2);
  uVar12 = -iVar9 & 4;
  uVar17 = param_3 | uVar12;
  uVar6 = FUN_0ca5f93c(param_2);
  uVar8 = param_3 & 0x800;
  if (uVar8 != 0) {
    uVar6 = uVar6 & 0xff;
    uVar10 = 0x14;
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined1 *)(param_2 + 0x4d) = 0;
    uVar14 = *puVar28;
    uVar18 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar19 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar20 = *(undefined4 *)((int)register0x00000054 + -0xc);
    uVar21 = *(undefined4 *)((int)register0x00000054 + -8);
    uVar24 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca5f5f0:
    *(undefined4 *)((int)register0x00000054 + -4) = uVar24;
    *(uint *)((int)register0x00000054 + -8) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x18) = uVar18;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar14;
    puVar23 = (undefined1 *)((int)register0x00000054 + -0x30);
    iVar9 = *(int *)(param_1 + 0x44);
    if (iVar9 != 0) {
      iVar9 = iVar9 + *(byte *)(iVar9 + 5) + 0x10;
      *(undefined1 *)(iVar9 + 0x21) = uVar10;
      *(ushort *)(param_1 + 0x50) = uVar6;
      *(undefined1 *)(iVar9 + 0x20) = 0x50;
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(param_2 + 0x3c);
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(param_2 + 0x40);
      *(undefined2 *)(iVar9 + 0x14) = *(undefined2 *)(param_2 + 0x6c);
      *(undefined2 *)(iVar9 + 0x16) = *(undefined2 *)(param_2 + 0x6e);
      if ((*(int *)(param_2 + 0x60) == 0) && (*(short *)(param_2 + 0x84) != 0)) {
        *(undefined1 *)(param_2 + 0x68) = 0;
        FUN_0ca5f1cc(param_2,*(undefined1 *)(param_2 + 0x4c));
      }
      iVar7 = FUN_0ca5eee4(param_2 + 0x3c);
      uVar8 = FUN_0ca60c70(param_1,param_2);
      *(uint *)(param_2 + 0x74) = iVar7 + uVar8;
      *(ushort *)(iVar9 + 0x22) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
      *(undefined2 *)(iVar9 + 0x26) = 0;
      FUN_0ca54c30(*(undefined4 *)(param_1 + 0x44),*(undefined2 *)(param_1 + 0x50),0);
      iVar7 = *(int *)(param_1 + 0x44);
      bVar15 = *(byte *)(iVar7 + 5);
      *(uint *)((int)register0x00000054 + -0x28) = (uint)*(byte *)(param_2 + 0x31);
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
      *(uint *)((int)register0x00000054 + -0x2c) = (uint)*(byte *)(param_2 + 0x32);
      *(uint *)((int)register0x00000054 + -0x30) = param_2 + 0x38;
      FUN_0ca58f2c(iVar7 + bVar15 + 0x10,*(undefined2 *)(param_1 + 0x50),6,param_1 + 0x34);
      *(undefined2 *)(iVar9 + 0x24) = 0;
      if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
        bVar15 = *(byte *)(iVar9 + 0x21);
      }
      else {
        uVar6 = FUN_0ca61508(param_1);
        bVar15 = *(byte *)(iVar9 + 0x21);
        *(ushort *)(iVar9 + 0x24) = ~uVar6;
      }
      if ((bVar15 & 3) != 0) {
        pcVar16 = (char *)(param_2 + 0x40);
        uVar14 = FUN_0ca5eee4(pcVar16);
        *(undefined4 *)(param_2 + 0x44) = uVar14;
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0x10);
code_r0x0ca61380:
        *(undefined4 *)(puVar23 + 0x2c) = uVar14;
        cVar1 = pcVar16[2];
        cVar2 = pcVar16[3];
        pcVar16[3] = cVar2 + '\x01';
        pcVar16[2] = cVar1;
        if ((((char)(cVar2 + '\x01') == '\0') && (pcVar16[2] = cVar1 + '\x01', cVar1 == -1)) &&
           (cVar1 = pcVar16[1], pcVar16[1] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) {
          *pcVar16 = *pcVar16 + '\x01';
          return;
        }
        return;
      }
    }
    return;
  }
  if ((int)(uVar17 << 0x10) < 0) {
    bVar26 = *(char *)(param_2 + 0x4d) != '\a';
    if (bVar26) {
      uVar17 = 5;
    }
    uVar22 = (undefined1)uVar17;
    if (!bVar26) {
      uVar22 = 10;
    }
    uVar6 = uVar6 & 0xff;
    uVar10 = 0x11;
    *(undefined1 *)(param_2 + 0x6a) = 0;
    *(undefined2 *)(param_2 + 0x84) = 1;
    *(undefined1 *)(param_2 + 0x4d) = uVar22;
    *(undefined2 *)(param_1 + 0x52) = 0;
    uVar14 = *puVar28;
    uVar18 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar19 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar20 = *(undefined4 *)((int)register0x00000054 + -0xc);
    uVar21 = *(undefined4 *)((int)register0x00000054 + -8);
    uVar24 = *(undefined4 *)((int)register0x00000054 + -4);
    goto code_r0x0ca5f5f0;
  }
  uVar6 = *(ushort *)(param_1 + 0x52);
  if (uVar6 <= *(ushort *)(param_2 + 0x70)) {
    if (uVar6 != 0) {
      *(ushort *)(param_2 + 0x84) = uVar6 + *(short *)(param_2 + 0x84);
    }
    *(undefined1 *)(param_2 + 0x6a) = 0;
    uVar14 = *puVar28;
    uVar18 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar19 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar20 = *(undefined4 *)((int)register0x00000054 + -0xc);
    uVar21 = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar20;
    *puVar28 = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar18;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar14;
    uVar6 = FUN_0ca5f93c(param_2);
    sVar5 = *(short *)(param_1 + 0x52);
    if ((int)(uVar17 << 0x1c) < 0) {
      if ((sVar5 != 0) && (*(short *)(param_2 + 0x84) != 0)) {
        if (*(int *)(param_2 + 0x44) != 0) {
          uVar8 = FUN_0ca5eee4(param_2 + 0x40);
          FUN_0ca5eed4(param_2 + 0x40,*(undefined4 *)(param_2 + 0x44));
          FUN_0ca5f5f0(param_1,param_2,0x18,*(short *)(param_1 + 0x52) + (uVar6 & 0xff));
          goto LAB_0ca6037e;
        }
LAB_0ca6035c:
        FUN_0ca5f5f0(param_1,param_2,0x18,sVar5 + (uVar6 & 0xff));
        iVar9 = FUN_0ca5eee4(param_2 + 0x40);
        uVar8 = (uint)*(ushort *)(param_1 + 0x52) + iVar9;
LAB_0ca6037e:
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(uint *)(param_2 + 0x40) =
             uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
             uVar8 >> 0x18;
        return;
      }
LAB_0ca60342:
      uVar12 = param_3 & 4 | uVar12;
      uVar13 = (undefined2)uVar12;
    }
    else {
      if (sVar5 == 0) goto LAB_0ca60342;
      if (*(short *)(param_2 + 0x84) != 0) goto LAB_0ca6035c;
      uVar12 = param_3 & 4 | uVar12;
      uVar13 = (undefined2)uVar12;
    }
    if (uVar12 == 0) {
      *(undefined2 *)(param_1 + 0x50) = uVar13;
      return;
    }
    uVar10 = 0x10;
    uVar6 = uVar6 & 0xff;
    uVar14 = *(undefined4 *)((int)register0x00000054 + -0x20);
    uVar18 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    uVar19 = *puVar28;
    uVar20 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar21 = *(undefined4 *)((int)register0x00000054 + -0x10);
    unaff_r9 = *(uint *)((int)register0x00000054 + -0xc);
    uVar24 = *(undefined4 *)((int)register0x00000054 + -4);
    goto code_r0x0ca5f5f0;
  }
  uVar25 = 0xca6048f;
  uVar29 = FUN_0ca3dfe4(0x2ccfe644,0xcf);
  uVar12 = param_1;
  if (uVar25 <= param_1) {
    uVar12 = uVar25;
  }
  *(uint *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + uVar12;
  iVar7 = param_1 - uVar12;
  *(short *)(param_2 + 0x50) = (short)uVar25 - (short)uVar12;
  iVar9 = (int)((ulonglong)uVar29 >> 0x20) + uVar12;
  uVar12 = (int)uVar29 + uVar12;
  if ((iVar7 != 0) && ((uVar8 & 1) != 0)) {
    iVar7 = iVar7 + -1;
    iVar9 = iVar9 + 1;
    uVar12 = uVar12 + 1;
    uVar8 = uVar8 & 0xfe;
  }
  if ((int)(uVar8 << 0x1a) < 0) {
    uVar25 = (*(uint *)((int)register0x00000054 + -0x14) & 0xff) << 8 |
             *(uint *)((int)register0x00000054 + -0x14) >> 8 & 0xff;
    if (uVar12 < uVar25) {
      iVar11 = uVar25 - uVar12;
      uVar22 = (undefined1)((uint)iVar11 >> 8);
      uVar10 = (undefined1)iVar11;
    }
    else {
      uVar10 = 0;
      uVar22 = 0;
      uVar8 = uVar8 & 0xdf;
    }
    iVar11 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined1 *)(iVar11 + 0x12) = uVar22;
    *(undefined1 *)(iVar11 + 0x13) = uVar10;
  }
  *(char *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) = (char)uVar8;
  *(uint *)((int)register0x00000054 + -0x14) = uVar8;
  FUN_0ca5eed4(unaff_r10,iVar9);
  param_1 = param_2;
  if (((*(uint *)((int)register0x00000054 + -0x14) & 3) == 0) && (*(short *)(param_2 + 0x50) == 0))
  {
LAB_0ca5fe60:
    uVar10 = 0x10;
    uVar6 = (short)*(undefined4 *)((int)register0x00000054 + -0x10) + 0x14;
    uVar14 = *(undefined4 *)((int)register0x00000054 + 0x2c);
    uVar18 = *(undefined4 *)((int)register0x00000054 + 0x30);
    uVar19 = *(undefined4 *)((int)register0x00000054 + 0x34);
    uVar20 = *(undefined4 *)((int)register0x00000054 + 0x38);
    uVar21 = *(undefined4 *)((int)register0x00000054 + 0x3c);
    unaff_r9 = *(uint *)((int)register0x00000054 + 0x40);
    uVar24 = *(undefined4 *)((int)register0x00000054 + 0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x50);
    param_2 = unaff_r8;
    goto code_r0x0ca5f5f0;
  }
  if (iVar7 != 0) {
    FUN_0ca3dfe4(0x2ccfe624,0xc4,0);
LAB_0ca602a0:
    do {
      FUN_0ca3dfe4(0x2ccfe624,0xce,0);
LAB_0ca602aa:
      FUN_0ca5f94c(param_2,unaff_r8,*(undefined4 *)((int)register0x00000054 + -0x10));
      iVar9 = *(int *)((int)register0x00000054 + -0xc);
      *(undefined1 *)(unaff_r8 + 0x4d) = 4;
      *(undefined4 *)(unaff_r8 + 0x3c) = *(undefined4 *)(iVar9 + 4);
      uVar14 = FUN_0ca5eee4(unaff_r11);
      *(undefined4 *)(unaff_r8 + 0x74) = uVar14;
    } while (-1 < (int)((uint)*(byte *)(iVar9 + 0xd) << 0x1b));
    iVar7 = FUN_0ca5eee4(unaff_r10);
    *(int *)(unaff_r8 + 0x7c) = iVar7 + -1;
    uVar14 = FUN_0ca5eee4(iVar9 + 8);
    *(undefined4 *)(unaff_r8 + 0x80) = uVar14;
    *(undefined2 *)(unaff_r8 + 0x78) = 0;
    FUN_0ca5fa00(unaff_r8,iVar9);
    FUN_0ca61380(unaff_r11,1);
    *(undefined2 *)(unaff_r8 + 0x84) = 0;
    unaff_r9 = 0x1002;
    *(undefined4 *)(param_2 + 0x50) = 0;
    goto LAB_0ca5fe16;
  }
  bVar15 = *(byte *)(unaff_r8 + 0x4d) & 0xf;
  uVar8 = (uint)*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd);
  iVar9 = *(int *)((int)register0x00000054 + -0xc);
  if ((*(short *)(iVar9 + 0xe) == 0) || (*(char *)(unaff_r8 + 0x90) == '\0')) {
LAB_0ca5fda2:
    if (-1 < (int)(uVar8 << 0x1b)) goto LAB_0ca5fe42;
    if (bVar15 != 2) {
      uVar8 = FUN_0ca5fa00(unaff_r8,*(undefined4 *)((int)register0x00000054 + -0xc));
      unaff_r9 = unaff_r9 | uVar8;
      bVar15 = *(byte *)(unaff_r8 + 0x4d) & 0xf;
      goto LAB_0ca5fe42;
    }
LAB_0ca5fdaa:
    if (uVar17 != 0) {
      *(undefined1 *)(unaff_r8 + 0x4d) = 4;
      bVar15 = *(byte *)(unaff_r8 + 0x30) & 2;
      if (((*(byte *)(unaff_r8 + 0x30) & 2) == 0) &&
         (iVar9 = FUN_0ca605d4(param_2,unaff_r8,
                               *(undefined2 *)(*(int *)((int)register0x00000054 + -0xc) + 2)),
         iVar9 != 0)) {
        *(byte *)(unaff_r8 + 0x48) = bVar15;
        FUN_0ca5e968(unaff_r8);
        if (-1 < (int)((uint)*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) << 0x1d)) {
          FUN_0ca5f6f4(param_2,bVar15);
          return;
        }
        goto LAB_0ca5faf2;
      }
      iVar9 = *(int *)((int)register0x00000054 + -0xc);
      *(undefined2 *)(unaff_r8 + 0x84) = 0;
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0xd) << 0x1b)) goto LAB_0ca602a0;
      iVar9 = FUN_0ca5eee4(unaff_r10);
      iVar7 = *(int *)((int)register0x00000054 + -0xc);
      *(int *)(unaff_r8 + 0x7c) = iVar9 + -1;
      uVar14 = FUN_0ca5eee4(iVar7 + 8);
      *(undefined4 *)(unaff_r8 + 0x80) = uVar14;
      *(undefined2 *)(unaff_r8 + 0x78) = 0;
      FUN_0ca5fa00(unaff_r8,iVar7);
      unaff_r9 = 0x1000;
      *(undefined2 *)(param_2 + 0x52) = 0;
      goto LAB_0ca5fe16;
    }
    if ((*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) & 0x3f) != 2) goto LAB_0ca5faf2;
LAB_0ca60162:
    FUN_0ca5eed4(unaff_r8 + 0x40,*(undefined4 *)(unaff_r8 + 0x44));
    *(undefined4 *)((int)register0x00000054 + 0x4c) =
         *(undefined4 *)((int)register0x00000054 + 0x4c);
    *(undefined4 *)((int)register0x00000054 + 0x48) =
         *(undefined4 *)((int)register0x00000054 + 0x40);
    *(undefined4 *)((int)register0x00000054 + 0x44) =
         *(undefined4 *)((int)register0x00000054 + 0x3c);
    *(undefined4 *)((int)register0x00000054 + 0x40) =
         *(undefined4 *)((int)register0x00000054 + 0x38);
    *(undefined4 *)((int)register0x00000054 + 0x3c) =
         *(undefined4 *)((int)register0x00000054 + 0x34);
    *(undefined4 *)((int)register0x00000054 + 0x38) =
         *(undefined4 *)((int)register0x00000054 + 0x30);
    *(undefined4 *)((int)register0x00000054 + 0x34) =
         *(undefined4 *)((int)register0x00000054 + 0x2c);
    puVar23 = (undefined1 *)((int)register0x00000054 + 0x20);
    iVar9 = *(int *)(param_2 + 0x44);
    if (iVar9 != 0) {
      bVar15 = *(byte *)(iVar9 + 5);
      *(undefined2 *)(param_2 + 0x50) = 0x28;
      iVar9 = iVar9 + bVar15 + 0x10;
      uVar6 = *(ushort *)(param_2 + 0x30);
      *(undefined1 *)(iVar9 + 0x21) = 0x12;
      uVar8 = uVar6 - 0x28;
      *(undefined2 *)(iVar9 + 0x28) = 0x402;
      *(ushort *)(iVar9 + 0x2a) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
      *(undefined1 *)(iVar9 + 0x20) = 0x60;
      *(short *)(param_2 + 0x50) = *(short *)(param_2 + 0x50) + 4;
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(unaff_r8 + 0x3c);
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(unaff_r8 + 0x40);
      *(undefined2 *)(iVar9 + 0x14) = *(undefined2 *)(unaff_r8 + 0x6c);
      *(undefined2 *)(iVar9 + 0x16) = *(undefined2 *)(unaff_r8 + 0x6e);
      if ((*(int *)(unaff_r8 + 0x60) == 0) && (*(short *)(unaff_r8 + 0x84) != 0)) {
        *(undefined1 *)(unaff_r8 + 0x68) = 0;
        FUN_0ca5f1cc(unaff_r8,*(undefined1 *)(unaff_r8 + 0x4c));
      }
      iVar7 = FUN_0ca5eee4(unaff_r8 + 0x3c);
      uVar8 = FUN_0ca60c70(param_2,unaff_r8);
      *(uint *)(unaff_r8 + 0x74) = iVar7 + uVar8;
      *(ushort *)(iVar9 + 0x22) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
      *(undefined2 *)(iVar9 + 0x26) = 0;
      FUN_0ca54c30(*(undefined4 *)(param_2 + 0x44),*(undefined2 *)(param_2 + 0x50),0);
      iVar7 = *(int *)(param_2 + 0x44);
      bVar15 = *(byte *)(iVar7 + 5);
      *(uint *)((int)register0x00000054 + 0x28) = (uint)*(byte *)(unaff_r8 + 0x31);
      *(undefined4 *)((int)register0x00000054 + 0x2c) = 0;
      *(uint *)((int)register0x00000054 + 0x24) = (uint)*(byte *)(unaff_r8 + 0x32);
      *(uint *)((int)register0x00000054 + 0x20) = unaff_r8 + 0x38;
      FUN_0ca58f2c(iVar7 + bVar15 + 0x10,*(undefined2 *)(param_2 + 0x50),6,param_2 + 0x34);
      *(undefined2 *)(iVar9 + 0x24) = 0;
      if ((int)((uint)*(byte *)(param_2 + 0x2c) << 0x1e) < 0) {
        bVar15 = *(byte *)(iVar9 + 0x21);
      }
      else {
        uVar6 = FUN_0ca61508(param_2);
        bVar15 = *(byte *)(iVar9 + 0x21);
        *(ushort *)(iVar9 + 0x24) = ~uVar6;
      }
      if ((bVar15 & 3) != 0) {
        pcVar16 = (char *)(unaff_r8 + 0x40);
        uVar14 = FUN_0ca5eee4(pcVar16);
        *(undefined4 *)(unaff_r8 + 0x44) = uVar14;
        uVar14 = *(undefined4 *)((int)register0x00000054 + 0x40);
        goto code_r0x0ca61380;
      }
    }
    return;
  }
  if ((int)(uVar8 << 0x1b) < 0) {
    *(undefined1 *)(unaff_r8 + 0x90) = 0;
    *(undefined1 *)(unaff_r8 + 0x6a) = 0;
    *(undefined1 *)(unaff_r8 + 0x69) = 0;
    uVar8 = (uint)*(byte *)(iVar9 + 0xd);
    goto LAB_0ca5fda2;
  }
LAB_0ca5fe42:
  switch(bVar15) {
  case 2:
    uVar17 = unaff_r9 & 1;
    goto LAB_0ca5fdaa;
  case 3:
    if (((unaff_r9 & 1) != 0) &&
       ((*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) & 0x3f) == 0x12))
    goto LAB_0ca602aa;
    if ((*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) & 0x3f) != 2) {
      FUN_0ca60ab8(param_2,unaff_r8,0x800);
      *(undefined1 *)(unaff_r8 + 0x4d) = 0;
      if (-1 < (int)((uint)*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) << 0x1d)) {
        iVar9 = *(int *)(param_2 + 0x44);
        if (iVar9 == 0) {
          return;
        }
        *(undefined4 *)((int)register0x00000054 + 0x4c) =
             *(undefined4 *)((int)register0x00000054 + 0x4c);
        *(undefined4 *)((int)register0x00000054 + 0x48) =
             *(undefined4 *)((int)register0x00000054 + 0x48);
        *(undefined4 *)((int)register0x00000054 + 0x44) =
             *(undefined4 *)((int)register0x00000054 + 0x44);
        *(undefined4 *)((int)register0x00000054 + 0x40) =
             *(undefined4 *)((int)register0x00000054 + 0x40);
        *(undefined4 *)((int)register0x00000054 + 0x3c) =
             *(undefined4 *)((int)register0x00000054 + 0x3c);
        *(undefined4 *)((int)register0x00000054 + 0x38) =
             *(undefined4 *)((int)register0x00000054 + 0x38);
        *(undefined4 *)((int)register0x00000054 + 0x34) =
             *(undefined4 *)((int)register0x00000054 + 0x34);
        *(undefined4 *)((int)register0x00000054 + 0x30) =
             *(undefined4 *)((int)register0x00000054 + 0x30);
        *(undefined4 *)((int)register0x00000054 + 0x2c) =
             *(undefined4 *)((int)register0x00000054 + 0x2c);
        iVar7 = *(byte *)(iVar9 + 5) + 0x10;
        iVar11 = iVar9 + iVar7;
        bVar4 = *(byte *)(iVar9 + iVar7);
        bVar15 = *(byte *)(iVar11 + 0x21);
        uVar6 = *(ushort *)(iVar11 + 2);
        *(undefined2 *)(param_2 + 0x50) = 0x28;
        uVar14 = *(undefined4 *)(iVar11 + 0x1c);
        *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar11 + 0x18);
        bVar3 = *(byte *)(iVar11 + 0x20);
        *(undefined4 *)(iVar11 + 0x18) = uVar14;
        *(undefined1 *)(iVar11 + 0x20) = 0x50;
        if ((*(byte *)(iVar11 + 0x21) & 0x10) == 0) {
          *(undefined1 *)(iVar11 + 0x21) = 0x14;
          FUN_0ca5eed4(iVar11 + 0x18);
          uVar8 = bVar15 & 3;
          if ((bVar15 & 3) != 0) {
            uVar8 = 1;
          }
          uVar14 = FUN_0ca5eef4(iVar11 + 0x1c,
                                (uVar8 + ((uVar6 & 0xff) << 8 | (uint)(uVar6 >> 8)) +
                                 (bVar4 & 0xf) * -4 & 0xffff) + (uint)(bVar3 >> 4) * -4 & 0xffff);
          FUN_0ca5eed4(iVar11 + 0x1c,uVar14);
        }
        else {
          *(undefined1 *)(iVar11 + 0x21) = 4;
          FUN_0ca5eed4(iVar11 + 0x1c,0);
        }
        uVar13 = *(undefined2 *)(iVar11 + 0x14);
        *(undefined2 *)(iVar11 + 0x22) = 0;
        *(undefined2 *)(iVar11 + 0x14) = *(undefined2 *)(iVar11 + 0x16);
        *(undefined1 *)(iVar11 + 0x26) = 0;
        *(undefined2 *)(iVar11 + 0x16) = uVar13;
        FUN_0ca54c30(*(undefined4 *)(param_2 + 0x44),*(undefined2 *)(param_2 + 0x50));
        uVar13 = *(undefined2 *)(param_2 + 0x50);
        iVar9 = *(int *)(param_2 + 0x44) + *(byte *)(*(int *)(param_2 + 0x44) + 5) + 0x10;
        if (unaff_r8 == 0) {
          uVar8 = 0x40;
          uVar17 = 0;
        }
        else {
          uVar8 = (uint)*(byte *)(unaff_r8 + 0x32);
          uVar17 = (uint)*(byte *)(unaff_r8 + 0x31);
        }
        *(uint *)((int)register0x00000054 + 0x1c) = uVar8;
        *(uint *)((int)register0x00000054 + 0x20) = uVar17;
        *(int *)((int)register0x00000054 + 0x18) = iVar9 + 0xc;
        *(undefined4 *)((int)register0x00000054 + 0x24) = 0;
        FUN_0ca58f2c(iVar9,uVar13,6,param_2 + 0x34);
        *(undefined2 *)(iVar11 + 0x24) = 0;
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x2c) << 0x1e)) {
          uVar6 = FUN_0ca61508(param_2);
          *(ushort *)(iVar11 + 0x24) = ~uVar6;
          return;
        }
        return;
      }
      break;
    }
    *(undefined1 *)(unaff_r8 + 0x4d) = 2;
    *(undefined4 *)(unaff_r8 + 0x3c) = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xc) + 4)
    ;
    uVar14 = FUN_0ca5eee4(unaff_r11);
    *(undefined4 *)(unaff_r8 + 0x74) = uVar14;
    FUN_0ca61380(unaff_r11,1);
    FUN_0ca5f94c(param_2,unaff_r8,*(undefined4 *)((int)register0x00000054 + -0x10));
    goto LAB_0ca60162;
  case 4:
    uVar6 = *(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) & 1;
    if ((*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) & 1) == 0) {
      if (unaff_r9 == 0) break;
      goto LAB_0ca5feba;
    }
    uVar6 = FUN_0ca60ab8(param_2,unaff_r8,unaff_r9 | 0x10000);
    *(undefined1 *)(unaff_r8 + 0x4d) = 7;
    FUN_0ca61380(unaff_r11,1);
    uVar6 = uVar6 | 4;
    goto LAB_0ca5fe1c;
  case 5:
    if ((int)((uint)*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) << 0x1f) < 0) {
      if (((unaff_r9 & 1) != 0) && (*(short *)(unaff_r8 + 0x84) == 0)) goto LAB_0ca6022a;
      *(undefined1 *)(unaff_r8 + 0x4d) = 8;
LAB_0ca601f0:
      FUN_0ca61380(unaff_r11,1);
      FUN_0ca60ab8(param_2,unaff_r8,0x10000);
      goto LAB_0ca5fe60;
    }
    if ((((unaff_r9 & 1) != 0) && (*(short *)(unaff_r8 + 0x84) == 0)) &&
       (*(undefined1 *)(unaff_r8 + 0x4d) = 6, (int)((uint)*(byte *)(unaff_r8 + 0x49) << 0x1d) < 0))
    {
      FUN_0ca5f1cc(unaff_r8,0x78);
    }
    goto LAB_0ca5fed0;
  case 6:
    if ((int)((uint)*(byte *)(*(int *)((int)register0x00000054 + -0xc) + 0xd) << 0x1f) < 0) {
LAB_0ca6022a:
      *(undefined1 *)(unaff_r8 + 0x4d) = 9;
      FUN_0ca5f2dc(unaff_r8,0xf0);
      goto LAB_0ca601f0;
    }
LAB_0ca5fed0:
    if (*(short *)(param_2 + 0x50) == 0) break;
    unaff_r9 = 2;
LAB_0ca5fe16:
    uVar6 = FUN_0ca60ab8(param_2,unaff_r8,unaff_r9);
LAB_0ca5fe1c:
    param_3 = (uint)uVar6;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + 0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + 0x30);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + 0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + 0x38);
    puVar27 = (uint *)((int)register0x00000054 + 0x3c);
    unaff_r9 = *(uint *)((int)register0x00000054 + 0x40);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + 0x44);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + 0x48);
    in_lr = *(undefined4 *)((int)register0x00000054 + 0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x50);
    param_2 = unaff_r8;
    unaff_r8 = *puVar27;
    goto code_r0x0ca603dc;
  case 7:
    if ((unaff_r9 & 1) == 0) break;
    uVar6 = 0;
LAB_0ca5feba:
    *(ushort *)(param_2 + 0x52) = uVar6;
    goto LAB_0ca5fe16;
  case 8:
    if ((unaff_r9 & 1) != 0) {
      *(undefined1 *)(unaff_r8 + 0x4d) = 9;
      FUN_0ca5f2dc(unaff_r8,0xf0);
    }
    break;
  case 9:
    goto LAB_0ca5fe60;
  case 10:
    if ((unaff_r9 & 1) != 0) {
      *(undefined1 *)(unaff_r8 + 0x4d) = 0;
      FUN_0ca60ab8(param_2,unaff_r8,0x8000);
    }
  }
LAB_0ca5faf2:
  *(undefined2 *)(param_2 + 0x50) = 0;
  return;
}


