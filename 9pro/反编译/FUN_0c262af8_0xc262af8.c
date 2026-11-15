//  @ 0xc262af8  (thumb)

int FUN_0c262af8(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined *puVar21;
  undefined4 uStack_d4;
  uint3 auStack_b8 [2];
  uint uStack_b0;
  undefined1 auStack_ac [60];
  uint uStack_70;
  undefined1 auStack_6c [64];
  
  uVar16 = *param_4;
  uVar20 = FUN_0c25f7f4(uVar16);
  iVar3 = (int)((ulonglong)uVar20 >> 0x20);
  uStack_70 = (uint)uVar20;
  if (uStack_70 == 0) {
    uVar4 = param_3;
    iVar6 = FUN_0c25f7d4(uVar16);
    if (iVar6 == 0) {
      if (uVar16 != 0x2b) {
        return iVar3;
      }
      uVar9 = *(undefined4 *)(param_4[1] + 0x1c);
      if (iRam200cd818 == 0) {
        uVar19 = 9;
        uVar8 = 0x200a8380;
      }
      else {
        uVar19 = 8;
        uVar8 = 0x200a83a4;
      }
      uVar16 = FUN_0c261dfc(uVar9,param_3,uVar8,uVar19);
      uVar8 = 0;
      if (0x2a < uVar16) {
        uVar16 = 0x28;
      }
      uStack_b0 = 0;
      func_0x0c4349c0(auStack_ac,0,0x3c);
      uStack_70 = 0;
      func_0x0c4349c0(auStack_6c,0,0x3c);
      uVar4 = uVar16 - 0x1d;
      iVar6 = 0;
      if (uVar16 != 0x28) {
        uVar8 = FUN_0c261ac4(uVar9,uVar16);
        if ((uVar4 < 10) && ((int)((0x309U >> (uVar4 & 0xff)) << 0x1f) < 0)) {
          FUN_0c2627f0(uVar9,uVar16,&uStack_b0,0x40);
        }
        iVar6 = FUN_0c260a34(uVar8);
      }
      uVar9 = FUN_0c260900(uVar8,uVar16);
      if ((uStack_b0 & 0xff) == 0) {
        puVar15 = (uint *)0x0;
      }
      else {
        puVar15 = &uStack_b0;
      }
      if ((uStack_70 & 0xff) == 0) {
        puVar11 = (uint *)0x0;
      }
      else {
        puVar11 = &uStack_70;
      }
      if (uVar16 - 0x21 < 4) {
        uVar8 = 1;
      }
      else {
        uVar8 = 10;
      }
      if (uVar4 < 0xd) {
        iVar7 = *(int *)(uVar4 * 4 + 0x2c6b67f8);
      }
      else {
        iVar7 = 0;
      }
      auStack_b8[0]._0_4_ = uVar9;
      func_0x0c06b0e8(6,0x2c6b5675,0x2c6bf31a,0x2c6b6f60,uVar9);
      if (iVar3 == 0) {
        iVar3 = func_0x0c1f02b4(param_1);
        func_0x0c1f5ad4(iVar3,puVar11,uVar9,puVar15,0,0,uVar8);
        func_0x0c1f02ec(iVar3,iVar6);
      }
      else {
        func_0x0c1f6ae4(iVar3,puVar11,uVar9,puVar15,0,iVar6);
        iVar12 = *(int *)(iVar3 + 0x60);
        if (*(int *)(iVar3 + 0x60) == 0) {
          iVar12 = iVar3;
        }
        FUN_0c2601e4(iVar12);
      }
      func_0x0c1f67f8(iVar3,2);
      uVar9 = 0x2c705c5b;
      if (iVar6 == 0) {
        uVar9 = 0x2c6b5626;
      }
      func_0x0c06b0e8(6,0x2c6b568e,0x2c6bf31a,0x2c6b6f60,uVar16,uVar9);
      *(uint **)(iVar3 + 0x10) = param_4;
      if (iVar7 != 0) {
        iVar12 = *(int *)(iVar3 + 0x60);
        iVar6 = iVar3;
        if (iVar12 != 0) {
          func_0x0c1bba44(iVar12,0x4000);
          func_0x0c1bbaba(iVar12,2);
          iVar6 = iVar12;
        }
        func_0x0c1c1158(iVar6,iVar7,7,uVar16);
      }
      if (uVar16 != 0x28) {
        iVar6 = func_0x0c1ba6ba(iVar3,0);
        goto LAB_0c263170;
      }
      goto LAB_0c26313e;
    }
    if (uVar16 != 0x27) {
      if (uVar16 == 0x29) {
        uVar16 = FUN_0c2616fc(uVar4);
        if (uVar16 < 0xb) {
          if (uVar16 < 9) {
            iVar6 = 2;
          }
          else {
            iVar6 = 1;
          }
        }
        else if (uVar16 == 0x12) {
          iVar6 = 1;
        }
        else {
          iVar6 = 2;
        }
        uVar4 = *param_4;
        uVar16 = FUN_0c2616fc(param_3);
        *param_4 = uVar16;
        if (iVar6 == 1) {
          iVar6 = FUN_0c261b18(param_1,iVar3,param_4);
        }
        else {
          if (iVar3 != 0) {
            iVar6 = *(int *)(iVar3 + 0x60);
            if (*(int *)(iVar3 + 0x60) == 0) {
              iVar6 = iVar3;
            }
            func_0x0c1c11e4(iVar6,&UNK_0c2e1cd5);
          }
          iVar6 = func_0x0c42a370(param_1,iVar3,param_4);
          iVar3 = *(int *)(iVar6 + 0x60);
          *(uint **)(iVar6 + 0x10) = param_4;
          if (iVar3 == 0) {
            uVar16 = *param_4;
            iVar3 = iVar6;
          }
          else {
            func_0x0c1bba44(iVar3,0x4000);
            func_0x0c1bbaba(iVar3,2);
            uVar16 = *param_4;
          }
          func_0x0c1c1158(iVar3,&UNK_0c2e1cd5,4,uVar16);
        }
        *param_4 = uVar4;
        return iVar6;
      }
      if (uVar16 != 0x1d) {
        return iVar3;
      }
      iVar6 = FUN_0c261734(uVar4,0x1d);
      uVar16 = *param_4;
      if (iVar6 == 0x1e) {
        iVar6 = 1;
      }
      else {
        iVar6 = 2;
      }
      uVar4 = FUN_0c261734(param_3,uVar16);
      *param_4 = uVar4;
      uVar9 = *(undefined4 *)(param_4[1] + 0x1c);
      if (iVar6 == 1) {
        iVar6 = FUN_0c261b18(param_1,iVar3,param_4);
      }
      else {
        if (iVar3 != 0) {
          iVar6 = *(int *)(iVar3 + 0x60);
          if (*(int *)(iVar3 + 0x60) == 0) {
            iVar6 = iVar3;
          }
          func_0x0c1c11e4(iVar6,&UNK_0c2e1841);
        }
        iVar6 = func_0x0c42a370(param_1,iVar3,param_4);
        iVar7 = FUN_0c260a58(uVar9,0x1e);
        if (iVar7 == 0) {
          func_0x0c1c2f3a(iVar6,0xff141414,0);
          func_0x0c1c303a(*(undefined4 *)(iVar6 + 0x50),0xff999999,0);
          func_0x0c1c303a(*(undefined4 *)(iVar6 + 0x54),0xff666666,0);
          func_0x0c1bbaba(iVar6,2);
        }
        else {
          func_0x0c1c2f3a(iVar6,0xff222222,0);
          func_0x0c1c303a(*(undefined4 *)(iVar6 + 0x50),0xffffffff,0);
          func_0x0c1c303a(*(undefined4 *)(iVar6 + 0x54),0xffaaaaaa,0);
          func_0x0c1bba44(iVar6,2);
        }
        iVar7 = *(int *)(iVar6 + 0x60);
        *(uint **)(iVar6 + 0x10) = param_4;
        if (iVar7 == 0) {
          uVar4 = *param_4;
          iVar7 = iVar6;
        }
        else {
          func_0x0c1bba44(iVar7,0x4000);
          func_0x0c1bbaba(iVar7,2);
          uVar4 = *param_4;
        }
        func_0x0c1c1158(iVar7,&UNK_0c2e1841,4,uVar4);
      }
      *param_4 = uVar16;
      iVar7 = FUN_0c261c88(param_4);
      if (iVar7 - 1U != param_3) {
        return iVar6;
      }
      if (*param_4 != 0x1d) {
        return iVar6;
      }
      iVar7 = func_0x0c0645e0(0x2c6b565b);
      if (iVar7 == 0) {
        return iVar6;
      }
      if (iVar3 != 0) {
        return iVar6;
      }
      uVar9 = func_0x0c1debbc(param_1);
      func_0x0c2eee14(uVar9,0x200c9c9c,0x99,0);
      func_0x0c1b913a(uVar9,0x130);
      func_0x0c1e44d8(uVar9,0);
      func_0x0c1e3e08(uVar9,iVar7);
      func_0x0c1bc8b8(uVar9,0,0xe,0,0x14);
      return iVar6;
    }
    func_0x0c4349c0(auStack_6c,0,0x3c);
    uVar4 = param_4[1];
    uVar9 = *(undefined4 *)(uVar4 + 0x1c);
    FUN_0c261ac4(uVar9,0x27);
    FUN_0c25fa74(*(undefined4 *)param_4[1]);
    uVar16 = FUN_0c261dfc(uVar9,param_3,0x200a8220,7);
    if (uVar16 < 0x2b) {
      uVar8 = FUN_0c261ac4(*(undefined4 *)(uVar4 + 0x1c),uVar16);
      if (uVar16 == 0x14) {
        uVar19 = 0x2c6b47ec;
LAB_0c2630b0:
        uVar4 = func_0x0c0645e0(uVar19);
      }
      else {
        if (uVar16 == 0x15) {
          uVar19 = 0x2c6b052f;
          goto LAB_0c2630b0;
        }
        uVar4 = FUN_0c260900(uVar8,uVar16,9);
        uStack_b0 = uVar4;
      }
      uVar8 = FUN_0c260a34(uVar8);
      FUN_0c2627f0(uVar9,uVar16,&uStack_70,0x40);
      puVar21 = &UNK_0c2e1805;
    }
    else {
      uVar4 = FUN_0c25fbb4();
      puVar21 = &UNK_0c2e3ded;
      uVar8 = 0;
    }
    puVar15 = (uint *)(uStack_70 & 0xff);
    if (puVar15 != (uint *)0x0) {
      puVar15 = &uStack_70;
    }
    if (uVar16 == 0x17) {
      puVar21 = &UNK_0c2e1823;
    }
    if (iVar3 == 0) {
      iVar3 = func_0x0c1f02b4(param_1);
      func_0x0c1f5ad4(iVar3,0,uVar4,puVar15,0,0,10);
    }
    else {
      func_0x0c1f6ae4(iVar3,0,uVar4,puVar15,0,uVar8);
      iVar6 = *(int *)(iVar3 + 0x60);
      if (*(int *)(iVar3 + 0x60) == 0) {
        iVar6 = iVar3;
      }
      FUN_0c2601b4(iVar6);
    }
    func_0x0c1f67f8(iVar3,2);
    iVar7 = *(int *)(iVar3 + 0x60);
    *(uint **)(iVar3 + 0x10) = param_4;
    iVar6 = iVar3;
    if (iVar7 != 0) {
      func_0x0c1bba44(iVar7,0x4000);
      func_0x0c1bbaba(iVar7,2);
      iVar6 = iVar7;
    }
    func_0x0c1c1158(iVar6,puVar21,4,uVar16);
    func_0x0c1f02ec(iVar3,uVar8);
    if (uVar16 < 0x2b) {
      iVar6 = func_0x0c1ba6ba(iVar3,0);
LAB_0c263170:
      if (iVar6 != 0x28) {
        return iVar3;
      }
      FUN_0c260288(iVar3);
      return iVar3;
    }
LAB_0c26313e:
    FUN_0c2604c0(iVar3);
    return iVar3;
  }
  if (uVar16 != 0x20) {
    if (uVar16 < 0x21) {
      if (uVar16 == 0x17) {
        uStack_b0 = 0;
        func_0x0c4349c0(auStack_ac,0,0x3c);
        uStack_70 = 0;
        func_0x0c4349c0(auStack_6c,0,0x3c);
        uVar9 = FUN_0c261ac4(*(undefined4 *)(param_4[1] + 0x1c),0x17);
        uVar16 = FUN_0c260900(uVar9,0x17,4);
        uVar4 = FUN_0c260a34(uVar9);
        uVar17 = param_3 & 0xff;
        if (param_3 == 0) {
          uStack_d4 = FUN_0c25fbc4();
          uVar4 = (uVar4 ^ 1) & 0xff;
        }
        else {
          uStack_d4 = FUN_0c25fb84(uVar17);
          if (uVar17 < 6) {
            func_0x0c1f1f64();
            uVar5 = (uint)uRam200ba458;
            uVar18 = (uVar5 * *(byte *)(uVar17 * 2 + 0x2c6b7094)) / 100 & 0xffff;
            if (((1 < uVar17) &&
                (uVar13 = (uVar5 * *(byte *)(uVar17 * 2 + 0x2c6b7093)) / 100 & 0xffff,
                uVar13 < uVar18)) && (1 < (int)(uVar18 - uVar13))) {
              uVar18 = uVar13 + 1 & 0xffff;
            }
            uVar5 = (uVar5 * *(byte *)(uVar17 * 2 + 0x2c6b7095)) / 100 & 0xffff;
            if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
              iVar6 = func_0x0c0645fa(0x2c6b563b,0x2c6b562a,uVar18);
              auStack_b8[0] = (uint3)uRam2c6b67f5;
              func_0x0c068350(auStack_b8,3,0x2c7af0ac,uVar5);
              iVar7 = func_0x0c434888(auStack_b8);
              func_0x0c068350(&uStack_b0,0x40,0x2c7b6878,iVar6 + iVar7 + 1);
              uVar1 = func_0x0c434888(&uStack_b0);
              func_0x0c068350(auStack_ac + (uVar1 - 4),0x40 - (uint)uVar1,0x2c6b564b,uVar18,uVar5);
            }
            else {
              func_0x0c068350(&uStack_b0,0x40,0x2c6b5655,uVar18);
              uVar9 = func_0x0c0645fa(0x2c6b563b,0x2c6b562a,uVar5);
              uVar1 = func_0x0c434888(&uStack_b0);
              func_0x0c068350(auStack_ac + (uVar1 - 4),0x40 - (uint)uVar1,uVar9,uVar5);
            }
          }
          if (uVar16 != uVar17) {
            uVar4 = 0;
          }
        }
        puVar15 = (uint *)(uStack_70 & 0xff);
        if (puVar15 != (uint *)0x0) {
          puVar15 = &uStack_70;
        }
        puVar11 = (uint *)(uStack_b0 & 0xff);
        if (puVar11 != (uint *)0x0) {
          puVar11 = &uStack_b0;
        }
        if (param_3 == 6) {
          return iVar3;
        }
        iVar3 = FUN_0c26038c(param_1,iVar3,puVar15,uStack_d4,puVar11,param_4,uVar4,6,&UNK_0c2e46ad,
                             uVar17);
        return iVar3;
      }
      if (uVar16 != 0x19) {
        return iVar3;
      }
      uStack_b0 = 0;
      func_0x0c4349c0(auStack_ac,0,0x3c);
      uStack_70 = 0;
      func_0x0c4349c0(auStack_6c,0,0x3c);
      uVar19 = *(undefined4 *)(param_4[1] + 0x1c);
      auStack_b8[0]._0_4_ = 0x1a;
      auStack_b8[1]._0_4_ = 0x1b;
      uVar8 = FUN_0c261dfc(uVar19,param_3,auStack_b8,2);
      uVar9 = FUN_0c261ac4(uVar19,uVar8);
      puVar10 = (uint *)FUN_0c260900(uVar9,uVar8,9);
      puVar15 = &uStack_b0;
      FUN_0c2623d0(uVar19,uVar9,puVar15,0x40);
      puVar11 = (uint *)FUN_0c260a34(uVar9);
      puVar14 = (uint *)(uStack_70 & 0xff);
      if (puVar14 != (uint *)0x0) {
        puVar14 = &uStack_70;
      }
      if ((uStack_b0 & 0xff) == 0) {
        puVar15 = (uint *)0x0;
      }
      puVar21 = &UNK_0c2e4541;
      uVar9 = 6;
    }
    else if (uVar16 == 0x26) {
      puVar10 = (uint *)0x0;
      uStack_b0 = 0;
      func_0x0c4349c0(auStack_ac,0,0x3c);
      uStack_70 = 0;
      func_0x0c4349c0(auStack_6c,0,0x3c);
      uVar9 = *(undefined4 *)(param_4[1] + 0x1c);
      iVar6 = func_0x0c473d80(param_3,0x26);
      if (iVar6 == 0) {
        puVar10 = (uint *)FUN_0c25fba4();
        uVar16 = FUN_0c260a58(uVar9,0x26);
        puVar21 = &UNK_0c2e3e55;
        puVar11 = (uint *)((uVar16 ^ 1) & 0xff);
        uVar8 = 0;
      }
      else {
        if (iVar6 == 1) {
          puVar2 = (undefined4 *)FUN_0c25f95c(uVar9,param_3 - 1 & 0xffff);
          uVar8 = *puVar2;
          puVar10 = (uint *)FUN_0c260900(puVar2,uVar8,9);
          FUN_0c2623d0(uVar9,puVar2,&uStack_b0,0x40);
          puVar11 = (uint *)FUN_0c260a34(puVar2);
        }
        else {
          uVar8 = 0;
          puVar11 = (uint *)0x0;
        }
        puVar21 = &UNK_0c2e4541;
      }
      puVar14 = (uint *)(uStack_70 & 0xff);
      if (puVar14 != (uint *)0x0) {
        puVar14 = &uStack_70;
      }
      puVar15 = (uint *)(uStack_b0 & 0xff);
      if (puVar15 != (uint *)0x0) {
        puVar15 = &uStack_b0;
      }
      uVar9 = 6;
    }
    else {
      if (uVar16 != 0x2a) {
        return iVar3;
      }
      uStack_b0 = 0;
      func_0x0c4349c0(auStack_ac,0,0x3c);
      uStack_70 = 0;
      func_0x0c4349c0(auStack_6c,0,0x3c);
      puVar2 = (undefined4 *)FUN_0c25f912(*(undefined4 *)(param_4[1] + 0x1c),0x2a,param_3 & 0xffff);
      uVar8 = *puVar2;
      puVar10 = (uint *)FUN_0c260900(puVar2,uVar8,9);
      puVar11 = (uint *)FUN_0c260a34(puVar2);
      puVar14 = (uint *)(uStack_70 & 0xff);
      if (puVar14 != (uint *)0x0) {
        puVar14 = &uStack_70;
      }
      puVar15 = (uint *)(uStack_b0 & 0xff);
      if (puVar15 != (uint *)0x0) {
        puVar15 = &uStack_b0;
      }
      puVar21 = &UNK_0c2e4541;
      uVar9 = 6;
    }
    goto LAB_0c262c26;
  }
  puVar15 = (uint *)0x0;
  uStack_70 = 0;
  func_0x0c4349c0(auStack_6c,0,0x3c);
  uVar9 = FUN_0c261ac4(*(undefined4 *)(param_4[1] + 0x1c),0x20);
  uVar16 = FUN_0c260900(uVar9,0x20,4);
  if ((int)param_3 < 2) {
    uVar4 = (uint)*(ushort *)(param_3 * 2 + 0x2c6b713c);
    FUN_0c261f04(uVar4,0x20,&uStack_70,0x40);
    uVar9 = 6;
    puVar11 = (uint *)(uint)(uVar16 == uVar4);
    puVar10 = &uStack_70;
LAB_0c262f26:
    puVar21 = &UNK_0c2e479d;
  }
  else {
    if (param_3 != 2) {
      uVar9 = 10;
      puVar11 = puVar15;
      puVar10 = puVar15;
      goto LAB_0c262f26;
    }
    if ((uVar16 != 0x19) && (uVar16 != 0x32)) {
      FUN_0c261f04(uVar16,0x20,&uStack_70,0x40);
    }
    puVar15 = (uint *)(uStack_70 & 0xff);
    if (puVar15 != (uint *)0x0) {
      puVar15 = &uStack_70;
    }
    puVar10 = (uint *)FUN_0c25fbd4();
    if (uVar16 == 0x19) {
      puVar11 = (uint *)0x0;
    }
    else {
      puVar11 = (uint *)(uVar16 - 0x32);
      if (puVar11 != (uint *)0x0) {
        puVar11 = (uint *)0x1;
      }
    }
    uVar9 = 6;
    puVar21 = &UNK_0c2e4541;
  }
  uVar8 = 0x20;
  puVar14 = (uint *)0x0;
LAB_0c262c26:
  iVar3 = FUN_0c26038c(param_1,iVar3,puVar14,puVar10,puVar15,param_4,puVar11,uVar9,puVar21,uVar8);
  return iVar3;
}


