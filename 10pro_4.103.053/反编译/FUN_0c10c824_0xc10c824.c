// FUN_0c10c824 @ 0xc10c824  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c10c824(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  undefined8 uVar18;
  uint uStack_13c;
  uint uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  uint *puStack_104;
  int iStack_100;
  int iStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  uint *puStack_e4;
  int iStack_e0;
  int iStack_dc;
  uint uStack_c4;
  uint *puStack_c0;
  int iStack_bc;
  int iStack_b8;
  uint uStack_a0;
  uint *puStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 uStack_54;
  byte bStack_53;
  uint uStack_38;
  
  if ((param_2 == 0) && (param_2 = func_0x0c113bec(iRam2010131c), param_2 == 0)) {
    return;
  }
  iVar9 = func_0x0c113aec(param_2);
  if (iVar9 != 0) {
    uVar10 = FUN_0c10f84c(iVar9,0);
    *(char *)(param_1 + 0x5e) = (char)((uint)uVar10 >> 8);
    *(char *)(param_1 + 0x5d) = (char)uVar10;
    *(char *)(param_1 + 0x5f) = (char)((uint)uVar10 >> 0x10);
    *(char *)(param_1 + 0x60) = (char)((uint)uVar10 >> 0x18);
    iVar11 = func_0x0c113b6c(param_2,1);
    if (iVar11 == 0) {
      FUN_0c10c0c4(param_1,param_2);
    }
    do {
      iVar11 = iVar9;
      iVar9 = func_0x0c113d04(iVar11);
      if (iVar9 != 0) {
        iVar14 = 0;
        bVar2 = false;
        do {
          while (iVar15 = *(int *)(**(int **)(iVar11 + 8) + iVar14 * 4), !bVar2) {
            bVar2 = iVar15 == param_2;
LAB_0c10c88a:
            iVar14 = iVar14 + 1;
            if (iVar9 == iVar14) goto LAB_0c10c8b8;
          }
          iVar12 = func_0x0c113b6c(iVar15,1);
          if (iVar12 != 0) goto LAB_0c10c88a;
          iVar14 = iVar14 + 1;
          FUN_0c10c0c4(param_1,iVar15);
        } while (iVar9 != iVar14);
      }
LAB_0c10c8b8:
      FUN_0c1110bc(iVar11,0x1d,param_1);
      FUN_0c1110bc(iVar11,0x1e,param_1);
      FUN_0c1110bc(iVar11,0x1f,param_1);
      iVar9 = func_0x0c113aec(iVar11);
      param_2 = iVar11;
      if (iVar9 == 0) {
        return;
      }
    } while( true );
  }
  iVar9 = func_0x0c113b6c(param_2,1);
  if (iVar9 != 0) {
    return;
  }
  uVar3 = FUN_0c10dffc(param_2,0,0x60,param_4);
  if ((uVar3 & 0xff) < 3) {
    return;
  }
  uVar16 = *(uint *)(param_1 + 0x5c);
  uVar1 = *(undefined1 *)(param_1 + 0x60);
  uStack_a0 = uVar3;
  uStack_a0 = FUN_0c10dffc(param_2,0,0x5f);
  if ((uStack_a0 & 0xff) < 0xfd) {
    *(char *)(param_1 + 0x5c) = (char)((uVar16 & 0xff) * (uStack_a0 & 0xff) >> 8);
  }
  uVar10 = FUN_0c10f68c(param_2,0,*(undefined4 *)(param_1 + 0x5d));
  *(char *)(param_1 + 0x5d) = (char)uVar10;
  *(char *)(param_1 + 0x5e) = (char)((uint)uVar10 >> 8);
  *(char *)(param_1 + 0x5f) = (char)((uint)uVar10 >> 0x10);
  *(char *)(param_1 + 0x60) = (char)((uint)uVar10 >> 0x18);
  iVar9 = func_0x0c113c4c(param_2);
  if (iVar9 == 0) {
    FUN_0c10bd38(param_1,param_2);
    goto LAB_0c10c514;
  }
  if (0xfc < (uVar3 & 0xff)) {
    uStack_a0 = FUN_0c10dffc(param_2,0,0x6e);
    if (uStack_a0 != 0) {
      uVar10 = func_0x0c113e4c(param_2);
      puStack_c0 = *(uint **)(param_2 + 0x20);
      iStack_bc = *(undefined4 *)(param_2 + 0x24);
      iStack_b8 = *(undefined4 *)(param_2 + 0x28);
      uStack_c4 = *(uint *)(param_2 + 0x1c);
      func_0x0c113d84(&uStack_c4,uVar10);
      func_0x0c113ce4(param_2,&uStack_c4,1);
      iVar11 = func_0x0c113a54(&uStack_a0,param_1 + 0x18,&uStack_c4);
      if ((iVar11 == 0) || (iVar11 = func_0x0c113d7c(&uStack_a0,&uStack_c4,0x10), iVar11 != 0))
      goto LAB_0c10c2c8;
    }
    func_0x0c113e14(&uStack_e8);
    iVar9 = func_0x0c113b1c(param_2);
    if (iVar9 == 0) {
      uVar3 = FUN_0c10dffc(param_2,0,0x6f);
      uStack_a0 = uVar3;
      uStack_a0 = FUN_0c10dffc(param_2,0,0x70);
      if ((uVar3 & 0x60000000) == 0x20000000) {
        uVar4 = uVar3 & 0x9fffffff;
        iVar9 = *(int *)(param_2 + 0x1c);
        if ((int)uVar4 < 0x7d1) {
          if (1000 < (int)uVar4) {
            uVar4 = 1000 - uVar4;
          }
          uVar3 = (int)((*(int *)(param_2 + 0x24) - iVar9) * uVar4 + uVar4) / 100;
        }
      }
      else {
        iVar9 = *(int *)(param_2 + 0x1c);
      }
      iVar11 = *(int *)(param_2 + 0x20);
      uStack_11c = uStack_a0;
      if (((uStack_a0 & 0x60000000) == 0x20000000) &&
         (uVar4 = uStack_a0 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
        if (1000 < (int)uVar4) {
          uVar4 = 1000 - uVar4;
        }
        uStack_11c = (int)((*(int *)(param_2 + 0x28) - iVar11) * uVar4 + uVar4) / 100;
      }
      uVar4 = FUN_0c10dffc(param_2,0,0x6e);
      uStack_a0 = uVar4;
      uVar5 = FUN_0c10dffc(param_2,0,0x6c);
      uStack_a0 = uVar5;
      uVar6 = FUN_0c10dffc(param_2,0,0x6d);
      uStack_a0 = uVar6;
      uVar7 = FUN_0c10dffc(param_2,0,0x71);
      uStack_a0 = uVar7;
      uVar8 = FUN_0c10dffc(param_2,0,0x72);
      if (((int)uVar5 < 1) || ((int)uVar6 < 1)) goto LAB_0c10c514;
      iVar11 = uStack_11c + iVar11;
      uStack_a0 = uVar8;
      func_0x0c113ddc((float)(longlong)(int)(uVar3 + iVar9),(float)(longlong)iVar11,&uStack_e8);
      if (uVar4 != 0) {
        func_0x0c113e8c((float)(longlong)(int)uVar4 * 0.1,&uStack_e8);
      }
      if ((uVar5 != 0x100) || (uVar6 != 0x100)) {
        func_0x0c113ab4((float)(longlong)(int)uVar5 * 0.00390625,
                        (float)(longlong)(int)uVar6 * 0.00390625,&uStack_e8);
      }
      if (uVar7 != 0 || uVar8 != 0) {
        func_0x0c113e24((float)(longlong)(int)uVar7,(float)(longlong)(int)uVar8,&uStack_e8);
      }
      func_0x0c113ddc((float)(longlong)(int)-(uVar3 + iVar9),(float)(longlong)-iVar11,&uStack_e8);
    }
    else {
      func_0x0c113ddc((float)(longlong)*(int *)(param_2 + 0x1c),
                      (float)(longlong)*(int *)(param_2 + 0x20),&uStack_e8);
      func_0x0c113cac(&uStack_e8,iVar9);
      func_0x0c113ddc((float)(longlong)-*(int *)(param_2 + 0x1c),
                      (float)(longlong)-*(int *)(param_2 + 0x20),&uStack_e8);
    }
    iVar9 = func_0x0c113d9c(&uStack_c4,&uStack_e8);
    if (iVar9 != 0) {
      puVar17 = (uint *)(param_1 + 0x38);
      uStack_a0 = *puVar17;
      puStack_9c = *(uint **)(param_1 + 0x3c);
      iStack_98 = *(undefined4 *)(param_1 + 0x40);
      iStack_94 = *(undefined4 *)(param_1 + 0x44);
      uStack_90 = *(undefined4 *)(param_1 + 0x48);
      uStack_8c = *(undefined4 *)(param_1 + 0x4c);
      uStack_88 = *(undefined4 *)(param_1 + 0x50);
      iStack_84 = *(undefined4 *)(param_1 + 0x54);
      uStack_80 = *(undefined4 *)(param_1 + 0x58);
      func_0x0c113cac(puVar17,&uStack_e8);
      puVar13 = (uint *)(param_1 + 0x18);
      uStack_108 = *puVar13;
      puStack_104 = *(uint **)(param_1 + 0x1c);
      iStack_100 = *(undefined4 *)(param_1 + 0x20);
      iStack_fc = *(undefined4 *)(param_1 + 0x24);
      uStack_f8 = *puVar13;
      uStack_f4 = *(undefined4 *)(param_1 + 0x1c);
      uStack_f0 = *(undefined4 *)(param_1 + 0x20);
      uStack_ec = *(undefined4 *)(param_1 + 0x24);
      func_0x0c113d34(&uStack_118,&uStack_c4,&uStack_108);
      uStack_108 = uStack_118;
      puStack_104 = (uint *)uStack_114;
      iStack_100 = uStack_110;
      iStack_fc = uStack_10c;
      iVar9 = func_0x0c113e34(&uStack_e8);
      if (iVar9 == 0) {
        func_0x0c113d84(&uStack_108,1);
      }
      *puVar13 = uStack_108;
      *(uint **)(param_1 + 0x1c) = puStack_104;
      *(int *)(param_1 + 0x20) = iStack_100;
      *(int *)(param_1 + 0x24) = iStack_fc;
      FUN_0c10bd38(param_1,param_2);
      *puVar17 = uStack_a0;
      *(uint **)(param_1 + 0x3c) = puStack_9c;
      *(int *)(param_1 + 0x40) = iStack_98;
      *(int *)(param_1 + 0x44) = iStack_94;
      *(undefined4 *)(param_1 + 0x48) = uStack_90;
      *(undefined4 *)(param_1 + 0x4c) = uStack_8c;
      *(undefined4 *)(param_1 + 0x50) = uStack_88;
      *(int *)(param_1 + 0x54) = iStack_84;
      *(undefined4 *)(param_1 + 0x58) = uStack_80;
      *puVar13 = uStack_f8;
      *(undefined4 *)(param_1 + 0x1c) = uStack_f4;
      *(undefined4 *)(param_1 + 0x20) = uStack_f0;
      *(undefined4 *)(param_1 + 0x24) = uStack_ec;
    }
    goto LAB_0c10c514;
  }
LAB_0c10c2c8:
  uVar10 = func_0x0c113e4c(param_2);
  func_0x0c113bac(param_2,&uStack_f8);
  func_0x0c113d84(&uStack_f8,uVar10,uVar10);
  if (iVar9 == 2) {
    func_0x0c113ce4(param_2,&uStack_c4,0);
    iVar9 = func_0x0c113a54(&uStack_e8,param_1 + 0x18,&uStack_c4);
    if (iVar9 == 0) goto LAB_0c10c514;
    uStack_a0 = uStack_e8;
    puStack_9c = puStack_e4;
    iStack_98 = iStack_e0;
    iStack_94 = iStack_dc;
    func_0x0c113ce4(param_2,&uStack_a0,2);
    iVar9 = func_0x0c113a54(&uStack_a0,&uStack_a0,&uStack_f8);
    if (iVar9 == 0) goto LAB_0c10c514;
    uStack_108 = uStack_a0;
    puStack_104 = puStack_9c;
    iStack_100 = iStack_98;
    iStack_fc = iStack_94;
    func_0x0c113d84(&uStack_108,5);
    uVar4 = (iStack_fc - (int)puStack_104) + 1;
    uStack_13c = uVar4;
  }
  else {
    if (iVar9 != 1) {
      func_0x0c113ac4(2,0x2cbda5f4,0x457,0x2cd81080,0x2cbda6c0);
      goto LAB_0c10c514;
    }
    iVar9 = func_0x0c113a54(&uStack_a0,param_1 + 0x18,&uStack_f8);
    if (iVar9 == 0) goto LAB_0c10c514;
    uStack_108 = uStack_a0;
    puStack_104 = puStack_9c;
    iStack_100 = iStack_98;
    iStack_fc = iStack_94;
    iVar11 = iStack_98 - uStack_a0;
    iVar9 = func_0x0c113ca4(*(undefined1 *)(iRam2010131c + 0x3b));
    uVar5 = 0x6000 / (iVar11 + 1);
    uVar4 = (int)uVar5 / (iVar9 + 7 >> 3);
    uStack_13c = uVar5 >> 2;
  }
  uStack_c4 = uStack_108;
  iStack_bc = iStack_100;
  if ((int)puStack_104 < iStack_fc) {
    puStack_c0 = puStack_104;
    do {
      iStack_b8 = (int)puStack_c0 + (uVar4 - 1);
      if (iStack_fc <= iStack_b8) {
        iStack_b8 = iStack_fc;
      }
      iVar9 = func_0x0c113e64(&uStack_c4,param_2 + 0x1c);
      if (iVar9 == 0) {
LAB_0c10c53e:
        iStack_b8 = (int)puStack_c0 + (uStack_13c - 1);
        uVar10 = 0x10;
        if (iStack_fc <= iStack_b8) {
          iStack_b8 = iStack_fc;
        }
      }
      else {
        uStack_a0 = uStack_a0 & 0xffffff00;
        puStack_9c = &uStack_c4;
        FUN_0c1110bc(param_2,0x18,&uStack_a0);
        if ((uStack_a0 & 0xff) != 0) goto LAB_0c10c53e;
        uVar10 = 0xf;
      }
      iVar9 = func_0x0c113b5c(param_1,uVar10,&uStack_c4);
      FUN_0c10bd38(iVar9,param_2);
      uVar5 = FUN_0c10dffc(param_2,0,0x6f);
      uStack_a0 = uVar5;
      uVar18 = FUN_0c10dffc(param_2,0,0x70);
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      uStack_a0 = (uint)uVar18;
      if (((uVar5 & 0x60000000) == 0x20000000) && (uVar6 = uVar5 & 0x9fffffff, (int)uVar6 < 0x7d1))
      {
        iVar11 = *(int *)(param_2 + 0x1c);
        if (1000 < (int)uVar6) {
          uVar6 = 1000 - uVar6;
        }
        uVar5 = (int)((*(int *)(param_2 + 0x24) - iVar11) * uVar6 + uVar6) / 100;
      }
      uVar6 = uStack_a0 & 0x60000000;
      uVar7 = uStack_a0;
      if ((uVar6 == 0x20000000) && (uVar8 = uStack_a0 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
        if (1000 < (int)uVar8) {
          uVar8 = 1000 - uVar8;
        }
        iVar14 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) * uVar8 + uVar8;
        uVar6 = iVar14 * 0x51eb851f;
        uVar7 = iVar14 / 100;
      }
      func_0x0c113cd4(&uStack_a0,iVar11,uVar6);
      iStack_60 = (uVar5 + *(int *)(param_2 + 0x1c)) - *(int *)(iVar9 + 4);
      iStack_5c = (uVar7 + *(int *)(param_2 + 0x20)) - *(int *)(iVar9 + 8);
      uStack_54 = (undefined1)uVar3;
      uStack_e8 = FUN_0c10dffc(param_2,0,0x6e);
      uStack_74 = uStack_e8;
      if ((int)uStack_e8 < 0xe11) {
        for (; (int)uStack_74 < 0; uStack_74 = uStack_74 + 0xe10) {
        }
      }
      else {
        do {
          uStack_74 = uStack_74 - 0xe10;
        } while (0xe10 < (int)uStack_74);
      }
      uStack_e8 = FUN_0c10dffc(param_2,0,0x6c);
      uStack_70 = uStack_e8;
      uStack_e8 = FUN_0c10dffc(param_2,0,0x6d);
      uStack_6c = uStack_e8;
      uStack_e8 = FUN_0c10dffc(param_2,0,0x71);
      uStack_68 = uStack_e8;
      uStack_e8 = FUN_0c10dffc(param_2,0,0x72);
      uStack_64 = uStack_e8;
      uStack_e8 = FUN_0c10dffc(param_2,0,0x67);
      bStack_53 = bStack_53 & 0xe0 | (byte)uStack_e8 & 0xf |
                  (byte)((*(byte *)(iRam2010131c + 0x3a) & 1) << 4);
      uStack_e8 = FUN_0c10dffc(param_2,0,0x73);
      iStack_84 = iVar9;
      uStack_38 = uStack_e8;
      func_0x0c113c7c(param_1,&uStack_a0,&uStack_c4);
      puStack_c0 = (uint *)(iStack_b8 + 1);
    } while (iStack_b8 < iStack_fc);
  }
LAB_0c10c514:
  *(uint *)(param_1 + 0x5c) = uVar16;
  *(undefined1 *)(param_1 + 0x60) = uVar1;
  return;
}


