// FUN_0c7e97a4 @ 0xc7e97a4  (thumb)

undefined4 FUN_0c7e97a4(uint param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uStack_14;
  
  uStack_14 = (undefined1)param_1;
  if (param_4 == 5) {
    if ((param_1 & 0xff) == 1) {
      uVar1 = 4;
      uVar3 = 0xa4;
      uVar5 = 0x88;
      uVar4 = 0x47;
    }
    else if ((param_1 & 0xff) == 2) {
      uVar5 = 0xff;
      uStack_14 = 3;
      uVar1 = 0xfffffffc;
      uVar3 = 0xa4;
      uVar4 = uVar5;
    }
    else {
      uStack_14 = 2;
      uVar1 = 0;
      uVar3 = 0x148;
      uVar5 = 0x88;
      uVar4 = 0x47;
    }
    *(undefined1 *)(param_3 + 0x21) = uStack_14;
    *(undefined1 *)(param_3 + 0x19) = uVar5;
    *(undefined4 *)(param_3 + 0x24) = uVar1;
    *(undefined4 *)(param_3 + 0x10) = uVar3;
    *(undefined1 *)(param_3 + 0x1a) = uVar4;
    *(undefined1 *)(param_3 + 0x18) = 0xff;
    *(undefined4 *)(param_3 + 0x28) = 0x4a;
    uVar1 = FUN_0c909348(0x20119f44);
    *(undefined1 *)(param_3 + 0x1b) = 0xff;
    *(undefined4 *)(param_3 + 0x1c) = uVar1;
  }
  else {
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined4 *)(param_3 + 0x28) = 0xc2;
    *(undefined1 *)(param_3 + 0x21) = 9;
    uVar1 = FUN_0c909348(0x20119f08);
    *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x1c) = uVar1;
    *(undefined4 *)(param_3 + 0x10) = 0x7c;
    if ((param_1 != 0) && (param_2 != 0)) {
      iVar2 = func_0x0c597140(param_2,0x2cc774f8);
      if (iVar2 == 0) {
        uVar1 = func_0x0c595bb0(param_1);
        func_0x0c596248(uVar1,10);
        func_0x0c5964d0(uVar1,0xffffff,0);
        func_0x0c597288(uVar1,0,0);
        func_0x0c597238(uVar1,5,0);
        func_0x0c597290(uVar1,9,0,0x14);
        return 0;
      }
      func_0x0c597140(param_2,0x2cd054b0);
    }
  }
  uVar1 = func_0x0c597170(param_1);
  func_0x0c595c20(uVar1,param_2);
  func_0x0c597290(uVar1,*(undefined1 *)(param_3 + 0x21),*(undefined4 *)(param_3 + 0x24),
                  *(undefined4 *)(param_3 + 0x28));
  func_0x0c5966a0(uVar1,*(undefined4 *)(param_3 + 0x18),0);
  func_0x0c595d58(uVar1,*(undefined4 *)(param_3 + 0x1c),0);
  func_0x0c596868(uVar1,*(undefined1 *)(param_3 + 0x1b),0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c5964c0(uVar1,*(undefined4 *)(param_3 + 0x10));
  return uVar1;
}


