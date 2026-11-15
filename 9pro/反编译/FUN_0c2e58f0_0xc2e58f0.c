//  @ 0xc2e58f0  (thumb)

void FUN_0c2e58f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_32 [2];
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  undefined1 auStack_28 [12];
  
  func_0x0c1b9f2c(uRam200bf388,&sStack_2c);
  iVar4 = *(int *)(param_1 + 4);
  uVar6 = *(undefined4 *)(iVar4 + 0x10);
  func_0x0c1ba580(auStack_28,iVar4 + 0x14);
  iVar2 = func_0x0c1d7a9a(auStack_28,&sStack_2c,0x7fff);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c6e794a,0x2c68b4ac,0x2c6e80cb);
    func_0x0c1bba44(uVar6,1);
  }
  else {
    func_0x0c1d8d18(iVar4,&sStack_30,auStack_32);
    sStack_2c = sStack_2c - sStack_30;
    sStack_2a = sStack_2a - sStack_2e;
    if (sStack_2c != 0 || sStack_2a != 0) {
      uVar1 = func_0x0c1d81e6();
      func_0x0c06b0e8(6,0x2c6e795a,0x2c68b4ac,0x2c6e80cb,(int)(short)uVar1);
      if ((short)uVar1 < 0) {
        uVar1 = uVar1 + 0x168;
      }
      uVar5 = (uint)uVar1;
      if (uVar5 - 0x2d < 0x5a) {
        iVar4 = 3;
        iVar2 = iVar4;
      }
      else if (uVar5 - 0x87 < 0x5a) {
        iVar4 = 0;
        iVar2 = 4;
      }
      else if ((uVar5 - 0xe1 & 0xffff) < 0x5a) {
        iVar4 = 1;
        iVar2 = 2;
      }
      else {
        iVar4 = 2;
        iVar2 = 5;
      }
      if ((*(byte *)(param_1 + 8) & 0x7f) == 1) {
        func_0x0c06b0e8(6,0x2c6e7973,0x2c68b4ac,0x2c6e80cb,iVar4);
        func_0x0c1bbaba(uVar6,1);
        if (iVar4 == 0) {
          func_0x0c1baf42(uVar6,0x15,0x88);
          uVar3 = 0x2c6a7f1a;
        }
        else if (iVar4 == 1) {
          func_0x0c1baf42(uVar6,0x37,0x5d);
          uVar3 = 0x2c6a7f3c;
        }
        else if (iVar4 == 2) {
          func_0x0c1baf42(uVar6,0xbb,0x88);
          uVar3 = 0x2c6a7f5c;
        }
        else {
          func_0x0c1baf42(uVar6,0x40,0x11b);
          uVar3 = 0x2c6a7f7f;
        }
        func_0x0c1e17d8(uVar6,uVar3);
      }
      else {
        func_0x0c06b0e8(6,0x2c6e7991,0x2c68b4ac,0x2c6e80cb,iVar4);
        func_0x0c1bba44(uVar6,1);
        iVar4 = func_0x0c1b9f7a(uRam200bf388);
        if (iVar4 == 0) {
          FUN_0c2dfb60(iVar2);
        }
      }
    }
  }
  return;
}


