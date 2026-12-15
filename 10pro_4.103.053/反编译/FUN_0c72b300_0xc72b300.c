// FUN_0c72b300 @ 0xc72b300  (thumb)

void FUN_0c72b300(byte *param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  uint uStack_1a0;
  undefined8 uStack_198;
  uint uStack_190;
  undefined4 uStack_18c;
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
  
  puVar3 = puRam2010c8b4;
  if ((puRam2010c8b4 == (undefined4 *)0x0) || (*(char *)(puRam2010c8b4 + 9) != '\x02')) {
    return;
  }
  bVar7 = *param_1;
  uVar9 = bVar7 - 1 & 0xff;
  if (uVar9 < 5) {
    param_3 = 0x2cdd7f8c;
  }
  if (uVar9 < 5) {
    uVar13 = *(undefined4 *)(param_3 + uVar9 * 4);
  }
  else {
    uVar13 = 0x2cc55624;
  }
  uStack_58 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 4));
  uStack_68 = 0x2cdd8024;
  uStack_64 = (uint)bVar7;
  uStack_60 = uVar13;
  FUN_0ca4ef40(6,0,0x2cc82b48,0x2cc805e4);
  uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
  if (*param_1 != uVar9) {
    uStack_68 = 0x2cdd8024;
    uStack_64 = (uint)*param_1;
    uStack_60 = uVar9;
    FUN_0ca4ef40(3,0,0x2cc82bec,0x2cc805e4);
    return;
  }
  fVar16 = *(float *)(param_1 + 4);
  if ((int)uRam2010c8c0 != 0 || uRam2010c8c0._4_4_ != 0) {
    FUN_0c8edbd8();
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    uRam2010c8c0._0_4_ = 0;
    uRam2010c8c0._4_4_ = 0;
  }
  fVar15 = *(float *)(uVar9 * 0xc + 0x2cdd80c4);
  iVar11 = uVar9 - 1;
  puVar3[uVar9 * 4 + 10] = fVar16;
  *(char *)(puVar3 + uVar9 * 4 + 9) = (char)uVar9;
  puVar3[iVar11 * 4 + 0xf] = fVar15;
  *(bool *)(puVar3 + iVar11 * 4 + 0x10) = fVar16 <= fVar15;
  uVar2 = *(ushort *)((int)puVar3 + 0x2e);
  *(ushort *)((int)puVar3 + 0x2e) = uVar2 + 1;
  puVar12 = (undefined4 *)(puVar3[0xc] + (uint)uVar2 * 0x10);
  uVar13 = puVar3[uVar9 * 4 + 10];
  uVar6 = puVar3[uVar9 * 4 + 0xb];
  uVar10 = puVar3[uVar9 * 4 + 0xc];
  *puVar12 = puVar3[uVar9 * 4 + 9];
  puVar12[1] = uVar13;
  puVar12[2] = uVar6;
  puVar12[3] = uVar10;
  bVar7 = *(byte *)((int)puVar3 + 0x25);
  uVar9 = bVar7 - 1 & 0xff;
  if (uVar9 < 5) {
    uVar13 = *(undefined4 *)(uVar9 * 4 + 0x2cdd7f8c);
  }
  else {
    uVar13 = 0x2cc55624;
  }
  uStack_38 = FUN_0ca9d35c(fVar16);
  uStack_50 = FUN_0ca9d35c(puVar3[iVar11 * 4 + 0xf]);
  uStack_60 = (uint)*(byte *)((int)puVar3 + 0x26);
  if (*(char *)(puVar3 + iVar11 * 4 + 0x10) == '\0') {
    uStack_48 = 0x2cc80bc0;
  }
  else {
    uStack_48 = 0x2cbf9150;
  }
  uStack_44 = (uint)*(ushort *)((int)puVar3 + 0x2e);
  uStack_58 = uStack_38;
  uStack_68 = 0x2cdd8010;
  uStack_64 = (uint)bVar7;
  uStack_5c = uVar13;
  uStack_40 = uStack_60;
  FUN_0ca4ef40(6,0,0x2cc82b90,0x2cc805e4);
  bVar7 = *(byte *)((int)puVar3 + 0x25);
  switch(bVar7) {
  case 2:
    (**(code **)(puVar3[0x21] + 0x3c))();
    uStack_1a0 = uStack_1a0 & 0xff000000;
    func_0x0c5964d0(puVar3[8],uStack_1a0);
    func_0x0c596cf0(puVar3[8],1);
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 3:
    (**(code **)(puVar3[0x21] + 0x24))();
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 4:
    (**(code **)(puVar3[0x21] + 0x2c))();
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 5:
    (**(code **)(puVar3[0x21] + 0x34))();
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    goto joined_r0x0c72a8e2;
  }
joined_r0x0c72a8e2:
  if (4 < bVar7) {
    uStack_180._2_2_ = (undefined2)((uint)uStack_180 >> 0x10);
    FUN_0ca4ef40(6,0,0x2cc82594,0x2cc805e4,0x2cdd8068,5);
    *(undefined1 *)(puVar3 + 9) = 3;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    (**(code **)(puVar3[0x21] + 0x14))(puVar3[0x21],0x2cc825d4);
    uVar6 = *puVar3;
    uVar13 = FUN_0ca41974(0x2cc825e4);
    func_0x0c595c20(uVar6,uVar13);
    uVar6 = puVar3[1];
    uVar13 = FUN_0ca41974(0x2cc82600);
    func_0x0c595c20(uVar6,uVar13);
    uVar6 = puVar3[3];
    uVar13 = FUN_0ca41974(0x2cc82618);
    func_0x0c595c20(uVar6,uVar13);
    func_0x0c5963e8(puVar3[7],0x2cc73dd0);
    func_0x0c5964b8(puVar3[7],1);
    func_0x0c5964b8(puVar3[6],1);
    func_0x0c596cf0(puVar3[8],1);
    func_0x0c596cf0(puVar3[2],1);
    func_0x0c596cf0(puVar3[5],1);
    uVar13 = puVar3[4];
    goto FUN_0c72a518;
  }
  if ((int)uRam2010c8b8 != 0 || uRam2010c8b8._4_4_ != 0) {
    FUN_0c8edbd8();
    uRam2010c8b8._0_4_ = 0;
    uRam2010c8b8._4_4_ = 0;
  }
  iVar4 = (**(code **)(puVar3[0x21] + 0x40))();
  iVar5 = (**(code **)(puVar3[0x21] + 0x44))(puVar3[0x21]);
  iVar11 = iVar4;
  iVar14 = iVar5;
  FUN_0ca4ef40(6,0,0x2cc82630,0x2cc805e4,0x2cdd8068,iVar4,iVar5);
  if (iVar5 == 0) {
    if (iVar4 == 0) {
LAB_0c72abea:
      *(undefined1 *)(puVar3 + 9) = 4;
      *(undefined1 *)(puVar3 + 0xb) = 1;
      uVar6 = *puVar3;
      uVar13 = FUN_0ca41974(0x2cc824d8);
      func_0x0c595c20(uVar6,uVar13);
      uVar6 = puVar3[1];
      uVar13 = FUN_0ca41974(0x2cc8269c);
      func_0x0c595c20(uVar6,uVar13);
      uVar6 = puVar3[3];
      uVar13 = FUN_0ca41974(0x2cc826b4);
      func_0x0c595c20(uVar6,uVar13);
      func_0x0c5963e8(puVar3[7],0x2cc81f2c);
      func_0x0c5964b8(puVar3[7],1);
      func_0x0c596cf0(puVar3[2],1);
      func_0x0c596cf0(puVar3[4],1);
      uVar13 = puVar3[5];
FUN_0c72a518:
      func_0x0c5964b8(uVar13,1);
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
          iVar11 = 0;
          do {
            iVar14 = iStack_178 + iVar11 * 0x10;
            uStack_190 = (uint)*(byte *)(iVar14 + 0xc);
            uVar9 = (uint)*(byte *)(iStack_178 + iVar11 * 0x10);
            uVar17 = FUN_0ca9d35c(*(undefined4 *)(iVar14 + 8));
            uStack_198 = uVar17;
            FUN_0ca9d35c(*(undefined4 *)(iVar14 + 4));
            FUN_0ca4ef40(6,0,0x2cc82484,0x2cc805e4,0x2cdd8090,uVar9,
                         *(undefined4 *)(uVar9 * 0xc + 0x2cdd80bc));
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)(uint)uStack_17c._2_2_);
          return;
        }
      }
      return;
    }
    iVar11 = FUN_0ca4ef40(6,0,0x2cc826d0,0x2cc805e4,0x2cdd8068,iVar11,iVar14);
    uVar8 = (uint)*(byte *)((int)puVar3 + 0x25);
    uVar9 = uVar8 + 1 & 0xff;
    *(char *)((int)puVar3 + 0x25) = (char)(uVar8 + 1);
  }
  else {
    iVar11 = FUN_0ca4ef40(6,0,0x2cc82670,0x2cc805e4,0x2cdd8068,iVar11,iVar14);
    if (iVar4 == 0) goto LAB_0c72abea;
    uVar9 = (uint)*(byte *)((int)puVar3 + 0x25);
    uVar8 = uVar9 - 1 & 0xff;
  }
  if (uVar8 < 5) {
    iVar11 = 0x2cdd7f8c;
  }
  if (uVar8 < 5) {
    uVar13 = *(undefined4 *)(iVar11 + uVar8 * 4);
  }
  else {
    uVar13 = 0x2cc55624;
  }
  FUN_0ca4ef40(6,0,0x2cc82704,0x2cc805e4,0x2cdd8068,uVar9,*(undefined1 *)((int)puVar3 + 0x26),uVar13
               ,*(undefined2 *)(uVar9 * 0xc + 0x2cdd80c0));
  uVar6 = puVar3[1];
  uVar13 = FUN_0ca41974(0x2cc82748);
  func_0x0c5973b8(uVar6,0x2cbf3b7c,uVar13,
                  *(undefined4 *)((uint)*(byte *)((int)puVar3 + 0x25) * 0xc + 0x2cdd80bc));
  uVar6 = puVar3[2];
  uVar13 = FUN_0ca41974(0x2cc8275c);
  func_0x0c5973b8(uVar6,0x2cc8276c,uVar13,*(byte *)((int)puVar3 + 0x25) - 1,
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
    uStack_174 = CONCAT22(uVar2,CONCAT11(5,(char)uVar9));
    FUN_0c8ee6ac(&uStack_180,0);
    uVar8 = uVar9 - 1 & 0xff;
    if (uVar8 < 5) {
      uVar13 = *(undefined4 *)(uVar8 * 4 + 0x2cdd7f8c);
    }
    else {
      uVar13 = 0x2cc55624;
    }
    FUN_0ca4ef40(6,0,0x2cc82808,0x2cc805e4,0x2cdd803c,uVar9,5,uVar13);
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
  uStack_18c = 0xc72a6bd;
  uStack_190 = 0;
  uStack_198._4_4_ = 0;
  uRam2010c8c0 = FUN_0c8ed49c(&uStack_198);
  iStack_178 = 0;
  uStack_16c = 0;
  uStack_180 = 5;
  uStack_17c = 0;
  uStack_170 = 1;
  uStack_174 = 0xc72a611;
  uRam2010c8b8 = FUN_0c8ed49c(&uStack_180);
  return;
}


