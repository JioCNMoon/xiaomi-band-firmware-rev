//  @ 0xc2628e0  (thumb)

void FUN_0c2628e0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  if (((param_2 != 0) && (9 < *(byte *)(param_2 + 8) - 1)) &&
     (iVar3 = FUN_0c260a58(*(undefined4 *)(param_2 + 0x1c),0x26), iVar3 != 0)) {
    uVar4 = func_0x0c1bf09c(param_1);
    uRam200cd8b0 = uVar4;
    func_0x0c2f3a00();
    func_0x0c1baf58(uVar4,0x130,0x27d1);
    func_0x0c1bafe2(uVar4,5,0,0xffffff95);
    func_0x0c1bbaba(uVar4,0x10);
    iVar3 = func_0x0c1deba0(uVar4);
    func_0x0c1e17d8(iVar3,0x2c6b55d4);
    uVar5 = func_0x0c1debbc(uVar4);
    uStack_60 = 0;
    func_0x0c4349c0(auStack_5c,0,0x3c);
    FUN_0c2627f0(*(undefined4 *)(param_2 + 0x1c),0x26,&uStack_60,0x40);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      func_0x0c1e3e08(uVar5,&uStack_60);
      func_0x0c1c30aa(uVar5,1,0);
    }
    else {
      func_0x0c1e3e08(uVar5,&uStack_60);
    }
    uVar6 = func_0x0c2f3b20(0x200ca520);
    uVar11 = 0;
    func_0x0c1c305a(uVar5,uVar6,0);
    func_0x0c1c303a(uVar5,0xff999999,0);
    func_0x0c1e44d8(uVar5,1);
    uStack_64 = 0;
    uVar6 = func_0x0c1ba7f6(uVar5,0);
    uVar7 = func_0x0c1ba802(uVar5,0);
    uVar8 = func_0x0c1ba810(uVar5,0);
    func_0x0c1d9f40(&uStack_64,&uStack_60,uVar6,uVar7,uVar8,0x1fff,0);
    uVar9 = uStack_64 & 0xffff;
    uVar1 = *(ushort *)(iVar3 + 0x2c);
    uVar12 = (uint)uVar1;
    if (uVar12 + uVar9 < 0x130) {
      uVar11 = ((0x130 - uVar12) - uVar9) * 0x8000 >> 0x10;
    }
    if ((0xa7 < uVar9) && ((cRam200c9008 == '\t' || (cRam200c9008 == '\x11')))) {
      uVar11 = (int)(0x150 - (uVar12 + uVar9)) / 2 + 0xfU & 0xffff;
    }
    func_0x0c06b0e8(6,0x2c6b5603,0x2c6bf31a,0x2c6b6f79,uVar12,uVar9,uVar11);
    sVar2 = (short)uVar11;
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      func_0x0c1bafe2(iVar3,7,(int)(short)((0x141 - uVar1) - sVar2),0);
      func_0x0c1bc8b8(uVar5,iVar3,0x11,0,0);
    }
    else {
      func_0x0c1bafe2(iVar3,7,(int)sVar2,0);
      func_0x0c1bafe2(uVar5,7,(int)(short)(uVar1 + sVar2),0);
    }
    iVar10 = (int)uStack_64._2_2_;
    if ((int)uStack_64._2_2_ < (int)*(short *)(iVar3 + 0x2e)) {
      iVar10 = (int)*(short *)(iVar3 + 0x2e);
    }
    func_0x0c1b916c(uVar4,iVar10);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      func_0x0c1b913a(uVar5,0x27d1);
    }
    else {
      func_0x0c1baf58(uVar5,(int)(short)(0x130 - uVar1),iVar10);
    }
  }
  return;
}


