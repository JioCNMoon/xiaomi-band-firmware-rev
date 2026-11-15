//  @ 0xc21c388  (thumb)

void FUN_0c21c388(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69aef1,0x2c6ea7f5,0x2c69bee8);
    return;
  }
  func_0x0c06b0e8(3,0x2c69af08,0x2c6ea7f5,0x2c69bee8);
  uRam200cae10 = func_0x0c3b4534(0x100001,&UNK_0c29cc71,0);
  uVar1 = func_0x0c1bef90(0x2c69c344,param_2);
  func_0x0c1be908();
  uRam200caea0 = uVar1;
  func_0x0c1baf58(uVar1,0x150,0x1e0);
  func_0x0c1c2e8a(uRam200caea0,0x6e,0xa8,0);
  func_0x0c1c2e8a(uRam200caea0,0x6f,0xf0,0);
  func_0x0c1bba44(uRam200caea0,1);
  iVar2 = FUN_0c21c294(param_2);
  iStack_3c = iVar2;
  func_0x0c4349c0(&uStack_38,0);
  uRam200cae6c = FUN_0c21c2bc(iVar2,0,0x200cae78,&iStack_3c,0x200cae74);
  func_0x0c1c1158(uRam200cae6c,&UNK_0c29e719,0,0x200cae6c);
  uStack_38 = uRam200cae6c;
  uRam200cac94 = FUN_0c21c2bc(iStack_3c,1,0x200caca0,&iStack_3c,0x200cac9c);
  func_0x0c1c1158(uRam200cac94,&UNK_0c29e719,0,0x200cac94);
  uStack_34 = uRam200cac94;
  uRam200cadc4 = FUN_0c21c2bc(iStack_3c,2,0x200cadd0,&iStack_3c,0x200cadcc);
  func_0x0c1c1158(uRam200cadc4,&UNK_0c29e719,0,0x200cadc4);
  uStack_30 = uRam200cadc4;
  uRam200cae1c = FUN_0c21c2bc(iStack_3c,3,0x200cae28,&iStack_3c,0x200cae24);
  func_0x0c1c1158(uRam200cae1c,&UNK_0c29e719,0,0x200cae1c);
  uStack_2c = uRam200cae1c;
  iRam200cad88 = iStack_3c;
  uRam200cae70 = func_0x0c433a2c(uRam200cae6c,&uStack_38);
  uRam200cac98 = func_0x0c433a2c(uRam200cac94,&uStack_38);
  uRam200cadc8 = func_0x0c433a2c(uRam200cadc4,&uStack_38);
  uRam200cae20 = func_0x0c433a2c(uRam200cae1c,&uStack_38);
  iVar2 = iRam200cae78;
  if (iRam200cae78 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iRam200cae78 + 4);
  }
  func_0x0c1c11e4(uVar1,&UNK_0c2a8c4d);
  func_0x0c1c1158(uVar1,&UNK_0c2a8c4d,0,iVar2);
  uRam200cae04 = func_0x0c3be6a0(iVar2);
  func_0x0c1c1158(iVar2,&UNK_0c2a8879,0x23,0);
  func_0x0c1c1158(uRam200cae04,&UNK_0c2a8879,0x23,0);
  func_0x0c3b4534(3,&UNK_0c2aaf79,0);
  if (iRam200cae0c != 0) {
    func_0x0c1d8698();
    iRam200cae0c = 0;
  }
  iRam200cae0c = func_0x0c1da288(&UNK_0c2a89dd,60000,0);
  *(byte *)(iRam200cae0c + 0x14) = *(byte *)(iRam200cae0c + 0x14) | 1;
  func_0x0c22ad74(uRam200cae04);
  iVar2 = iRam200caca0;
  func_0x0c06b0e8(6,0x2c69af28,0x2c69c996,0x2c69bcb2);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c69af43,0x2c69c996,0x2c69bcb2);
  }
  else {
    uRam200cae00 = func_0x0c3be6a0(iVar2);
    func_0x0c1bbaba(uRam200cae00,0x10);
    func_0x0c1be9ee(uRam200cae00,0);
    func_0x0c1baf58(uRam200cae00,0x150,0x1e0);
    if (iRam200cae60 == 0) {
      iRam200cae60 = func_0x0c1bf09c();
    }
    iVar3 = func_0x0c1c073c(iRam200cae60,0);
    if (iVar3 != 0) {
      if ((cRam200cadac == '\0') && (cRam200cadc0 == '\0')) {
        func_0x0c1c2ca0(iVar3,0);
        func_0x0c1c2840(iVar3,iVar2);
        goto LAB_0c21c5b4;
      }
      func_0x0c1c2784(iVar3);
    }
    func_0x0c223174();
    func_0x0c221ab4();
    cRam200cadac = '\0';
    cRam200cadc0 = '\0';
  }
LAB_0c21c5b4:
  iVar2 = iRam200cadd0;
  if (iRam200cadd0 != 0) {
    func_0x0c06b0e8(6,0x2c69af62,0x2c6985cd,0x2c69ba35);
    FUN_0c2158c8(iVar2);
  }
  iVar2 = iRam200cae28;
  if (iRam200cae28 != 0) {
    func_0x0c06b0e8(6,0x2c69af84,0x2c6ea7f5,0x2c69bef2);
    uVar1 = *(undefined4 *)(iVar2 + 4);
    func_0x0c1c11e4(uVar1,&UNK_0c299705);
    func_0x0c1c1158(uVar1,&UNK_0c299705,0,iVar2);
    iRam200cacd4 = iVar2;
    uVar1 = func_0x0c3be6a0(iVar2);
    uRam200cad4c = uVar1;
    func_0x0c1ba638();
    func_0x0c1baf58(uVar1,0x150,0x1e0);
    func_0x0c1c2f3a(uVar1,0xff000000,0);
    func_0x0c1c1158(uVar1,&UNK_0c297235,0x23,0);
    func_0x0c1bba44(uVar1,0x4000);
    func_0x0c1c2f4a(uVar1,0xff,0);
    FUN_0c21b4b0(uVar1);
    uRam200caeb8 = func_0x0c1deba0(iRam200cacd4);
    FUN_0c2175c0();
    func_0x0c1bba44(uRam200caeb8,1);
    if (iRam200cad2c == 0) {
      iRam200cad2c = func_0x0c3b4534(0x100005,&UNK_0c29b97d,0,uVar1);
    }
    if (iRam200cad24 == 0) {
      iRam200cad24 = func_0x0c3b4534(0x130002,&UNK_0c299d79,0);
    }
    if (iRam200cad30 == 0) {
      iRam200cad30 = func_0x0c3b4534(0x150001,&UNK_0c299e3d,0);
    }
  }
  iVar2 = iRam200cad88;
  iRam200caea4 = iRam200cad88;
  if (iRam200cad88 != 0) {
    uVar1 = func_0x0c1bf09c(iRam200cad88);
    func_0x0c2f3a00();
    func_0x0c1c2f4a(uVar1,0);
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1baf58(uVar1,0x150,0x1e0);
    func_0x0c1c2f4a(uVar1,0);
    if (((cRam200a38ec == '\x02') || (cRam200a38ec == '\x04')) && (pcRam200a3910 != (code *)0x0)) {
      (*pcRam200a3910)(0x200a38c8,uVar1,0);
      cRam200a38ec = '\x05';
      if ((iRam200cad64 == 0) &&
         (iRam200cad40 = func_0x0c1bf09c(iVar2), iRam200cad64 = iRam200cad40, iRam200cad40 != 0)) {
        func_0x0c1ba638();
        func_0x0c1baf58(iRam200cad40,0x27d1);
        func_0x0c1bafe2(iRam200cad40,2,0,0);
        func_0x0c1c2840(uRam200cad68,iRam200cad40);
      }
    }
  }
  uVar1 = FUN_0c2102c4();
  uRam200cab6d = (undefined1)uVar1;
  func_0x0c06b0e8(6,0x2c69af92,0x2c698b99,0x2c69b881,uVar1);
  func_0x0c3b466c(0x15,0);
  uRam200cad28 = func_0x0c3b4534(0x20001,&UNK_0c299151,0);
  uRam200cad20 = func_0x0c3b4534(9,&UNK_0c29ce01,param_1,0);
  return;
}


