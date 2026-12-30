// FUN_0c45fd60 @ 0xc45fd60  (thumb)

void FUN_0c45fd60(int param_1)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 uStack_2c;
  
  uVar3 = uStack_2c;
  if (param_1 == 0) {
    return;
  }
  iVar4 = FUN_0c45b168();
  if (iVar4 == 0) {
    if ((puRam20110b5c == (undefined1 *)0x0) &&
       (puRam20110b5c = (undefined1 *)func_0x0c4c7a40(0x8d4), puRam20110b5c == (undefined1 *)0x0)) {
      FUN_0c130d20(3,0x2cb9bd60,0x2cb9b838,0x2cd20f58);
      uVar2 = CONCAT44(uRam20110b70._4_4_,(undefined4)uRam20110b70);
      goto LAB_0c460366;
    }
    puVar11 = puRam20110b5c;
    func_0x0c4c8980(puRam20110b5c,0,0x8d4);
  }
  else {
    if ((puRam20110b58 == (undefined1 *)0x0) &&
       (puRam20110b58 = (undefined1 *)func_0x0c4c7a40(0x8d4), puRam20110b58 == (undefined1 *)0x0)) {
      FUN_0c130d20(3,0x2cb9bd34,0x2cb9b838,0x2cd20f58);
      uVar2 = CONCAT44(uRam20110b70._4_4_,(undefined4)uRam20110b70);
      goto LAB_0c460366;
    }
    puVar11 = puRam20110b58;
    func_0x0c4c8980(puRam20110b58,0,0x8d4);
    uRam20110b38 = 1;
  }
  puRam20110b50 = puVar11;
  *puVar11 = 1;
  iVar4 = func_0x0c4c81e0(param_1,0);
  iRam20110b4c = iVar4;
  func_0x0c4c83f0(iVar4,&UNK_0c51da8d,0x24,0);
  func_0x0c4c8628(iVar4,0x20000064);
  uStack_2c = uStack_2c & 0xff000000;
  if (iVar4 == 0) {
    func_0x0c4c83f8(0,0,0);
    func_0x0c4c9188(0,1,0,0);
    iVar5 = func_0x0c4c81e0(0,0);
    func_0x0c4c8628(iVar5,0x20000064);
    if (iVar5 != 0) goto LAB_0c45fe5a;
    func_0x0c4c83f8(0,0,0);
    func_0x0c4c9188(0,1,0,0);
    *(undefined4 *)(puVar11 + 0x18) = 0;
    func_0x0c4c8960(0,1);
  }
  else {
    func_0x0c4c8900(iVar4,0,0);
    func_0x0c4c8cb8(iVar4,uStack_2c,0);
    func_0x0c4c89c0(iVar4,0,0);
    func_0x0c4c7c60(iVar4,0,0);
    func_0x0c4c80a0(iVar4,0,0);
    func_0x0c4c93c0(iVar4,0,0);
    func_0x0c4c8248(iVar4,0,0);
    func_0x0c4c8ff0(iVar4,0,0);
    func_0x0c4c83f8(iVar4,0,0);
    func_0x0c4c9188(iVar4,1,0,0);
    iVar5 = func_0x0c4c81e0(iVar4,0);
    func_0x0c4c8628(iVar5,0x20000064);
    if (iVar5 == 0) {
      func_0x0c4c83f8(0,0,0);
      func_0x0c4c9188(0,1,0,0);
LAB_0c45fec6:
      bVar1 = (byte)(uVar3 >> 0x18);
      func_0x0c4c8960(iVar4,0x10);
      iVar4 = func_0x0c4c81e0(iVar4,0);
      func_0x0c4c8628(iVar4,0x20000064);
      uStack_2c = (uint)bVar1 << 0x18;
      if (iVar4 != 0) {
        func_0x0c4c8900(iVar4,0,0);
        func_0x0c4c8cb8(iVar4,uStack_2c,0);
        func_0x0c4c89c0(iVar4,0,0);
        func_0x0c4c7c60(iVar4,0,0);
        func_0x0c4c80a0(iVar4,0,0);
        func_0x0c4c93c0(iVar4,0,0);
        func_0x0c4c8248(iVar4,0,0);
        func_0x0c4c8ff0(iVar4,0,0);
      }
      uVar6 = func_0x0c4c8f30(iVar4);
      uVar7 = FUN_0c125c38(0x2cb9b930);
      func_0x0c4c9490(uVar6,uVar7);
      func_0x0c4c8bf8(uVar6,0);
      func_0x0c4c8420(uVar6,0x130);
      func_0x0c4c9188(uVar6,1,0x10);
      Polar(uVar6,0);
      func_0x0c4c8830(uVar6,2,0);
      uVar7 = func_0x0c4c81e0(iVar4,0);
      func_0x0c4c8420(uVar7,0x144);
      func_0x0c4c80e8(uVar7,0x58);
      func_0x0c4c8500(uVar7,0x28,0);
      func_0x0c4c8770(uVar7,0);
      func_0x0c4c83f8(uVar7,0x19,0);
      uStack_2c = CONCAT13(bVar1,0xffffff);
      func_0x0c4c8cb8(uVar7,uStack_2c,0);
      iVar8 = FUN_0c45b168();
      if (iVar8 == 0) {
        uVar10 = 0x18;
      }
      else {
        uVar10 = 0xd;
      }
      func_0x0c4c8ef0(uVar7,uVar6,0xe,0,uVar10);
      func_0x0c4c83f0(uVar7,&UNK_0c51daa5,7);
      uVar7 = func_0x0c4c8f30(iVar4);
      uVar10 = FUN_0c125c38(0x2cb9b948);
      func_0x0c4c9490(uVar7,uVar10);
      func_0x0c4c8a70(uVar7,0xffffff,0);
      CheckRegActual(uVar7,0);
      func_0x0c4c8420(uVar7,0x144);
      func_0x0c4c8830(uVar7,2,0);
      iVar8 = FUN_0c45b168();
      if (iVar8 == 0) {
        uVar10 = 0x2f;
      }
      else {
        uVar10 = 0x24;
      }
      func_0x0c4c8ef0(uVar7,uVar6,0xe,0,uVar10);
      uVar6 = func_0x0c4c8d58(iVar4,0);
      func_0x0c4c7fa0(uVar6,0x2cb974dc);
      func_0x0c4c9188(uVar6,2,0,0x10);
      *(int *)(puVar11 + 0x18) = iVar4;
      func_0x0c4c8960(iVar4,1);
      if (iVar5 == 0) goto LAB_0c4602f4;
    }
    else {
LAB_0c45fe5a:
      uStack_2c = uVar3 & 0xff000000;
      func_0x0c4c8900(iVar5,0);
      func_0x0c4c8cb8(iVar5,uStack_2c,0);
      func_0x0c4c89c0(iVar5,0);
      func_0x0c4c7c60(iVar5,0);
      func_0x0c4c80a0(iVar5,0);
      func_0x0c4c93c0(iVar5,0);
      func_0x0c4c8248(iVar5,0);
      func_0x0c4c8ff0(iVar5,0);
      func_0x0c4c83f8(iVar5,0);
      func_0x0c4c9188(iVar5,1,0);
      if (iVar4 != 0) goto LAB_0c45fec6;
      *(undefined4 *)(puVar11 + 0x18) = 0;
      func_0x0c4c8960(0,1);
    }
    *(undefined4 *)(puVar11 + 400) = 0x70;
    *(undefined4 *)(puVar11 + 0x230) = 0x70;
    *(undefined4 *)(puVar11 + 0x58) = 10;
    puVar11[0xf4] = 3;
    *(undefined4 *)(puVar11 + 0xf8) = 0xfffffff6;
    *(undefined4 *)(puVar11 + 0x198) = 0;
    *(undefined4 *)(puVar11 + 0x19c) = 0xcc;
    *(undefined4 *)(puVar11 + 0x48) = 0x2cb9bd88;
    puVar11[0x54] = 1;
    *(undefined4 *)(puVar11 + 0xe8) = 0x2cb9bdb4;
    *(undefined4 *)(puVar11 + 0x38) = 0;
    *(undefined4 *)(puVar11 + 0x188) = 0x2cb9bde0;
    puVar11[0x44] = 2;
    *(undefined4 *)(puVar11 + 0x50) = 0x32;
    *(undefined4 *)(puVar11 + 0xf0) = 0x32;
    *(undefined2 *)(puVar11 + 0x4c) = 0;
    *(undefined4 *)(puVar11 + 0x5c) = 0xe4;
    *(undefined4 *)(puVar11 + 0xfc) = 0xe4;
    *(undefined4 *)(puVar11 + 0xd8) = 0;
    puVar11[0xe4] = 2;
    *(undefined2 *)(puVar11 + 0xec) = 0;
    *(undefined4 *)(puVar11 + 0x178) = 0;
    puVar11[0x184] = 2;
    *(undefined2 *)(puVar11 + 0x18c) = 0;
    puVar11[0x194] = 2;
    *(undefined4 *)(puVar11 + 0x218) = 0;
    puVar11[0x224] = 2;
    *(undefined4 *)(puVar11 + 0x228) = 0x2cb9be08;
    *(int *)(puVar11 + 0x34) = iVar5;
    *(int *)(puVar11 + 0xd4) = iVar5;
    *(int *)(puVar11 + 0x174) = iVar5;
    *(int *)(puVar11 + 0x214) = iVar5;
    *(undefined2 *)(puVar11 + 0x22c) = 0;
    *(int *)(puVar11 + 0x2b4) = iVar5;
    *(undefined4 *)(puVar11 + 0x2b8) = 0;
    *(undefined4 *)(puVar11 + 0x23c) = 0xcc;
    puVar11[0x234] = 2;
    *(undefined4 *)(puVar11 + 0x238) = 0;
    puVar11[0x2c4] = 2;
    iVar4 = FUN_0c480e1c();
    iVar8 = FUN_0c9f67dc();
    if ((iVar4 != 0) || (iVar8 != 0)) {
      *(undefined4 *)(puVar11 + 0x2d0) = 0x42;
      *(undefined4 *)(puVar11 + 0x2c8) = 0x2cb9be2c;
      *(undefined2 *)(puVar11 + 0x2cc) = 0;
      puVar11[0x2d4] = 6;
      *(undefined4 *)(puVar11 + 0x2d8) = 0xffffffda;
      *(undefined4 *)(puVar11 + 0x2dc) = 0xffffffdb;
    }
    puVar11[0x364] = 2;
    *(int *)(puVar11 + 0x354) = iVar5;
    *(undefined4 *)(puVar11 + 0x370) = 0x3c;
    *(undefined4 *)(puVar11 + 0x358) = 0;
    *(undefined2 *)(puVar11 + 0x36c) = 0;
    *(undefined4 *)(puVar11 + 0x368) = 0x2cb9bd14;
    iVar4 = FUN_0c480e1c();
    iVar8 = FUN_0c9f67dc();
    if ((iVar4 == 0) && (iVar8 == 0)) {
      uVar9 = 5;
      uVar6 = 0;
    }
    else {
      uVar9 = 4;
      uVar6 = 0x26;
    }
    *(undefined4 *)(puVar11 + 0x40c) = 0xffffffff;
    *(undefined4 *)(puVar11 + 0x4ac) = 0xffffffff;
    *(undefined4 *)(puVar11 + 0x54c) = 0xffffffff;
    *(undefined4 *)(puVar11 + 0x418) = 0x72;
    *(undefined4 *)(puVar11 + 0x424) = 0x1b;
    *(undefined4 *)(puVar11 + 0x4b4) = 0x1b1;
    puVar11[0x374] = uVar9;
    *(undefined4 *)(puVar11 + 0x378) = uVar6;
    *(undefined4 *)(puVar11 + 0x554) = 0x12e;
    *(undefined4 *)(puVar11 + 0x414) = 0x9e;
    *(undefined4 *)(puVar11 + 0x37c) = 0xffffffe2;
    *(undefined4 *)(puVar11 + 0x3f8) = 0;
    *(undefined4 *)(puVar11 + 0x420) = 0;
    *(undefined4 *)(puVar11 + 0x498) = 0;
    *(undefined4 *)(puVar11 + 0x4b8) = 0x48;
    *(undefined4 *)(puVar11 + 0x558) = 0x48;
    *(undefined4 *)(puVar11 + 0x4c0) = 0;
    *(undefined4 *)(puVar11 + 0x538) = 0;
    *(undefined4 *)(puVar11 + 0x410) = 0x2cce1734;
    *(undefined4 *)(puVar11 + 0x4b0) = 0x2cce1734;
    *(undefined4 *)(puVar11 + 0x550) = 0x2cce1734;
    *(int *)(puVar11 + 0x3f4) = iVar5;
    *(int *)(puVar11 + 0x494) = iVar5;
    *(int *)(puVar11 + 0x534) = iVar5;
    puVar11[0x404] = 3;
    puVar11[0x41c] = 2;
    puVar11[0x428] = 2;
    puVar11[0x4a4] = 3;
    puVar11[0x4bc] = 2;
    *(undefined4 *)(puVar11 + 0x4c4) = 0x27;
    puVar11[0x4c8] = 2;
    puVar11[0x544] = 3;
    puVar11[0x55c] = 2;
    *(undefined4 *)(puVar11 + 0x5f0) = 0x2cce1734;
    *(undefined4 *)(puVar11 + 0x5f4) = 0xfc;
    *(undefined4 *)(puVar11 + 0x5f8) = 0x30;
    *(undefined4 *)(puVar11 + 0x604) = 0x69;
    *(undefined4 *)(puVar11 + 0x560) = 0;
    *(undefined4 *)(puVar11 + 0x5d8) = 0;
    *(undefined4 *)(puVar11 + 0x600) = 0;
    *(undefined4 *)(puVar11 + 0x564) = 0x27;
    puVar11[0x5e4] = 3;
    *(undefined4 *)(puVar11 + 0x5ec) = 0x99ffffff;
    puVar11[0x568] = 2;
    *(int *)(puVar11 + 0x5d4) = iVar5;
    puVar11[0x5fc] = 2;
    puVar11[0x608] = 2;
    *(undefined4 *)(puVar11 + 0x68c) = 0xffff;
    *(undefined4 *)(puVar11 + 0x678) = 0;
    puVar11[0x684] = 0;
    *(undefined4 *)(puVar11 + 0x6a0) = 0;
    *(undefined4 *)(puVar11 + 0x6a8) = 0;
    *(undefined4 *)(puVar11 + 0x6b0) = 0;
    *(int *)(puVar11 + 0x674) = iVar5;
    *(undefined4 *)(puVar11 + 0x690) = 6;
    puVar11[0x69c] = 2;
    *(undefined4 *)(puVar11 + 0x694) = 0x82;
    *(undefined4 *)(puVar11 + 0x698) = 0x82;
    *(undefined4 *)(puVar11 + 0x6a4) = 0xc3;
    *(undefined4 *)(puVar11 + 0x6ac) = 100;
    *(undefined4 *)(puVar11 + 0x688) = 0xff4c4c4c;
  }
LAB_0c4602f4:
  func_0x0c4c8980(0x20110ab0,0,0x40);
  func_0x0c4c8980(0x20110af0,0,0x40);
  func_0x0c4c8980(0x20110a30,0,0x40);
  func_0x0c4c8980(0x20110a70,0,0x40);
  uRam20110b70 = FUN_0c131664(0);
  if (iRam20110b4c != 0) {
    FUN_0c45f034();
  }
  if (iRam20110a2c == 0) {
    iRam20110a2c = FUN_0c981450(0x150001,&UNK_0c52057d,0);
  }
  FUN_0c9a8f80(0x2cb9b01c,&UNK_0c51e0f1);
  if (iRam20110b34 == 0) {
    iRam20110b34 = FUN_0c981450(0x160016,&UNK_0c51e289,0);
  }
  if (iRam20110b44 == 0) {
    iRam20110b44 = func_0x0c4c7ed0(&UNK_0c51dab5,1000);
  }
  if (iRam20110a24 == 0) {
    iRam20110a24 = FUN_0c9e5048(0x2cd464ec,&UNK_0c51e8d5);
  }
  if (iRam20110a20 == 0) {
    iRam20110a20 = FUN_0c9e5048(0x2cdc3088,&UNK_0c51e8d5);
  }
  FUN_0c45d7bc();
  uVar2 = uRam20110b70;
LAB_0c460366:
  uRam20110b70._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20110b70._0_4_ = (undefined4)uVar2;
  return;
}


