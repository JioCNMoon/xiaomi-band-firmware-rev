// FUN_0c0f6f0c @ 0xc0f6f0c  (thumb)

int FUN_0c0f6f0c(undefined4 param_1,byte *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  longlong lVar4;
  char **ppcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  bool bVar19;
  char **ppcVar20;
  char *pcStack_128;
  undefined4 auStack_124 [2];
  char *pcStack_11c;
  undefined4 auStack_118 [2];
  undefined4 uStack_110;
  byte bStack_10d;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 uStack_fc;
  undefined2 uStack_fb;
  undefined1 uStack_f9;
  char *apcStack_d8 [2];
  int iStack_d0;
  int iStack_a8;
  undefined4 *puStack_98;
  byte bStack_89;
  undefined1 auStack_80 [8];
  int iStack_78;
  int iStack_50;
  uint uStack_40;
  byte *pbVar12;
  
  pbVar12 = param_2;
  if (param_2 != (byte *)0x0) {
    do {
      pbVar11 = pbVar12 + 1;
      bVar10 = *pbVar12;
      if (bVar10 < 0x20) goto LAB_0c0f6f2a;
      pbVar12 = pbVar11;
    } while (bVar10 != 0x3a);
    if ((*param_2 - 0x30 < 10) && (pbVar11 == param_2 + 2)) {
      param_2 = param_2 + 2;
    }
  }
LAB_0c0f6f2a:
  auStack_124[0] = param_1;
  iVar6 = FUN_0c0f24c4(auStack_124,&pcStack_11c,2);
  if (iVar6 != 0) {
    return iVar6;
  }
  apcStack_d8[0] = pcStack_11c;
  iVar6 = FUN_0c0f1a08(0x460);
  if (iVar6 == 0) {
    return 0x11;
  }
  *(int *)(pcStack_11c + 0x10) = iVar6;
  *(int *)(pcStack_11c + 0x14) = iVar6 + 0x200;
  iVar7 = FUN_0c0f454c(apcStack_d8,auStack_124[0]);
  if (iVar7 != 0) goto LAB_0c0f6fde;
  if ((bStack_89 & 0xa0) != 0) {
    iVar7 = 6;
    goto LAB_0c0f6fde;
  }
  if (*pcStack_11c == '\x04') {
    puVar16 = *(undefined4 **)(pcStack_11c + 0x14);
    puVar18 = puVar16 + 0x10;
    ppcVar5 = &pcStack_128;
    do {
      uVar14 = *puVar16;
      uVar8 = puVar16[1];
      uVar13 = puVar16[2];
      uVar15 = puVar16[3];
      puVar16 = puVar16 + 4;
      ppcVar5[4] = (char *)uVar14;
      ppcVar5[5] = (char *)uVar8;
      ppcVar5[6] = (char *)uVar13;
      ppcVar5[7] = (char *)uVar15;
      ppcVar5 = ppcVar5 + 4;
    } while (puVar16 != puVar18);
    func_0x0c4c8db0(auStack_80,apcStack_d8,0x58);
    iVar7 = FUN_0c0f454c(auStack_80,param_2);
    if (iVar7 == 0) {
      if ((iStack_78 != iStack_d0) || (iStack_50 != iStack_a8)) goto LAB_0c0f6fdc;
    }
    else if (iVar7 != 4) goto LAB_0c0f6fde;
    iVar7 = FUN_0c0f4bdc(auStack_80);
    if (iVar7 != 0) goto LAB_0c0f6fde;
    puVar16 = *(undefined4 **)(pcStack_11c + 0x14);
    pcStack_128 = pcStack_11c;
    uVar1 = *(undefined1 *)((int)puVar16 + 1);
    uVar2 = *(undefined1 *)((int)puVar16 + 0x23);
    uVar3 = *(undefined2 *)(puVar16 + 9);
    ppcVar5 = &pcStack_128;
    do {
      uVar14 = ppcVar5[5];
      uVar8 = ppcVar5[6];
      uVar13 = ppcVar5[7];
      ppcVar20 = ppcVar5 + 8;
      *puVar16 = ppcVar5[4];
      puVar16[1] = uVar14;
      puVar16[2] = uVar8;
      puVar16[3] = uVar13;
      puVar16 = puVar16 + 4;
      ppcVar5 = ppcVar5 + 4;
    } while (ppcVar20 != apcStack_d8);
    *(undefined1 *)(*(int *)(pcStack_11c + 0x14) + 1) = uVar1;
    *(undefined1 *)(*(int *)(pcStack_11c + 0x14) + 0x23) = uVar2;
    iVar7 = *(int *)(pcStack_11c + 0x14);
    *(char *)(iVar7 + 0x24) = (char)uVar3;
    *(char *)(iVar7 + 0x25) = (char)((ushort)uVar3 >> 8);
    bVar10 = *(byte *)(*(int *)(pcStack_11c + 0x14) + 4);
    bVar19 = -1 < (int)((uint)bVar10 << 0x1b);
    if (bVar19) {
      bVar10 = bVar10 | 0x20;
    }
    if (bVar19) {
      *(byte *)(*(int *)(pcStack_11c + 0x14) + 4) = bVar10;
    }
    iVar7 = FUN_0c0f2fac(auStack_80);
    if (iVar7 != 0) goto LAB_0c0f6fde;
  }
  else {
    auStack_118[0] = *puStack_98;
    auStack_118[1] = puStack_98[1];
    uStack_110 = puStack_98[2];
    uStack_10c = puStack_98[3];
    uStack_108 = puStack_98[4];
    uStack_104 = puStack_98[5];
    uStack_100 = puStack_98[6];
    uVar14 = puStack_98[7];
    uStack_fc = (undefined1)uVar14;
    uStack_fb = (undefined2)((uint)uVar14 >> 8);
    uStack_f9 = (undefined1)((uint)uVar14 >> 0x18);
    func_0x0c4c8db0(auStack_80,apcStack_d8,0x58);
    iVar7 = FUN_0c0f454c(auStack_80,param_2);
    if (iVar7 == 0) {
      if ((iStack_78 != iStack_d0) || (iStack_50 != iStack_a8)) {
LAB_0c0f6fdc:
        iVar7 = 8;
        goto LAB_0c0f6fde;
      }
    }
    else if (iVar7 != 4) goto LAB_0c0f6fde;
    iVar7 = FUN_0c0f4bdc(auStack_80);
    if (iVar7 != 0) goto LAB_0c0f6fde;
    *(uint *)(uStack_40 + 0xd) = CONCAT13((undefined1)uStack_108,uStack_10c._1_3_);
    *(uint *)(uStack_40 + 0x19) = CONCAT13(uStack_fc,uStack_100._1_3_);
    *(uint *)(uStack_40 + 0x11) = CONCAT13((undefined1)uStack_104,uStack_108._1_3_);
    *(uint *)(uStack_40 + 0x15) = CONCAT13((undefined1)uStack_100,uStack_104._1_3_);
    *(undefined1 *)(uStack_40 + 0x1f) = uStack_f9;
    *(undefined2 *)(uStack_40 + 0x1d) = uStack_fb;
    bVar10 = bStack_10d;
    if (-1 < (int)((uint)bStack_10d << 0x1b)) {
      bVar10 = bStack_10d | 0x20;
    }
    *(byte *)(uStack_40 + 0xb) = bVar10;
    pcStack_11c[3] = '\x01';
    if (((int)((uint)*(byte *)(uStack_40 + 0xb) << 0x1b) < 0) && (iStack_d0 != iStack_78)) {
      uVar9 = (uint)*(ushort *)(uStack_40 + 0x1a);
      if (*pcStack_11c == '\x03') {
        uStack_40 = (uint)*(ushort *)(uStack_40 + 0x14);
      }
      if (*pcStack_11c == '\x03') {
        uVar9 = uVar9 | uStack_40 << 0x10;
      }
      if (uVar9 - 2 < *(int *)(pcStack_11c + 0x20) - 2U) {
        lVar4 = (ulonglong)(uVar9 - 2) * (ulonglong)*(ushort *)(pcStack_11c + 10) +
                *(longlong *)(pcStack_11c + 0x40);
        uVar17 = (uint)lVar4;
        uVar9 = uVar17 | (uint)((ulonglong)lVar4 >> 0x20);
        if (uVar9 != 0) {
          iVar7 = FUN_0c0f1c24(pcStack_11c,uVar9,uVar17);
          if (iVar7 != 0) goto LAB_0c0f6fde;
          if (pcStack_11c[0x81] == '.') {
            pcStack_11c[0x9a] = (char)iStack_78;
            pcStack_11c[0x9b] = (char)((uint)iStack_78 >> 8);
            if (*pcStack_11c == '\x03') {
              pcStack_11c[0x94] = (char)((uint)iStack_78 >> 0x10);
              pcStack_11c[0x95] = (char)((uint)iStack_78 >> 0x18);
            }
            pcStack_11c[3] = '\x01';
          }
          goto LAB_0c0f70ec;
        }
      }
      iVar7 = 2;
      goto LAB_0c0f6fde;
    }
  }
LAB_0c0f70ec:
  iVar7 = FUN_0c0f2df4(apcStack_d8);
  if (iVar7 == 0) {
    iVar7 = FUN_0c0f1b14(pcStack_11c);
  }
LAB_0c0f6fde:
  FUN_0c0f1a14(iVar6);
  return iVar7;
}


