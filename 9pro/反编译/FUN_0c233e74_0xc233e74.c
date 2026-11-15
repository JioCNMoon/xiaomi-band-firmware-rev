//  @ 0xc233e74  (thumb)

void FUN_0c233e74(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    uVar3 = 0x2c77eb99;
  }
  else {
    sVar1 = func_0x0c1d7f7a(param_2);
    if (sVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6a3761,0x2c6b1b91,0x2c6a46ec);
      return;
    }
    if ((param_2 != 0) && (iVar4 = *(int *)(param_2 + 4), iVar4 != 0)) {
      func_0x0c3be6bc(param_1,1);
      iVar5 = *(int *)(iVar4 + 0x34);
      if (iVar5 == 0) {
        iVar5 = -1;
      }
      func_0x0c1bbaba(param_1,0x10);
      if (iRam200cb940 != 0) {
        func_0x0c1d8698();
        iRam200cb940 = 0;
      }
      iRam200cb940 = func_0x0c1da288(&UNK_0c2af325,0x514,0);
      uVar3 = func_0x0c1debbc(param_1);
      func_0x0c1b913a(uVar3,0x130);
      func_0x0c1e44d8(uVar3,0);
      func_0x0c1c308a(uVar3,2,0);
      uVar2 = func_0x0c0645e0(0x2c6a377a);
      func_0x0c1e3e08(uVar3,uVar2);
      uVar2 = func_0x0c2f3b20(0x200c90b0);
      func_0x0c1c305a(uVar3,uVar2,0);
      func_0x0c1bafe2(uVar3,2,0,0x10e);
      uRam200cbac8 = uVar3;
      uVar2 = func_0x0c1debbc(param_1);
      if (*(int *)(iVar4 + 0xc) != 0) {
        func_0x0c1e3e08();
      }
      func_0x0c1b913a(uVar2,0x130);
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
      func_0x0c1c303a(uVar2,iVar5,0);
      func_0x0c1bc8b8(uVar2,uVar3,0xe,0,8);
      uRam200cbacc = uVar2;
      uVar3 = func_0x0c3b48c4(param_1);
      iVar5 = FUN_0c229368(uVar3,*(undefined4 *)(iVar4 + 0x1c),0x90);
      uRam200cbadc = (undefined2)iVar5;
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c6a378d,0x2c6b1b91,0x2c6a46ec,*(undefined4 *)(iVar4 + 0x1c));
        uRam200cbadc = 1;
      }
      func_0x0c1deb0a(uVar3,1);
      func_0x0c434d58(uVar3);
      func_0x0c1bafe2(uVar3,2,0,0x5e);
      if (cRam200c9ab5 != '\0') {
        func_0x0c1bba44(uVar3,2);
        func_0x0c1c1158(uVar3,&UNK_0c2af2c5,7,0);
      }
      func_0x0c1be9dc(uVar3,0x1e0);
      func_0x0c1bba44(uVar3,2);
      uRam200cbad0 = uVar3;
      uVar3 = func_0x0c1bf09c(param_1);
      func_0x0c1bafe2(uVar3,2,0,0x1e0);
      func_0x0c1baf58(uVar3,0x150,0x27d1);
      uVar2 = func_0x0c1c13a8();
      func_0x0c1c2f3a(uVar3,uVar2,0);
      func_0x0c1c2faa(uVar3,0);
      func_0x0c1f0074(uVar3,0);
      if (param_3 != 0) {
        func_0x0c43ad60(uVar3,iVar4,param_2,&UNK_0c2ae609);
        uRam200cbad4 = uVar3;
        return;
      }
      func_0x0c43aa30(uVar3,iVar4,&UNK_0c2ae609,param_2,&UNK_0c2ae635,param_2,0);
      uRam200cbad4 = uVar3;
      return;
    }
    uVar3 = 0x2c79bcac;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a46ec,uVar3);
  return;
}


