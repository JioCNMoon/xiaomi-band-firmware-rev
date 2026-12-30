// FUN_0c63c0ac @ 0xc63c0ac  (thumb)

int FUN_0c63c0ac(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined1 **ppuVar10;
  undefined1 **ppuVar11;
  undefined1 *apuStack_518 [6];
  undefined8 uStack_500;
  undefined1 uStack_4f8;
  undefined1 auStack_4f0 [112];
  undefined1 auStack_480 [128];
  int iStack_400;
  undefined4 uStack_3fc;
  undefined1 uStack_3f8;
  uint uStack_3f4;
  undefined2 uStack_3f0;
  int iStack_3ec;
  int *apiStack_3e8 [34];
  uint uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  int iStack_2d4;
  int iStack_240;
  int *piStack_238;
  int iStack_234;
  int **appiStack_230 [131];
  
  apuStack_518[0] = (undefined1 *)0x1;
  apuStack_518[1] = (undefined1 *)0x41;
  func_0x0c4c8db0(auStack_4f0,0x2cd49184,0x6e);
  apuStack_518[3] = (undefined1 *)func_0x0c4c8db0(auStack_480,0x2cd491f4,0x7e);
  apuStack_518[4] = (undefined1 *)0x6e;
  apuStack_518[5] = (undefined1 *)0x7e;
  uStack_3fc = 0x7fffffff;
  uStack_3f0 = 1;
  uStack_3f8 = 0xff;
  iStack_3ec = -1;
  uStack_3f4 = 0;
  apuStack_518[2] = auStack_4f0;
  iStack_400 = FUN_0c110a98(0x2cc0e754,0x403);
  if (iStack_400 < 0) {
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0e760,*puVar7);
  }
  else {
    uStack_360 = 0;
    uStack_35c = 0;
    uStack_358 = 0;
    uStack_354 = 0;
    iVar2 = FUN_0c1101a4(iStack_400,0x3f00,&uStack_360);
    if (iVar2 < 0) {
      puVar7 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e784,*puVar7);
      goto LAB_0c63c370;
    }
    if ((uStack_360 & 6) != 0) {
      if ((int)(uStack_360 << 0x12) < 0) {
        uStack_3f4 = uStack_3f4 | 4;
      }
      if ((int)(uStack_360 << 0x11) < 0) {
        uStack_3f4 = uStack_3f4 | 0x22;
      }
      uVar1 = FUN_0c31afe0(0x2cc0e5b8,(undefined1)uStack_3f0);
      uStack_3f0 = CONCAT11(uStack_3f0._1_1_,uVar1);
      uVar1 = FUN_0c31ae94(0x2cc0e624,(int)uStack_3f0._1_1_);
      uStack_3f0 = CONCAT11(uVar1,(undefined1)uStack_3f0);
      iVar2 = FUN_0c31adb0(0x2cbafa28,&piStack_238,0x2cc0e7a8);
      if ((iVar2 < 0) ||
         (((piStack_238 == (int *)0x765f6f6e && (iStack_234 == 0x65756c61)) &&
          (((uint)appiStack_230[0] & 0xff) == 0)))) {
        puVar7 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc0e7b4,*puVar7);
      }
      else {
        iVar2 = FUN_0c1101a4(iStack_400,0x3f06,&piStack_238);
        if (iVar2 < 0) {
          puVar7 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc0e6dc,*puVar7);
        }
      }
      uStack_500._0_4_ = 0;
      iStack_3ec = FUN_0c22965c(0x2ccdb900,0,&uStack_500,1,0);
      if (iStack_3ec < 0) {
        puVar7 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc0e7dc,*puVar7);
        FUN_0c0f9e48(iStack_400);
        piVar8 = (int *)FUN_0c1245bc();
        if (0 < *piVar8) {
          iVar2 = -*piVar8;
          goto LAB_0c63c370;
        }
      }
      else {
        uStack_500 = FUN_0c22987c();
        uStack_4f8 = 0;
        FUN_0c2297a0(iStack_3ec,&uStack_500,uRam2ccdb904);
      }
      iVar2 = 0;
      ppuVar10 = apuStack_518 + 2;
      piStack_238 = &iStack_400;
      appiStack_230[0] = &piStack_238;
      puVar9 = &uStack_360;
      ppuVar11 = apuStack_518;
      while( true ) {
        puVar3 = *ppuVar11;
        puVar9[0x24] = (uint)&piStack_238;
        uVar4 = FUN_0c10ad34(puVar3,0x801,0);
        puVar9[0x23] = uVar4;
        if ((int)uVar4 < 0) {
          puVar7 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc0e828,iVar2,*puVar7);
        }
        else {
          iVar5 = FUN_0c13d120(uVar4,*ppuVar10,apuStack_518[iVar2 + 4]);
          if (iVar5 < 0) goto joined_r0x0c63c34a;
          uVar6 = FUN_0c21e814();
          iVar5 = FUN_0c21c7dc(uVar6,puVar9,puVar9[0x23]);
          if (iVar5 < 0) goto joined_r0x0c63c34a;
          *puVar9 = (uint)puVar9;
          iVar5 = Surname(puVar9[0x23],0x10);
          if (iVar5 < 0) goto joined_r0x0c63c34a;
          iVar5 = FUN_0c21c8b8(puVar9,1,&UNK_0c6fb0d1);
          if (iVar5 < 0) goto joined_r0x0c63c34a;
        }
        puVar9 = puVar9 + 0x25;
        ppuVar10 = ppuVar10 + 1;
        if (iVar2 != 0) break;
        iVar2 = 1;
        ppuVar11 = ppuVar11 + 1;
      }
      uVar6 = FUN_0c21e814();
      FUN_0c223994(uVar6,appiStack_230);
      apiStack_3e8[0] = &iStack_400;
      uVar6 = FUN_0c21e814();
      FUN_0c223994(uVar6,apiStack_3e8);
      uVar6 = FUN_0c21e814();
      iVar5 = FUN_0c21b9a4(uVar6,0);
      if (iVar5 < 0) {
        FUN_0c130d20(3,0x2cc0e840,iVar5);
      }
joined_r0x0c63c34a:
      if (0 < iStack_2d4) {
        FUN_0c0f9e48();
      }
      if (0 < iStack_240) {
        FUN_0c0f9e48();
      }
      FUN_0c0f9e48(iStack_400);
      return iVar5;
    }
  }
  iVar2 = -0x13;
LAB_0c63c370:
  FUN_0c130d20(3,0x2cc0e80c,iVar2);
  return iVar2;
}


