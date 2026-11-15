//  @ 0xc2a0858  (thumb)

void FUN_0c2a0858(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((iRam200cef0c != 0) && (iRam200cef2c != 0)) {
    func_0x0c1c2cf2(*(undefined4 *)(iRam200cef0c + 4));
    FUN_0c2a0694(iRam200cef0c + 8,*(undefined4 *)(iRam200cef0c + 4),0);
    iVar3 = iRam200cef0c;
    uVar2 = func_0x0c3bda64(iRam200cef2c);
    iVar1 = iRam200cef0c;
    *(undefined4 *)(iVar3 + 0x38) = uVar2;
    func_0x0c1c2f3a(*(undefined4 *)(iVar1 + 0x38),0xff222222,0);
    func_0x0c1c309a(*(undefined4 *)(iRam200cef0c + 0x38),0x18,0);
    func_0x0c2eee14(*(undefined4 *)(iRam200cef0c + 0x38),0x200c90a8,0xff,0);
    func_0x0c1baf58(*(undefined4 *)(iRam200cef0c + 0x38),0x148,0x27d1);
    func_0x0c434002(*(undefined4 *)(iRam200cef0c + 0x38),0x18);
    uVar6 = *(undefined4 *)(iRam200cef0c + 0x38);
    uVar2 = func_0x0c0645e0(0x2c6cba7f);
    func_0x0c3bdb78(uVar6,0x2c64bb12,uVar2);
    func_0x0c1c1158(*(undefined4 *)(iRam200cef0c + 0x38),&UNK_0c31a741,7,0);
    iVar3 = func_0x0c1baf34(*(undefined4 *)(iRam200cef0c + 0x38),0);
    uVar2 = func_0x0c1deba0(*(undefined4 *)(iRam200cef0c + 0x38));
    func_0x0c1e17d8(uVar2,0x2c6cdd3d);
    uVar6 = func_0x0c3bda80(*(undefined4 *)(iRam200cef0c + 0x38));
    func_0x0c1c308a(uVar6,0);
    func_0x0c1c303a(uVar6,0xffffffff,0);
    func_0x0c1b913a(uVar6,0xe6);
    func_0x0c1e44d8(uVar6,0);
    if (iVar3 == 1) {
      func_0x0c1bafe2(uVar2,8,0xfffffff4,0);
      uVar4 = 0x11;
      uVar5 = 0xfffffffa;
    }
    else {
      func_0x0c1bafe2(uVar2,7,0xc,0);
      uVar4 = 0x14;
      uVar5 = 6;
    }
    func_0x0c1bc8b8(uVar6,uVar2,uVar4,uVar5,0);
    iVar3 = iRam200cef0c;
    uVar2 = func_0x0c2a9798(iRam200cef2c);
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    if (*(int *)(iRam200cef0c + 0x34) == 0) {
      func_0x0c1bafe2(*(undefined4 *)(iRam200cef0c + 0x38),2,0,0x1e4);
    }
    else {
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cef0c + 0x38),*(int *)(iRam200cef0c + 0x34),0xe,0,8);
      iVar3 = iRam200cef2c;
      if (iRam200cef2c != 0) {
        iVar3 = *(int *)(iRam200cef2c + 4);
      }
      FUN_0c29ed00(iVar3,*(undefined4 *)(iRam200cef0c + 0x34));
    }
    uRam200ceedb = 1;
    func_0x0c06b0e8(6,0x2c6cdd63,0x2c6d1b07,0x2c6cf765);
    func_0x0c2a8e38();
  }
  return;
}


