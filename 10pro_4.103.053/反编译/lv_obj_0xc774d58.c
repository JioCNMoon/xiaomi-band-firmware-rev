// lv_obj @ 0xc774d58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int lv_obj(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auStack_158 [88];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined2 uStack_96;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar11 = *(char **)(param_1 + 0x114);
  FUN_0c8ee6c8();
  iVar8 = FUN_0c900068();
  if ((iVar8 != 0x10) && (iVar8 != 0x15)) {
    iVar8 = FUN_0ca4ef40(6,0,0x2cc8e4dc,0x2cca1904,0x2cddcd98);
    return iVar8;
  }
  FUN_0ca4ef40(6,0,0x2cc8daa0,0x2cca1904,0x2cddcd98,*(undefined2 *)(pcVar11 + 2));
  cVar4 = *pcVar11;
  if (cVar4 != '\b') {
    if (cVar4 != '\x17') {
      iVar8 = FUN_0ca4ef40(4,0,0x2cc8e578,0x2cca1904,0x2cddcd98,cVar4,pcVar11[1]);
      return iVar8;
    }
    cVar4 = pcVar11[1];
    uVar1 = *(ushort *)(pcVar11 + 8);
    uVar16 = (uint)uVar1;
    FUN_0ca4ef40(6,0,0x2cc8dad8,0x2cca1904,0x2cddcce4,cVar4,uVar16);
    if (CONCAT12(cVar4,uVar1) != 0xc000a) {
      iVar8 = FUN_0ca4ef40(4,0,0x2cc8d5ac,0x2cca1904,0x2cddcce4,pcVar11[1],
                           *(undefined2 *)(pcVar11 + 8));
      return iVar8;
    }
    FUN_0ca4ef40(6,0,0x2cc8e55c,0x2cca1904,0x2cddcce4,pcVar11[0x14],uVar16);
    if (cRam2010e5c8 != '\0') {
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_f8 = 0;
      uStack_100 = 0x35;
      if (pcVar11[0x14] == '\0') {
        uStack_fc = 1;
      }
      else {
        uStack_fc = 2;
      }
      FUN_0c77736c(&uStack_100);
      if (cRam2010e5c8 != '\0') {
        bVar5 = pcVar11[0x14] == '\0';
        goto FUN_0c774b48;
      }
    }
    bVar5 = false;
FUN_0c774b48:
    uVar6 = FUN_0c76ba24(8);
    uVar16 = FUN_0c76ba24(1);
    uVar2 = FUN_0c76ba24(2);
    uVar17 = FUN_0c76ba24(3);
    uVar16 = uVar16 & 0xff;
    func_0x0c596e18(&uStack_50,0,0x28);
    uStack_50 = CONCAT31(uStack_50._1_3_,uVar2);
    uStack_48 = uVar17;
    uVar7 = FUN_0c773a30(uVar16 == 3,bVar5);
    uStack_78._0_4_ = 0x12;
    FUN_0c76bbf8(uVar16,uVar6,uVar7,0);
    if (bVar5 != false) {
      bVar3 = FUN_0c773ac4();
      FUN_0c773a6c(bVar3 | 2);
    }
    uStack_70 = uStack_40;
    uStack_6c = uStack_3c;
    uStack_68 = uStack_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    uStack_58 = uVar16;
    uStack_78 = uStack_48;
    FUN_0c76c528('\t' - bVar5,uVar6,uStack_50,uStack_4c);
    puVar9 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar9 == (undefined4 *)0x0) {
      iVar8 = -1;
    }
    else {
      *puVar9 = 0xf0015;
      puVar9[1] = uVar7;
      puVar9[2] = 0;
      puVar10 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar4 = cRam20118b18;
      if (puVar10 != (undefined4 *)0x0) {
        puVar10[1] = puRam200eb418;
        puVar10[2] = puVar9;
        *puVar10 = 0x200eb414;
        *puRam200eb418 = puVar10;
        puRam200eb418 = puVar10;
        if (cVar4 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar9);
      iVar8 = -2;
    }
    return iVar8;
  }
  uRam200e3608 = 0;
  if (*(short *)(pcVar11 + 2) == 100) {
    bVar3 = pcVar11[8];
    FUN_0ca4ef40(4,0,0x2cc8dac0,0x2cca1904,0x2cddcd84,(uint)bVar3);
    uVar16 = (uint)(byte)pcVar11[1];
    if (uVar16 == 0x1a) {
      FUN_0c280a18(0x2010e568);
      iVar8 = FUN_0c76b7dc(4);
      if (iVar8 == 0) {
        func_0x0c596e18(&uStack_100,0,0xe0);
        uStack_100 = CONCAT31(uStack_100._1_3_,10);
        FUN_0c774c08(&uStack_100);
        uVar16 = (uint)(byte)pcVar11[1];
      }
      else {
        FUN_0c77499c(iVar8,(uint)bVar3 << 0x10,0);
        uVar16 = (uint)(byte)pcVar11[1];
      }
    }
  }
  else {
    uVar16 = (uint)(byte)pcVar11[1];
  }
  uVar12 = (uint)*(ushort *)(pcVar11 + 8);
  uVar13 = uVar12 | uVar16 << 0x10;
  FUN_0ca4ef40(6,0,0x2cc8dad8,0x2cca1904,0x2cddcd84,uVar16,uVar12);
  if (uVar13 == 0x1a0015) {
    FUN_0ca4ef40(6,0,0x2cc8db48,0x2cca1904,0x2cddccfc,pcVar11[0x10],uVar12);
    FUN_0c280a18(0x2010e568);
    if (pcVar11[0x18] != '\0') {
      FUN_0c7733b8(pcVar11 + 0x20);
    }
    iVar8 = FUN_0c76b7dc(4);
    if (iVar8 != 0) {
      iVar8 = FUN_0c77499c(iVar8,pcVar11[0x10],pcVar11 + 0x10);
      uRam200e3608 = 1;
      return iVar8;
    }
    iVar8 = FUN_0c774c08(pcVar11 + 0x10);
    uRam200e3608 = 1;
    return iVar8;
  }
  if (uVar13 == 0x1d0018) {
    FUN_0c7733b8(pcVar11 + 0x10);
    iVar8 = FUN_0c8f7474(0xf0010,pcVar11 + 0x10,1);
    uRam200e3608 = 1;
    return iVar8;
  }
  if (uVar13 != 0x1a0014) {
    iVar8 = FUN_0ca4ef40(4,0,0x2cc8d5ac,0x2cca1904,0x2cddcd84,pcVar11[1],
                         *(undefined2 *)(pcVar11 + 8));
    uRam200e3608 = 1;
    return iVar8;
  }
  FUN_0ca4ef40(6,0,0x2cc8d168,0x2cca1904,0x2cddcd44,*(undefined2 *)(pcVar11 + 0x20),pcVar11[0x22]);
  uVar6 = *(undefined4 *)(pcVar11 + 0x18);
  iVar14 = (int)pcVar11[0x16];
  iVar15 = (int)pcVar11[0x14];
  uVar7 = *(undefined4 *)(pcVar11 + 0x10);
  FUN_0ca4ef40(6,0,0x2cc8d18c,0x2cca1904,0x2cddcd44,uVar7,iVar15,iVar14,uVar6);
  cVar4 = pcVar11[0x22];
  iVar8 = FUN_0c76b72c();
  if ((cVar4 != '\0') && (iVar8 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc8d240,0x2cca1904,0x2cddcd30,uVar7,iVar15,iVar14,uVar6);
    uVar2 = 2;
    goto LAB_0c774f74;
  }
  cVar4 = FUN_0c76ba24(1);
  if (cVar4 == '\x03') {
    FUN_0ca4ef40(4,0,0x2cc8e504,0x2cca1904,0x2cddcd30,uVar7,iVar15,iVar14,uVar6);
LAB_0c774f6e:
    uVar2 = 3;
  }
  else {
    uVar6 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6a5f0,0x2cc6b37c,0);
    iVar8 = FUN_0c1ff808(uVar6,0x2cc6b37c);
    if ((iVar8 == 0) || (iVar14 = FUN_0c200298(), iVar14 == 0)) {
      FUN_0c1feff0(uVar6);
    }
    else {
      iVar14 = *(int *)(iVar8 + 0x18);
      iVar8 = *(int *)(iVar8 + 0x1c);
      FUN_0c1feff0(uVar6);
      if (iVar14 == 1 && iVar8 == 0) {
        FUN_0ca4ef40(4,0,0x2cc8e538,0x2cca1904,0x2cddcd30);
        goto LAB_0c774f6e;
      }
    }
    FUN_0c8da45c(0x2cca1904,0x17);
    switch(pcVar11[0x22]) {
    case '\0':
      func_0x0c596e18(&uStack_100,0,0x28);
      if (pcVar11[0x30] != '\0') {
        FUN_0ca4ef40(6,0,0x2cc8dcfc,0x2cca1904,0x2cddcd14,pcVar11[0x38],
                     *(undefined4 *)(pcVar11 + 0x40),*(undefined4 *)(pcVar11 + 0x44),
                     *(undefined4 *)(pcVar11 + 0x48));
        uStack_100 = CONCAT31(uStack_100._1_3_,pcVar11[0x38]);
        if (pcVar11[0x39] == '\0') {
          uStack_f8 = 0;
          uStack_f4 = 0;
        }
        else {
          uStack_f8 = *(undefined4 *)(pcVar11 + 0x40);
          uStack_f4 = *(undefined4 *)(pcVar11 + 0x44);
        }
        FUN_0c773ad4(*(undefined4 *)(pcVar11 + 0x48));
      }
      FUN_0c76cd38(*(undefined2 *)(pcVar11 + 0x20),uStack_e4,uStack_100,uStack_fc,uStack_f8,
                   uStack_f4,uStack_f0,uStack_ec,uStack_e8,uStack_e4,uStack_e0,uStack_dc,4);
      (**(code **)(iRam200eb21c + 0xb4))(0x2cc6a5f0,0x2cc6b3a8,0);
      FUN_0c1feff0();
      break;
    case '\x01':
      FUN_0c76cf68();
      break;
    case '\x02':
      FUN_0c76d420();
      break;
    case '\x03':
      uVar6 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
      uVar7 = FUN_0c1ff808(uVar6,0x2cc8317c);
      iVar8 = FUN_0c200264();
      if ((iVar8 != 0) && (iVar8 = FUN_0c200248(uVar7), iVar8 != 0)) {
        uVar7 = FUN_0c20010c();
        FUN_0c1ffa50(uVar7,0x2cc8318c,0);
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83168,uVar7);
        FUN_0c1feff0(uVar7);
      }
      FUN_0c1feff0(uVar6);
      FUN_0c76d878();
    }
    uVar2 = 0;
  }
LAB_0c774f74:
  func_0x0c596e18(&uStack_100,0,0xe0);
  uStack_96 = 0x201;
  uStack_f8 = CONCAT31(uStack_f8._1_3_,1);
  uStack_100 = CONCAT31(uStack_100._1_3_,uVar2);
  FUN_0c773708(auStack_158);
  func_0x0c595e30(&uStack_f0,auStack_158,0x58);
  iVar8 = FUN_0c9000b4(0x10);
  if ((-1 < iVar8) || (iVar8 = FUN_0c9000b4(0x15), -1 < iVar8)) {
    iVar8 = FUN_0c7735c4(iVar8,0x1a,0x15,&uStack_100,0xe0);
  }
  uRam200e3608 = 1;
  return iVar8;
}


