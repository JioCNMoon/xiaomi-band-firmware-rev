//  @ 0xc2bd5f4  (thumb)

void FUN_0c2bd5f4(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = func_0x0c0645e0(0x2c6d7a7f);
  uVar2 = func_0x0c4340b0(param_2,uVar2,1,0);
  uRam200cfe18 = uVar2;
  uVar3 = func_0x0c1c13ec();
  func_0x0c1f01a2(uVar2,uVar3);
  func_0x0c3be6bc(param_2,1);
  uRam200cfe0c = func_0x0c1bf09c(param_2);
  func_0x0c1baf58(uRam200cfe0c,0x148,0x70);
  func_0x0c1c2f3a(uRam200cfe0c,0xff222222,0);
  func_0x0c1c2faa(uRam200cfe0c,0);
  func_0x0c1c309a(uRam200cfe0c,0x18,0);
  func_0x0c1f0074(uRam200cfe0c,0);
  func_0x0c1bba44(uRam200cfe0c,2);
  func_0x0c1c1158(uRam200cfe0c,&UNK_0c3448ed,4,8);
  func_0x0c1bafe2(uRam200cfe0c,2,0,0x38);
  iVar4 = func_0x0c1debbc(uRam200cfe0c);
  func_0x0c1b913a(iVar4,0xf8);
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(iVar4,uVar2,0);
  uVar2 = func_0x0c0645e0(0x2c6d7a90);
  func_0x0c1e3e08(iVar4,uVar2);
  func_0x0c1bafe2(iVar4,7,0xc,0);
  func_0x0c1bc880(iVar4);
  sVar1 = (*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16);
  if (sVar1 < 0x91) {
    if (sVar1 < 0x61) goto LAB_0c2bd6e4;
    func_0x0c1b916c(uRam200cfe0c,0xa0);
    uVar2 = 0x90;
  }
  else {
    func_0x0c1b916c(uRam200cfe0c,0xd0);
    uVar2 = 0xc0;
  }
  func_0x0c1baf58(iVar4,0xf8,uVar2);
LAB_0c2bd6e4:
  uVar2 = func_0x0c1deba0(uRam200cfe0c);
  func_0x0c1e17d8(uVar2,0x2c6d7a9f);
  func_0x0c1bafe2(uVar2,7,0x10c,0);
  uRam200cfe14 = func_0x0c1debbc(param_2);
  func_0x0c1b913a(uRam200cfe14,0x130);
  uVar2 = uRam200cfe14;
  uVar3 = func_0x0c0645e0(0x2c6d7ac1);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1bc8b8(uRam200cfe14,uRam200cfe0c,0xe,0,8);
  uVar2 = uRam200cfe14;
  uVar3 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c303a(uRam200cfe14,0xff666666,0);
  func_0x0c1c2efa(param_2,0x20,0);
  return;
}


