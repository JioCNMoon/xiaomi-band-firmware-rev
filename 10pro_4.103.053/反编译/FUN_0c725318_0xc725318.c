// FUN_0c725318 @ 0xc725318  (thumb)

void FUN_0c725318(int param_1)

{
  short sVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  short *psVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  uint uStack_1a0;
  undefined8 uStack_198;
  uint uStack_190;
  undefined *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined8 uStack_38;
  
  if (cRam2010bf24 != '\0') {
    FUN_0ca4ef40(3,0,0x2cc80e78,0x2cc805e4);
    return;
  }
  if ((param_1 == 0) || (psVar11 = *(short **)(param_1 + 0x114), psVar11 == (short *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc80eac,0x2cc805e4);
    return;
  }
  if ((*psVar11 != 0x130d) || (psVar11[1] != 0xf)) {
    FUN_0ca4ef40(3,0,0x2cc80ee0,0x2cc805e4);
    return;
  }
  if (psVar11[4] != 0x15) {
    FUN_0ca4ef40(3,0,0x2cc80f20,0x2cc805e4);
    return;
  }
  FUN_0ca9d35c(*(undefined4 *)(psVar11 + 8));
  iVar6 = 0x2cc80f58;
  FUN_0ca4ef40(6,0,0x2cc80f58,0x2cc805e4);
  puVar3 = puRam2010c8b4;
  if ((cRam2010bf2c == '\0') || (iRam2010bf28 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc80f98,0x2cc805e4);
    return;
  }
  if ((puRam2010c8b4 == (undefined4 *)0x0) || (*(char *)(puRam2010c8b4 + 9) != '\x02')) {
    return;
  }
  uVar12 = (uint)*(byte *)(psVar11 + 6);
  uVar9 = uVar12 - 1 & 0xff;
  if (uVar9 < 5) {
    iVar6 = 0x2cdd7f8c;
  }
  if (uVar9 < 5) {
    uVar14 = *(undefined4 *)(iVar6 + uVar9 * 4);
  }
  else {
    uVar14 = 0x2cc55624;
  }
  uStack_58 = FUN_0ca9d35c(*(undefined4 *)(psVar11 + 8));
  uStack_68 = 0x2cdd8024;
  uStack_64 = uVar12;
  uStack_60 = uVar14;
  FUN_0ca4ef40(6,0,0x2cc82b48,0x2cc805e4);
  uVar12 = (uint)*(byte *)(psVar11 + 6);
  uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
  if (uVar12 != uVar9) {
    uStack_68 = 0x2cdd8024;
    uStack_64 = uVar12;
    uStack_60 = uVar9;
    FUN_0ca4ef40(3,0,0x2cc82bec,0x2cc805e4);
    return;
  }
  fVar17 = *(float *)(psVar11 + 8);
  if ((int)uRam2010c8c0 != 0 || uRam2010c8c0._4_4_ != 0) {
    FUN_0c8edbd8();
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    uRam2010c8c0._0_4_ = 0;
    uRam2010c8c0._4_4_ = 0;
  }
  fVar16 = *(float *)(uVar9 * 0xc + 0x2cdd80c4);
  iVar6 = uVar9 - 1;
  puVar3[uVar9 * 4 + 10] = fVar17;
  *(char *)(puVar3 + uVar9 * 4 + 9) = (char)uVar9;
  puVar3[iVar6 * 4 + 0xf] = fVar16;
  *(bool *)(puVar3 + iVar6 * 4 + 0x10) = fVar17 <= fVar16;
  uVar2 = *(ushort *)((int)puVar3 + 0x2e);
  *(ushort *)((int)puVar3 + 0x2e) = uVar2 + 1;
  puVar13 = (undefined4 *)(puVar3[0xc] + (uint)uVar2 * 0x10);
  uVar14 = puVar3[uVar9 * 4 + 10];
  uVar7 = puVar3[uVar9 * 4 + 0xb];
  uVar10 = puVar3[uVar9 * 4 + 0xc];
  *puVar13 = puVar3[uVar9 * 4 + 9];
  puVar13[1] = uVar14;
  puVar13[2] = uVar7;
  puVar13[3] = uVar10;
  bVar8 = *(byte *)((int)puVar3 + 0x25);
  uVar9 = bVar8 - 1 & 0xff;
  if (uVar9 < 5) {
    uVar14 = *(undefined4 *)(uVar9 * 4 + 0x2cdd7f8c);
  }
  else {
    uVar14 = 0x2cc55624;
  }
  uStack_38 = FUN_0ca9d35c(fVar17);
  uStack_50 = FUN_0ca9d35c(puVar3[iVar6 * 4 + 0xf]);
  uStack_60 = (uint)*(byte *)((int)puVar3 + 0x26);
  if (*(char *)(puVar3 + iVar6 * 4 + 0x10) == '\0') {
    uStack_48 = 0x2cc80bc0;
  }
  else {
    uStack_48 = 0x2cbf9150;
  }
  uStack_44 = (uint)*(ushort *)((int)puVar3 + 0x2e);
  uStack_58 = uStack_38;
  uStack_68 = 0x2cdd8010;
  uStack_64 = (uint)bVar8;
  uStack_5c = uVar14;
  uStack_40 = uStack_60;
  FUN_0ca4ef40(6,0,0x2cc82b90,0x2cc805e4);
  bVar8 = *(byte *)((int)puVar3 + 0x25);
  switch(bVar8) {
  case 2:
    (**(code **)(puVar3[0x21] + 0x3c))();
    uStack_1a0 = uStack_1a0 & 0xff000000;
    func_0x0c5964d0(puVar3[8],uStack_1a0);
    func_0x0c596cf0(puVar3[8],1);
    bVar8 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 3:
    (**(code **)(puVar3[0x21] + 0x24))();
    bVar8 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 4:
    (**(code **)(puVar3[0x21] + 0x2c))();
    bVar8 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 5:
    (**(code **)(puVar3[0x21] + 0x34))();
    bVar8 = *(byte *)((int)puVar3 + 0x25);
    goto joined_r0x0c72a8e2;
  }
joined_r0x0c72a8e2:
  if (4 < bVar8) {
    uStack_180._2_2_ = (undefined2)((uint)uStack_180 >> 0x10);
    FUN_0ca4ef40(6,0,0x2cc82594,0x2cc805e4,0x2cdd8068,5);
    *(undefined1 *)(puVar3 + 9) = 3;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    (**(code **)(puVar3[0x21] + 0x14))(puVar3[0x21],0x2cc825d4);
    uVar7 = *puVar3;
    uVar14 = FUN_0ca41974(0x2cc825e4);
    func_0x0c595c20(uVar7,uVar14);
    uVar7 = puVar3[1];
    uVar14 = FUN_0ca41974(0x2cc82600);
    func_0x0c595c20(uVar7,uVar14);
    uVar7 = puVar3[3];
    uVar14 = FUN_0ca41974(0x2cc82618);
    func_0x0c595c20(uVar7,uVar14);
    func_0x0c5963e8(puVar3[7],0x2cc73dd0);
    func_0x0c5964b8(puVar3[7],1);
    func_0x0c5964b8(puVar3[6],1);
    func_0x0c596cf0(puVar3[8],1);
    func_0x0c596cf0(puVar3[2],1);
    func_0x0c596cf0(puVar3[5],1);
    uVar14 = puVar3[4];
    goto FUN_0c72a518;
  }
  if ((int)uRam2010c8b8 != 0 || uRam2010c8b8._4_4_ != 0) {
    FUN_0c8edbd8();
    uRam2010c8b8._0_4_ = 0;
    uRam2010c8b8._4_4_ = 0;
  }
  iVar4 = (**(code **)(puVar3[0x21] + 0x40))();
  iVar5 = (**(code **)(puVar3[0x21] + 0x44))(puVar3[0x21]);
  iVar6 = iVar4;
  iVar15 = iVar5;
  FUN_0ca4ef40(6,0,0x2cc82630,0x2cc805e4,0x2cdd8068,iVar4,iVar5);
  if (iVar5 == 0) {
    if (iVar4 == 0) {
LAB_0c72abea:
      *(undefined1 *)(puVar3 + 9) = 4;
      *(undefined1 *)(puVar3 + 0xb) = 1;
      uVar7 = *puVar3;
      uVar14 = FUN_0ca41974(0x2cc824d8);
      func_0x0c595c20(uVar7,uVar14);
      uVar7 = puVar3[1];
      uVar14 = FUN_0ca41974(0x2cc8269c);
      func_0x0c595c20(uVar7,uVar14);
      uVar7 = puVar3[3];
      uVar14 = FUN_0ca41974(0x2cc826b4);
      func_0x0c595c20(uVar7,uVar14);
      func_0x0c5963e8(puVar3[7],0x2cc81f2c);
      func_0x0c5964b8(puVar3[7],1);
      func_0x0c596cf0(puVar3[2],1);
      func_0x0c596cf0(puVar3[4],1);
      uVar14 = puVar3[5];
FUN_0c72a518:
      func_0x0c5964b8(uVar14,1);
      if ((puVar3 == (undefined4 *)0x0) || (sVar1 = *(short *)((int)puVar3 + 0x2e), sVar1 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc823d0,0x2cc805e4,0x2cdd8090);
      }
      else {
        func_0x0c596e18(&uStack_188,0,0x160);
        uStack_180 = CONCAT22(uStack_180._2_2_,0x16);
        uStack_188 = 0xf140d;
        FUN_0ca4ef40(6,0,0x2cc82414,0x2cc805e4,0x2cdd8090,*(undefined1 *)(puVar3 + 0xb),sVar1);
        iStack_178 = puVar3[0xc];
        uStack_17c = CONCAT31(uStack_17c._1_3_,*(undefined1 *)(puVar3 + 0xb));
        uStack_17c._2_2_ = *(ushort *)((int)puVar3 + 0x2e);
        FUN_0c8ee6ac(&uStack_188,0);
        if (uStack_17c._2_2_ != 0) {
          iVar6 = 0;
          do {
            iVar15 = iStack_178 + iVar6 * 0x10;
            uStack_190 = (uint)*(byte *)(iVar15 + 0xc);
            uVar9 = (uint)*(byte *)(iStack_178 + iVar6 * 0x10);
            uVar18 = FUN_0ca9d35c(*(undefined4 *)(iVar15 + 8));
            uStack_198 = uVar18;
            FUN_0ca9d35c(*(undefined4 *)(iVar15 + 4));
            FUN_0ca4ef40(6,0,0x2cc82484,0x2cc805e4,0x2cdd8090,uVar9,
                         *(undefined4 *)(uVar9 * 0xc + 0x2cdd80bc));
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)(uint)uStack_17c._2_2_);
          return;
        }
      }
      return;
    }
    iVar6 = FUN_0ca4ef40(6,0,0x2cc826d0,0x2cc805e4,0x2cdd8068,iVar6,iVar15);
    uVar12 = (uint)*(byte *)((int)puVar3 + 0x25);
    uVar9 = uVar12 + 1 & 0xff;
    *(char *)((int)puVar3 + 0x25) = (char)(uVar12 + 1);
  }
  else {
    iVar6 = FUN_0ca4ef40(6,0,0x2cc82670,0x2cc805e4,0x2cdd8068,iVar6,iVar15);
    if (iVar4 == 0) goto LAB_0c72abea;
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    uVar12 = uVar9 - 1 & 0xff;
  }
  if (uVar12 < 5) {
    iVar6 = 0x2cdd7f8c;
  }
  if (uVar12 < 5) {
    uVar14 = *(undefined4 *)(iVar6 + uVar12 * 4);
  }
  else {
    uVar14 = 0x2cc55624;
  }
  FUN_0ca4ef40(6,0,0x2cc82704,0x2cc805e4,0x2cdd8068,uVar9,*(undefined1 *)((int)puVar3 + 0x26),uVar14
               ,*(undefined2 *)(uVar9 * 0xc + 0x2cdd80c0));
  uVar7 = puVar3[1];
  uVar14 = FUN_0ca41974(0x2cc82748);
  func_0x0c5973b8(uVar7,0x2cbf3b7c,uVar14,
                  *(undefined4 *)((uint)*(byte *)((int)puVar3 + 0x25) * 0xc + 0x2cdd80bc));
  uVar7 = puVar3[2];
  uVar14 = FUN_0ca41974(0x2cc8275c);
  func_0x0c5973b8(uVar7,0x2cc8276c,uVar14,*(byte *)((int)puVar3 + 0x25) - 1,
                  *(undefined1 *)((int)puVar3 + 0x26));
  uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
  switch(uVar9) {
  case 1:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc82774);
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    break;
  case 2:
    (**(code **)(puVar3[0x21] + 0x14))(puVar3[0x21],0x2cc82788);
    (**(code **)(puVar3[0x21] + 0x38))();
    func_0x0c5964d0(puVar3[8],0xffffff,0);
    func_0x0c596f60(puVar3[8],0xff,0);
    func_0x0c5964b8(puVar3[8],1);
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    break;
  case 3:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc82798);
    (**(code **)(puVar3[0x21] + 0x20))();
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    break;
  case 4:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc827ac);
    (**(code **)(puVar3[0x21] + 0x28))();
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    break;
  case 5:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc827bc);
    (**(code **)(puVar3[0x21] + 0x30))();
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
  }
  uVar2 = *(ushort *)(uVar9 * 0xc + 0x2cdd80c0);
  puVar3[10] = (uint)uVar2;
  if (uVar9 < 6) {
    func_0x0c596e18(&uStack_180,0,0x160);
    uStack_180 = 0xf120d;
    iStack_178 = CONCAT22(iStack_178._2_2_,0x14);
    uStack_174 = (undefined *)CONCAT22(uVar2,CONCAT11(5,(char)uVar9));
    FUN_0c8ee6ac(&uStack_180,0);
    uVar12 = uVar9 - 1 & 0xff;
    if (uVar12 < 5) {
      uVar14 = *(undefined4 *)(uVar12 * 4 + 0x2cdd7f8c);
    }
    else {
      uVar14 = 0x2cc55624;
    }
    FUN_0ca4ef40(6,0,0x2cc82808,0x2cc805e4,0x2cdd803c,uVar9,5,uVar14);
    if ((int)uRam2010c8c0 == 0 && uRam2010c8c0._4_4_ == 0) goto LAB_0c72aa4a;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc827cc,0x2cc805e4,0x2cdd803c);
    if ((int)uRam2010c8c0 == 0 && uRam2010c8c0._4_4_ == 0) goto LAB_0c72aa4a;
  }
  FUN_0c8edbd8();
  uRam2010c8c0._0_4_ = 0;
  uRam2010c8c0._4_4_ = 0;
LAB_0c72aa4a:
  uStack_198._0_4_ = puVar3[10] + 0xb4;
  uStack_188 = 0;
  uStack_184 = 0;
  puStack_18c = &UNK_0c72a6bd;
  uStack_190 = 0;
  uStack_198._4_4_ = 0;
  uRam2010c8c0 = FUN_0c8ed49c(&uStack_198);
  iStack_178 = 0;
  uStack_16c = 0;
  uStack_180 = 5;
  uStack_17c = 0;
  uStack_170 = 1;
  uStack_174 = &UNK_0c72a611;
  uRam2010c8b8 = FUN_0c8ed49c(&uStack_180);
  return;
}


