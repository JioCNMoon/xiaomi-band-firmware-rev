//  @ 0xc26038c  (thumb)

int FUN_0c26038c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,char param_7,undefined1 param_8,undefined *param_9,
                undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    iVar3 = func_0x0c3be1e4();
    *(int *)(param_1 + 0x10) = iVar3;
    func_0x0c1c1158(param_1,&UNK_0c2e037d,0x23,0);
  }
  if (param_2 == 0) {
    param_2 = func_0x0c1f02b4(param_1);
    func_0x0c1f5ad4(param_2,param_3,param_4,param_5,0,0,param_8);
  }
  else {
    func_0x0c1f6ae4(param_2,param_3,param_4,param_5,0,param_7);
    iVar2 = *(int *)(param_2 + 0x60);
    if (*(int *)(param_2 + 0x60) == 0) {
      iVar2 = param_2;
    }
    FUN_0c260230(iVar2);
  }
  if ((*(int *)(param_2 + 0x54) != 0) && ((cRam200c9008 == '\t' || (cRam200c9008 == '\x11')))) {
    func_0x0c1c30aa(*(int *)(param_2 + 0x54),1,0);
  }
  func_0x0c1f67f8(param_2,2);
  func_0x0c1c1158(param_2,param_9,7,param_10);
  *(undefined4 *)(param_2 + 0x10) = param_6;
  if (*(int *)(param_2 + 0x60) != 0) {
    func_0x0c3be218(iVar3);
  }
  if ((*(int *)(param_2 + 0x60) != 0) && (param_7 != '\0')) {
    func_0x0c3be240();
  }
  iVar3 = *(int *)(param_2 + 0x60);
  if (iVar3 != 0) {
    func_0x0c1c1158(iVar3,param_9,7,param_10);
    func_0x0c1be9dc(iVar3,0x10);
    if (param_9 == &UNK_0c2e4541) {
      uVar1 = func_0x0c1bf09c(param_2);
      func_0x0c2f3a68();
      func_0x0c1baf58(uVar1,1,0x30);
      func_0x0c1c2f3a(uVar1,0xff424242,0);
      func_0x0c1bc8b8(uVar1,iVar3,0x11,0xfffffff4,0);
    }
  }
  return param_2;
}


