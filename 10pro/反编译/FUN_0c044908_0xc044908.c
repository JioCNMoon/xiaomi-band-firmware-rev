// FUN_0c044908 @ 0xc044908  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c044908(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined8 uVar15;
  uint uStack_134;
  uint *puStack_11c;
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
  
  uVar2 = FUN_0c0468a8(param_2,0,0x60);
  if ((uVar2 & 0xff) < 2) {
    return;
  }
  uVar12 = *(uint *)(param_1 + 0x5c);
  uVar1 = *(undefined1 *)(param_1 + 0x60);
  uStack_a0 = uVar2;
  uStack_a0 = FUN_0c0468a8(param_2,0,0x5f);
  if ((uStack_a0 & 0xff) < 0xfd) {
    *(char *)(param_1 + 0x5c) = (char)((uVar12 & 0xff) * (uStack_a0 & 0xff) >> 8);
  }
  uVar3 = FUN_0c047d14(param_2,0,*(undefined4 *)(param_1 + 0x5d));
  *(char *)(param_1 + 0x5d) = (char)uVar3;
  *(char *)(param_1 + 0x5e) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 0x5f) = (char)((uint)uVar3 >> 0x10);
  *(char *)(param_1 + 0x60) = (char)((uint)uVar3 >> 0x18);
  iVar4 = func_0x0c04cd1c(param_2);
  if (iVar4 == 0) {
    FUN_0c0445f4(param_1,param_2);
    goto LAB_0c044aba;
  }
  if ((uVar2 & 0xff) < 0xfd) {
LAB_0c044b2c:
    uVar3 = func_0x0c04d044(param_2);
    func_0x0c04cd5c(param_2,&uStack_f8);
    func_0x0c04cdcc(&uStack_f8,uVar3,uVar3);
    if (iVar4 == 2) {
      func_0x0c04cf34(param_2,&uStack_c4,0);
      iVar4 = func_0x0c04cdf4(&uStack_e8,param_1 + 0x18,&uStack_c4);
      if (iVar4 == 0) {
        return;
      }
      uStack_a0 = uStack_e8;
      puStack_9c = puStack_e4;
      iStack_98 = iStack_e0;
      iStack_94 = iStack_dc;
      func_0x0c04cf34(param_2,&uStack_a0,2);
      iVar4 = func_0x0c04cdf4(&uStack_a0,&uStack_a0,&uStack_f8);
      if (iVar4 == 0) {
        return;
      }
      uStack_108 = uStack_a0;
      puStack_104 = puStack_9c;
      iStack_100 = iStack_98;
      iStack_fc = iStack_94;
      func_0x0c04cdcc(&uStack_108,5);
      uVar6 = (iStack_fc - (int)puStack_104) + 1;
      uStack_134 = uVar6;
    }
    else {
      if (iVar4 != 1) {
        func_0x0c04cfd4(2,0x2cb349ec,0x438,0x2cce04b8,0x2cb34ab8);
        return;
      }
      iVar4 = func_0x0c04cdf4(&uStack_a0,param_1 + 0x18,&uStack_f8);
      if (iVar4 == 0) {
        return;
      }
      uStack_108 = uStack_a0;
      puStack_104 = puStack_9c;
      iStack_100 = iStack_98;
      iStack_fc = iStack_94;
      iVar11 = iStack_98 - uStack_a0;
      iVar4 = func_0x0c04ce74(*(undefined1 *)(iRam20103188 + 0x3b));
      uVar7 = 0x6000 / (iVar11 + 1);
      uVar6 = (int)uVar7 / (iVar4 + 7 >> 3);
      uStack_134 = uVar7 >> 2;
    }
    puStack_11c = &uStack_a0;
    uStack_c4 = uStack_108;
    iStack_bc = iStack_100;
    if ((int)puStack_104 < iStack_fc) {
      puStack_c0 = puStack_104;
      do {
        iStack_b8 = (int)puStack_c0 + (uVar6 - 1);
        if (iStack_fc <= iStack_b8) {
          iStack_b8 = iStack_fc;
        }
        iVar4 = func_0x0c04cfcc(&uStack_c4,param_2 + 0x1c);
        if (iVar4 == 0) {
LAB_0c044d96:
          iStack_b8 = (int)puStack_c0 + (uStack_134 - 1);
          uVar3 = 0x10;
          if (iStack_fc <= iStack_b8) {
            iStack_b8 = iStack_fc;
          }
        }
        else {
          uStack_a0 = uStack_a0 & 0xffffff00;
          puStack_9c = &uStack_c4;
          CURLOPT_FTPPORT(param_2,0x15,puStack_11c);
          if ((uStack_a0 & 0xff) != 0) goto LAB_0c044d96;
          uVar3 = 0xf;
        }
        iVar4 = func_0x0c04cf9c(param_1,uVar3,&uStack_c4);
        FUN_0c0445f4(iVar4,param_2);
        uVar7 = FUN_0c0468a8(param_2,0,0x6f);
        uStack_a0 = uVar7;
        uVar15 = FUN_0c0468a8(param_2,0,0x70);
        iVar11 = (int)((ulonglong)uVar15 >> 0x20);
        uStack_a0 = (uint)uVar15;
        if (((uVar7 & 0x60000000) == 0x20000000) && (uVar8 = uVar7 & 0x9fffffff, (int)uVar8 < 0x7d1)
           ) {
          iVar11 = *(int *)(param_2 + 0x1c);
          if (1000 < (int)uVar8) {
            uVar8 = 1000 - uVar8;
          }
          uVar7 = (int)((*(int *)(param_2 + 0x24) - iVar11) * uVar8 + uVar8) / 100;
        }
        uVar8 = uStack_a0 & 0x60000000;
        uVar9 = uStack_a0;
        if ((uVar8 == 0x20000000) && (uVar10 = uStack_a0 & 0x9fffffff, (int)uVar10 < 0x7d1)) {
          if (1000 < (int)uVar10) {
            uVar10 = 1000 - uVar10;
          }
          iVar5 = (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) * uVar10 + uVar10;
          uVar8 = iVar5 * 0x51eb851f;
          uVar9 = iVar5 / 100;
        }
        func_0x0c04cdbc(puStack_11c,iVar11,uVar8);
        iStack_60 = (uVar7 + *(int *)(param_2 + 0x1c)) - *(int *)(iVar4 + 4);
        iStack_5c = (uVar9 + *(int *)(param_2 + 0x20)) - *(int *)(iVar4 + 8);
        uStack_54 = (undefined1)uVar2;
        uStack_e8 = FUN_0c0468a8(param_2,0,0x6e);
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
        uStack_e8 = FUN_0c0468a8(param_2,0,0x6c);
        uStack_70 = uStack_e8;
        uStack_e8 = FUN_0c0468a8(param_2,0,0x6d);
        uStack_6c = uStack_e8;
        uStack_e8 = FUN_0c0468a8(param_2,0,0x71);
        uStack_68 = uStack_e8;
        uStack_e8 = FUN_0c0468a8(param_2,0,0x72);
        uStack_64 = uStack_e8;
        uStack_e8 = FUN_0c0468a8(param_2,0,0x67);
        bStack_53 = bStack_53 & 0xe0 | (byte)uStack_e8 & 0xf |
                    (byte)((*(byte *)(iRam20103188 + 0x3a) & 1) << 4);
        uStack_e8 = FUN_0c0468a8(param_2,0,0x73);
        iStack_84 = iVar4;
        uStack_38 = uStack_e8;
        func_0x0c04cbdc(param_1,puStack_11c,&uStack_c4);
        puStack_c0 = (uint *)(iStack_b8 + 1);
      } while (iStack_b8 < iStack_fc);
    }
  }
  else {
    uStack_a0 = FUN_0c0468a8(param_2,0,0x6e);
    if (uStack_a0 != 0) {
      uVar3 = func_0x0c04d044(param_2);
      puStack_c0 = *(uint **)(param_2 + 0x20);
      iStack_bc = *(undefined4 *)(param_2 + 0x24);
      iStack_b8 = *(undefined4 *)(param_2 + 0x28);
      uStack_c4 = *(uint *)(param_2 + 0x1c);
      func_0x0c04cdcc(&uStack_c4,uVar3);
      func_0x0c04cf34(param_2,&uStack_c4,1);
      iVar11 = func_0x0c04cdf4(&uStack_a0,param_1 + 0x18,&uStack_c4);
      if ((iVar11 != 0) && (iVar11 = func_0x0c04cc34(&uStack_a0,&uStack_c4,0x10), iVar11 != 0))
      goto LAB_0c044b2c;
    }
    func_0x0c04ce8c(&uStack_e8);
    iVar4 = func_0x0c04cd9c(param_2);
    if (iVar4 == 0) {
      uVar2 = FUN_0c0468a8(param_2,0,0x6f);
      uStack_a0 = uVar2;
      uStack_a0 = FUN_0c0468a8(param_2,0,0x70);
      if ((uVar2 & 0x60000000) == 0x20000000) {
        uVar6 = uVar2 & 0x9fffffff;
        iVar4 = *(int *)(param_2 + 0x1c);
        if ((int)uVar6 < 0x7d1) {
          if (1000 < (int)uVar6) {
            uVar6 = 1000 - uVar6;
          }
          uVar2 = (int)((*(int *)(param_2 + 0x24) - iVar4) * uVar6 + uVar6) / 100;
        }
      }
      else {
        iVar4 = *(int *)(param_2 + 0x1c);
      }
      iVar11 = *(int *)(param_2 + 0x20);
      puStack_11c = (uint *)uStack_a0;
      if (((uStack_a0 & 0x60000000) == 0x20000000) &&
         (uVar6 = uStack_a0 & 0x9fffffff, (int)uVar6 < 0x7d1)) {
        if (1000 < (int)uVar6) {
          uVar6 = 1000 - uVar6;
        }
        puStack_11c = (uint *)((int)((*(int *)(param_2 + 0x28) - iVar11) * uVar6 + uVar6) / 100);
      }
      uVar6 = FUN_0c0468a8(param_2,0,0x6e);
      uStack_a0 = uVar6;
      uVar7 = FUN_0c0468a8(param_2,0,0x6c);
      uStack_a0 = uVar7;
      uVar8 = FUN_0c0468a8(param_2,0,0x6d);
      uStack_a0 = uVar8;
      uVar9 = FUN_0c0468a8(param_2,0,0x71);
      uStack_a0 = uVar9;
      uVar10 = FUN_0c0468a8(param_2,0,0x72);
      if (((int)uVar7 < 1) || ((int)uVar8 < 1)) goto LAB_0c044aba;
      iVar11 = (int)puStack_11c + iVar11;
      uStack_a0 = uVar10;
      func_0x0c04ccac((float)(longlong)(int)(uVar2 + iVar4),(float)(longlong)iVar11,&uStack_e8);
      if (uVar6 != 0) {
        func_0x0c04ccc4((float)(longlong)(int)uVar6 * 0.1,&uStack_e8);
      }
      if ((uVar7 != 0x100) || (uVar8 != 0x100)) {
        func_0x0c04cbbc((float)(longlong)(int)uVar7 * 0.00390625,
                        (float)(longlong)(int)uVar8 * 0.00390625,&uStack_e8);
      }
      if (uVar9 != 0 || uVar10 != 0) {
        func_0x0c04d04c((float)(longlong)(int)uVar9,(float)(longlong)(int)uVar10,&uStack_e8);
      }
      func_0x0c04ccac((float)(longlong)(int)-(uVar2 + iVar4),(float)(longlong)-iVar11,&uStack_e8);
    }
    else {
      func_0x0c04ccac((float)(longlong)*(int *)(param_2 + 0x1c),
                      (float)(longlong)*(int *)(param_2 + 0x20),&uStack_e8);
      func_0x0c04cf5c(&uStack_e8,iVar4);
      func_0x0c04ccac((float)(longlong)-*(int *)(param_2 + 0x1c),
                      (float)(longlong)-*(int *)(param_2 + 0x20),&uStack_e8);
    }
    iVar4 = func_0x0c04cf04(&uStack_c4,&uStack_e8);
    if (iVar4 != 0) {
      puVar14 = (uint *)(param_1 + 0x38);
      uStack_a0 = *puVar14;
      puStack_9c = *(uint **)(param_1 + 0x3c);
      iStack_98 = *(undefined4 *)(param_1 + 0x40);
      iStack_94 = *(undefined4 *)(param_1 + 0x44);
      uStack_90 = *(undefined4 *)(param_1 + 0x48);
      uStack_8c = *(undefined4 *)(param_1 + 0x4c);
      uStack_88 = *(undefined4 *)(param_1 + 0x50);
      iStack_84 = *(undefined4 *)(param_1 + 0x54);
      uStack_80 = *(undefined4 *)(param_1 + 0x58);
      func_0x0c04cf5c(puVar14,&uStack_e8);
      puVar13 = (uint *)(param_1 + 0x18);
      uStack_108 = *puVar13;
      puStack_104 = *(uint **)(param_1 + 0x1c);
      iStack_100 = *(undefined4 *)(param_1 + 0x20);
      iStack_fc = *(undefined4 *)(param_1 + 0x24);
      uStack_f8 = uStack_108;
      uStack_f4 = puStack_104;
      uStack_f0 = iStack_100;
      uStack_ec = iStack_fc;
      func_0x0c04cd44(&uStack_118,&uStack_c4,&uStack_108);
      uStack_108 = uStack_118;
      puStack_104 = (uint *)uStack_114;
      iStack_100 = uStack_110;
      iStack_fc = uStack_10c;
      iVar4 = func_0x0c04d09c(&uStack_e8);
      if (iVar4 == 0) {
        func_0x0c04cdcc(&uStack_108,1);
      }
      *puVar13 = uStack_108;
      *(uint **)(param_1 + 0x1c) = puStack_104;
      *(int *)(param_1 + 0x20) = iStack_100;
      *(int *)(param_1 + 0x24) = iStack_fc;
      FUN_0c0445f4(param_1,param_2);
      *puVar14 = uStack_a0;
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
  }
LAB_0c044aba:
  *(uint *)(param_1 + 0x5c) = uVar12;
  *(undefined1 *)(param_1 + 0x60) = uVar1;
  return;
}


