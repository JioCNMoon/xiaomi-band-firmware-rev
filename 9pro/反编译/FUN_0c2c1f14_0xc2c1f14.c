//  @ 0xc2c1f14  (thumb)

void FUN_0c2c1f14(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c2c1eb4();
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x40));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x30));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x1c));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0xc));
  func_0x0c1c308a(*(undefined4 *)(iRam200cf900 + 0x30),0);
  uVar4 = *(undefined4 *)(iRam200cf900 + 0x30);
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar4,uVar2,0);
  uVar4 = *(undefined4 *)(iRam200cf900 + 0x30);
  uVar2 = func_0x0c0645e0(0x2c6d8a7f);
  func_0x0c1e3e08(uVar4,uVar2);
  func_0x0c1c308a(*(undefined4 *)(iRam200cf900 + 0x1c),0);
  func_0x0c46e654(*(undefined4 *)(iRam200cf900 + 0x18));
  if (*(int *)(*(int *)(iRam200cf900 + 0x40) + 0x10) == 0) {
    uVar4 = *(undefined4 *)(*(int *)(iRam200cf900 + 0x40) + 4);
    func_0x0c1c2784();
    func_0x0c1c2784(*(undefined4 *)(iRam200cf900 + 0x30));
    func_0x0c1c2784(*(undefined4 *)(iRam200cf900 + 0x1c));
    iVar3 = iRam200cf900;
    uVar2 = func_0x0c3b64cc(uVar4);
    iVar1 = iRam200cf900;
    *(undefined4 *)(iVar3 + 0x40) = uVar2;
    func_0x0c3b6500(*(undefined4 *)(iVar1 + 0x40),0x200ab738,1);
    func_0x0c3b6610(*(undefined4 *)(iRam200cf900 + 0x40),&UNK_0c3432a9,0);
    iVar3 = func_0x0c1baf34(*(undefined4 *)(iRam200cf900 + 0x40),0);
    if (iVar3 == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 1;
    }
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x40),uVar2,0xfffffff1,0xef);
    iVar3 = iRam200cf900;
    *(undefined4 *)(*(int *)(iRam200cf900 + 0x40) + 0x10) = 1;
    uVar2 = func_0x0c1debbc(uVar4);
    iVar1 = iRam200cf900;
    *(undefined4 *)(iVar3 + 0x30) = uVar2;
    func_0x0c1b913a(*(undefined4 *)(iVar1 + 0x30),0x130);
    func_0x0c1c308a(*(undefined4 *)(iRam200cf900 + 0x30),0,0);
    uVar5 = *(undefined4 *)(iRam200cf900 + 0x30);
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar5,uVar2,0);
    uVar5 = *(undefined4 *)(iRam200cf900 + 0x30);
    uVar2 = func_0x0c0645e0(0x2c6d8a7f);
    func_0x0c1e3e08(uVar5,uVar2);
    iVar3 = iRam200cf900;
    uVar2 = func_0x0c1debbc(uVar4);
    iVar1 = iRam200cf900;
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    func_0x0c1b913a(*(undefined4 *)(iVar1 + 0x1c),0x130);
    uVar4 = *(undefined4 *)(iRam200cf900 + 0x1c);
    uVar2 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar4,uVar2,0);
    func_0x0c1c303a(*(undefined4 *)(iRam200cf900 + 0x1c),0xff666666,0);
    func_0x0c1c308a(*(undefined4 *)(iRam200cf900 + 0x1c),0,0);
    func_0x0c1e44d8(*(undefined4 *)(iRam200cf900 + 0x1c),3);
  }
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x30),2,0,0xe4);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x1c),2,0,0x168);
  func_0x0c472374(*(undefined4 *)(iRam200cf900 + 0x40));
  FUN_0c2bc188(2);
  uRam200cf81c = 1;
  FUN_0c2c0858();
  return;
}


