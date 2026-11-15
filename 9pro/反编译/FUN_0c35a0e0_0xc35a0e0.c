//  @ 0xc35a0e0  (thumb)

undefined8
FUN_0c35a0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  int iStack_74;
  int iStack_70;
  byte bStack_6c;
  undefined1 auStack_6b [3];
  uint uStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  byte bStack_3c;
  undefined1 auStack_3b [7];
  uint *puStack_34;
  
  if ((0 < param_5) && (param_6[1] == -7)) {
    uVar1 = func_0x0c35c2f8(param_1,param_2,*param_6);
    uVar2 = func_0x0c434888();
    uVar9 = 0;
    func_0x0c0781a8(&bStack_6c,uVar1,uVar2);
    iStack_60 = 0;
    puStack_5c = (uint *)0x0;
    puStack_58 = (uint *)0x0;
    do {
      puVar11 = puStack_64;
      uVar6 = uStack_68;
      if (-1 < (int)((uint)bStack_6c << 0x1f)) {
        puVar11 = auStack_6b;
        uVar6 = (uint)(bStack_6c >> 1);
      }
      if (((uVar6 < uVar9) ||
          (puVar3 = (undefined1 *)func_0x0c076fb6(puVar11 + uVar9,puVar11 + uVar6,0x2c62b00f),
          puVar11 + uVar6 == puVar3)) ||
         (puVar12 = (uint *)(puVar3 + -(int)puVar11), puVar12 == (uint *)0xffffffff)) {
        if (uVar9 == 0) {
          iVar10 = FUN_0c34ccd2(0x200d5980,&bStack_6c);
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          goto LAB_0c35a1ba;
        }
        puVar12 = &uStack_54;
        if (uVar6 <= uVar9) goto LAB_0c35a192;
        func_0x0c45e832(puVar12,&bStack_6c,uVar9,uVar6);
        if (puStack_5c < puStack_58) {
          puVar7 = puStack_5c + 3;
          if (puStack_5c != (uint *)0x0) {
            *puStack_5c = uStack_54;
            puStack_5c[1] = uStack_50;
            puStack_5c[2] = uStack_4c;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
          }
          goto LAB_0c35a18c;
        }
        puVar13 = (uint *)0xaaaaaaab;
        iVar10 = ((int)puStack_5c - iStack_60 >> 2) * -0x55555555;
        uVar9 = iVar10 + 1;
        puVar7 = puStack_5c;
        if (uVar9 < 0x15555556) goto code_r0x0c35a29a;
LAB_0c35a22a:
        uVar14 = func_0x0c064b80();
LAB_0c35a22e:
        uVar9 = (int)((ulonglong)uVar14 >> 0x20) - (int)uVar14;
        if (uVar9 < 0x7fffffed) {
          puVar5 = (uint *)(((int)uVar9 >> 2) * 0x55555556);
          if (puVar5 < puVar7) {
            puVar5 = puVar7;
          }
        }
        else {
          puVar5 = (uint *)0x15555555;
        }
        func_0x0c187e34(&bStack_3c,puVar5);
        if (puStack_34 != (uint *)0x0) {
          uVar9 = puVar13[1];
          uVar6 = puVar13[2];
          *puStack_34 = *puVar13;
          puStack_34[1] = uVar9;
          puStack_34[2] = uVar6;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
        }
        puStack_34 = puStack_34 + 3;
        func_0x0c187908(&iStack_60,&bStack_3c);
        func_0x0c1878e0(&bStack_3c);
        puVar7 = puStack_5c;
      }
      else {
        puVar13 = &uStack_48;
        func_0x0c45e832(puVar13,&bStack_6c,uVar9,(int)puVar12 - uVar9);
        uVar14 = CONCAT44(puStack_58,iStack_60);
        if (puStack_58 <= puStack_5c) {
          puVar7 = (uint *)(((int)puStack_5c - iStack_60 >> 2) * -0x55555555 + 1);
          if ((uint *)0x15555555 < puVar7) goto LAB_0c35a22a;
          goto LAB_0c35a22e;
        }
        puVar7 = puStack_5c + 3;
        if (puStack_5c != (uint *)0x0) {
          *puStack_5c = uStack_48;
          puStack_5c[1] = uStack_44;
          puStack_5c[2] = uStack_40;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
        }
      }
      puStack_5c = puVar7;
      func_0x0c0761d8(puVar13);
      uVar9 = (int)puVar12 + 1;
    } while( true );
  }
  iVar10 = 0;
  uVar1 = 3;
  goto LAB_0c35a1d6;
code_r0x0c35a29a:
  uVar6 = 0x15555555;
  if (((uint)((int)puStack_58 - iStack_60) < 0x7fffffed) &&
     (uVar6 = ((int)puStack_58 - iStack_60 >> 2) * 0x55555556, uVar6 < uVar9)) {
    uVar6 = uVar9;
  }
  func_0x0c187e34(&bStack_3c,uVar6,iVar10,&puStack_58);
  if (puStack_34 != (uint *)0x0) {
    *puStack_34 = uStack_54;
    puStack_34[1] = uStack_50;
    puStack_34[2] = uStack_4c;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
  }
  puStack_34 = puStack_34 + 3;
  func_0x0c187908(&iStack_60,&bStack_3c);
  func_0x0c1878e0(&bStack_3c);
  puVar7 = puStack_5c;
LAB_0c35a18c:
  puStack_5c = puVar7;
  func_0x0c0761d8(puVar12);
LAB_0c35a192:
  iVar10 = (int)puStack_5c - iStack_60;
  func_0x0c07813e(puVar12);
  if ((iVar10 == 0x24) && (iVar10 = FUN_0c34ccd2(0x200d5980,puVar12), iVar10 != 0)) {
    func_0x0c07813e(&uStack_48,iStack_60 + 0xc);
    func_0x0c07813e(&bStack_3c,iStack_60 + 0x18);
    uVar9 = uStack_44;
    if (-1 < (int)((uStack_48 & 0xff) << 0x1f)) {
      uVar9 = (uStack_48 & 0xff) >> 1;
    }
    if (uVar9 == 4) {
      iVar4 = func_0x0c4593c0(&uStack_48,0x2c6eeccb,4);
      if (iVar4 == 0) {
        puVar7 = puStack_34;
        if (-1 < (int)((uint)bStack_3c << 0x1f)) {
          auStack_3b._3_4_ = ZEXT14(bStack_3c >> 1);
          puVar7 = (uint *)auStack_3b;
        }
        iVar4 = func_0x0c3643b4(puVar7,auStack_3b._3_4_);
        iVar8 = 19999;
LAB_0c35a338:
        if (iVar4 != iVar8) {
          iStack_70 = iVar4;
          iVar8 = func_0x0c3a955a(0x200d5968,&iStack_70);
          if (iVar8 != 0) goto LAB_0c35a3a6;
          iStack_74 = iVar4;
          iVar10 = func_0x0c3a955a(iVar10 + 0x14,&iStack_74);
          goto joined_r0x0c35a3a4;
        }
      }
LAB_0c35a35a:
      func_0x0c0761d8(&bStack_3c);
      func_0x0c0761d8(&uStack_48);
      goto LAB_0c35a1b2;
    }
    if (uVar9 == 5) {
      iVar4 = func_0x0c4593c0(&uStack_48,0x2c75a2b2,5);
      if (iVar4 == 0) {
        puVar7 = puStack_34;
        if (-1 < (int)((uint)bStack_3c << 0x1f)) {
          auStack_3b._3_4_ = ZEXT14(bStack_3c >> 1);
          puVar7 = (uint *)auStack_3b;
        }
        iVar4 = func_0x0c364374(puVar7,auStack_3b._3_4_);
        iVar8 = 9999;
        goto LAB_0c35a338;
      }
      iVar10 = func_0x0c4593c0(&uStack_48,0x2c5e06dc,5);
joined_r0x0c35a3a4:
      if (iVar10 != 0) goto LAB_0c35a35a;
    }
    else {
      if ((uVar9 != 6) || (iVar10 = func_0x0c4593c0(&uStack_48,0x2c662861,6), iVar10 != 0))
      goto LAB_0c35a35a;
      iVar10 = FUN_0c34ccd2(0x200d59a0,puVar12);
      if ((iVar10 == 0) || (iVar10 = FUN_0c354edc(iVar10 + 0x14,&bStack_3c), iVar10 == 0)) {
        iVar10 = FUN_0c354edc(0x200d5974,&bStack_3c);
        goto joined_r0x0c35a3a4;
      }
    }
LAB_0c35a3a6:
    func_0x0c0761d8(&bStack_3c);
    func_0x0c0761d8(&uStack_48);
    iVar10 = 1;
  }
  else {
LAB_0c35a1b2:
    iVar10 = 0;
  }
  func_0x0c0761d8(puVar12);
LAB_0c35a1ba:
  func_0x0c1812d2(&iStack_60);
  func_0x0c0761d8(&bStack_6c);
  func_0x0c14c12c(param_1,uVar1);
  uVar1 = 1;
LAB_0c35a1d6:
  return CONCAT44(uVar1,iVar10);
}


