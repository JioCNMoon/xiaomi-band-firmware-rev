// toPrecision @ 0xc28955c  (thumb)

void toPrecision(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  undefined4 *puStack_34;
  
  if (*(char *)(param_1 + 8) == '\a') {
    if (iRam200ce73c != 0) {
      func_0x0c1c2784();
    }
    iRam200ce73c = func_0x0c3be6a0(uRam200ce70c);
    func_0x0c06b0e8(6,0x2c6c2cc4,0x2c624167,0x2c6c3698);
    uRam200ce643 = 0;
    uRam200ce638 = 0;
    if (iRam200ce738 != 0) {
      func_0x0c1bba44(iRam200ce738,1);
    }
    sVar6 = 0x22;
    func_0x0c1bbaba(iRam200ce73c,1);
    iVar1 = iRam200ce73c;
    do {
      uVar2 = func_0x0c1deba0(iVar1);
      func_0x0c1bafe2(uVar2,1,(int)sVar6,0x16);
      sVar6 = sVar6 + 0x1a;
      func_0x0c1e17d8(uVar2,0x2c6adf25);
      func_0x0c1bba44(uVar2,1);
    } while (sVar6 != 0x126);
    uRam200ce6a0 = func_0x0c1debbc(iRam200ce73c);
    func_0x0c1c308a(uRam200ce6a0,2,0);
    func_0x0c2eee14(uRam200ce6a0,0x200ca520,0xff,0);
    func_0x0c1baf58(uRam200ce6a0,0x130,0x27d1);
    uVar2 = uRam200ce6a0;
    uVar3 = func_0x0c0645e0(0x2c6c0a05);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1e44d8(uRam200ce6a0,3);
    func_0x0c1bc8b8(uRam200ce6a0,iRam200ce73c,2,0,0x18);
    func_0x0c1baf58(iRam200ce73c,0x150,0x1e0);
    uVar2 = func_0x0c1c13a8();
    func_0x0c42f2d8(iRam200ce73c,uVar2);
    uRam200ce148 = func_0x0c3bda64(iRam200ce73c);
    func_0x0c1baf58(uRam200ce148,0x40);
    uVar2 = func_0x0c1c13a8();
    uVar7 = 0;
    func_0x0c3bdaba(uRam200ce148,uVar2);
    uVar8 = 1;
    uVar9 = 0;
    func_0x0c1bc8b8(uRam200ce148,iRam200ce73c,1,0xf6,400);
    func_0x0c3bda96(uRam200ce148,0x2c6ae183);
    func_0x0c1c1158(uRam200ce148,&UNK_0c301d2d,7,0);
    func_0x0c1bba44(uRam200ce148,1);
    func_0x0c1bba44(uRam200ce148,0x4000);
    iVar1 = iRam200ce73c;
    puStack_34 = (undefined4 *)0x2c6aff78;
    while( true ) {
      uVar2 = func_0x0c1d8e0c(iVar1);
      func_0x0c1ba638();
      uVar4 = uVar8 & 0xff;
      if (uVar8 == 10) {
        func_0x0c1c1158(uVar2,&UNK_0c306699,1,0);
        func_0x0c1c1158(uVar2,&UNK_0c306699,8,0);
        iVar5 = 0x74;
      }
      else {
        func_0x0c1c1158(uVar2,&UNK_0c306699,1,0);
        func_0x0c1c1158(uVar2,&UNK_0c306699,8,uVar8);
        iVar5 = (int)(short)(uVar7 * 0x6e + 6);
      }
      func_0x0c1bc8b8(uVar2,iVar1,1,iVar5,(int)(short)(uVar9 * 0x66 + 0x4b));
      func_0x0c1baf58(uVar2,0x68,0x60);
      func_0x0c1bba44(uVar2,0x4000);
      FUN_0c282684(uVar2);
      uVar2 = func_0x0c1debbc(uVar2);
      func_0x0c1c305a(uVar2,uRam200ce75c,0);
      func_0x0c1e3e08(uVar2,*puStack_34);
      func_0x0c1efff6(uVar2);
      if (uVar8 == 10) break;
      uVar8 = uVar8 + 1;
      if (uVar4 % 3 == 0) {
        uVar9 = uVar9 + 1 & 0xff;
        uVar7 = 0;
        puStack_34 = puStack_34 + 1;
      }
      else {
        uVar7 = uVar7 + 1 & 0xff;
        puStack_34 = puStack_34 + 1;
      }
    }
    func_0x0c1bc880(iRam200ce73c);
    uRam200ce658 = 2;
    func_0x0c2513fc(0x200ce7a0,10000,&UNK_0c3087b1);
    func_0x0c1c1158(iRam200ce73c,&UNK_0c30239d,1,0);
  }
  return;
}


