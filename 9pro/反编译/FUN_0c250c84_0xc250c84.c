//  @ 0xc250c84  (thumb)

void FUN_0c250c84(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_1c;
  
  uVar2 = func_0x0c1bf09c();
  func_0x0c1ba638();
  func_0x0c1baf58(uVar2,0x150,0x27d1);
  func_0x0c1bc8b8(uVar2,uRam200ccf40,0xe,0,6);
  uRam200ccfa8 = func_0x0c1deba0(uVar2);
  func_0x0c1c4020(0x2c6ae2ef,&uStack_1c);
  func_0x0c1baf58(uRam200ccfa8,(uStack_1c << 0xb) >> 0x15,uStack_1c >> 0x15);
  func_0x0c1e17d8(uRam200ccfa8,0x2c6ae2ef);
  func_0x0c1bafe2(uRam200ccfa8,2,0);
  FUN_0c250bc8(uVar2,0,param_2);
  uRam200ccfa0 = func_0x0c3bda64(uVar2);
  func_0x0c1baf58(uRam200ccfa0,0x144,0x50);
  func_0x0c3bdaba(uRam200ccfa0,0xff222222);
  func_0x0c433cf8(uRam200ccfa0);
  uVar2 = uRam200ccfa0;
  uVar3 = func_0x0c0645e0(0x2c6ae31e);
  func_0x0c3bdb78(uVar2,uVar3);
  func_0x0c3bdb30(uRam200ccfa0,0xffffffff);
  uVar2 = uRam200ccfa0;
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c3bdb54(uVar2,uVar3);
  if ((short)((*(short *)(iRam200ccfa4 + 0x1a) + 1) - *(short *)(iRam200ccfa4 + 0x16)) < 0x55) {
    uVar3 = 0xfffffffc;
    uVar2 = 5;
    iVar1 = param_1;
  }
  else {
    uVar2 = 0xe;
    uVar3 = 0xe;
    iVar1 = iRam200ccfa4;
  }
  func_0x0c1bc8b8(uRam200ccfa0,iVar1,uVar2,0,uVar3);
  func_0x0c1bbaba(uRam200ccfa0,1);
  func_0x0c1c1158(uRam200ccfa0,&UNK_0c2c8f11,7,param_1);
  return;
}


