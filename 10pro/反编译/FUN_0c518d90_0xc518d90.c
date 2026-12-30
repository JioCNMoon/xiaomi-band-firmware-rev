// FUN_0c518d90 @ 0xc518d90  (thumb)

void FUN_0c518d90(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int unaff_r6;
  undefined4 *puVar6;
  int unaff_r7;
  undefined1 unaff_r9;
  undefined2 unaff_r11;
  
  *(short *)(unaff_r7 + 0xc) = (short)unaff_r4;
  uRam00000041 = (uint)param_4 >> 0x11;
  iRam0000003d = param_2;
  *(short *)(param_2 + 4) = (short)param_2;
  *(short *)(param_2 + 0x2c) = (short)unaff_r4;
  if (unaff_r4 < 0xbc) {
    func_0x0c4c82e0(*param_4,*(undefined4 *)(unaff_r7 + 0x48),0x20000);
    func_0x0c4c8a98(uRam20118130,0x12,0x20000);
    func_0x0c4c80c8(uRam20118130);
    func_0x0c4c92f8(uRam20118130,0xff,0x20000);
    func_0x0c4c9188(uRam20118130,3,0xfffffffa,6);
    uRam2011812c = func_0x0c4c80d0();
    func_0x0c4c8628(uRam2011812c,0x12,0x160);
    func_0x0c4c83f8(uRam2011812c);
    *(undefined2 *)(unaff_r7 + 0x44) = unaff_r11;
    *(undefined1 *)(unaff_r7 + 0x46) = unaff_r9;
    func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x44));
    puVar6 = (undefined4 *)0x2011812c;
  }
  else {
    *(undefined2 *)(unaff_r7 + 8) = 0x11;
    unaff_r4 = ~(uint)param_4;
    uVar1 = (undefined2)unaff_r4;
    *(undefined2 *)(unaff_r6 + 8) = uVar1;
    *(undefined2 *)(unaff_r6 + 8) = 0x11;
    *(undefined2 *)(((uint)param_4 >> 0x11) + 8) = uVar1;
    *(undefined2 *)(unaff_r7 + 8) = uVar1;
    puVar6 = param_4;
  }
  func_0x0c4c8500(*puVar6,0x13);
  func_0x0c4c9160(uRam2011812c);
  func_0x0c4c83f8(uRam2011812c,0xff,0x20000);
  *(undefined2 *)(unaff_r7 + 0x40) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x42) = unaff_r9;
  func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x40),0x20000);
  func_0x0c4c8500(uRam2011812c,0x13,0x20000);
  func_0x0c4c9160(uRam2011812c);
  func_0x0c4c9188(uRam2011812c,8,0xfffffffa,unaff_r4);
  uRam20118128 = func_0x0c4c8138();
  func_0x0c4c8628(uRam20118128,0x80);
  func_0x0c4c9428(0,0x42b40000,uRam20118128);
  func_0x0c4c7ef8(uRam20118128,unaff_r4,0x30000);
  func_0x0c4c91b0(uRam20118128,2);
  *(undefined2 *)(unaff_r7 + 0x3c) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x3e) = unaff_r9;
  func_0x0c4c82e0(uRam20118128,*(undefined4 *)(unaff_r7 + 0x3c),unaff_r4);
  func_0x0c4c8a98(uRam20118128,0x12,unaff_r4);
  func_0x0c4c80c8(uRam20118128);
  func_0x0c4c92f8(uRam20118128,unaff_r4,unaff_r4);
  *(undefined2 *)(unaff_r7 + 0x38) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x3a) = unaff_r9;
  func_0x0c4c82e0(uRam20118128,*(undefined4 *)(unaff_r7 + 0x38),0x20000);
  func_0x0c4c8a98(uRam20118128,0x12,0x20000);
  func_0x0c4c80c8(uRam20118128);
  func_0x0c4c92f8(uRam20118128,0xff,0x20000);
  func_0x0c4c9188(uRam20118128,6,0xfffffffa,0xfffffffb);
  uRam20118124 = func_0x0c4c80d0();
  func_0x0c4c8628(uRam20118124,0xd2,0x13);
  func_0x0c4c83f8(uRam20118124,unaff_r4,unaff_r4);
  *(undefined2 *)(unaff_r7 + 0x34) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x36) = unaff_r9;
  func_0x0c4c8cb8(uRam20118124,*(undefined4 *)(unaff_r7 + 0x34),unaff_r4);
  func_0x0c4c8500(uRam20118124,unaff_r4,unaff_r4);
  func_0x0c4c9160(uRam20118124);
  *(undefined2 *)(unaff_r7 + 0x30) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x32) = unaff_r9;
  func_0x0c4c8cb8(uRam20118124,*(undefined4 *)(unaff_r7 + 0x30),0x20000);
  func_0x0c4c8500(uRam20118124,0x12,0x20000);
  func_0x0c4c9160(uRam20118124);
  func_0x0c4c9188(uRam20118124,5,unaff_r4,0xfffffffc);
  uRam20118120 = func_0x0c4c8138();
  func_0x0c4c8628(uRam20118120,0x80);
  func_0x0c4c8618(uRam20118120,0x5a);
  func_0x0c4c9428(0,0x42b40000,uRam20118120);
  func_0x0c4c7ef8(uRam20118120,unaff_r4,0x30000);
  func_0x0c4c91b0(uRam20118120,2);
  *(undefined2 *)(unaff_r7 + 0x2c) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x2e) = unaff_r9;
  func_0x0c4c82e0(uRam20118120,*(undefined4 *)(unaff_r7 + 0x2c),unaff_r4);
  func_0x0c4c8a98(uRam20118120,0x12,unaff_r4);
  func_0x0c4c80c8(uRam20118120);
  func_0x0c4c92f8(uRam20118120,unaff_r4,unaff_r4);
  *(undefined2 *)(unaff_r7 + 0x28) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x2a) = unaff_r9;
  func_0x0c4c82e0(uRam20118120,*(undefined4 *)(unaff_r7 + 0x28),0x20000);
  func_0x0c4c8a98(uRam20118120,0x12,0x20000);
  func_0x0c4c80c8(uRam20118120);
  func_0x0c4c92f8(uRam20118120,0xff,0x20000);
  func_0x0c4c9188(uRam20118120,4,6,0xfffffffb);
  uRam2011811c = func_0x0c4c80d0();
  func_0x0c4c8628(uRam2011811c,0x12,0x160);
  func_0x0c4c83f8(uRam2011811c,unaff_r4,unaff_r4);
  *(undefined2 *)(unaff_r7 + 0x24) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x26) = unaff_r9;
  func_0x0c4c8cb8(uRam2011811c,*(undefined4 *)(unaff_r7 + 0x24),unaff_r4);
  func_0x0c4c8500(uRam2011811c,0x13,unaff_r4);
  func_0x0c4c9160(uRam2011811c,unaff_r4,unaff_r4);
  func_0x0c4c83f8(uRam2011811c,0xff,0x20000);
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x22) = unaff_r9;
  func_0x0c4c8cb8(uRam2011811c,*(undefined4 *)(unaff_r7 + 0x20),0x20000);
  func_0x0c4c8500(uRam2011811c,0x13,0x20000);
  func_0x0c4c9160(uRam2011811c,unaff_r4,0x20000);
  func_0x0c4c9188(uRam2011811c,7,6,unaff_r4);
  uRam20118118 = func_0x0c4c8138();
  func_0x0c4c8628(uRam20118118,0x80);
  func_0x0c4c8618(uRam20118118,0xb4);
  func_0x0c4c9428(0,0x42b40000,uRam20118118);
  func_0x0c4c7ef8(uRam20118118,unaff_r4,0x30000);
  func_0x0c4c91b0(uRam20118118,2);
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x1e) = unaff_r9;
  func_0x0c4c82e0(uRam20118118,*(undefined4 *)(unaff_r7 + 0x1c),unaff_r4);
  func_0x0c4c8a98(uRam20118118,0x12,unaff_r4);
  func_0x0c4c80c8(uRam20118118);
  func_0x0c4c92f8(uRam20118118,unaff_r4,unaff_r4);
  *(undefined2 *)(unaff_r7 + 0x18) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r9;
  func_0x0c4c82e0(uRam20118118,*(undefined4 *)(unaff_r7 + 0x18),0x20000);
  func_0x0c4c8a98(uRam20118118,0x12,0x20000);
  func_0x0c4c80c8(uRam20118118);
  func_0x0c4c92f8(uRam20118118,0xff,0x20000);
  func_0x0c4c9188(uRam20118118);
  uRam20118114 = func_0x0c4c80d0();
  func_0x0c4c8628(uRam20118114,0x66,0x12);
  func_0x0c4c83f8(uRam20118114,unaff_r4,unaff_r4);
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x16) = unaff_r9;
  func_0x0c4c8cb8(uRam20118114,*(undefined4 *)(unaff_r7 + 0x14),unaff_r4);
  func_0x0c4c8500(uRam20118114,0x12,unaff_r4);
  *(undefined2 *)(unaff_r7 + 0x10) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x12) = unaff_r9;
  func_0x0c4c8cb8(uRam20118114,*(undefined4 *)(unaff_r7 + 0x10),0x20000);
  func_0x0c4c8500(uRam20118114,0x12,0x20000);
  func_0x0c4c83f8(uRam20118114,0xff,0x20000);
  uVar4 = uRam20118114;
  func_0x0c4c93a8();
  func_0x0c4c86f8();
  func_0x0c4c9188(uVar4);
  func_0x0c4c8960(uRam20118134);
  func_0x0c4c8960(uRam20118130);
  func_0x0c4c8960(uRam2011812c);
  func_0x0c4c8960(uRam20118128);
  func_0x0c4c8960(uRam20118124);
  func_0x0c4c8960(uRam20118120);
  func_0x0c4c8960(uRam2011811c);
  func_0x0c4c8960(uRam20118118);
  func_0x0c4c8960(uRam20118114);
  func_0x0c4c8960(uRam20118134,0x4000);
  func_0x0c4c8960(uRam20118130,0x4000);
  func_0x0c4c8960(uRam2011812c,0x4000);
  func_0x0c4c8960(uRam20118128,0x4000);
  func_0x0c4c8960(uRam20118124,0x4000);
  func_0x0c4c8960(uRam20118120,0x4000);
  func_0x0c4c8960(uRam2011811c,0x4000);
  func_0x0c4c8960(uRam20118118,0x4000);
  func_0x0c4c8960(uRam20118114,0x4000);
  uRam20117a88 = func_0x0c4c8d58();
  func_0x0c4c9188(uRam20117a88,2,unaff_r4,unaff_r4);
  func_0x0c4c7fa0(uRam20117a88,0x2cba9638);
  func_0x0c4c8960(uRam20117a88,0x4000);
  func_0x0c4c7fa0(uRam20118138,0x2cbc43dc);
  puVar6 = (undefined4 *)(unaff_r7 + 0x74);
  func_0x0c4c7fa0(uRam20117a88,0x2cba9638);
  readjust_scroll(puVar6,10);
  uRam20117a80 = *puVar6;
  uRam20117a84 = *(undefined4 *)(unaff_r7 + 0x78);
  if (*(char *)(unaff_r7 + 0x74) == '\x01') {
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
    func_0x0c4c9188(uVar2,2,unaff_r4,0xa9);
    func_0x0c4c8830(uVar2,2,unaff_r4);
    FUN_0c3ff898(uVar2,0x2010d1e0,0xff,unaff_r4);
    func_0x0c4c8960(uVar2,0x4000);
    uRam2011808c = uVar2;
    iVar3 = FUN_0c3fb834();
  }
  else {
    uVar2 = FUN_0c9a5590(*(undefined4 *)(unaff_r7 + 4),unaff_r4);
    FUN_0c9a55ac(uVar2,0x2cb8bb7c);
    func_0x0c4c8628(uVar2,0xdc,0x5f);
    func_0x0c4c9188(uVar2,2,unaff_r4,0xa9);
    func_0x0c4c8830(uVar2,2,unaff_r4);
    FUN_0c3ff898(uVar2,0x2010d1e0,0xff,unaff_r4);
    func_0x0c4c8960(uVar2,0x4000);
    uRam2011808c = unaff_r4;
    iVar3 = FUN_0c3fb834();
  }
  if (iVar3 != 0) {
    func_0x0c4c9160(uVar2,unaff_r4,unaff_r4);
  }
  uVar4 = func_0x0c4c81e0();
  func_0x0c4c8770(uVar4,0);
  func_0x0c4c83f8(uVar4,0);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  func_0x0c4c91b0(uVar4,0x10);
  func_0x0c4c8628(uVar4,0x5d,0x30);
  func_0x0c4c9188(uVar4,2,0,0x108);
  func_0x0c4c8960(uVar4,0x4000);
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 0x12) {
    func_0x0c4c9160(uVar4,0);
  }
  else {
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 8) {
      func_0x0c4c9160(uVar4,1,0);
    }
  }
  uVar4 = func_0x0c4c8f30(uVar4);
  func_0x0c4c9188(uVar4,9,0);
  FwErrCode(uVar4,0);
  func_0x0c4c8960(uVar4,0x4000);
  uRam20118090 = uVar4;
  uRam20118098 = func_0x0c4c8f30();
  func_0x0c4c8628(uRam20118098,0x110,0x200007d1);
  func_0x0c4c8bf8(uRam20118098,0);
  func_0x0c4c8ef0(uRam20118098,uVar4,0xe,0);
  FwRetryCnt(uRam20118098,0);
  *(undefined1 *)(unaff_r7 + 0xe) = 0;
  *(undefined2 *)(unaff_r7 + 0xc) = 0xf67b;
  func_0x0c4c8a70(uRam20118098,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c8830(uRam20118098,2,0);
  uVar4 = uRam20118098;
  uVar5 = FUN_0c125c38(0x2cbc4704);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8960(uRam20118098,0x4000);
  if (cRam2011808a != '\0') {
    FUN_0c5168a4();
  }
  *(undefined **)(unaff_r7 + 0x74) = &UNK_0ca4621d;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x7c) = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  *(undefined **)(unaff_r7 + 0x68) = &UNK_0ca461f1;
  FUN_0c9b6868(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x68,puVar6);
  iRam20117b08 = FUN_0c9ae7d4(6,0x2cbc4350);
  if (iRam20117b08 != 0) {
    FUN_0c9ae9dc();
  }
  if (cRam20117a91 == '\0') {
    FUN_0c21bd0c(uRam20125700);
    if (cRam20117a90 == '\0') {
      FUN_0c223b84(0x20117fe0,&UNK_0c5d6425,5000,0);
    }
    cRam20117a90 = '\x01';
  }
  else {
    cRam20117a91 = '\0';
  }
  if ((uint)param_4 >> 0x11 != 0) {
    FUN_0c9dad88(0x22);
  }
  return;
}


