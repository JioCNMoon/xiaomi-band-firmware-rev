// categories_init @ 0xc1bf0cc  (thumb)

void categories_init(int *param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  char *pcVar12;
  short asStack_d0 [4];
  short sStack_c8;
  short sStack_c6;
  short sStack_c4;
  short sStack_c2;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  short *psStack_b4;
  short *psStack_b0;
  undefined4 uStack_8c;
  short sStack_78;
  undefined2 uStack_76;
  undefined4 uStack_74;
  int iStack_5c;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  byte bStack_46;
  byte bStack_45;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  short sStack_34;
  undefined2 uStack_2e;
  byte bStack_2c;
  
  iVar11 = *param_1;
  bVar9 = *(byte *)(param_1 + 2) & 0x7f;
  if (bVar9 == 0x13) {
    pcVar12 = (char *)param_1[4];
    if (*pcVar12 == '\x02') {
      return;
    }
    iVar4 = func_0x0c1c427c(iVar11,0,0x17);
    if (iVar4 == 0) {
      uVar5 = FUN_0c1ba6ba(iVar11,0);
      sVar2 = FUN_0c1ba668(iVar11,0);
      sVar3 = FUN_0c1ba676(iVar11,0);
      uVar6 = FUN_0c1ba580(&sStack_78,iVar11 + 0x14);
      sStack_78 = sStack_78 - sVar2;
      uStack_76 = uStack_76 - sVar3;
      uStack_74 = CONCAT22(sVar3 + uStack_74._2_2_,sVar2 + (short)uStack_74);
      iVar4 = func_0x0c1d7bd4(*(undefined4 *)(pcVar12 + 4),uVar6,uVar5);
      if ((iVar4 != 0) && (uVar7 = FUN_0c1ba690(iVar11,0), 0xfc < uVar7)) {
        *pcVar12 = '\0';
        return;
      }
      cVar10 = '\x01';
    }
    else {
      cVar10 = '\x02';
    }
    *pcVar12 = cVar10;
    return;
  }
  if (bVar9 == 0x16) {
    uVar5 = func_0x0c1c12d0();
    func_0x0c1c3e7c(&sStack_78);
    iVar4 = func_0x0c43504e(iVar11);
    if (iVar4 != 0) {
      bStack_45 = bStack_45 | 1;
    }
    FUN_0c1ba83a(iVar11,0,&sStack_78);
    sVar2 = FUN_0c1ba668(iVar11,0);
    sVar3 = FUN_0c1ba676(iVar11,0);
    FUN_0c1ba580(&sStack_c8,iVar11 + 0x14);
    sStack_c8 = sStack_c8 - sVar2;
    sStack_c4 = sVar2 + sStack_c4;
    sStack_c6 = sStack_c6 - sVar3;
    sStack_c2 = sVar3 + sStack_c2;
    FUN_0c1bf0b8(auStack_c0,uVar5);
    uStack_bc = 0x2c67d8ac;
    uStack_b8 = 0;
    uStack_8c = 0;
    psStack_b4 = &sStack_c8;
    psStack_b0 = &sStack_78;
    func_0x0c1c0ad4(iVar11,0x1b,auStack_c0);
    iVar8 = func_0x0c1c427c(iVar11,0,0x17);
    iVar4 = iStack_5c;
    if ((iVar8 == 0) || (sStack_78 == 0)) {
      bVar1 = false;
    }
    else {
      iStack_5c = 0;
      bVar1 = true;
    }
    func_0x0c1c1a90(uVar5,&sStack_78,&sStack_c8);
    if (!bVar1) goto LAB_0c1bf28c;
    uVar6 = func_0x0c1d9a5c(0x18);
    func_0x0c1c4b88(uVar6,iVar11 + 0x14,(int)sStack_78,0);
    func_0x0c1c191c(uVar6,iVar11 + 0x120);
    if (iVar4 == 0) goto LAB_0c1bf28c;
    uStack_76 = uStack_76 & 0xff;
    bStack_46 = 0;
    uStack_3c = 0;
    bStack_2c = 0;
    iStack_5c = iVar4;
  }
  else {
    if (bVar9 != 0x19) {
      return;
    }
    uVar5 = func_0x0c1c12d0();
    func_0x0c1c1dfc(iVar11,asStack_d0,&sStack_c8);
    iVar4 = func_0x0c1d79dc(asStack_d0);
    if ((iVar4 != 0) || (iVar4 = func_0x0c1d79dc(&sStack_c8), iVar4 != 0)) {
      func_0x0c1c3e7c(&sStack_78);
      uVar7 = FUN_0c1ba690(iVar11,0x10000);
      uStack_76 = CONCAT11((char)uVar7,(undefined1)uStack_76);
      if (2 < uVar7) {
        uStack_74 = call_watchface_setting(iVar11,0x10000);
      }
      uVar7 = FUN_0c1ba69e(iVar11,0x10000);
      bStack_46 = (byte)uVar7;
      if (2 < uVar7) {
        iVar4 = FUN_0c1ba6ac(iVar11,0x10000);
        uStack_48 = (undefined2)iVar4;
        if (iVar4 < 1) {
          bStack_46 = 0;
        }
        else {
          uStack_4c = func_0x0c1c427c(iVar11,0x10000,0x30);
        }
      }
      bStack_2c = func_0x0c1c427c(iVar11,0x10000,0x45);
      if (2 < bStack_2c) {
        sStack_34 = func_0x0c1c427c(iVar11,0x10000,0x40);
        if (sStack_34 < 1) {
          bStack_2c = 0;
        }
        else {
          uStack_2e = func_0x0c1c427c(iVar11,0x10000,0x43);
          uStack_38 = func_0x0c1c427c(iVar11,0x10000,0x44);
        }
      }
      uVar7 = FUN_0c1ba6c8(iVar11,0x10000);
      if (uVar7 < 0xfd) {
        iVar4 = (int)(short)(uStack_76 >> 8) * (int)(short)uVar7;
        uStack_76 = CONCAT11((char)((uint)iVar4 >> 8),(undefined1)uStack_76);
        bStack_46 = (byte)((iVar4 >> 8) * uVar7 >> 8);
        bStack_2c = bStack_46;
      }
      if ((uStack_76._1_1_ != '\0' || bStack_46 != 0) || bStack_2c != 0) {
        sStack_78 = FUN_0c1ba6ba(iVar11,0x10000);
        FUN_0c1bf0b8(auStack_c0,uVar5);
        uStack_bc = 0x2c67d8ac;
        uStack_b8 = 2;
        uStack_8c = 0x10000;
        psStack_b0 = &sStack_78;
        iVar4 = func_0x0c1d79dc(asStack_d0);
        if (iVar4 != 0) {
          psStack_b4 = asStack_d0;
          func_0x0c1c0ad4(iVar11,0x1b,auStack_c0);
          func_0x0c1c1a90(uVar5,&sStack_78,asStack_d0);
          func_0x0c1c0ad4(iVar11,0x1c,auStack_c0);
        }
        iVar4 = func_0x0c1d79dc(&sStack_c8);
        if (iVar4 != 0) {
          psStack_b4 = &sStack_c8;
          func_0x0c1c0ad4(iVar11,0x1b,auStack_c0);
          psStack_b4 = &sStack_c8;
          func_0x0c1c1a90(uVar5,&sStack_78,psStack_b4);
          func_0x0c1c0ad4(iVar11,0x1c,auStack_c0);
        }
      }
    }
    iVar4 = func_0x0c1c427c(iVar11,0,0x17);
    if ((iVar4 != 0) && (iVar4 = func_0x0c1c19d8(iVar11 + 0x120), iVar4 != 0)) {
      func_0x0c1c1a0c();
      func_0x0c1d99dc(iVar4);
    }
    iVar4 = func_0x0c43504e(iVar11);
    if (iVar4 == 0) {
      return;
    }
    func_0x0c1c3e7c(&sStack_78);
    uStack_76 = uStack_76 & 0xff;
    uStack_50 = 0;
    uStack_3c = 0;
    bStack_2c = 0;
    FUN_0c1ba83a(iVar11,0,&sStack_78);
    sVar2 = FUN_0c1ba668(iVar11,0);
    sVar3 = FUN_0c1ba676(iVar11,0);
    FUN_0c1ba580(&sStack_c8,iVar11 + 0x14);
    sStack_c8 = sStack_c8 - sVar2;
    sStack_c4 = sVar2 + sStack_c4;
    sStack_c6 = sStack_c6 - sVar3;
    sStack_c2 = sVar3 + sStack_c2;
    FUN_0c1bf0b8(auStack_c0,uVar5);
    uStack_bc = 0x2c67d8ac;
    uStack_b8 = 1;
    psStack_b4 = &sStack_c8;
    uStack_8c = 0;
    psStack_b0 = &sStack_78;
    func_0x0c1c0ad4(iVar11,0x1b,auStack_c0);
  }
  func_0x0c1c1a90(uVar5,&sStack_78,&sStack_c8);
LAB_0c1bf28c:
  func_0x0c1c0ad4(iVar11,0x1c,auStack_c0);
  return;
}


