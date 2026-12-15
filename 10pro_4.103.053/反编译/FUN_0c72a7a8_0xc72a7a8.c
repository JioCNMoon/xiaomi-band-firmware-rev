// FUN_0c72a7a8 @ 0xc72a7a8  (thumb)

void FUN_0c72a7a8(undefined4 *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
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
  
  bVar7 = *(byte *)((int)param_1 + 0x25);
  switch(bVar7) {
  case 2:
    (**(code **)(param_1[0x21] + 0x3c))();
    uStack_1a0 = uStack_1a0 & 0xff000000;
    func_0x0c5964d0(param_1[8],uStack_1a0);
    func_0x0c596cf0(param_1[8],1);
    bVar7 = *(byte *)((int)param_1 + 0x25);
    break;
  case 3:
    (**(code **)(param_1[0x21] + 0x24))();
    bVar7 = *(byte *)((int)param_1 + 0x25);
    break;
  case 4:
    (**(code **)(param_1[0x21] + 0x2c))();
    bVar7 = *(byte *)((int)param_1 + 0x25);
    break;
  case 5:
    (**(code **)(param_1[0x21] + 0x34))();
    bVar7 = *(byte *)((int)param_1 + 0x25);
    goto joined_r0x0c72a8e2;
  }
joined_r0x0c72a8e2:
  if (4 < bVar7) {
    uStack_180._2_2_ = (undefined2)((uint)uStack_180 >> 0x10);
    FUN_0ca4ef40(6,0,0x2cc82594,0x2cc805e4,0x2cdd8068,5);
    *(undefined1 *)(param_1 + 9) = 3;
    *(undefined1 *)(param_1 + 0xb) = 0;
    (**(code **)(param_1[0x21] + 0x14))(param_1[0x21],0x2cc825d4);
    uVar10 = *param_1;
    uVar9 = FUN_0ca41974(0x2cc825e4);
    func_0x0c595c20(uVar10,uVar9);
    uVar10 = param_1[1];
    uVar9 = FUN_0ca41974(0x2cc82600);
    func_0x0c595c20(uVar10,uVar9);
    uVar10 = param_1[3];
    uVar9 = FUN_0ca41974(0x2cc82618);
    func_0x0c595c20(uVar10,uVar9);
    func_0x0c5963e8(param_1[7],0x2cc73dd0);
    func_0x0c5964b8(param_1[7],1);
    func_0x0c5964b8(param_1[6],1);
    func_0x0c596cf0(param_1[8],1);
    func_0x0c596cf0(param_1[2],1);
    func_0x0c596cf0(param_1[5],1);
    uVar9 = param_1[4];
    goto FUN_0c72a518;
  }
  if ((int)uRam2010c8b8 != 0 || uRam2010c8b8._4_4_ != 0) {
    FUN_0c8edbd8();
    uRam2010c8b8._0_4_ = 0;
    uRam2010c8b8._4_4_ = 0;
  }
  iVar3 = (**(code **)(param_1[0x21] + 0x40))();
  iVar4 = (**(code **)(param_1[0x21] + 0x44))(param_1[0x21]);
  iVar5 = iVar3;
  iVar11 = iVar4;
  FUN_0ca4ef40(6,0,0x2cc82630,0x2cc805e4,0x2cdd8068,iVar3,iVar4);
  if (iVar4 == 0) {
    if (iVar3 == 0) {
LAB_0c72abea:
      *(undefined1 *)(param_1 + 9) = 4;
      *(undefined1 *)(param_1 + 0xb) = 1;
      uVar10 = *param_1;
      uVar9 = FUN_0ca41974(0x2cc824d8);
      func_0x0c595c20(uVar10,uVar9);
      uVar10 = param_1[1];
      uVar9 = FUN_0ca41974(0x2cc8269c);
      func_0x0c595c20(uVar10,uVar9);
      uVar10 = param_1[3];
      uVar9 = FUN_0ca41974(0x2cc826b4);
      func_0x0c595c20(uVar10,uVar9);
      func_0x0c5963e8(param_1[7],0x2cc81f2c);
      func_0x0c5964b8(param_1[7],1);
      func_0x0c596cf0(param_1[2],1);
      func_0x0c596cf0(param_1[4],1);
      uVar9 = param_1[5];
FUN_0c72a518:
      func_0x0c5964b8(uVar9,1);
      if ((param_1 == (undefined4 *)0x0) || (sVar1 = *(short *)((int)param_1 + 0x2e), sVar1 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc823d0,0x2cc805e4,0x2cdd8090);
      }
      else {
        func_0x0c596e18(&uStack_188,0,0x160);
        uStack_180 = CONCAT22(uStack_180._2_2_,0x16);
        uStack_188 = 0xf140d;
        FUN_0ca4ef40(6,0,0x2cc82414,0x2cc805e4,0x2cdd8090,*(undefined1 *)(param_1 + 0xb),sVar1);
        iStack_178 = param_1[0xc];
        uStack_17c = CONCAT31(uStack_17c._1_3_,*(undefined1 *)(param_1 + 0xb));
        uStack_17c._2_2_ = *(ushort *)((int)param_1 + 0x2e);
        FUN_0c8ee6ac(&uStack_188,0);
        if (uStack_17c._2_2_ != 0) {
          iVar5 = 0;
          do {
            iVar11 = iStack_178 + iVar5 * 0x10;
            uStack_190 = (uint)*(byte *)(iVar11 + 0xc);
            uVar6 = (uint)*(byte *)(iStack_178 + iVar5 * 0x10);
            uVar12 = FUN_0ca9d35c(*(undefined4 *)(iVar11 + 8));
            uStack_198 = uVar12;
            FUN_0ca9d35c(*(undefined4 *)(iVar11 + 4));
            FUN_0ca4ef40(6,0,0x2cc82484,0x2cc805e4,0x2cdd8090,uVar6,
                         *(undefined4 *)(uVar6 * 0xc + 0x2cdd80bc));
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)uStack_17c._2_2_);
          return;
        }
      }
      return;
    }
    iVar5 = FUN_0ca4ef40(6,0,0x2cc826d0,0x2cc805e4,0x2cdd8068,iVar5,iVar11);
    uVar8 = (uint)*(byte *)((int)param_1 + 0x25);
    uVar6 = uVar8 + 1 & 0xff;
    *(char *)((int)param_1 + 0x25) = (char)(uVar8 + 1);
  }
  else {
    iVar5 = FUN_0ca4ef40(6,0,0x2cc82670,0x2cc805e4,0x2cdd8068,iVar5,iVar11);
    if (iVar3 == 0) goto LAB_0c72abea;
    uVar6 = (uint)*(byte *)((int)param_1 + 0x25);
    uVar8 = uVar6 - 1 & 0xff;
  }
  if (uVar8 < 5) {
    iVar5 = 0x2cdd7f8c;
  }
  if (uVar8 < 5) {
    uVar9 = *(undefined4 *)(iVar5 + uVar8 * 4);
  }
  else {
    uVar9 = 0x2cc55624;
  }
  FUN_0ca4ef40(6,0,0x2cc82704,0x2cc805e4,0x2cdd8068,uVar6,*(undefined1 *)((int)param_1 + 0x26),uVar9
               ,*(undefined2 *)(uVar6 * 0xc + 0x2cdd80c0));
  uVar10 = param_1[1];
  uVar9 = FUN_0ca41974(0x2cc82748);
  func_0x0c5973b8(uVar10,0x2cbf3b7c,uVar9,
                  *(undefined4 *)((uint)*(byte *)((int)param_1 + 0x25) * 0xc + 0x2cdd80bc));
  uVar10 = param_1[2];
  uVar9 = FUN_0ca41974(0x2cc8275c);
  func_0x0c5973b8(uVar10,0x2cc8276c,uVar9,*(byte *)((int)param_1 + 0x25) - 1,
                  *(undefined1 *)((int)param_1 + 0x26));
  uVar6 = (uint)*(byte *)((int)param_1 + 0x25);
  switch(uVar6) {
  case 1:
    (**(code **)(param_1[0x21] + 0x18))(param_1[0x21],0x2cc82774);
    uVar6 = (uint)*(byte *)((int)param_1 + 0x25);
    break;
  case 2:
    (**(code **)(param_1[0x21] + 0x14))(param_1[0x21],0x2cc82788);
    (**(code **)(param_1[0x21] + 0x38))();
    func_0x0c5964d0(param_1[8],0xffffff,0);
    func_0x0c596f60(param_1[8],0xff,0);
    func_0x0c5964b8(param_1[8],1);
    uVar6 = (uint)*(byte *)((int)param_1 + 0x25);
    break;
  case 3:
    (**(code **)(param_1[0x21] + 0x18))(param_1[0x21],0x2cc82798);
    (**(code **)(param_1[0x21] + 0x20))();
    uVar6 = (uint)*(byte *)((int)param_1 + 0x25);
    break;
  case 4:
    (**(code **)(param_1[0x21] + 0x18))(param_1[0x21],0x2cc827ac);
    (**(code **)(param_1[0x21] + 0x28))();
    uVar6 = (uint)*(byte *)((int)param_1 + 0x25);
    break;
  case 5:
    (**(code **)(param_1[0x21] + 0x18))(param_1[0x21],0x2cc827bc);
    (**(code **)(param_1[0x21] + 0x30))();
    uVar6 = (uint)*(byte *)((int)param_1 + 0x25);
  }
  uVar2 = *(ushort *)(uVar6 * 0xc + 0x2cdd80c0);
  param_1[10] = (uint)uVar2;
  if (uVar6 < 6) {
    func_0x0c596e18(&uStack_180,0,0x160);
    uStack_180 = 0xf120d;
    iStack_178 = CONCAT22(iStack_178._2_2_,0x14);
    uStack_174 = CONCAT22(uVar2,CONCAT11(5,(char)uVar6));
    FUN_0c8ee6ac(&uStack_180,0);
    uVar8 = uVar6 - 1 & 0xff;
    if (uVar8 < 5) {
      uVar9 = *(undefined4 *)(uVar8 * 4 + 0x2cdd7f8c);
    }
    else {
      uVar9 = 0x2cc55624;
    }
    FUN_0ca4ef40(6,0,0x2cc82808,0x2cc805e4,0x2cdd803c,uVar6,5,uVar9);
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
  uStack_198._0_4_ = param_1[10] + 0xb4;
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


