// insert_icon @ 0xc431080  (thumb)

void insert_icon(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char acStack_28 [8];
  
  if (cRam200cdea1 == '\0') {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  func_0x0c2ea340(acStack_28,2);
  cRam200cde9d = acStack_28[0];
  func_0x0c06b0e8(6,0x2c76cb7b,0x2c6be8e7,0x2c76db95,acStack_28[0],0);
  func_0x0c1bc880(param_1);
  uVar1 = func_0x0c1bf09c(param_1);
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar1,0x150,0x27d1);
  uVar2 = func_0x0c1debbc(uVar1);
  func_0x0c1baf58(uVar2,0x138,0x27d1);
  func_0x0c434fe4(uVar2,0x30);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1e4584(uVar2,1);
  func_0x0c1bafe2(uVar2,2,0,0);
  uVar3 = func_0x0c1debbc(uVar1);
  func_0x0c1baf58(uVar3,0x138,0x27d1);
  func_0x0c1c308a(uVar3,1,0);
  func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar4,0);
  uVar4 = func_0x0c0645e0(0x2c6bd29e);
  func_0x0c1e3e08(uVar3,uVar4);
  if (iRam200cdcf4 - 0xbU < 10) {
    uVar4 = 0x2c6bd24c;
LAB_0c43117e:
    uVar5 = func_0x0c0645e0(uVar4);
    uVar4 = uVar2;
  }
  else {
    if (iRam200cdcf4 - 6U < 5) {
      uVar4 = 0x2c6bd28a;
      goto LAB_0c43117e;
    }
    if (4 < iRam200cdcf4 - 1U) goto LAB_0c43118a;
    uVar4 = func_0x0c0645e0(0x2c6be9b5);
    func_0x0c1e3e08(uVar2,uVar4);
    if (cRam200cde9d != '\x02') goto LAB_0c43118a;
    uVar5 = func_0x0c0645e0(0x2c76cbaf);
    uVar4 = uVar3;
  }
  func_0x0c1e3e08(uVar4,uVar5);
LAB_0c43118a:
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0xc,8);
  uVar2 = func_0x0c3bda64(uVar1);
  func_0x0c1baf58(uVar2,0xf0,0x60);
  func_0x0c3bdaba(uVar2,0xff277af7);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0xfffffff4,0x18);
  func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
  func_0x0c1c309a(uVar2,0x32,0);
  uVar3 = func_0x0c1c13ec();
  func_0x0c3bdb30(uVar2,uVar3);
  func_0x0c1bba44(uVar2,2);
  if ((cRam200cde9d == '\x02') && (iRam200cdcf4 - 1U < 5)) {
    uVar3 = func_0x0c0645e0(0x2c697908);
    func_0x0c3bdb78(uVar2,uVar3);
    uVar1 = func_0x0c3bda64(uVar1);
    func_0x0c1baf58(uVar1,0xf0,0x60);
    func_0x0c3bdaba(uVar1,0xff222222);
    func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
    func_0x0c1c309a(uVar1,0x32,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c3bdb30(uVar1,uVar3);
    uVar3 = func_0x0c0645e0(0x2c6bd2b7);
    func_0x0c3bdb78(uVar1,uVar3);
    func_0x0c1bba44(uVar1,2);
    func_0x0c1c1158(uVar1,&UNK_0c2fe935,7,0);
    func_0x0c1bc8b8(uVar1,uVar2,0xe,0,8);
  }
  else {
    uVar1 = func_0x0c0645e0(0x2c6bd2b7);
    func_0x0c3bdb78(uVar2,uVar1);
  }
  func_0x0c1c1158(uVar2,&UNK_0c2fe949,7,0);
  return;
}


