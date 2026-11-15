//  @ 0xc2c71b0  (thumb)

void FUN_0c2c71b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r5;
  uint uVar12;
  int unaff_r6;
  uint uVar13;
  int *unaff_r7;
  uint uVar14;
  char *unaff_r9;
  
  func_0x0c06b0e8(param_1,0x2c6d6e06,0x2c6da829,0x2c6dca3d);
  if (*unaff_r5 != 0) {
    func_0x0c1c2784();
  }
  *unaff_r5 = unaff_r6;
  iVar1 = func_0x0c3beedc();
  *unaff_r5 = iVar1;
  func_0x0c1c2f4a(iVar1,0);
  func_0x0c1c2faa(*unaff_r5,0);
  iVar1 = func_0x0c28b3b8(*(undefined4 *)(unaff_r7[9] + 4));
  if (iVar1 == 0) {
    func_0x0c1baf58(*unaff_r5,0x150,0x35);
  }
  else {
    func_0x0c1baf58(*unaff_r5,0x150,0x23);
  }
  func_0x0c1bc8b8(*unaff_r5);
  uVar2 = func_0x0c1f0224(*unaff_r5);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1c2f9a(uVar2,0xff333333,0);
  iVar1 = func_0x0c2f3b20(0x200c90b0);
  unaff_r7[8] = iVar1;
  uVar3 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar2,unaff_r7[8],uVar3,0x2c62996e);
  iVar1 = func_0x0c2f3b20(0x200c9098);
  unaff_r7[8] = iVar1;
  uVar3 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar2,unaff_r7[8],uVar3,0x2c62996e);
  uVar3 = func_0x0c1debbc(*unaff_r5);
  func_0x0c2eee14(uVar3,0x200ca510,0x99,0);
  func_0x0c06b470(unaff_r7 + 10);
  unaff_r7[0x15] = 0;
  func_0x0c4349c0(unaff_r7 + 0x16,0,0x1c);
  unaff_r7[0xd] = 0;
  func_0x0c4349c0(unaff_r7 + 0xe,0,0x1c);
  iRam200d0014 = 0x200cf98a;
  iVar4 = func_0x0c2bd968();
  iVar1 = iRam200d0014;
  if ((iVar4 != 0) && (iRam200d0014 != 0)) {
    *(undefined4 *)(iRam200d0014 + 4) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined1 *)(iVar1 + 0x13) = *(undefined1 *)(iVar4 + 0x13);
  }
  if ((*unaff_r9 == '\0') && (0 < iRam200ab840)) {
    uVar12 = unaff_r7[10] - *(uint *)(iRam200d0014 + 4);
    iVar1 = unaff_r7[0xb] - (uint)((uint)unaff_r7[10] < *(uint *)(iRam200d0014 + 4));
    uVar11 = 0;
    if (iVar1 < (int)(uint)(uVar12 < 0x3c)) {
      func_0x0c068350(unaff_r7 + 0x15,0x1f,0x2c6da887);
    }
    else if (iVar1 < (int)(uint)(uVar12 < 0xe10)) {
      uVar6 = func_0x0c486984(uVar12,iVar1,0x3c,0);
      func_0x0c068350(unaff_r7 + 0x15,0x1f,0x2c6da88e,uVar6);
    }
    else {
      func_0x0c0712d4(unaff_r7 + 10,unaff_r7 + 0x1d);
      uVar12 = unaff_r7[10] - *(int *)(iRam200d0014 + 4);
      uVar11 = unaff_r7[0x1f] - uVar12 / 0xe10 & 0xffff;
      if (unaff_r7[0x1e] < (int)((uVar12 % 0xe10) / 0x3c)) {
        uVar11 = uVar11 - 1 & 0xffff;
      }
      func_0x0c068350(unaff_r7 + 0x15,0x20,0x2c6da89b,uVar11);
    }
    if (*(char *)(iRam200d0014 + 0x13) == '\0') {
      func_0x0c068350(unaff_r7 + 0xd,0x1f,0x2c77db45,0x2c6da8b0);
    }
    else {
      func_0x0c1f1f04(uVar2,0,0x2c7af0ac);
      func_0x0c1f1f04(uVar2,1,0x2c64bb12,0x2c6da8b4);
    }
    func_0x0c1e3e08(uVar3,unaff_r7 + 0x15);
    if (0x17 < uVar11) {
      *unaff_r9 = '\x01';
      func_0x0c06b0e8(6,0x2c6da8bc,0x2c6da829,0x2c6dca3d);
      func_0x0c068350(unaff_r7 + 0xd,0x1f,0x2c64bb12,0x2c6d6e1a);
    }
    uVar9 = 0xb;
    uVar7 = 0xfffffffc;
    uVar6 = 3;
  }
  else {
    func_0x0c068350(unaff_r7 + 0x15,0x1f,0x2c64bb12,0x2c6d6e1a);
    func_0x0c1e3e08(uVar3,unaff_r7 + 0x15);
    func_0x0c2eee14(uVar3,0x200ca510,0xff,0);
    func_0x0c1bba44(uVar2,1);
    func_0x0c1bba44();
    uVar9 = 0;
    uVar7 = 4;
    uVar6 = 1;
  }
  func_0x0c1bafe2(uVar3,uVar6,uVar7,uVar9);
  uVar3 = func_0x0c1debbc(uRam200cffb4);
  func_0x0c1bafe2(uVar3,1,4,0x6d);
  func_0x0c2eee14(uVar3,0x200cf388,0xff,0);
  func_0x0c1bba44(uVar3,1);
  func_0x0c1c303a(uVar3,0xff8e394a,0);
  uVar3 = func_0x0c1debbc(uRam200cffb4);
  func_0x0c1bafe2(uVar3,1,4,0x36);
  func_0x0c1bba44(uVar3,1);
  func_0x0c2eee14(uVar3,0x200cf388,0xff,0);
  func_0x0c1c303a(uVar3,0xff8e394a,0);
  func_0x0c1bafe2(uVar2,1,4,0xfffffff6);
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
    iVar1 = func_0x0c3be4e4();
    iRam200cffb8 = iVar1;
    func_0x0c1baf58(iVar1,0x11d,0x46);
    func_0x0c1bc8b8(iVar1);
    func_0x0c1c2f4a(iVar1,0,0);
    func_0x0c3be51a(iVar1,5);
    func_0x0c3be628(iVar1,0,0);
    *(undefined2 *)(iVar1 + 0x78) = 0x2f;
    *(undefined2 *)(iVar1 + 0x74) = 0;
    func_0x0c3be500(iVar1);
    *(undefined2 *)(iVar1 + 0x6c) = 0x3c;
    *(undefined2 *)(iVar1 + 0x70) = 200;
    func_0x0c3be500(iVar1);
    iVar4 = func_0x0c28b3b8(*(undefined4 *)(unaff_r7[9] + 4));
    if (iVar4 == 0) {
      uVar2 = func_0x0c2f3b20(0x200cf688);
      func_0x0c1c305a(iVar1,uVar2,0x60000);
      func_0x0c1c303a(iVar1,0xff8e394a,0x60000);
      func_0x0c1c304a(iVar1,0x99,0x60000);
      func_0x0c1c306a(iVar1,0,0x60000);
    }
    else {
      uVar2 = func_0x0c2f3b20(0x200cf688);
      func_0x0c1c305a(iVar1,uVar2,0x60000);
      func_0x0c1c303a(iVar1,0xffffffff,0x60000);
      func_0x0c1c304a(iVar1,0x99,0x60000);
    }
    func_0x0c1c2fda(iVar1,3,0x50000);
    func_0x0c429ff0(iVar1,3);
    func_0x0c434f10(iVar1,0);
    func_0x0c3be588(iVar1,0x3000);
    func_0x0c1c1158(iRam200cffb8,&UNK_0c344959,0x1b,0);
    iVar1 = func_0x0c28b3b8(*(undefined4 *)(unaff_r7[9] + 4));
    if (iVar1 == 0) {
      uVar2 = 0xffff2750;
    }
    else {
      uVar2 = 0xffcfcfcf;
    }
    iVar4 = func_0x0c3c0f74(iRam200cffb8,uVar2,0);
    iVar1 = iRam200cffb8;
    *(int *)(iRam200cffb8 + 0x10) = iVar4;
    *(undefined2 *)(iVar4 + 0xc) = 10;
    func_0x0c3be500(iVar1);
    func_0x0c3be588(iRam200cffb8,0x3000);
    iVar4 = iRam200cffb8;
    iVar5 = func_0x0c2bd968();
    unaff_r7[7] = iVar5;
    iVar1 = iRam200ab840;
    unaff_r7[5] = iRam200ab840;
    if ((iVar1 < 1) || (iVar5 == 0)) {
      func_0x0c06b0e8(3,0x2c6d85c0,0x2c6e44b8,0x2c6dc92d);
    }
    else {
      uVar11 = 0xff;
      uVar12 = 0;
      iVar5 = 0;
      iVar1 = *(int *)(iVar4 + 0x10);
      unaff_r7[8] = 0;
      do {
        unaff_r7[9] = 0;
        unaff_r7[3] = iVar5 << 3;
        iVar8 = (int)(short)iVar5;
        do {
          unaff_r7[6] = unaff_r7[9] << 5;
          uVar13 = 0;
          unaff_r7[4] = (uint)*(ushort *)(unaff_r7 + 6);
          unaff_r7[2] = unaff_r7[3] + unaff_r7[9] + 6;
          do {
            if ((int)((*(uint *)(unaff_r7[7] + unaff_r7[2] * 4) >> (uVar13 & 0xff)) << 0x1f) < 0) {
              uVar14 = uVar13 + unaff_r7[6];
              *unaff_r7 = iVar8;
              unaff_r7[1] = iVar1;
              unaff_r7[8] = unaff_r7[8] + 1;
              func_0x0c3c3d90(iVar4,iVar1,iVar8,(int)(short)((short)unaff_r7[4] + (short)uVar13));
              iVar8 = *unaff_r7;
              iVar1 = unaff_r7[1];
              if ((int)uVar14 <= (int)uVar11) {
                uVar11 = uVar14;
              }
              if ((int)uVar14 < (int)uVar12) {
                uVar14 = uVar12;
              }
              uVar11 = uVar11 & 0xff;
              uVar12 = uVar14 & 0xff;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 != 0x20);
          iVar10 = unaff_r7[9];
          unaff_r7[9] = iVar10 + 1;
          uVar2 = uRam200cffb4;
        } while (iVar10 + 1 != 8);
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x30);
      iRam200d0014 = 0x200cf98a;
      uRam200cf98e = *(undefined4 *)(unaff_r7[7] + 0x14);
      uRam200cf99d = *(undefined1 *)(unaff_r7[7] + 0x13);
      uVar3 = func_0x0c1c073c(uRam200cffb4,1);
      uVar2 = func_0x0c1c073c(uVar2,2);
      func_0x0c1bbaba(uVar2,1);
      func_0x0c1bbaba(uVar3,1);
      if (unaff_r7[8] == 1) {
        uVar11 = uVar12 - 0x1e;
        func_0x0c3be5f2(iVar4,0,(int)(short)uVar11,(short)uVar12);
        func_0x0c1e4450(uVar2,0x2c7af0ac,uVar12);
      }
      else {
        func_0x0c3be5f2(iVar4,0,uVar11,(short)uVar12);
        func_0x0c1e4450(uVar2,0x2c7af0ac,uVar12);
      }
      func_0x0c1e4450(uVar3,0x2c7af0ac,uVar11);
      func_0x0c3be500(iVar4);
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


