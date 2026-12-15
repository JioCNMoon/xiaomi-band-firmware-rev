// FUN_0c64fcf4 @ 0xc64fcf4  (thumb)

int FUN_0c64fcf4(undefined4 param_1,byte *param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined2 uStack_374;
  undefined1 auStack_372 [2];
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  uint uStack_360;
  undefined1 auStack_35c [16];
  undefined1 auStack_34c [16];
  undefined1 auStack_33c [16];
  undefined1 auStack_32c [32];
  undefined1 auStack_30c [32];
  undefined1 auStack_2ec [36];
  undefined1 auStack_2c8 [32];
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined2 uStack_23c;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  ushort uStack_1f8;
  undefined1 auStack_1f6 [66];
  undefined1 auStack_1b4 [400];
  
  uVar7 = (uint)*param_2;
  FUN_0ca4ef40(6,0,0x2cc54e74,0x2cdca724,uVar7);
  switch(*param_2) {
  case 1:
    func_0x0c596e18(&uStack_248,0,0x36);
    uStack_254 = *(undefined4 *)(param_2 + 0x10);
    uStack_250 = *(uint *)(param_2 + 0x14);
    uStack_258 = *(uint *)(param_2 + 8);
    uStack_24c = *(undefined4 *)(param_2 + 0x18);
    uVar8 = FUN_0c6548e4();
    uStack_248 = FUN_0ca9dd58((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000000,0);
    uStack_240 = *(undefined4 *)(param_2 + 0x20);
    uStack_23c = *(undefined2 *)(param_2 + 0x44);
    uVar7 = uStack_258;
    FUN_0ca4ef40(6,0,0x2cc54e94,0x2cdca724,uStack_258);
    if (*param_3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc54f0c,0x2cdca70c,uVar7);
    }
    else {
      *param_3 = 0;
      FUN_0c64f9f4(param_3);
      FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca6b0,uVar7);
      iVar4 = FUN_0c64e204(*(undefined4 *)(param_3 + 0x20),3);
      if (iVar4 != 0) {
        FUN_0c64e4f8(*(undefined4 *)(param_3 + 0x20));
      }
    }
    FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),7,&uStack_258,0x46);
    if ((*(int *)(param_2 + 0x28) == 0) || (*(short *)(param_2 + 0x26) == 0)) {
      FUN_0c64ef9c();
    }
    else {
      FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),2);
    }
    if ((*(int *)(param_2 + 0x30) == 0) || (*(short *)(param_2 + 0x2c) == 0)) {
      FUN_0c64ef9c();
    }
    else {
      FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),3);
    }
    if ((*(int *)(param_2 + 0x38) == 0) || (*(short *)(param_2 + 0x34) == 0)) {
      FUN_0c64ef9c();
    }
    else {
      FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),4);
    }
    if ((*(int *)(param_2 + 0x40) == 0) || (*(short *)(param_2 + 0x3c) == 0)) {
      FUN_0c64ef9c();
    }
    else {
      FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),5);
    }
    if ((*(int *)(param_2 + 0x48) == 0) || (*(short *)(param_2 + 0x46) == 0)) {
      FUN_0c64ef9c();
    }
    else {
      FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),9);
    }
    if ((*(int *)(param_2 + 0x50) == 0) || (*(short *)(param_2 + 0x4c) == 0)) {
      FUN_0c64ef9c();
    }
    else {
      FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),10);
    }
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),0xb);
    if (*param_3 != 0) {
      FUN_0ca4ef40(4,0,0x2cc54f30,0x2cdca718);
      param_3[5] = 0;
    }
    *param_3 = 1;
    param_3[2] = 1;
    break;
  case 2:
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),7);
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),2);
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),3);
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),4);
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),5);
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),9);
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),10);
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),0xb);
    if (*param_3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc54f0c,0x2cdca70c);
      return 0;
    }
    *param_3 = 0;
    FUN_0c64f9f4(param_3);
  case 8:
    FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca6b0,uVar7);
    iVar4 = FUN_0c64e204(*(undefined4 *)(param_3 + 0x20),3);
    if (iVar4 != 0) {
      FUN_0c64e4f8(*(undefined4 *)(param_3 + 0x20));
    }
    break;
  case 3:
    FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),0xb,*(undefined4 *)(param_2 + 0x10),
                 *(undefined2 *)(param_2 + 0xc));
    uStack_298 = *(uint *)(param_2 + 8);
    uStack_294 = 0;
    uStack_290 = 0;
    uStack_28c = 0;
    uStack_288 = 0;
    uStack_284 = 0;
    uStack_280 = 0;
    uStack_27c = 0;
    FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),8,&uStack_298,0x20);
    FUN_0ca4ef40(6,0,0x2cc54f48,0x2cdca724,uStack_298);
    FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca6fc);
    iVar4 = FUN_0c64e204(*(undefined4 *)(param_3 + 0x20),2);
    if (iVar4 != 0) {
      FUN_0c64e4f8(*(undefined4 *)(param_3 + 0x20));
    }
    FUN_0c6541c8(*(undefined4 *)(param_3 + 0xc));
    param_3[5] = 1;
    param_3[6] = 0;
    uStack_258 = uStack_258 & 0xffffff00;
    if (*(int *)(param_3 + 0x14) != 0) {
      FUN_0ca4ef40(6,0,0x2cc54d84,0x2cdca6e0,0,0x2cc54f68);
      (**(code **)(param_3 + 0x14))(param_3,&uStack_258);
    }
    break;
  case 4:
    FUN_0c64ef9c(*(undefined4 *)(param_3 + 0x1c),0xb);
    FUN_0c64f9f4(param_3);
    break;
  case 5:
    uVar1 = *(undefined2 *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2cc54f7c,0x2cdca6c0,uVar1);
    FUN_0c64e328(*(undefined4 *)(param_3 + 0x20),3,uVar1);
    break;
  case 6:
    uStack_254 = *(undefined4 *)(param_2 + 8);
    uStack_250 = CONCAT31(uStack_250._1_3_,param_2[0xc]);
    uStack_258 = CONCAT31(uStack_258._1_3_,4);
    iVar4 = (**(code **)(param_3 + 0x14))(param_3,&uStack_258);
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 8);
      return 0;
    }
    return iVar4;
  case 7:
    uStack_258 = CONCAT31(uStack_258._1_3_,5);
    (**(code **)(param_3 + 0x14))(param_3,&uStack_258);
    break;
  case 9:
    func_0x0c596e18(&uStack_258,0,0x230);
    uStack_298 = (uint)uStack_298._2_2_ << 0x10;
    FUN_0c64ec30(*(undefined4 *)(param_3 + 0x18),0,&uStack_258);
    iVar6 = (int)&uStack_248 + 1;
    *(undefined2 *)(param_2 + 0x58) = uStack_250._2_2_;
    *(undefined4 *)(param_2 + 0x60) = uStack_200;
    *(undefined4 *)(param_2 + 100) = uStack_1fc;
    iVar4 = func_0x0c5975d8(iVar6);
    iVar5 = func_0x0c5975d8(auStack_1b4);
    puVar2 = (undefined8 *)FUN_0ca57fd4(iVar5 + uStack_1f8 + 8 + iVar4);
    if (puVar2 == (undefined8 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc54f98,0x2cdca724);
      return -1;
    }
    uVar8 = FUN_0c64eb40(uStack_200,uStack_1fc);
    *puVar2 = uVar8;
    uVar3 = func_0x0c5975d8(iVar6);
    func_0x0c595e30(puVar2 + 1,iVar6,uVar3);
    iVar4 = func_0x0c5975d8(iVar6);
    uVar3 = func_0x0c5975d8(auStack_1b4);
    uVar7 = iVar4 + 8U & 0xffff;
    func_0x0c595e30((int)puVar2 + uVar7,auStack_1b4,uVar3);
    iVar4 = func_0x0c5975d8(auStack_1b4);
    uVar7 = uVar7 + iVar4 & 0xffff;
    func_0x0c595e30((int)puVar2 + uVar7,auStack_1f6,uStack_1f8);
    iVar4 = FUN_0c6547ac(puVar2,uVar7 + uStack_1f8 & 0xffff,param_2 + 0x68);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2cc54fbc,0x2cdca724);
      FUN_0ca57f88(puVar2);
      return -1;
    }
    FUN_0ca57f88(puVar2);
    uVar1 = func_0x0c5975d8(iVar6);
    *(int *)(param_2 + 0x8c) = iVar6;
    *(undefined2 *)(param_2 + 0x88) = uVar1;
    uVar1 = func_0x0c5975d8(auStack_1b4);
    *(undefined1 **)(param_2 + 0x94) = auStack_1b4;
    *(undefined2 *)(param_2 + 0x90) = uVar1;
    *(undefined1 **)(param_2 + 0x9c) = auStack_1f6;
    *(ushort *)(param_2 + 0x98) = uStack_1f8;
    param_2[0xa0] = *param_3;
    param_2[0xa1] = param_3[5];
    iVar4 = FUN_0c64eef8(*(undefined4 *)(param_3 + 0x1c),9,&uStack_298);
    if (iVar4 == 0) {
      FUN_0ca4ef40(4,0,0x2cc54fd8,0x2cdca724);
      uStack_298 = uStack_298 & 0xffff0000;
      uVar1 = 0;
    }
    else {
      uVar1 = (undefined2)uStack_298;
    }
    *(undefined2 *)(param_2 + 0xa2) = uVar1;
    *(int *)(param_2 + 0xa4) = iVar4;
    iVar4 = FUN_0c64eef8(*(undefined4 *)(param_3 + 0x1c),10,&uStack_298);
    if (iVar4 == 0) {
      FUN_0ca4ef40(4,0,0x2cc54ff8,0x2cdca724);
      uStack_298._0_2_ = 0;
    }
    else {
    }
    *(undefined2 *)(param_2 + 0xa8) = (undefined2)uStack_298;
    *(int *)(param_2 + 0xac) = iVar4;
    return 0;
  case 10:
    func_0x0c596e18(&uStack_258,0,0x230);
    FUN_0c64ec30(*(undefined4 *)(param_3 + 0x18),1,&uStack_258);
    uVar7 = (uint)uStack_248._6_1_;
    if (uVar7 != 0) {
      uVar7 = 1;
    }
    *(undefined2 *)(param_2 + 0x58) = (undefined2)uStack_248;
    FUN_0c64ec30(*(undefined4 *)(param_3 + 0x18),2,&uStack_258);
    uStack_250 = uStack_250 & 0xff;
    param_2[0x5c] = 0;
    param_2[0x5d] = 0;
    if (uStack_250 != 0) {
      uStack_250 = 1;
    }
    param_2[0x5a] = (char)(uVar7 << 2) + (char)(uStack_250 << 1);
    FUN_0c64ec30(*(undefined4 *)(param_3 + 0x18),0,&uStack_258);
    uVar1 = func_0x0c5975d8(auStack_1b4);
    *(undefined1 **)(param_2 + 0x60) = auStack_1b4;
    *(undefined2 *)(param_2 + 0x5e) = uVar1;
    break;
  default:
    FUN_0ca4ef40(3,0,0x2cc550a0,0x2cdca724,*param_2);
    return -1;
  case 0xc:
    uVar7 = (uint)param_2[8];
    FUN_0c651aa0(param_1,uVar7);
    if (5 < uVar7 - 1) {
      uVar7 = 0;
    }
    uStack_374 = 0;
    iVar4 = FUN_0c64eef8(*(undefined4 *)(param_3 + 0x1c),uVar7,&uStack_374);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc55018,0x2cdca724,uVar7);
      return -1;
    }
    func_0x0c596e18(&uStack_258,0,0x230);
    FUN_0c64ec30(*(undefined4 *)(param_3 + 0x18),0,&uStack_258);
    FUN_0c6543a0(&uStack_370,8);
    *(undefined4 *)(param_2 + 0x58) = uStack_370;
    *(undefined4 *)(param_2 + 0x5c) = uStack_36c;
    FUN_0c6543a0(auStack_35c,0x10);
    FUN_0c64ee30(*(undefined4 *)(param_3 + 0x1c),6,auStack_35c,0x10);
    uStack_364 = *(undefined4 *)(param_2 + 0xd);
    uStack_368 = *(undefined4 *)(param_2 + 9);
    uStack_360 = uStack_250 & 0xff;
    uStack_374 = 0x10;
    iVar5 = FUN_0c654444(iVar4,&uStack_368,0xc,0,0,auStack_35c,0x10,auStack_34c,auStack_33c,0x10);
    if (iVar5 == 0) {
      *(undefined1 **)(param_2 + 100) = auStack_34c;
      param_2[0x60] = 0x20;
      param_2[0x61] = 0;
      if (uVar7 != 4) {
        param_2[0x68] = 0;
        param_2[0x69] = 0;
        param_2[0x70] = 0;
        param_2[0x71] = 0;
        return 0;
      }
      FUN_0c6545a8(auStack_32c,&uStack_298);
      iVar5 = FUN_0c64eef8(*(undefined4 *)(param_3 + 0x1c),5,auStack_372);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc55060,0x2cdca724);
        return -1;
      }
      iVar5 = FUN_0c654644(auStack_32c,iVar5,auStack_30c);
      if (iVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2cc55080,0x2cdca724);
        return -1;
      }
      uStack_374 = 0x20;
      iVar4 = FUN_0c654444(auStack_30c,&uStack_368,0xc,0,0,iVar4,0x20,auStack_2c8,auStack_2a8,0x10);
      if (iVar4 == 0) {
        param_2[0x68] = 0x30;
        param_2[0x69] = 0;
        *(undefined1 **)(param_2 + 0x6c) = auStack_2c8;
        FUN_0c6548c8(&uStack_298,auStack_2ec);
        *(undefined1 **)(param_2 + 0x74) = auStack_2ec;
        param_2[0x70] = 0x21;
        param_2[0x71] = 0;
        return 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc5503c,0x2cdca724);
    return -1;
  case 0xd:
    iVar4 = FUN_0c651acc(param_1);
    uStack_298 = (uint)uStack_298._2_2_ << 0x10;
    if (5 < (iVar4 - 1U & 0xff)) {
      iVar4 = 0;
    }
    iVar5 = FUN_0c64eef8(*(undefined4 *)(param_3 + 0x1c),iVar4,&uStack_298);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc55018,0x2cdca724,iVar4);
      return -1;
    }
    FUN_0c654574(iVar5,uStack_298 & 0xffff,param_2 + 8,8,&uStack_258);
    iVar4 = FUN_0ca4ed90(&uStack_258,param_2 + 0x10,0x20);
    return iVar4;
  }
  return 0;
}


