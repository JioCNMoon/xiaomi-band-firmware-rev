//  @ 0xc2bb8d4  (thumb)

void FUN_0c2bb8d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (iRam200cf610 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf610 = 0;
  func_0x0c1c2f3a(param_1,0xffffffff,0);
  iRam200cf610 = func_0x0c1deba0(param_1);
  func_0x0c1e17d8(iRam200cf610,0x2c6d6dbb);
  func_0x0c1bafe2(iRam200cf610,1,0,0);
  uVar1 = func_0x0c1deba0(iRam200cf610);
  func_0x0c1e17d8(uVar1,0x2c6d6de2);
  func_0x0c06b0e8(6,0x2c6d6e06,0x2c6d58e7,0x2c6d70a7,cRam200cf620);
  if (iRam200cf62c != 0) {
    func_0x0c1c2784();
  }
  iRam200cf62c = 0;
  iRam200cf62c = func_0x0c3beedc(param_1);
  func_0x0c1c2f4a(iRam200cf62c,0);
  func_0x0c1c2faa(iRam200cf62c,0);
  iVar2 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
  if (iVar2 == 0) {
    func_0x0c1baf58(iRam200cf62c,0x150,0x35);
    func_0x0c1bc8b8(iRam200cf62c,param_1,0,0,0);
  }
  uVar3 = func_0x0c1f0224(iRam200cf62c);
  func_0x0c1c2faa(uVar3,0);
  func_0x0c1c2f9a(uVar3,0xff333333,0);
  uVar4 = func_0x0c2f3b20(0x200c90b0);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar3,uVar4,uVar5,0x2c62996e);
  uVar4 = func_0x0c2f3b20(0x200c9098);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar3,uVar4,uVar5,0x2c62996e);
  iStack_30 = 0;
  iVar2 = func_0x0c0e5cd8(&iStack_30);
  if ((0 < iVar2) && (iStack_30 != 0)) {
    uRam200cf6c4 = (uint)*(byte *)(iStack_30 + 0x10);
  }
  if ((cRam200cf620 == '\0') && (0 < iVar2)) {
    if (uRam200cf6c4 == 0) {
      uVar4 = 0x2c64bb12;
      uVar9 = 0x2c65575d;
    }
    else {
      uVar4 = 0x2c7af0ac;
      uVar9 = uRam200cf6c4;
    }
    func_0x0c1f1f04(uVar3,0,uVar4,uVar9);
    func_0x0c1f1f04(uVar3,1,0x2c64bb12,0x2c63643d);
  }
  else {
    uVar4 = func_0x0c1debbc(iRam200cf62c);
    uVar5 = func_0x0c2f3b20(0x200ca510);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1e3e08(uVar4,0x2c6d6e1a);
    func_0x0c1bba44(uVar3,1);
    func_0x0c1bba44(uVar1,1);
    func_0x0c1bafe2(uVar4,1,4,0);
  }
  func_0x0c1bafe2(uVar3,1,4,0xfffffff6);
  func_0x0c1bc8b8(uVar1,uVar3,0x14,4,5);
  if (iRam200cf638 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf638 = 0;
  iRam200cf638 = func_0x0c3beedc(param_1);
  if (iRam200cf63c != 0) {
    func_0x0c1c2784();
  }
  iRam200cf63c = 0;
  iRam200cf63c = func_0x0c3beedc(param_1);
  if (iRam200cf640 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf640 = 0;
  iRam200cf640 = func_0x0c3beedc(param_1);
  iVar2 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
  if (iVar2 == 0) {
    func_0x0c429288(iRam200cf638,param_1,4,0);
    func_0x0c429288(iRam200cf63c,param_1,0x8f,0xc);
    func_0x0c429288(iRam200cf640,param_1,0x117,0x18);
  }
  if (cRam200cf620 == '\0') {
    if (iRam200cf614 != 0) {
      func_0x0c1c2784();
    }
    iRam200cf614 = 0;
    iVar2 = func_0x0c3be4e4(param_1);
    iRam200cf614 = iVar2;
    iVar6 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
    if (iVar6 == 0) {
      func_0x0c1baf58(iVar2,0x157,0x46);
      func_0x0c1bc8b8(iVar2,param_1,0,0,0x3b);
    }
    func_0x0c1c2f4a(iVar2,0);
    func_0x0c3be51a(iVar2,5);
    func_0x0c3be628(iVar2,0);
    *(undefined2 *)(iVar2 + 0x74) = 0;
    *(undefined2 *)(iVar2 + 0x78) = 0x30;
    func_0x0c3be500(iVar2);
    *(undefined2 *)(iVar2 + 0x6c) = 0x3c;
    *(undefined2 *)(iVar2 + 0x70) = 200;
    func_0x0c3be500(iVar2);
    iVar6 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
    if (iVar6 == 0) {
      uVar1 = func_0x0c2f3b20(0x200cf688);
      func_0x0c1c305a(iVar2,uVar1,0x60000);
      func_0x0c1c303a(iVar2,0xff8e394a,0x60000);
      func_0x0c1c304a(iVar2,0x99,0x60000);
      func_0x0c1c306a(iVar2,0,0x60000);
    }
    func_0x0c1c2fda(iVar2,3,0x50000);
    func_0x0c429ff0(iVar2,3);
    func_0x0c434f10(iVar2,0);
    func_0x0c1c2f2a(iVar2,0xb,0);
    func_0x0c3be588(iVar2,0x3000);
    func_0x0c1c1158(iRam200cf614,&UNK_0c333c49,0x1b,0);
    iVar2 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
    if (iVar2 == 0) {
      uVar1 = 0xffff2750;
    }
    else {
      uVar1 = 0xffcfcfcf;
    }
    iVar6 = func_0x0c3c0f74(iRam200cf614,uVar1,0);
    iVar2 = iRam200cf614;
    iVar8 = 0;
    *(int *)(iRam200cf614 + 0x10) = iVar6;
    *(undefined2 *)(iVar6 + 0xc) = 10;
    func_0x0c3be500(iVar2);
    func_0x0c3be588(iRam200cf614,0x3000);
    iVar2 = iRam200cf614;
    aiStack_2c[0] = 0;
    iVar6 = func_0x0c0e5cd8(aiStack_2c);
    if ((iVar6 < 1) || (aiStack_2c[0] == 0)) {
      func_0x0c459558(iVar2,1,2,2,0,0x3c);
      func_0x0c06b0e8(3,0x2c6d6e36,0x2c6d6e2d,0x2c6d6ff9);
    }
    else {
      iVar7 = *(int *)(iVar2 + 0x10);
      func_0x0c42959c(iVar2);
      *(undefined2 *)(iVar7 + 0xc) = 1;
      func_0x0c3be500(iVar2);
      iVar10 = 0;
      iVar11 = 0;
      iStack_34 = 0xff;
      do {
        iVar12 = 0;
        do {
          uVar9 = 0;
          do {
            if ((*(uint *)(aiStack_2c[0] + (iVar11 * 4 + iVar12 + 10) * 4) & 1 << (uVar9 & 0xff)) !=
                0) {
              iVar13 = uVar9 + iVar12 * 0x20;
              func_0x0c3c3d90(iVar2,iVar7,(int)(short)iVar11,
                              (int)(short)((short)(iVar12 * 0x20) + (short)uVar9));
              iVar8 = iVar8 + 1;
              if (iVar13 <= iStack_34) {
                iStack_34 = iVar13;
              }
              if (iVar10 < iVar13) {
                iVar10 = iVar13;
              }
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 != 0x20);
          iVar12 = iVar12 + 1;
        } while (iVar12 != 4);
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x30);
      uRam200cf6c4 = (uint)*(byte *)(aiStack_2c[0] + 0x10);
      if (iVar8 == 1) {
        iVar7 = iVar10 + -0x1e;
      }
      else {
        iVar7 = (int)(short)iStack_34;
      }
      if (iVar8 == 1) {
        iVar7 = (int)(short)iVar7;
      }
      func_0x0c3be5f2(iVar2,0,iVar7,(int)(short)iVar10);
      func_0x0c3be500(iVar2);
      func_0x0c07bbb2(aiStack_2c[0]);
      func_0x0c06b0e8(6,0x2c6d6e6d,0x2c6d6e2d,0x2c6d6ff9,iVar6,iStack_34,iVar10);
    }
  }
  else {
    if (iRam200cf614 != 0) {
      func_0x0c1c2784();
    }
    iRam200cf614 = 0;
    iVar2 = func_0x0c1bf09c(param_1);
    iRam200cf614 = iVar2;
    iVar6 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
    if (iVar6 == 0) {
      func_0x0c1c2faa(iVar2,0,0);
      func_0x0c1baf58(iRam200cf614,0x157,0x46);
      func_0x0c1bc8b8(iRam200cf614,param_1,0,0,0x3b);
      func_0x0c1c2f4a(iRam200cf614,0,0);
    }
  }
  func_0x0c07bbb2(iStack_30);
  return;
}


