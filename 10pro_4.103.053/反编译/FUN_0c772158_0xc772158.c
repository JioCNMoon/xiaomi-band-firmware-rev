// FUN_0c772158 @ 0xc772158  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e36a2) */
/* WARNING: Removing unreachable block (ram,0x0c7e3720) */
/* WARNING: Removing unreachable block (ram,0x0c7e36da) */
/* WARNING: Removing unreachable block (ram,0x0c7e369e) */
/* WARNING: Removing unreachable block (ram,0x0c7e36ee) */
/* WARNING: Removing unreachable block (ram,0x0c7e36f8) */
/* WARNING: Removing unreachable block (ram,0x0c7e36fe) */
/* WARNING: Removing unreachable block (ram,0x0c7e3702) */
/* WARNING: Removing unreachable block (ram,0x0c7e3714) */
/* WARNING: Removing unreachable block (ram,0x0c7e36a8) */
/* WARNING: Removing unreachable block (ram,0x0c7e3750) */
/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c772158(int param_1)

{
  byte bVar1;
  short sVar2;
  uint3 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  char *pcVar15;
  char cVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined8 uVar19;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_6e [62];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar15 = *(char **)(param_1 + 0x114);
  FUN_0c8ee6c8();
  iVar6 = FUN_0c900068();
  if (2 < iVar6 + 1U) {
    iVar6 = FUN_0ca4ef40(6,0,0x2cc8d6d0,0x2cca1904,0x2cddca40);
    return iVar6;
  }
  FUN_0ca4ef40(6,0,0x2cc8d704,0x2cca1904,0x2cddca40);
  if (*pcVar15 != '\x17') {
    iVar6 = FUN_0ca4ef40(4,0,0x2cc8d724,0x2cca1904,0x2cddca40,*pcVar15);
    return iVar6;
  }
  uVar17 = (uint)*(ushort *)(pcVar15 + 8);
  uVar3 = CONCAT12(pcVar15[1],*(ushort *)(pcVar15 + 8));
  FUN_0ca4ef40(6,0,0x2cc8d73c,0x2cca1904,0x2cddca40,pcVar15[1],uVar17);
  if (uVar3 == 0x320027) {
LAB_0c7724e2:
    iVar6 = FUN_0c76e430();
    if (iVar6 != 0) {
      iVar6 = FUN_0c76b790();
      if (iVar6 == 3) {
        iVar6 = 2;
      }
      else {
        iVar6 = 1;
      }
    }
    uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)iVar6);
    FUN_0ca4ef40(6,0,0x2cc8d820,0x2cca1904,0x2cddc9e4,iVar6,uVar17);
    iVar6 = FUN_0c771f40(0x32,0x27,&uStack_b0,1);
    return iVar6;
  }
  if (0x320027 < uVar3) {
    if (uVar3 != 0x350029) {
      if (uVar3 == 0x36002a) {
        iVar6 = FUN_0ca4ef40(6,0,0x2cc8d8fc,0x2cca1904,0x2cddc940,pcVar15[0x10],pcVar15[0x11]);
        if (2 < (byte)pcVar15[0x10] - 0x5a) {
          return iVar6;
        }
        FUN_0c8da45c(0x2cca1904,0x17);
        uStack_30 = 0x2cde763c;
        uStack_2c = 0x22;
        FUN_0ca4ef40(6,0,0x2cca4074,0x2cca1904);
        FUN_0c8fb0e8(&stack0xffffffdc);
        return 0;
      }
      if (uVar3 == 0x340028) {
        iVar6 = (**(code **)(iRam200eade4 + 0x54))(0xf0012,3);
        iVar7 = FUN_0c76b72c();
        if ((((iVar7 != 0) && (iVar7 = FUN_0c76e3d8(), iVar7 == 0)) ||
            (iVar7 = FUN_0c76b7dc(1), iVar7 == 1)) || (iVar6 != 0)) {
          iVar6 = FUN_0ca4ef40(4,0,0x2cc8d83c,0x2cca1904,0x2cddc9b0);
          return iVar6;
        }
        FUN_0ca4ef40(6,0,0x2cc8d868,0x2cca1904,0x2cddc9b0,*(undefined2 *)(pcVar15 + 0x10),
                     *(undefined4 *)(pcVar15 + 0x14),sRam2010e1c2);
        FUN_0c7857fc(*(undefined4 *)(pcVar15 + 0x14));
        sVar2 = *(short *)(pcVar15 + 0x10);
        if ((sRam2010e1c2 != 0) && (sRam2010e1c2 != sVar2)) {
          FUN_0c76d420();
          FUN_0c8a991c(0xfffff);
          FUN_0c796820(0x3c,0,0,1,0);
          sVar2 = *(short *)(pcVar15 + 0x10);
        }
        sRam2010e1c2 = sVar2;
        FUN_0c777f60();
        uVar8 = 0xf0028;
        uVar13 = *(undefined4 *)(pcVar15 + 0x14);
LAB_0c77226a:
        puVar12 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar12 == (undefined4 *)0x0) {
          iVar6 = -1;
        }
        else {
          *puVar12 = uVar8;
          puVar12[1] = uVar13;
          puVar12[2] = 0;
          iVar6 = FUN_0c8f71f0();
          FUN_0ca57f88(puVar12);
        }
        return iVar6;
      }
LAB_0c772344:
      iVar6 = FUN_0ca4ef40(4,0,0x2cc8d5ac,0x2cca1904,0x2cddca40,pcVar15[1],
                           *(undefined2 *)(pcVar15 + 8));
      return iVar6;
    }
    uVar13 = *(undefined4 *)(pcVar15 + 0x18);
    uVar8 = *(undefined4 *)(pcVar15 + 0x14);
    uVar17 = (uint)(byte)pcVar15[0x10];
    FUN_0ca4ef40(6,0,0x2cc8d898,0x2cca1904,0x2cddc990,uVar17,uVar8,uVar13);
    func_0x0c596e18(&uStack_b0,0,0x82);
    iVar6 = *(int *)(pcVar15 + 0x14);
    if (iVar6 == 0) {
      uRam2010e1c0 = 0;
      uStack_b0._0_2_ = CONCAT11(pcVar15[0x10],1);
      iVar6 = FUN_0ca4ef40(4,0,0x2cc8d924,0x2cca1904,0x2cddc990,uVar17,uVar8,uVar13);
      return iVar6;
    }
    iVar7 = FUN_0ca4ea60(iVar6,0x2cc8d8c8);
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    bVar1 = pcVar15[0x10];
    uStack_b0._0_2_ = CONCAT11(bVar1,1);
    uRam2010e1c0 = (undefined1)iVar7;
    if (bVar1 < 4) {
      if (bVar1 < 2) goto LAB_0c772770;
      puVar18 = auStack_6e;
      puVar11 = (undefined1 *)((int)&uStack_b0 + 2);
LAB_0c77244e:
      FUN_0ca46938(puVar11,0x40,0x2cbe8de4,iVar6);
      if (*(int *)(pcVar15 + 0x18) != 0) {
        if (pcVar15[0x10] == '\x04') {
          uVar17 = FUN_0ca4803c(*(int *)(pcVar15 + 0x18));
          uVar14 = uVar17 / 1000;
          if (uVar17 != uVar14 * 1000) {
            uVar14 = uVar14 + 1;
          }
          FUN_0ca46938(puVar18,0x40,0x2cc8d6c8,uVar14);
        }
        else {
          FUN_0ca46938(puVar18,0x40,0x2cbe8de4);
        }
      }
    }
    else {
      if (bVar1 == 4) {
        puVar18 = (undefined1 *)((int)&uStack_b0 + 2);
        puVar11 = auStack_6e;
        goto LAB_0c77244e;
      }
LAB_0c772770:
      FUN_0ca46938((int)&uStack_b0 + 2,0x40,0x2cbe8de4,iVar6);
    }
    FUN_0c8f7474(0xf0027,&uStack_b0,1);
    if (pcVar15[0x10] == '\x04') {
      if (cRam2010e418 != '\0') {
        iVar6 = FUN_0c280a18(0x2010e420);
        goto LAB_0c7724b4;
      }
    }
    else {
      if (cRam2010e418 == '\0') {
        cRam2010e418 = '\x01';
        uVar8 = FUN_0c9012d4();
        FUN_0c2809d0(uVar8,0x2010e420);
      }
      else {
        FUN_0c280a18(0x2010e420);
      }
      iVar6 = FUN_0c280bc0(0x2010e420,0xc771ec9,30000,0,0,0);
LAB_0c7724b4:
      if (pcVar15[0x10] != '\x04') {
        if (cRam2010e3b4 == '\0') {
          return iVar6;
        }
        FUN_0c280a18(0x2010e3b8);
        goto LAB_0c7724cc;
      }
    }
    if (*(int *)(pcVar15 + 0x18) == 0) {
      iVar6 = FUN_0ca4ef40(4,0,0x2cc8d8d0,0x2cca1904,0x2cddc990);
      return iVar6;
    }
    iVar6 = FUN_0ca4803c();
    uRam2010e3b0 = (iVar6 + 99U) / 100;
    uRam2010e32c = 0x401;
    uVar17 = FUN_0ca4803c(*(undefined4 *)(pcVar15 + 0x18),0x2010e3b0,(iVar6 + 99U) * 0x51eb851f);
    uVar14 = uVar17 / 1000;
    if (uVar17 != uVar14 * 1000) {
      uVar14 = uVar14 + 1;
    }
    FUN_0ca46938(0x2010e32e,0x40,0x2cc8d6c8,uVar14);
    iVar6 = FUN_0ca46938(0x2010e36e,0x40,0x2cbe8de4,*(undefined4 *)(pcVar15 + 0x14));
    if (cRam2010e3b4 != '\0') {
      return iVar6;
    }
    cRam2010e3b4 = '\x01';
    uVar8 = FUN_0c9012d4();
    FUN_0c2809d0(uVar8,0x2010e3b8);
LAB_0c7724cc:
    iVar6 = FUN_0c280bc0(0x2010e3b8,0xc7720a9,100,0,100,0);
    return iVar6;
  }
  if (uVar3 == 0x310026) {
    iVar6 = FUN_0ca4ef40(6,0,0x2cc8d7f8,0x2cca1904,0x2cddca00,pcVar15[0x10],pcVar15[0x11]);
    return iVar6;
  }
  if (uVar3 == 0x320000) goto LAB_0c7724e2;
  if (uVar3 != 0x310025) goto LAB_0c772344;
  FUN_0ca4ef40(6,0,0x2cc8d75c,0x2cca1904,0x2cddca20,pcVar15[0x10],uVar17);
  iVar6 = (**(code **)(iRam200eade4 + 0x54))(0xf0012,3);
  uVar4 = FUN_0c76ba24(0);
  iVar7 = FUN_0c76b72c();
  iVar9 = FUN_0c76e3d8();
  iVar10 = FUN_0c76b7dc(1);
  if (iVar7 == 0) {
    if ((iVar6 == 0) && (iVar10 != 1)) {
      if (pcVar15[0x10] == '\x01') goto LAB_0c77258e;
      iVar6 = FUN_0ca4ef40(4,0,0x2cc8d240,0x2cca1904,0x2cddca20);
      cVar16 = pcVar15[0x10];
      uVar4 = 1;
    }
    else {
LAB_0c77254c:
      iVar6 = FUN_0ca4ef40(4,0,0x2cc8d77c,0x2cca1904,0x2cddca20,uVar4,iVar7,iVar9,iVar6,iVar10);
      uVar4 = 2;
      cVar16 = pcVar15[0x10];
    }
  }
  else {
    if (((iVar9 == 0) || (iVar6 != 0)) || (iVar10 == 1)) goto LAB_0c77254c;
    iVar6 = FUN_0c76e3d8();
    if ((iVar6 != 0) && (pcVar15[0x10] == '\x01')) {
      FUN_0c76d420();
      uVar13 = 0;
      uVar8 = 0xf0008;
      goto LAB_0c77226a;
    }
LAB_0c77258e:
    FUN_0c8da45c(0x2cca1904,0x17);
    cVar16 = pcVar15[0x10];
    uRam200e3569 = 0;
    switch(cVar16) {
    case '\x01':
      FUN_0c777f2c(2);
      FUN_0c777fb0();
      iVar6 = FUN_0c76e4b8();
      cVar16 = pcVar15[0x10];
      break;
    case '\x02':
      iVar6 = FUN_0c76cf68();
      cVar16 = pcVar15[0x10];
      break;
    case '\x03':
      FUN_0c76d420();
      iVar6 = FUN_0c8f7474(0xf0008,0,1);
      cVar16 = pcVar15[0x10];
      break;
    case '\x04':
      FUN_0c8a991c(0xfffff);
      FUN_0c785838();
      uVar8 = FUN_0ca41974(0x2cc8d7c4);
      FUN_0c8f7474(0xf0028,uVar8,1);
      uVar8 = FUN_0c76ba24(8);
      uVar4 = FUN_0c76ba24(1);
      uVar5 = FUN_0c76ba24(2);
      uVar19 = FUN_0c76ba24(3);
      func_0x0c596e18(&uStack_b0,0,0x28);
      uStack_b0 = CONCAT31(uStack_b0._1_3_,uVar5);
      uStack_a8 = uVar19;
      iVar6 = FUN_0c77ca60(uVar8);
      if (iVar6 == 0) {
        iVar6 = FUN_0c76b72c();
        if (iVar6 != 0) {
          iVar6 = FUN_0c76c528(6,uVar8,uStack_b0,uStack_ac,uStack_a8,uStack_a0,uStack_9c,uStack_98,
                               uStack_94,uStack_90,uStack_8c,uVar4);
        }
      }
      else {
        iVar6 = FUN_0c796820(0x3b,0,1,1,0);
      }
      cVar16 = pcVar15[0x10];
      break;
    default:
      uVar4 = 0;
      uRam200e3569 = 1;
      goto LAB_0c77231c;
    }
    uVar4 = 0;
    uRam200e3569 = 1;
  }
  if (cVar16 != '\x04') {
LAB_0c77231c:
    FUN_0ca4ef40(6,0,0x2cc8d7d4,0x2cca1904,0x2cddc8c4,cVar16,uVar4);
    uStack_b0._0_2_ = CONCAT11(uVar4,cVar16);
    iVar6 = FUN_0c771f40(0x31,0x26,&uStack_b0,2);
  }
  return iVar6;
}


