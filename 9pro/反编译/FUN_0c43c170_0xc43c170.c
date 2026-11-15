//  @ 0xc43c170  (thumb)

void FUN_0c43c170(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_128;
  undefined2 uStack_124;
  uint uStack_120;
  undefined1 auStack_11c [256];
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68f232,0x2c68a8b2,0x2c76fcbc);
  }
  else {
    if (iRam200c9a5c != 0) {
      func_0x0c06b0e8(4,0x2c76f696,0x2c68a8b2,0x2c76fcbc);
      func_0x0c1d8698(iRam200c9a5c);
      iRam200c9a5c = 0;
    }
    func_0x0c1fa5f0(3);
    func_0x0c4e0974();
    uVar1 = uRam200ca30c;
    if (uRam200ca30c == 0) {
      uRam200ca30c = nuttx_hal_rtc_get_alarm(7,&UNK_0c281905);
      uStack_120 = uVar1;
      func_0x0c4349c0(auStack_11c,0,0xe);
      uStack_128 = uVar1;
      uStack_124 = 0;
      func_0x0c0674b4(0x200ca690,0x2c692cac,&uStack_128,(int)&uStack_128 + 1,(int)&uStack_128 + 2,
                      (int)&uStack_128 + 3,&uStack_124,(int)&uStack_124 + 1);
      func_0x0c068350(&uStack_120,0x12,0x2c76f6c5,uStack_124._1_1_,(undefined1)uStack_124,
                      uStack_128 >> 0x18,uStack_128 >> 0x10 & 0xff,uStack_128 >> 8 & 0xff,
                      uStack_128 & 0xff);
      func_0x0c06b0e8(4,0x2c76f6e3,0x2c68a8b2,0x2c76fd0a,&uStack_120);
    }
    uRam200c9a68 = 0;
    func_0x0c06b0e8(4,0x2c76f711,0x2c68a8b2,0x2c76fcbc,0x217,cRam200c9978);
    if (cRam200c9978 != '\0') {
      cRam200c9978 = '\0';
    }
    uStack_128 = 0x100;
    iVar2 = func_0x0c200bcc(0);
    func_0x0c06b0e8(4,0x2c76f739,0x2c68a8b2,0x2c76fcbc,0x229,iVar2);
    if (iVar2 != 0) {
      func_0x0c4e1d9c();
      func_0x0c3b466c(0x1e0001,0,1);
      func_0x0c200ac0(0);
      uRam200c9a80 = 0;
    }
    uVar3 = func_0x0c4e0878(0x400d,&uStack_120,&uStack_128);
    func_0x0c1c2cf2(param_1);
    uVar4 = func_0x0c0645e0(0x2c68edd4);
    uVar4 = FUN_0c4340b0(param_1,uVar4,0);
    func_0x0c1f01a2(uVar4,0xffffffff);
    func_0x0c1be9ee(param_1,0);
    uVar4 = func_0x0c1bf09c(param_1);
    func_0x0c1baf58(uVar4,0x150,0x27d1);
    func_0x0c1bafe2(uVar4,2,0,0x38);
    func_0x0c1c309a(uVar4,0x30,0);
    func_0x0c1bbaba(uVar4,0x10);
    FUN_0c434f30(uVar4,0);
    func_0x0c1f0074(uVar4,0);
    func_0x0c06b0e8(4,0x2c76f75f,0x2c68a8b2,0x2c76fcbc,uVar3);
    func_0x0c06b0e8(4,0x2c76f77a,0x2c68a8b2,0x2c76fcbc,uStack_128,&uStack_120);
    uVar3 = func_0x0c1bf09c(uVar4);
    func_0x0c1bbaba(uVar3,0x10);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar3,uVar5,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    func_0x0c1c2faa(uVar3,0);
    func_0x0c1c309a(uVar3,0x10,0);
    func_0x0c1baf58(uVar3,0x100);
    func_0x0c06b0e8(4,0x2c68ebbb,0x2c68a8b2,0x2c76fcbc,cRam200c9b80);
    if (cRam200c9b80 != '\0') {
      cRam200c9b80 = '\0';
    }
    uVar5 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar4,uVar5,0);
    func_0x0c1bafe2(uVar3,2,0,0x19);
    uVar5 = func_0x0c1c13ec();
    uVar6 = func_0x0c1c13a8();
    uVar6 = func_0x0c1c9738(uVar3,0xf0,uVar6,uVar5);
    nuttx_hal_rtc_set(uVar6,0xff);
    func_0x0c1bafe2(uVar6,9,0);
    func_0x0c1ca570(uVar6,&uStack_120,uStack_128);
    func_0x0c1c2f9a(uVar6,uVar5,0);
    func_0x0c1c2faa(uVar6,0);
    uVar5 = func_0x0c1debbc(uVar4);
    func_0x0c1b913a(uVar5,0x130);
    func_0x0c1bc8b8(uVar5,uVar3,0xe,0,0x19);
    func_0x0c1c308a(uVar5,2,0);
    func_0x0c2eee14(uVar5,0x200ba28c,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c76f7ab);
    func_0x0c1e3e08(uVar5,uVar3);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar5,uVar3,0);
    uVar3 = func_0x0c1deba0(uVar4);
    func_0x0c1e17d8(uVar3,0x2c76f7bc);
    func_0x0c1bc8b8(uVar3,uVar5,0xe,0,0xc);
    func_0x0c1bba44(uVar3,2);
    func_0x0c1c1158(uVar3,&UNK_0c27ad31,4,param_1);
    uRam200c9a69 = 1;
    uRam200c9a58 = 1;
    func_0x0c2005d4();
    func_0x0c20057c();
    if (iRam200c9b4c != 0) {
      func_0x0c1d8698();
      iRam200c9b4c = 0;
    }
    iRam200c9b4c = func_0x0c1da288(&UNK_0c27dce1,500,0);
    if (iRam200c9a64 != 0) {
      func_0x0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c76fcbc);
      func_0x0c3cc800(iRam200c9a64,2);
      func_0x0c3cbc80(iRam200c9a64,90000);
      func_0x0c3cce14(iRam200c9a64,1);
      func_0x0c3cbcc4(iRam200c9a64,2);
      func_0x0c3cbd10(iRam200c9a64,2);
    }
  }
  return;
}


