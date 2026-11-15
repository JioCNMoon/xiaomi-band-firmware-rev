//  @ 0xc2b0c9c  (thumb)

void FUN_0c2b0c9c(void)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte abStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  ushort uStack_88;
  undefined2 uStack_86;
  undefined2 auStack_84 [2];
  undefined4 uStack_80;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_38;
  
  if (puRam200ba298 == (undefined4 *)0x0) {
    return;
  }
  iRam200cf2cc = iRam200cf2cc + -1;
  if (0 < iRam200cf2cc) {
    func_0x0c1e4450(puRam200ba298[5],0x2c7af0ac);
    puStack_60 = (undefined *)0x0;
    uStack_5c = 0;
    uStack_64 = 0x14;
    func_0x0c3ddc68(&uStack_64);
    return;
  }
  *(byte *)(iRam200cf450 + 0x14) = *(byte *)(iRam200cf450 + 0x14) | 1;
  func_0x0c2ea340(abStack_98,7);
  uVar6 = (uint)abStack_98[0];
  uVar8 = uVar6;
  func_0x0c06b0e8(6,0x2c6d41cb,0x2c6d2b51,0x2c6d4f65,uVar6);
  if (uVar6 != 1) {
    uRam200cf441 = 10;
    FUN_0c2b0860(0);
    return;
  }
  func_0x0c1c2cf2(*puRam200ba298);
  func_0x0c06b0e8(6,0x2c6d41e0,0x2c6d2b51,0x2c6d4edc,uVar8);
  uRam200cf434 = 2;
  FUN_0c2addb8();
  puVar3 = puRam200ba298;
  uVar5 = func_0x0c3b64cc(*puRam200ba298);
  puVar3[10] = uVar5;
  func_0x0c1bafe2(puRam200ba298[10],2,4,0x43);
  func_0x0c4349c0(auStack_84,0,0x20);
  uStack_86 = 0x1e;
  uStack_90 = 0x2c6d41f8;
  uStack_8c = 0x2c6ae8cd;
  uStack_80 = 0xffffffff;
  auStack_84[0] = 0x50;
  uStack_88 = (ushort)abStack_98[0];
  func_0x0c3b6500(puRam200ba298[10],&uStack_90,1);
  func_0x0c472374(puRam200ba298[10]);
  puVar3 = puRam200ba298;
  uVar5 = func_0x0c1debbc(*puRam200ba298);
  puVar4 = puRam200ba298;
  puVar3[8] = uVar5;
  uVar7 = puVar4[8];
  uVar5 = func_0x0c2f3b20(0x200cd974);
  func_0x0c1c305a(uVar7,uVar5,0);
  func_0x0c1b913a(puRam200ba298[8],0x130);
  func_0x0c1bc8b8(puRam200ba298[8],puRam200ba298[10],0xe,0,0x14);
  func_0x0c1c308a(puRam200ba298[8],2,0);
  uVar7 = puRam200ba298[8];
  uVar5 = func_0x0c0645e0(0x2c6d4219);
  func_0x0c1e3e08(uVar7,uVar5);
  puVar3 = puRam200ba298;
  uVar5 = func_0x0c3c8430(*puRam200ba298);
  puVar4 = puRam200ba298;
  puVar3[7] = uVar5;
  func_0x0c1baf58(puVar4[7],0x92,10);
  func_0x0c1baf42(puRam200ba298[7],0x5e,0x167);
  func_0x0c1dbc78(puRam200ba298[7],0,100);
  func_0x0c1dbc38(puRam200ba298[7],0);
  func_0x0c1c2f3a(puRam200ba298[7],0xff146760,0);
  func_0x0c1c2f3a(puRam200ba298[7],0xff0ddbca,0x20000);
  puVar3 = puRam200ba298;
  uVar5 = func_0x0c1debbc(*puRam200ba298);
  puVar3[9] = uVar5;
  func_0x0c2eee14(puRam200ba298[9],0x200ca520,0x99,0);
  func_0x0c1b913a(puRam200ba298[9],0x130);
  func_0x0c1c308a(puRam200ba298[9],2,0);
  uVar7 = puRam200ba298[9];
  uVar5 = func_0x0c0645e0(0x2c6d4111);
  func_0x0c1e3e08(uVar7,uVar5);
  func_0x0c1bc880(puRam200ba298[8]);
  func_0x0c1bc880(puRam200ba298[9]);
  sVar1 = (*(short *)(puRam200ba298[8] + 0x1a) + 1) - *(short *)(puRam200ba298[8] + 0x16);
  sVar2 = (*(short *)(puRam200ba298[9] + 0x1a) + 1) - *(short *)(puRam200ba298[9] + 0x16);
  if (sVar1 == 0x80) {
    if (sVar2 == 0x6f) {
      func_0x0c1bafe2(puRam200ba298[10],2,0,8);
      func_0x0c1bc8b8(puRam200ba298[8],puRam200ba298[10],0xe,0,0);
      uVar5 = 0x158;
    }
    else {
      func_0x0c1bafe2(puRam200ba298[10],2,0,0x1a);
      func_0x0c1bc8b8(puRam200ba298[8],puRam200ba298[10],0xe,0,0);
      uVar5 = 0x16a;
    }
  }
  else {
    if ((sVar1 != 0x40) || (sVar2 != 0x6f)) goto LAB_0c2b0eba;
    func_0x0c1bafe2(puRam200ba298[10],2,0,0x1c);
    func_0x0c1bc8b8(puRam200ba298[8],puRam200ba298[10],0xe,0,0x14);
    uVar5 = 0x140;
  }
  func_0x0c1baf42(puRam200ba298[7],0x5e,uVar5);
LAB_0c2b0eba:
  uVar7 = puRam200ba298[9];
  uVar5 = func_0x0c0645e0(0x2c6d3171);
  func_0x0c1e3e08(uVar7,uVar5);
  func_0x0c1bc8b8(puRam200ba298[9],puRam200ba298[7],0xe,0,8);
  func_0x0c1d9218(&uStack_64);
  uStack_38 = 60000;
  uStack_64 = puRam200ba298[7];
  puStack_60 = &UNK_0c32b3bd;
  puStack_58 = &UNK_0c330861;
  func_0x0c1dbb58(&uStack_64);
  return;
}


