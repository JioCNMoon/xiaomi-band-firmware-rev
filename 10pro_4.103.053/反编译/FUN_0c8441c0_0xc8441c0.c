// FUN_0c8441c0 @ 0xc8441c0  (thumb)

void FUN_0c8441c0(int param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  short sStack_2a0;
  undefined4 uStack_29c;
  undefined4 *puStack_294;
  undefined1 auStack_288 [105];
  char cStack_21f;
  undefined1 auStack_218 [4];
  undefined4 *puStack_214;
  undefined4 uStack_210;
  short sStack_20c;
  short sStack_208;
  undefined2 uStack_204;
  short sStack_1cc;
  undefined1 auStack_1ca [34];
  char acStack_1a8 [128];
  undefined4 auStack_128 [65];
  
  if ((param_1 == 0) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbb4a4,0x2ccbb310,0x2cdef7b8);
    return;
  }
  if (*(int *)(iRam20116108 + 0x34) == 0) {
    func_0x0c596e18(auStack_288,0,0x70);
    cVar9 = '\0';
  }
  else {
    func_0x0c595e30(auStack_288,*(int *)(iRam20116108 + 0x34),0x70);
    cVar9 = cStack_21f;
  }
  uVar3 = FUN_0c89d658(param_1);
  *param_2 = uVar3;
  FUN_0c909364(uVar3,0x20119f5c,0xff,0);
  func_0x0c596e18(auStack_218,0,0x70);
  pcVar8 = *(char **)(iRam20116108 + 0x30);
  if ((pcVar8 == (char *)0x0) || (cVar10 = *pcVar8, cVar10 == '\0')) {
LAB_0c8442a4:
    sStack_2a0 = 0;
    uStack_29c = 0;
    sStack_208 = 0;
LAB_0c8442ac:
    func_0x0c5973b8(uVar3,0x2cbd9654);
    func_0x0c595b38(uVar3,1,0);
    FUN_0c89d674(uVar3);
    uVar4 = func_0x0c5965a8(param_1);
    func_0x0c5963e8(uVar4,0x2ccbb4d8);
    func_0x0c596cf0(uVar4,2);
    func_0x0c595e50(uVar4,0xc842e91,7,0);
    func_0x0c5974b0(uVar4,0xf);
    param_2[0x1f] = uVar4;
    puStack_294 = (undefined4 *)0x0;
LAB_0c8442f6:
    func_0x0c597290(uVar3,2,0,0x18);
    func_0x0c5964b8(uVar3,2);
    func_0x0c596cf0(uVar4,1);
    FUN_0c84d4ec(uVar3,0x130,param_2 + 1,0);
    sVar11 = sStack_208;
  }
  else {
    if (param_3 == *(int *)(pcVar8 + 4)) {
      iVar7 = 0;
    }
    else {
      if (cVar10 == '\x01') goto LAB_0c8442a4;
      if (param_3 == *(int *)(pcVar8 + 8)) {
        iVar7 = 1;
      }
      else {
        if (cVar10 == '\x02') goto LAB_0c8442a4;
        if (param_3 == *(int *)(pcVar8 + 0xc)) {
          iVar7 = 2;
        }
        else {
          if (cVar10 == '\x03') goto LAB_0c8442a4;
          if (param_3 == *(int *)(pcVar8 + 0x10)) {
            iVar7 = 3;
          }
          else {
            if (cVar10 == '\x04') goto LAB_0c8442a4;
            if (param_3 == *(int *)(pcVar8 + 0x14)) {
              iVar7 = 4;
            }
            else {
              if (cVar10 == '\x05') goto LAB_0c8442a4;
              if (param_3 == *(int *)(pcVar8 + 0x18)) {
                iVar7 = 5;
              }
              else {
                if (cVar10 == '\x06') goto LAB_0c8442a4;
                if (param_3 == *(int *)(pcVar8 + 0x1c)) {
                  iVar7 = 6;
                }
                else {
                  if (cVar10 == '\a') goto LAB_0c8442a4;
                  if (param_3 == *(int *)(pcVar8 + 0x20)) {
                    iVar7 = 7;
                  }
                  else {
                    if (cVar10 == '\b') goto LAB_0c8442a4;
                    if (param_3 == *(int *)(pcVar8 + 0x24)) {
                      iVar7 = 8;
                    }
                    else {
                      if ((cVar10 == '\t') || (*(int *)(pcVar8 + 0x28) != param_3))
                      goto LAB_0c8442a4;
                      iVar7 = 9;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x0c595e30(auStack_218,pcVar8 + iVar7 * 0x70 + 0x2c,0x70);
    uStack_29c = uStack_210;
    sStack_2a0 = sStack_20c;
    puStack_294 = puStack_214;
    if (puStack_214 == (undefined4 *)0x0) goto LAB_0c8442ac;
    if ((cVar9 == '\0') && (*(char *)(puStack_214 + 1) != '\0')) {
      func_0x0c5973b8(uVar3,0x2cbd9654);
    }
    else {
      func_0x0c5973b8(uVar3,0x2cbe8de4,*puStack_214);
    }
    func_0x0c595b38(uVar3,1,0);
    FUN_0c89d674(uVar3);
    uVar4 = func_0x0c5965a8(param_1);
    func_0x0c5963e8(uVar4,0x2ccbb4d8);
    func_0x0c596cf0(uVar4,2);
    func_0x0c595e50(uVar4,0xc842e91,7,0);
    func_0x0c5974b0(uVar4,0xf);
    param_2[0x1f] = uVar4;
    if (*(char *)((int)puStack_214 + 7) != '\0') goto LAB_0c8442f6;
    func_0x0c597290(uVar3,2,0xfffffff0,0x18);
    func_0x0c596cf0(uVar3,2);
    func_0x0c595e50(uVar3,0xc842e91,7,0);
    func_0x0c5974b0(uVar3,0xf);
    func_0x0c5964b8(uVar4,1);
    func_0x0c596ac8(uVar4,uVar3,0x14,0,0);
    FUN_0c84d4ec(uVar3,0x106,param_2 + 1,0);
    iVar7 = FUN_0c90820c();
    sVar11 = sStack_208;
    if (iVar7 != 0) {
      func_0x0c5974f0(uVar3);
      func_0x0c5974f0(uVar4);
      sVar1 = func_0x0c596de8(uVar4);
      sVar2 = func_0x0c596de8(uVar3);
      func_0x0c597290(uVar4,1,(0x150 - (short)(sVar1 + sVar2)) / 2,0x18);
      func_0x0c596ac8(uVar3,uVar4,0x14,0,0);
    }
  }
  func_0x0c596e18(acStack_1a8,0,0x80);
  cVar10 = cVar9;
  if (cVar9 == '\0') {
    uVar3 = FUN_0c89d658(param_1);
    param_2[0x60] = uVar3;
    func_0x0c596288(uVar3,0x2000005a,0);
    func_0x0c596ca0(uVar3,3);
    FUN_0c909364(uVar3,0x2011a1e4,0xff,0);
    func_0x0c5973b8(uVar3,0x2cbd9654);
    FUN_0c89d674(uVar3);
    func_0x0c595b38(uVar3,2,0);
  }
  else if (*(short *)(param_3 + 0x88c) == 0) {
    uVar3 = FUN_0c89d658(param_1);
    param_2[0x60] = uVar3;
    func_0x0c596288(uVar3,0x2000005a,0);
    func_0x0c596ca0(uVar3,3);
    FUN_0c909364(uVar3,0x2011a1e4,0xff,0);
    func_0x0c5973b8(uVar3,0x2cc8e008,uStack_29c);
    FUN_0c89d674(uVar3);
    func_0x0c595b38(uVar3,2,0);
    cVar10 = '\0';
  }
  else {
    uVar3 = FUN_0ca41974(0x2ccbb490);
    FUN_0ca46938(acStack_1a8,0x80,uVar3,param_3 + 0xa8e,param_3 + 0xaae);
    uVar3 = FUN_0c89d658(param_1);
    param_2[0x60] = uVar3;
    func_0x0c596288(uVar3,0x2000005a,0);
    func_0x0c596ca0(uVar3,3);
    FUN_0c909364(uVar3,0x2011a1e4,0xff,0);
    func_0x0c5973b8(uVar3,0x2cc8e008,uStack_29c);
    FUN_0c89d674(uVar3);
    func_0x0c595b38(uVar3,2,0);
    if (acStack_1a8[0] == '\0') {
      cVar10 = '\0';
    }
  }
  func_0x0c597290(uVar3,2,0);
  FUN_0c9081b0(auStack_128);
  iVar7 = func_0x0c597140(auStack_128,0x2cc5cea8);
  if (iVar7 == 0) {
    func_0x0c597700(uVar3,0,0);
  }
  iVar7 = FUN_0c89d658(param_1);
  param_2[0x61] = iVar7;
  func_0x0c596288(iVar7,0x2000005a,0);
  func_0x0c596ca0(iVar7,3);
  FUN_0c909364(iVar7,0x2011a148,0x66,0);
  func_0x0c5973b8(iVar7,0x2cbe8de4,0x2cc4f638);
  FUN_0c89d674(iVar7);
  if (iVar7 != 0) {
    if (cVar9 == '\0') {
      func_0x0c596cf0(iVar7,1);
    }
    else {
      func_0x0c5964b8();
    }
  }
  FUN_0c9081b0(auStack_128);
  iVar5 = func_0x0c597140(auStack_128,0x2cc5cea0);
  if (iVar5 == 0) {
    func_0x0c596ac8(iVar7,uVar3,0x10,0,0xc);
  }
  else {
    func_0x0c596ac8(iVar7,uVar3,0x13,0,0xc);
  }
  uVar3 = FUN_0c89d658(param_1);
  param_2[0x62] = uVar3;
  func_0x0c596ca0(uVar3,3);
  FUN_0c909364(uVar3,0x20119f5c,0x99,0);
  if (cVar9 == '\0') {
    func_0x0c5973b8(uVar3,0x2ccbb458);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5964c0(uVar3,0x150);
    if (cVar10 == '\0') {
      func_0x0c597290(uVar3,2,0,0x12d);
      FUN_0c89d674(uVar3);
      uVar3 = FUN_0c89d658(param_1);
      param_2[0x20] = uVar3;
      func_0x0c596288(uVar3,0x2000005a,0);
    }
    else {
      func_0x0c597290(uVar3,2,0,0x119);
      FUN_0c89d674(uVar3);
      uVar3 = FUN_0c89d658(param_1);
      param_2[0x20] = uVar3;
      func_0x0c596288(uVar3,0x2000005a,0);
    }
    FUN_0c909364(param_2[0x20],0x20119f74,0xff,0);
    uVar3 = param_2[0x20];
  }
  else {
    iVar5 = (int)sVar11;
    iVar12 = (int)sStack_2a0;
    FUN_0c9081b0(auStack_128);
    iVar7 = func_0x0c597140(auStack_128,0x2cc5cea0);
    if (iVar7 == 0) {
      if (iVar5 < 0) {
        if (iVar12 < 0) {
          func_0x0c5973b8(uVar3,0x2ccbb44c,-iVar5,-iVar12);
        }
        else {
          func_0x0c5973b8(uVar3,0x2ccbb440,-iVar5,iVar12);
        }
      }
      else {
        func_0x0c5973b8(uVar3,0x2ccbb434,iVar5,iVar12);
      }
      func_0x0c597700(uVar3,0);
    }
    else {
      func_0x0c5973b8(uVar3,0x2cca8b44,iVar5,iVar12);
      FUN_0c9081b0(auStack_128);
      iVar7 = func_0x0c597140(auStack_128,0x2cc5cea8);
      if (iVar7 == 0) {
        func_0x0c597700(uVar3,0,0);
      }
    }
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5964c0(uVar3,0x150);
    if (cVar10 == '\0') {
      uVar4 = 0x12d;
    }
    else {
      uVar4 = 0x119;
    }
    func_0x0c597290(uVar3,2,0,uVar4);
    FUN_0c89d674(uVar3);
    uVar3 = FUN_0c89d658(param_1);
    param_2[0x20] = uVar3;
    func_0x0c596288(uVar3,0x2000005a,0);
    FUN_0c909364(param_2[0x20],0x20119f74,0xff,0);
    uVar3 = param_2[0x20];
    if (puStack_294 != (undefined4 *)0x0) {
      FUN_0c842280(uStack_204);
      uVar4 = FUN_0ca41974();
      func_0x0c5973b8(uVar3,0x2cbe8de4,uVar4);
      goto LAB_0c8446b6;
    }
  }
  func_0x0c5973b8(uVar3,0x2cbd9654);
LAB_0c8446b6:
  func_0x0c595b38(param_2[0x20],2,0);
  FUN_0c84d4ec(param_2[0x20],0x106,param_2 + 0x21,0);
  uVar3 = 0x101;
  if (cVar10 != '\0') {
    uVar3 = 0xed;
  }
  func_0x0c597290(param_2[0x20],2,0,uVar3);
  FUN_0c89d674(param_2[0x20]);
  uVar3 = func_0x0c596010(param_1);
  func_0x0c597388();
  func_0x0c5975c0(uVar3,0x10,0);
  func_0x0c595bc8(uVar3,0x10,0);
  func_0x0c5964d0(uVar3,0xffffff,0);
  func_0x0c596f60(uVar3,0x33,0);
  func_0x0c597238(uVar3,0x32,0);
  func_0x0c596248(uVar3,0x200007d1,0x33);
  uVar4 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar4,0x2ccbb4fc);
  iVar7 = FUN_0c90820c();
  if (iVar7 == 0) {
    func_0x0c597290(uVar4,7,0,0);
  }
  else {
    func_0x0c597290(uVar4,8,0);
  }
  uVar6 = func_0x0c597170(uVar3);
  FUN_0c909364(uVar6,0x2011a0ac,0xff,0);
  func_0x0c5973b8(uVar6,0x2cbe8de4,acStack_1a8);
  func_0x0c5974f0(uVar6);
  iVar7 = func_0x0c596de8(uVar6);
  if (0x101 < iVar7) {
    func_0x0c5964c0(uVar6,0x101);
    func_0x0c596ca0(uVar6,1);
  }
  iVar7 = FUN_0c90820c();
  if (iVar7 == 0) {
    func_0x0c596ac8(uVar6,uVar4,0x14,8,0);
  }
  else {
    func_0x0c596ac8(uVar6,uVar4,0x11,0xfffffff8,0);
  }
  func_0x0c595e50(uVar3,0xc843781,7,0);
  func_0x0c597290(uVar3,2,0,0x1a1);
  param_2[100] = uVar4;
  param_2[0x65] = uVar6;
  param_2[99] = uVar3;
  if (cVar10 == '\0') {
    func_0x0c596cf0(uVar3,1);
    uVar3 = func_0x0c595bb0(param_1);
    func_0x0c597388();
    func_0x0c5975c0(uVar3,0x10,0);
    func_0x0c595bc8(uVar3,0x10,0);
    auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0xffffff);
    func_0x0c5964d0(uVar3,auStack_128[0],0);
    func_0x0c596f60(uVar3,0x33,0);
    func_0x0c597238(uVar3,0x32,0);
    func_0x0c596248(uVar3,0x200007d1,0x33);
    uVar4 = 0x1a1;
  }
  else {
    uVar3 = func_0x0c595bb0(param_1);
    func_0x0c597388();
    func_0x0c5975c0(uVar3,0x10,0);
    func_0x0c595bc8(uVar3,0x10,0);
    auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0xffffff);
    func_0x0c5964d0(uVar3,auStack_128[0],0);
    func_0x0c596f60(uVar3,0x33,0);
    func_0x0c597238(uVar3,0x32,0);
    func_0x0c596248(uVar3,0x200007d1,0x33);
    uVar4 = 0x166;
  }
  func_0x0c597290(uVar3,2,0,uVar4);
  param_2[0x41] = uVar3;
  uVar4 = func_0x0c5965a8(uVar3);
  param_2[0x40] = uVar4;
  func_0x0c596248(uVar4,0x20);
  iVar7 = FUN_0c90820c();
  if (iVar7 == 0) {
    func_0x0c597290(param_2[0x40],7,0,0);
  }
  else {
    func_0x0c597290(param_2[0x40],8,0);
  }
  uVar3 = func_0x0c597170(uVar3);
  param_2[0x3f] = uVar3;
  FUN_0c909364(uVar3,0x2011a0a0,0xff,0);
  if (cVar9 == '\0') {
    func_0x0c5973b8(param_2[0x3f],0x2cbd9654);
    func_0x0c5963e8(param_2[0x40],0x2ccbb244);
    iVar7 = func_0x0c596de8(param_2[0x3f]);
  }
  else {
    FUN_0c842f18(param_2,(int)sStack_1cc,auStack_1ca);
    iVar7 = func_0x0c596de8(param_2[0x3f]);
  }
  if (0x101 < iVar7) {
    func_0x0c5964c0(param_2[0x3f],0x101);
    func_0x0c596ca0(param_2[0x3f],1);
  }
  iVar7 = FUN_0c90820c();
  if (iVar7 == 0) {
    func_0x0c596ac8(param_2[0x3f],param_2[0x40],0x14,8,0);
    return;
  }
  func_0x0c5974f0(param_2[0x3f]);
  func_0x0c596ac8(param_2[0x3f],param_2[0x40],0x11,0xfffffff8,0);
  return;
}


