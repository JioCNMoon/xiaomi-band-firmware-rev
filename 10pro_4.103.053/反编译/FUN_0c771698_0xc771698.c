// FUN_0c771698 @ 0xc771698  (thumb)

void FUN_0c771698(int param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint3 uVar5;
  uint uVar6;
  undefined1 uVar7;
  byte bVar8;
  int iVar9;
  ushort *puVar10;
  code *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  ushort *puVar18;
  undefined1 auStack_160 [64];
  undefined4 uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined2 uStack_9e;
  bool bStack_9a;
  undefined1 auStack_98 [88];
  undefined2 uStack_40;
  
  pcVar12 = *(char **)(param_1 + 0x114);
  FUN_0c8ee6c8();
  iVar9 = FUN_0c900068();
  if (2 < iVar9 + 1U) {
    uStack_120 = 0x2cddc834;
    uStack_11c = iVar9;
    FUN_0ca4ef40(6,0,0x2cc8d3a0,0x2cca1904);
    return;
  }
  if (*pcVar12 != '\b') {
    return;
  }
  uVar5 = CONCAT12(pcVar12[1],*(undefined2 *)(pcVar12 + 8));
  if (uVar5 == 0x1d0018) {
LAB_0c771816:
    FUN_0c773708(&uStack_110);
    uStack_11c = uStack_110 & 0xffff;
    uStack_120 = 0x2cddc7a4;
    FUN_0ca4ef40(6,0,0x2cc8d420,0x2cca1904);
    uStack_120 = 0x2cddc7a4;
    uStack_11c = uStack_10c;
    FUN_0ca4ef40(6,0,0x2cc8d444,0x2cca1904);
    FUN_0c770f28(0x1d,0x18,&uStack_110,0x58);
    return;
  }
  if (0x1d0018 < uVar5) {
    if (uVar5 == 0x1e0019) {
      uStack_110 = 0x200;
      FUN_0c770f28(0x1e,0x1a,&uStack_110,4);
      return;
    }
    if (uVar5 != 0x34002c) {
      return;
    }
    uVar3 = *(ushort *)(pcVar12 + 0x10);
    if (uVar3 == 0) {
      return;
    }
    iVar9 = 0;
    do {
      iVar15 = *(int *)(pcVar12 + 0x14);
      puVar10 = (ushort *)FUN_0ca58054(0x10);
      puVar18 = (ushort *)(iVar15 + iVar9);
      if (puVar10 == (ushort *)0x0) {
        func_0x0c596e18(&uStack_110,0,0xe4);
        uStack_114 = (uint)(byte)puVar18[4];
        if (uStack_114 != 0) {
          uStack_114 = *(uint *)(puVar18 + 6);
          uStack_ec = uStack_114;
        }
        uStack_118 = *(undefined4 *)(puVar18 + 2);
        uStack_11c = (uint)*puVar18;
        uStack_120 = 0x2cddc77c;
        uStack_104 = uStack_118;
        FUN_0ca4ef40(6,0,0x2cc8d368,0x2cca1904);
        FUN_0c7a2a0c(*puVar18,&uStack_110);
      }
      else {
        uVar14 = *(undefined4 *)(puVar18 + 4);
        uVar17 = *(undefined4 *)(puVar18 + 6);
        uVar13 = *(undefined4 *)(iVar15 + iVar9);
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar18 + 2);
        *(undefined4 *)(puVar10 + 4) = uVar14;
        *(undefined4 *)(puVar10 + 6) = uVar17;
        *(undefined4 *)puVar10 = uVar13;
        iVar15 = FUN_0c8eea70(0xc771641,puVar10,0);
        if (iVar15 < 0) {
          uStack_120 = 0x2cddc78c;
          FUN_0ca4ef40(4,0,0x2cc79a1c,0x2cca1904);
          func_0x0c596e18(&uStack_110,0,0xe4);
          uStack_114 = (uint)(byte)puVar10[4];
          if (uStack_114 != 0) {
            uStack_114 = *(uint *)(puVar10 + 6);
            uStack_ec = uStack_114;
          }
          uStack_118 = *(undefined4 *)(puVar10 + 2);
          uStack_11c = (uint)*puVar10;
          uStack_120 = 0x2cddc77c;
          uStack_104 = uStack_118;
          FUN_0ca4ef40(6,0,0x2cc8d368,0x2cca1904);
          FUN_0c7a2a0c(*puVar10,&uStack_110);
          FUN_0ca57f88(puVar10);
        }
      }
      iVar9 = iVar9 + 0x10;
    } while ((uint)uVar3 * 0x10 != iVar9);
    return;
  }
  if (uVar5 == 0x1a0015) {
    cRam2010e140 = pcVar12[0x10];
    if (pcVar12[0x18] != '\0') {
      FUN_0c7733b8(pcVar12 + 0x20);
    }
    if (pcVar12[0x78] != '\0') {
      uStack_11c = (uint)(byte)pcVar12[0x79];
      uStack_120 = 0x2cddc7c4;
      FUN_0ca4ef40(6,0,0x2cc8d3e4,0x2cca1904);
    }
    if (pcVar12[0x7a] == '\0') {
      return;
    }
    uStack_11c = (uint)(byte)pcVar12[0x7b];
    uStack_120 = 0x2cddc7c4;
    FUN_0ca4ef40(6,0,0x2cc8d400,0x2cca1904);
    return;
  }
  if (uVar5 == 0x1d0000) goto LAB_0c771816;
  if (uVar5 != 0x1a0014) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8d168,0x2cca1904,0x2cddc81c,*(undefined2 *)(pcVar12 + 0x20),pcVar12[0x22]);
  uVar14 = *(undefined4 *)(pcVar12 + 0x18);
  iVar15 = (int)pcVar12[0x16];
  iVar16 = (int)pcVar12[0x14];
  uVar17 = *(undefined4 *)(pcVar12 + 0x10);
  FUN_0ca4ef40(6,0,0x2cc8d18c,0x2cca1904,0x2cddc81c,uVar17,iVar16,iVar15,uVar14);
  iVar9 = FUN_0c782590(*(undefined2 *)(pcVar12 + 0x20));
  if ((*(short *)(pcVar12 + 0x20) == 0) || (iVar9 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc8d1b8,0x2cca1904,0x2cddc81c,uVar17,iVar16,iVar15,uVar14);
    uVar7 = 4;
    goto LAB_0c771216;
  }
  uVar7 = FUN_0c76ba24(0);
  iVar9 = FUN_0c76b72c();
  bVar8 = FUN_0c76ba24(1);
  iVar15 = FUN_0c7b3884();
  pcVar11 = *(code **)(iRam200eade4 + 0x54);
  if ((iVar15 == 0) || (1 < bVar8)) {
    iVar15 = (*pcVar11)(0xf0012,3);
    if (iVar9 == 0) {
      if ((iVar15 == 0) || (bVar8 == 2)) goto LAB_0c7713fe;
    }
    else if (bVar8 == 2) {
      if (pcVar12[0x22] != '\0') goto LAB_0c7711e2;
      cRam200e3568 = pcVar12[0x22];
      FUN_0ca4ef40(3,0,0x2cc8d33c,0x2cca1904,0x2cddc81c);
      FUN_0c76ddf8(1);
      func_0x0c596e18(&uStack_108,0,0x28);
      FUN_0c76c528(5,*(undefined2 *)(pcVar12 + 0x20),uStack_108,uStack_104,uStack_100,uStack_fc,
                   uStack_f8,uStack_f4,uStack_f0,uStack_ec,uStack_e8,uStack_e4,2);
      cVar2 = pcVar12[0x22];
      goto joined_r0x0c7715de;
    }
LAB_0c771506:
    FUN_0ca4ef40(4,0,0x2cc8d1d8,0x2cca1904,0x2cddc81c,uVar7);
    cVar2 = pcVar12[0x22];
  }
  else {
    if (iVar9 == 0) {
      iVar9 = (*pcVar11)(0xf0012,3);
      if (iVar9 == 0) {
LAB_0c7713fe:
        cVar2 = pcVar12[0x22];
joined_r0x0c7715de:
        if (cVar2 != '\0') {
          FUN_0ca4ef40(4,0,0x2cc8d240,0x2cca1904,0x2cddc81c);
          uVar7 = 2;
          goto LAB_0c771216;
        }
LAB_0c7711e2:
        FUN_0c8da45c(0x2cca1904,0x17);
        cRam200e3568 = '\0';
        switch(pcVar12[0x22]) {
        case '\0':
          uVar3 = *(ushort *)(pcVar12 + 0x2a);
          uRam2010e14c = 0;
          uRam2010e150 = 0;
          uRam2010e148 = 0;
          if (1 < uVar3) {
            FUN_0ca4ef40(4,0,0x2cc8d260,0x2cca1904,0x2cddc81c,uVar3);
            uVar3 = *(ushort *)(pcVar12 + 0x2a);
          }
          if (uVar3 != 0) {
            uRam2010e148 = 1;
            uRam2010e150 = *(undefined4 *)(*(undefined1 **)(pcVar12 + 0x2c) + 4);
            uVar6 = (uint)uRam2010e14c >> 8;
            uRam2010e14c = CONCAT31((int3)uVar6,**(undefined1 **)(pcVar12 + 0x2c));
          }
          iVar9 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc7874c,0);
          if (iVar9 != 0) {
            iVar15 = FUN_0c1ff808(iVar9,0x2cbeab10);
            if ((iVar15 == 0) || (iVar16 = FUN_0c200298(), iVar16 == 0)) {
              FUN_0c1feff0(iVar9);
            }
            else {
              iVar15 = *(int *)(iVar15 + 0x18);
              FUN_0c1feff0(iVar9);
              if (((iVar15 - 2U & 0xff) < 2) || ((char)iVar15 == '\0')) {
                FUN_0ca4ef40(3,0,0x2cc8d2a4,0x2cca1904,0x2cddc81c);
                cVar2 = pcVar12[0x22];
                goto joined_r0x0c7713e2;
              }
            }
          }
          iVar9 = FUN_0c1ffff0(1);
          if (iVar9 == 0) {
            FUN_0ca4ef40(3,0,0x2cc8d2d0,0x2cca1904,0x2cddc7fc);
          }
          else {
            (**(code **)(iRam200eb21c + 0xa8))(0x2cc481c8,0x2cc48fc4,iVar9);
            (**(code **)(iRam200eb21c + 0xa8))(0x2cc7876c,0x2cc8d2f0,iVar9);
            (**(code **)(iRam200eb21c + 0xa8))(0x2cc42c98,0x2cc7aa0c,iVar9);
            FUN_0c1feff0(iVar9);
          }
          uRam2010e144 = *(undefined4 *)(pcVar12 + 0x10);
          uVar4 = *(undefined2 *)(pcVar12 + 0x20);
          func_0x0c596e18(&uStack_108,0,0x28);
          FUN_0c76cd38(uVar4,uStack_ec,uStack_108,uStack_104,uStack_100,uStack_fc,uStack_f8,
                       uStack_f4,uStack_f0,uStack_ec,uStack_e8,uStack_e4,2);
          break;
        case '\x01':
          FUN_0c8f7474(0xf001e,0);
          FUN_0c76cf68();
          break;
        case '\x02':
          FUN_0c8f7474(0xf001e,0);
          FUN_0c76d420();
          FUN_0c8f7474(0xf0008,0,1);
          break;
        case '\x03':
          FUN_0c770fb0();
          uVar4 = *(undefined2 *)(pcVar12 + 0x20);
          bVar8 = FUN_0c76ba24(1);
          iVar9 = FUN_0c7b3884();
          if ((((iVar9 == 0) || (1 < bVar8)) || (iVar9 = FUN_0c76b72c(), iVar9 == 0)) ||
             (iVar9 = FUN_0c77ca60(uVar4), iVar9 != 0)) {
            FUN_0c76d878();
          }
          else {
            func_0x0c596e18(&uStack_108,0,0x28);
            FUN_0c76c528(5,uVar4,uStack_108,uStack_104,uStack_100,uStack_fc,uStack_f8,uStack_f4,
                         uStack_f0,uStack_ec,uStack_e8,uStack_e4,bVar8);
          }
        }
        uVar7 = 0;
        cRam200e3568 = '\x01';
        goto LAB_0c771216;
      }
      goto LAB_0c771506;
    }
    cVar2 = pcVar12[0x22];
    (*pcVar11)();
    if (cVar2 == '\0') goto LAB_0c771506;
    if (cRam2010e140 != '\x01') goto LAB_0c7711e2;
    FUN_0ca4ef40(4,0,0x2cc8d20c,0x2cca1904,0x2cddc81c);
    cVar2 = pcVar12[0x22];
  }
joined_r0x0c7713e2:
  if (cVar2 == '\0') {
    cRam2010e140 = '\x01';
  }
  uVar7 = 1;
LAB_0c771216:
  uVar3 = *(ushort *)(pcVar12 + 0x20);
  func_0x0c596e18(&uStack_108,0,0xe0);
  uStack_108 = CONCAT31(uStack_108._1_3_,uVar7);
  uStack_9e = 0x201;
  uStack_100 = CONCAT31(uStack_100._1_3_,1);
  func_0x0c595e30(auStack_98,0x2010e154,0x6c);
  bStack_9a = true;
  bVar1 = uVar3 - 2 < 2;
  if (bVar1) {
    uRam2010e18e = 0;
    uRam2010e1a2 = 0;
    uRam2010e192 = 0;
    uRam2010e1a6 = 0;
    uRam2010e1ae = 0;
    uRam2010e1aa = 0;
    uRam2010e1b2 = 0;
    uRam2010e1ba = 0;
    uRam2010e1b6 = 0;
    func_0x0c595e30(auStack_98,0x2010e154,0x6c);
  }
  bStack_9a = !bVar1;
  FUN_0c773708(auStack_160);
  func_0x0c595e30(&uStack_f8,auStack_160,0x58);
  FUN_0ca4ef40(6,0,0x2cc8d308,0x2cca1904,0x2cddc7dc,uStack_40);
  FUN_0c770f28(0x1a,0x15,&uStack_108,0xe0);
  return;
}


