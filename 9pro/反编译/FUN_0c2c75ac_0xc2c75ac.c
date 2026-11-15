//  @ 0xc2c75ac  (thumb)

void FUN_0c2c75ac(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  int *unaff_r7;
  uint uVar11;
  char *unaff_r9;
  undefined4 *unaff_r10;
  
  func_0x0c1f1f04();
  func_0x0c1f1f04();
  func_0x0c1e3e08();
  if (0x17 < unaff_r5) {
    *unaff_r9 = '\x01';
    func_0x0c06b0e8(6,0x2c6da8bc,0x2c6da829,0x2c6dca3d);
    func_0x0c068350(unaff_r7 + 0xd,0x1f,0x2c64bb12,0x2c6d6e1a);
  }
  func_0x0c1bafe2();
  uVar1 = func_0x0c1debbc(uRam200cffb4);
  func_0x0c1bafe2(uVar1,1,4,0x6d);
  func_0x0c2eee14(uVar1,0x200cf388,0xff,0);
  func_0x0c1bba44(uVar1,1);
  func_0x0c1c303a(uVar1,0xff8e394a,0);
  uVar1 = func_0x0c1debbc(uRam200cffb4);
  func_0x0c1bafe2(uVar1,1,4,0x36);
  func_0x0c1bba44(uVar1,1);
  func_0x0c2eee14(uVar1,0x200cf388,0xff,0);
  func_0x0c1c303a(uVar1,0xff8e394a,0);
  func_0x0c1bafe2();
  func_0x0c1bc8b8();
  if (iRam200d0008 != 0) {
    func_0x0c1c2784();
  }
  iRam200d0008 = 0;
  iRam200d0008 = func_0x0c3beedc();
  if (iRam200d000c != 0) {
    func_0x0c1c2784();
  }
  iRam200d000c = 0;
  iRam200d000c = func_0x0c3beedc();
  if (iRam200d0010 != 0) {
    func_0x0c1c2784();
  }
  iRam200d0010 = 0;
  iRam200d0010 = func_0x0c3beedc();
  func_0x0c429288(iRam200d0008);
  func_0x0c429288(iRam200d000c);
  func_0x0c429288(iRam200d0010);
  if (*unaff_r9 == '\0') {
    if (iRam200cffb8 != 0) {
      func_0x0c1c2784();
    }
    iRam200cffb8 = 0;
    iVar2 = func_0x0c3be4e4();
    iRam200cffb8 = iVar2;
    func_0x0c1baf58(iVar2,0x11d,0x46);
    func_0x0c1bc8b8(iVar2);
    func_0x0c1c2f4a(iVar2,0,0);
    func_0x0c3be51a(iVar2,5);
    func_0x0c3be628(iVar2,0,0);
    *(undefined2 *)(iVar2 + 0x78) = 0x2f;
    *(undefined2 *)(iVar2 + 0x74) = 0;
    func_0x0c3be500(iVar2);
    *(undefined2 *)(iVar2 + 0x6c) = 0x3c;
    *(undefined2 *)(iVar2 + 0x70) = 200;
    func_0x0c3be500(iVar2);
    iVar3 = func_0x0c28b3b8(*(undefined4 *)(unaff_r7[9] + 4));
    if (iVar3 == 0) {
      uVar1 = func_0x0c2f3b20(0x200cf688);
      func_0x0c1c305a(iVar2,uVar1,0x60000);
      func_0x0c1c303a(iVar2,0xff8e394a,0x60000);
      func_0x0c1c304a(iVar2,0x99,0x60000);
      func_0x0c1c306a(iVar2,0,0x60000);
    }
    else {
      uVar1 = func_0x0c2f3b20(0x200cf688);
      func_0x0c1c305a(iVar2,uVar1,0x60000);
      func_0x0c1c303a(iVar2,0xffffffff,0x60000);
      func_0x0c1c304a(iVar2,0x99,0x60000);
    }
    func_0x0c1c2fda(iVar2,3,0x50000);
    func_0x0c429ff0(iVar2,3);
    func_0x0c434f10(iVar2,0);
    func_0x0c3be588(iVar2,0x3000);
    func_0x0c1c1158(iRam200cffb8,&UNK_0c344959,0x1b,0);
    iVar2 = func_0x0c28b3b8(*(undefined4 *)(unaff_r7[9] + 4));
    if (iVar2 == 0) {
      uVar1 = 0xffff2750;
    }
    else {
      uVar1 = 0xffcfcfcf;
    }
    iVar3 = func_0x0c3c0f74(iRam200cffb8,uVar1,0);
    iVar2 = iRam200cffb8;
    *(int *)(iRam200cffb8 + 0x10) = iVar3;
    *(undefined2 *)(iVar3 + 0xc) = 10;
    func_0x0c3be500(iVar2);
    func_0x0c3be588(iRam200cffb8,0x3000);
    iVar3 = iRam200cffb8;
    iVar4 = func_0x0c2bd968();
    unaff_r7[7] = iVar4;
    iVar2 = iRam200ab840;
    unaff_r7[5] = iRam200ab840;
    if ((iVar2 < 1) || (iVar4 == 0)) {
      func_0x0c06b0e8(3,0x2c6d85c0,0x2c6e44b8,0x2c6dc92d);
    }
    else {
      uVar8 = 0xff;
      uVar9 = 0;
      iVar4 = 0;
      iVar2 = *(int *)(iVar3 + 0x10);
      unaff_r7[8] = 0;
      do {
        unaff_r7[9] = 0;
        unaff_r7[3] = iVar4 << 3;
        iVar6 = (int)(short)iVar4;
        do {
          unaff_r7[6] = unaff_r7[9] << 5;
          uVar10 = 0;
          unaff_r7[4] = (uint)*(ushort *)(unaff_r7 + 6);
          unaff_r7[2] = unaff_r7[3] + unaff_r7[9] + 6;
          do {
            if ((int)((*(uint *)(unaff_r7[7] + unaff_r7[2] * 4) >> (uVar10 & 0xff)) << 0x1f) < 0) {
              uVar11 = uVar10 + unaff_r7[6];
              *unaff_r7 = iVar6;
              unaff_r7[1] = iVar2;
              unaff_r7[8] = unaff_r7[8] + 1;
              func_0x0c3c3d90(iVar3,iVar2,iVar6,(int)(short)((short)unaff_r7[4] + (short)uVar10));
              iVar6 = *unaff_r7;
              iVar2 = unaff_r7[1];
              if ((int)uVar11 <= (int)uVar8) {
                uVar8 = uVar11;
              }
              if ((int)uVar11 < (int)uVar9) {
                uVar11 = uVar9;
              }
              uVar8 = uVar8 & 0xff;
              uVar9 = uVar11 & 0xff;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != 0x20);
          iVar7 = unaff_r7[9];
          unaff_r7[9] = iVar7 + 1;
        } while (iVar7 + 1 != 8);
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x30);
      iVar2 = unaff_r7[7];
      *unaff_r10 = 0x200cf98a;
      uVar1 = uRam200cffb4;
      uRam200cf98e = *(undefined4 *)(iVar2 + 0x14);
      uRam200cf99d = *(undefined1 *)(unaff_r7[7] + 0x13);
      uVar5 = func_0x0c1c073c(uRam200cffb4,1);
      uVar1 = func_0x0c1c073c(uVar1,2);
      func_0x0c1bbaba(uVar1,1);
      func_0x0c1bbaba(uVar5,1);
      if (unaff_r7[8] == 1) {
        uVar8 = uVar9 - 0x1e;
        func_0x0c3be5f2(iVar3,0,(int)(short)uVar8,(short)uVar9);
        func_0x0c1e4450(uVar1,0x2c7af0ac,uVar9);
      }
      else {
        func_0x0c3be5f2(iVar3,0,uVar8,(short)uVar9);
        func_0x0c1e4450(uVar1,0x2c7af0ac,uVar9);
      }
      func_0x0c1e4450(uVar5,0x2c7af0ac,uVar8);
      func_0x0c3be500(iVar3);
      func_0x0c06b0e8(6,0x2c6d6e6d,0x2c6e44b8,0x2c6dc92d);
    }
  }
  else {
    if (iRam200cffb8 != 0) {
      func_0x0c1c2784();
    }
    iRam200cffb8 = 0;
    iRam200cffb8 = func_0x0c1bf09c();
    func_0x0c1c2faa(iRam200cffb8,0,0);
    func_0x0c1baf58(iRam200cffb8,0x11d,0x46);
    func_0x0c1bc8b8(iRam200cffb8);
    func_0x0c1c2f4a(iRam200cffb8,0,0);
  }
  return;
}


