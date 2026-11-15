//  @ 0xc264b30  (thumb)

int FUN_0c264b30(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  func_0x0c06b0e8(6,0x2c6b5ad4,0x2c6bf31a,0x2c6b6b8c,param_1);
  if (param_1 < 0x12) {
    if (param_1 != 0) {
      switch(param_1) {
      case 1:
        iVar2 = func_0x0c260328(0x19);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,0,3,5);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x14,0x15,0x17);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x1b,0x23,0x22);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x24,0x1d,0x25);
        uVar1 = func_0x0c25f838(iVar6,uVar1,9,10,0xc);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0xb,0x10,0x11);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x12;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        iVar3 = func_0x0c25f814(iVar6,iVar3 + 1U & 0xff,0x1e,0x1f);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        func_0x0c06a09c(0x2c6b5ae8,iVar3 + 1U & 0xff);
        return iVar2;
      case 2:
        iVar2 = func_0x0c260328(0xe);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,0,3,5);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x14,0x15,0x17);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x1b,0x23,0x22);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x24;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 3:
        iVar2 = func_0x0c260328(0x15);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,0,3,5);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x14,0x15,0x17);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x1b,0x23,0x22);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x24,0x25,9);
        uVar1 = func_0x0c25f838(iVar6,uVar1,10,0xc,0x10);
        iVar3 = func_0x0c25f814(iVar6,uVar1,0x11,0x12);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        return iVar2;
      case 4:
        iVar2 = func_0x0c260328(0xc);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,0,3,5);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x14,0x17,0x18);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x19,0x1a,0x1b);
        iVar3 = func_0x0c25f814(iVar6,uVar1,0x23,0x24);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        return iVar2;
      case 5:
        iVar2 = func_0x0c260328(0xd);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,0,3,5);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x14,0x17,0x18);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x19,0x1a,0x1b);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x23,0x22,0x24);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        return iVar2;
      case 6:
        iVar2 = func_0x0c260328(0x15);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,1,3,5);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x14,0x16,0x17);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x1b,0x23,0x24);
        uVar1 = func_0x0c25f838(iVar6,uVar1,9,10,0xc);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x13,0x10,0x11);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x12;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar4 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x22;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 2U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 7:
        iVar2 = func_0x0c260328(0xe);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,0x17);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x23,9,10);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0xc,0x10,0x11);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x12;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 8:
        iVar2 = func_0x0c260328(8);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,0x17);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x23;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 9:
        iVar2 = func_0x0c260328(6);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,6);
        iVar3 = func_0x0c25f814(iVar6,uVar1,0x20,0x23);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        return iVar2;
      case 10:
        iVar2 = func_0x0c260328(5);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        iVar3 = func_0x0c25f838(iVar6,0,2,3,5);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x23;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 0xb:
        iVar2 = func_0x0c260328(0xe);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,0x17);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x23,9,10);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0xc,0x10,0x11);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x12;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 0xc:
        iVar2 = func_0x0c260328(8);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,0x17);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x23;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 0xd:
        iVar2 = func_0x0c260328(0x10);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,8);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x17,0x18,0x19);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x1a,0x23,9);
        uVar1 = func_0x0c25f838(iVar6,uVar1,10,0xc,0xf);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x10,0x11,0x12);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        return iVar2;
      case 0xe:
        iVar2 = func_0x0c260328(0x10);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,7);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x17,0x18,0x19);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x1a,0x23,9);
        uVar1 = func_0x0c25f838(iVar6,uVar1,10,0xc,0xe);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x10,0x11,0x12);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        return iVar2;
      case 0xf:
        iVar2 = func_0x0c260328(0xc);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,0,3,5);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x14,0x17,0x18);
        uVar1 = func_0x0c25f838(iVar6,uVar1,0x19,0x1a,0x1b);
        iVar3 = func_0x0c25f814(iVar6,uVar1,0x23,0x22);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        return iVar2;
      case 0x10:
        iVar2 = func_0x0c260328(8);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        uVar1 = func_0x0c25f838(iVar6,0,3,5,0x17);
        iVar3 = func_0x0c25f838(iVar6,uVar1,0x18,0x19,0x1a);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x23;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      case 0x11:
        iVar2 = func_0x0c260328(5);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2 + 5;
        iVar3 = func_0x0c25f838(iVar6,0,0x18,0x19,0x1a);
        iVar4 = iVar6 + iVar3 * 0x12;
        *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x23;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 3) = 0;
        uVar5 = iVar3 + 1U & 0xff;
        iVar3 = iVar6 + uVar5 * 0x12;
        *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
        *(undefined1 *)(iVar3 + 1) = 0;
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        return iVar2;
      }
    }
  }
  else {
    if (param_1 == 0x259) {
      iVar2 = func_0x0c260328(7);
      if (iVar2 == 0) {
        return 0;
      }
      iVar6 = iVar2 + 5;
      uVar1 = func_0x0c25f838(iVar6,0,3,5,0x18);
      iVar3 = func_0x0c25f838(iVar6,uVar1,0x19,0x1a,0x23);
      iVar4 = iVar6 + iVar3 * 0x12;
      *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
      *(undefined1 *)(iVar4 + 1) = 0;
      *(undefined1 *)(iVar4 + 2) = 0;
      *(undefined1 *)(iVar4 + 3) = 0;
      return iVar2;
    }
    if (param_1 == 0x261) {
      iVar2 = func_0x0c260328(7);
      if (iVar2 == 0) {
        return 0;
      }
      iVar6 = iVar2 + 5;
      uVar1 = func_0x0c25f838(iVar6,0,3,5,0x18);
      iVar3 = func_0x0c25f838(iVar6,uVar1,0x19,0x1a,0x23);
      iVar4 = iVar6 + iVar3 * 0x12;
      *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
      *(undefined1 *)(iVar4 + 1) = 0;
      *(undefined1 *)(iVar4 + 2) = 0;
      *(undefined1 *)(iVar4 + 3) = 0;
      return iVar2;
    }
    if (param_1 == 600) {
      iVar2 = func_0x0c260328(7);
      if (iVar2 == 0) {
        return 0;
      }
      iVar6 = iVar2 + 5;
      uVar1 = func_0x0c25f838(iVar6,0,3,5,0x18);
      iVar3 = func_0x0c25f838(iVar6,uVar1,0x19,0x1a,0x23);
      iVar4 = iVar6 + iVar3 * 0x12;
      *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x21;
      *(undefined1 *)(iVar4 + 1) = 0;
      *(undefined1 *)(iVar4 + 2) = 0;
      *(undefined1 *)(iVar4 + 3) = 0;
      return iVar2;
    }
  }
  iVar2 = func_0x0c260328(5);
  if (iVar2 != 0) {
    iVar6 = iVar2 + 5;
    iVar3 = func_0x0c25f814(iVar6,0,3,5);
    iVar4 = iVar6 + iVar3 * 0x12;
    *(undefined1 *)(iVar6 + iVar3 * 0x12) = 0x18;
    *(undefined1 *)(iVar4 + 1) = 0;
    *(undefined1 *)(iVar4 + 2) = 0;
    *(undefined1 *)(iVar4 + 3) = 0;
    uVar5 = iVar3 + 1U & 0xff;
    iVar4 = iVar6 + uVar5 * 0x12;
    *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x23;
    *(undefined1 *)(iVar4 + 1) = 0;
    *(undefined1 *)(iVar4 + 2) = 0;
    *(undefined1 *)(iVar4 + 3) = 0;
    uVar5 = iVar3 + 2U & 0xff;
    iVar3 = iVar6 + uVar5 * 0x12;
    *(undefined1 *)(iVar6 + uVar5 * 0x12) = 0x21;
    *(undefined1 *)(iVar3 + 1) = 0;
    *(undefined1 *)(iVar3 + 2) = 0;
    *(undefined1 *)(iVar3 + 3) = 0;
  }
  return iVar2;
}


