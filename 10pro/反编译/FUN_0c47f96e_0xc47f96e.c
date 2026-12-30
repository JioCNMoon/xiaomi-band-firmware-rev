// FUN_0c47f96e @ 0xc47f96e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47f96e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  puRam201115a4 = (undefined4 *)func_0x0c4c7a40(0x28);
  if (puRam201115a4 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cba4f14,0x2cb8629c,0x2cd23454);
    return;
  }
  func_0x0c4c8420(param_2,0x150);
  func_0x0c4c9520(puRam201115a4,0,0x28);
  puRam201115a4[4] = param_2;
  func_0x0c4c84c8(param_2,0);
  puVar9 = puRam201115a4;
  uVar3 = FUN_0c47e2b4();
  puVar9[6] = uVar3;
  puVar9 = (undefined4 *)puRam201115a4[6];
  FUN_0c130d20(4,0x2cba4f50,0x2cba48a8,0x2cd23454,puVar9[0x10],puVar9[1],*puVar9,
               *(undefined1 *)(puVar9 + 0x11));
  uVar3 = FUN_0c125c38(0x2cba4f00);
  uVar3 = FUN_0c9a7260(param_2,uVar3,1,0,0);
  FUN_0c40a9a4(uVar3,0xffffff);
  func_0x0c4c80e8(uVar3,0x3a);
  puVar9 = (undefined4 *)puRam201115a4[6];
  if ((puVar9[0x10] == 4) || (*(char *)(puVar9 + 0x11) != '\0')) {
    uStack_74 = *puVar9;
    uVar8 = puVar9[1];
  }
  else {
    uStack_60 = FUN_0c131664();
    FUN_0c1349ac(&uStack_60,&uStack_54);
    uStack_74 = uStack_50;
    uVar8 = uStack_4c;
  }
  puVar9 = puRam201115a4;
  uVar3 = FUN_0c125c38(0x2cb8a3e8);
  puVar9[7] = uVar3;
  puVar9 = puRam201115a4;
  uVar3 = FUN_0c125c38(0x2cb8a3dc);
  puVar9[8] = uVar3;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = (uint)uStack_4c._2_2_ << 0x10;
  ROW_REVERSE(&uStack_54);
  uStack_4c._0_2_ = (ushort)(byte)uStack_4c;
  iVar4 = func_0x0c4c9518(&uStack_54,0x2cb86344);
  if ((((iVar4 == 0) || (iVar4 = func_0x0c4c9518(&uStack_54,0x2cb8634c), iVar4 == 0)) ||
      (iVar4 = func_0x0c4c9518(&uStack_54,0x2cb8633c), iVar4 == 0)) ||
     (iVar4 = func_0x0c4c9518(&uStack_54,0x2cb89ab8), iVar4 == 0)) {
    cRam200d16b8 = true;
  }
  else {
    iVar4 = func_0x0c4c9518(&uStack_54,0x2cb89af8);
    cRam200d16b8 = iVar4 == 0;
  }
  readjust_scroll(&uStack_60,10);
  puVar9 = puRam201115a4;
  uVar2 = (uint)uStack_60;
  *(undefined1 *)(puRam201115a4 + 9) = (undefined1)uStack_60;
  if ((uVar2 & 0xff) == 1) {
    uVar3 = FUN_0c9a7834(param_2);
    puVar1 = puRam201115a4;
    puVar9[3] = uVar3;
    func_0x0c4c8248(puVar1[3],0x10,0);
    func_0x0c4c8420(puRam201115a4[3],0x78);
    func_0x0c4c80e8(puRam201115a4[3],0xf2);
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 0x20) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x1f)) {
      FUN_0c3ff898(puRam201115a4[3],0x2010cfdc,0xff,0);
    }
    else {
      FUN_0c3ff898(puRam201115a4[3],0x2010d0a8,0xff,0);
    }
    FUN_0c9a7850(puRam201115a4[3],0);
    FUN_0c9a7a08(puRam201115a4[3],3);
    FUN_0c9a7b8c(puRam201115a4[3],puRam201115a4 + 7,2);
    if (uVar8 == 0) {
      uVar7 = 0xb;
      uVar3 = 0;
    }
    else {
      uVar7 = uVar8 - 0xd;
      if (uVar7 < 0xb) {
        uVar3 = 1;
      }
      else if (uVar8 == 0xc) {
        uVar7 = 0xb;
        uVar3 = 1;
      }
      else if (uVar8 == 0x18) {
        uVar7 = 0xb;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        uVar7 = uVar8 - 1;
      }
    }
    FUN_0c9a7cb8(puRam201115a4[3],uVar3);
    func_0x0c4c9570(puRam201115a4[3],&UNK_0c53f5a1);
    func_0x0c4c83f0(puRam201115a4[3],&UNK_0c53f5a1,0);
    if (cRam200d16b8 == '\0') {
      iVar4 = FUN_0c3fb858();
      if ((iVar4 == 0xe) || (iVar4 = FUN_0c3fb858(), iVar4 == 0xf)) {
        func_0x0c4c9188(puRam201115a4[3],7,0xd7,0xffffffff);
      }
      else {
        func_0x0c4c9188(puRam201115a4[3],7,0xe2,0xffffffff);
        iVar4 = FUN_0c3fb858();
        if ((iVar4 == 0x20) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x1f)) {
          FUN_0c3ff898(puRam201115a4[3],0x2010cfdc,0xff,0);
        }
        else {
          FUN_0c3ff898(puRam201115a4[3],0x2010d0a8,0xff,0);
        }
      }
    }
    else {
      func_0x0c4c9188(puRam201115a4[3],7,8,0xffffffff);
    }
    if (cRam200d16b8 == '\0') {
      uStack_7c = 0;
    }
    else {
      uStack_7c = 0x6d;
    }
    uVar3 = Keyboard(0x2010d0fc);
    if (cRam200d16b8 == '\0') {
      uStack_78 = 0x6f;
    }
    else {
      uStack_78 = 0xda;
    }
    Keyboard(0x2010d0fc);
    puVar9 = puRam201115a4;
    uVar5 = FUN_0c9a7834(param_2);
    *puVar9 = uVar5;
    func_0x0c4c8420(*puRam201115a4,0x78);
    func_0x0c4c8e78(*puRam201115a4,uVar3,0);
    FUN_0c9a7ca8(*puRam201115a4,0);
    uVar5 = 1;
    uVar6 = 0xc;
  }
  else {
    uVar3 = Keyboard(0x2010d0fc);
    Keyboard(0x2010d0fc);
    puVar9 = puRam201115a4;
    uVar5 = FUN_0c9a7834(param_2);
    *puVar9 = uVar5;
    func_0x0c4c8420(*puRam201115a4,0x78);
    func_0x0c4c8e78(*puRam201115a4,uVar3,0);
    uVar5 = 0;
    uStack_7c = 0x2f;
    uStack_78 = 0xac;
    uVar6 = 0x17;
    uVar7 = uVar8;
  }
  FUN_0c9a7d70(*puRam201115a4,6);
  FUN_0c9a7a08(*puRam201115a4,3);
  FUN_0c9a7a80(*puRam201115a4,uVar5,uVar6,1);
  func_0x0c4c9188(*puRam201115a4,1,uStack_7c,0x7c);
  FUN_0c9a7cb8(*puRam201115a4,uVar7);
  func_0x0c4c9570(*puRam201115a4,&UNK_0c53f5a1);
  func_0x0c4c83f0(*puRam201115a4,&UNK_0c53f5a1,0);
  puVar9 = puRam201115a4;
  uRam2011159d = 0;
  uVar5 = FUN_0c9a7834(param_2);
  puVar1 = puRam201115a4;
  puVar9[1] = uVar5;
  func_0x0c4c8420(puVar1[1],0x78);
  func_0x0c4c8e78(puRam201115a4[1],uVar3,0);
  FUN_0c9a7d70(puRam201115a4[1],6);
  FUN_0c9a7a08(puRam201115a4[1],3);
  FUN_0c9a7a80(puRam201115a4[1],0,0x3b,1);
  func_0x0c4c8ef0(puRam201115a4[1],param_2,1,uStack_78,0x7c);
  FUN_0c9a7cb8(puRam201115a4[1],uStack_74);
  func_0x0c4c9570(puRam201115a4[1],&UNK_0c53f5a1);
  func_0x0c4c83f0(puRam201115a4[1],&UNK_0c53f5a1,0,0);
  uRam2011159e = 0;
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar3,0x2cba4f98);
  func_0x0c4c7c08(uVar3,10,0x79);
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar3,0x2cba4fbc);
  func_0x0c4c7c08(uVar3,10,0x144);
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar3,0x2cba4f98);
  func_0x0c4c7c08(uVar3,0xaa,0x79);
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar3,0x2cba4fbc);
  func_0x0c4c7c08(uVar3,0xaa,0x144);
  uVar3 = func_0x0c4c8f30(param_2);
  func_0x0c4c9490(uVar3,0x2cb343d8);
  if ((uVar2 & 0xff) == 1) {
    if (cRam200d16b8 == '\0') {
      func_0x0c4c9188(uVar3,7,0x66);
    }
    else {
      func_0x0c4c9188(uVar3,7,0xd3,0);
    }
  }
  else {
    func_0x0c4c9188(uVar3,7,0x9f,0xffffffff);
  }
  uVar5 = Keyboard(0x2010d2e8);
  func_0x0c4c8e78(uVar3,uVar5,0);
  func_0x0c4c8da0(uVar3,0xff,0);
  puVar9 = puRam201115a4;
  uVar3 = func_0x0c4c8f30(param_2);
  puVar9[5] = uVar3;
  uVar5 = puRam201115a4[5];
  uVar3 = FUN_0c125c38(uRam2cd1a730);
  func_0x0c4c9490(uVar5,uVar3);
  uVar5 = puRam201115a4[5];
  uVar3 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar5,uVar3,0);
  func_0x0c4c9188(puRam201115a4[5],2,0,0x52);
  func_0x0c4c8a70(puRam201115a4[5],0x4788ff,0);
  func_0x0c4c8960(puRam201115a4[5],1);
  puVar9 = puRam201115a4;
  uVar3 = FUN_0c47e644(param_2,0,1,3,0);
  puVar1 = puRam201115a4;
  puVar9[2] = uVar3;
  func_0x0c4c9188(puVar1[2],5,0,0xfffffffc);
  func_0x0c4c83f0(puRam201115a4[2],&UNK_0c53f751,7);
  *(undefined4 **)(param_4 + 0x3c) = puRam201115a4;
  uRam201115a0 = FUN_0c981450(_FUN_0c47ffb4,&UNK_0c53f531,0,0);
  return;
}


