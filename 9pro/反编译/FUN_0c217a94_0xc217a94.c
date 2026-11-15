//  @ 0xc217a94  (thumb)

void FUN_0c217a94(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c28b3b8(param_3);
  if ((iVar1 == 0) && (iVar1 = func_0x0c28b3b8(param_4), iVar1 == 0)) {
    func_0x0c1baf58(param_1,0x148,0xe2);
    func_0x0c1c2f0a(param_1,0,0);
    func_0x0c1c2efa(param_1,10,0);
    uVar2 = func_0x0c3beedc(param_1);
    if (*(int *)(param_2 + 0xc) != 0) {
      func_0x0c1baf58(uVar2,0x148,0x2a);
      func_0x0c1bc8b8(uVar2,param_1,0,0,0);
      func_0x0c1c2faa(uVar2,0,0);
      uVar2 = func_0x0c1debbc(uVar2);
      func_0x0c1e3e08(uVar2,*(undefined4 *)(param_2 + 0xc));
      func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
    }
    uVar2 = func_0x0c1bf09c(param_1);
    uVar3 = keepScreenOn(param_1,*(undefined4 *)(param_2 + 0x10),0x98,param_2 + 4);
    func_0x0c1bafe2(uVar3,0,0,0x38);
    func_0x0c1baf58(uVar2,0x148,0xae);
    func_0x0c1c2f3a(uVar2,0xff191919,0);
    func_0x0c1bafe2(uVar2,0,0,0x38);
    func_0x0c1c309a(uVar2,0x14,0);
    func_0x0c1c2faa(uVar2,0);
    func_0x0c1bc880(param_1);
  }
  else {
    func_0x0c1baf58(param_1,0);
  }
  return;
}


