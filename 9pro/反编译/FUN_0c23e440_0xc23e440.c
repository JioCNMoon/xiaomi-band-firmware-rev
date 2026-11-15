//  @ 0xc23e440  (thumb)

void FUN_0c23e440(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_32 [2];
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  undefined1 auStack_28 [12];
  
  func_0x0c1b9f2c(uRam200bf388,&sStack_2c);
  iVar6 = *(int *)(param_1 + 4);
  func_0x0c1ba580(auStack_28,iVar6 + 0x14);
  iVar2 = func_0x0c1d7a9a(auStack_28,&sStack_2c,0x7fff);
  if (iVar2 != 0) {
    func_0x0c1d8d18(iVar6,&sStack_30,auStack_32);
    sStack_2c = sStack_2c - sStack_30;
    sStack_2a = sStack_2a - sStack_2e;
    if (sStack_2c != 0 || sStack_2a != 0) {
      uVar1 = func_0x0c1d81e6();
      iVar3 = (int)(short)uVar1;
      iVar2 = iVar3;
      func_0x0c06b0e8(6,0x2c6a7ed1,0x2c68b399,0x2c6a8149,iVar3);
      if (iVar3 < 0) {
        uVar1 = uVar1 + 0x168;
      }
      uVar4 = (uint)uVar1;
      if (uVar4 - 0x2d < 0x5a) {
        uVar7 = 3;
        iVar3 = 3;
      }
      else if (uVar4 - 0x87 < 0x5a) {
        uVar7 = 4;
        iVar3 = 0;
      }
      else if ((uVar4 - 0xe1 & 0xffff) < 0x5a) {
        uVar7 = 2;
        iVar3 = 1;
      }
      else {
        uVar7 = 5;
        iVar3 = 2;
      }
      uVar5 = *(undefined4 *)(iVar6 + 0x10);
      if ((*(byte *)(param_1 + 8) & 0x7f) == 1) {
        func_0x0c06b0e8(6,0x2c6a7ee6,0x2c68b399,0x2c6a8149,iVar2);
        func_0x0c06b0e8(3,0x2c6a7f00,0x2c68b399,0x2c6a8149);
        func_0x0c1bbaba(uVar5,1);
        if (iVar3 == 0) {
          func_0x0c1baf42(uVar5,0x15,0x88);
          uVar7 = 0x2c6a7f1a;
        }
        else if (iVar3 == 1) {
          func_0x0c1baf42(uVar5,0x37,0x5d);
          uVar7 = 0x2c6a7f3c;
        }
        else if (iVar3 == 2) {
          func_0x0c1baf42(uVar5,0xbb,0x88);
          uVar7 = 0x2c6a7f5c;
        }
        else {
          func_0x0c1baf42(uVar5,0x40,0x11b);
          uVar7 = 0x2c6a7f7f;
        }
        func_0x0c1e17d8(uVar5,uVar7);
      }
      else {
        func_0x0c06b0e8(6,0x2c6a7fa1,0x2c68b399,0x2c6a8149,iVar2);
        func_0x0c1bba44(uVar5,1);
        uVar5 = func_0x0c2364dc();
        FUN_0c23de78(uVar7,uVar5,0);
      }
    }
  }
  return;
}


