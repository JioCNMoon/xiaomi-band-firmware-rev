// FUN_0c75e8d2 @ 0xc75e8d2  (thumb)

void FUN_0c75e8d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c596910(0x34);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x30) = 1;
    uVar2 = FUN_0c7391a4();
    *(int *)(iVar1 + 4) = param_4;
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    *(undefined4 *)(iVar1 + 8) = param_2;
    uVar2 = FUN_0c89e6c8(param_2);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    func_0x0c596cf0(uVar2,1);
    uRam2010d878 = FUN_0ca41974(0x2cc8a318);
    uRam200e2bc0 = FUN_0ca41974(0x2cc8a330);
    uRam200e2ba4 = uRam2010d878;
    uRam2010d87c = uRam200e2bc0;
    uRam2010d860 = FUN_0ca41974(0x2cc8a34c);
    uRam2010d864 = FUN_0ca41974(0x2cc8a36c);
    uRam2010d868 = FUN_0ca41974(0x2cc8a38c);
    uVar2 = FUN_0c89e6c8(param_2);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    func_0x0c5961c0(uVar2,0xc);
    *(int *)(*(int *)(iVar1 + 0x14) + 0x18) = iVar1;
    iVar5 = *(int *)(iVar1 + 0x14);
    iVar4 = *(int *)(iVar5 + 0x18);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb3a4,0x2cc8a298,0x2cc52434);
    }
    else {
      uVar2 = FUN_0ca41974(0x2cc8a3b0);
      uVar2 = FUN_0c89e6e4(iVar5,uVar2,1,0,0);
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      uRam2010d86c = func_0x0c597170(iVar5);
      func_0x0c5964c0(uRam2010d86c,0x148);
      uVar2 = uRam2010d86c;
      uVar3 = FUN_0ca41974(0x2cc8a3c8);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c596ca0(uRam2010d86c,0);
      uVar2 = uRam2010d86c;
      uVar3 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar2,uVar3,0);
      func_0x0c595b38(uRam2010d86c,2,0);
      func_0x0c596ac8(uRam2010d86c,*(undefined4 *)(iVar4 + 0xc),0xe,0,0x10);
      uRam2010d870 = func_0x0c597170(iVar5);
      func_0x0c5964c0(uRam2010d870,0x148);
      func_0x0c595c20(uRam2010d870,uRam2010d868);
      func_0x0c596ca0(uRam2010d870,0);
      uVar2 = uRam2010d870;
      uVar3 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar2,uVar3,0);
      func_0x0c595b38(uRam2010d870,2,0);
      func_0x0c596ac8(uRam2010d870,uRam2010d86c,0xe,0,4);
      uVar2 = FUN_0c8753e0(iVar5);
      *(undefined4 *)(iVar4 + 0x28) = uVar2;
      func_0x0c596248(uVar2,0x148,0x58);
      uVar3 = *(undefined4 *)(iVar4 + 0x28);
      uVar2 = FUN_0ca41974(0x2cc8a3b0);
      FUN_0c8755f8(uVar3,uVar2);
      uVar3 = *(undefined4 *)(iVar4 + 0x28);
      uVar2 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(uVar3,uVar2);
      func_0x0c5966a0(*(undefined4 *)(iVar4 + 0x28),0xffffff,0);
      func_0x0c5964d0(*(undefined4 *)(iVar4 + 0x28),0x277af7,0);
      func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x28),uRam2010d870,0xe,0,0x16);
      if (*(short *)(iVar4 + 0x30) == 0) {
        func_0x0c596678();
        func_0x0c5966a0(*(undefined4 *)(iVar4 + 0x28),0x666666,0);
        func_0x0c5964d0(*(undefined4 *)(iVar4 + 0x28),0x666666,0);
      }
      else {
        func_0x0c595f40(*(undefined4 *)(iVar4 + 0x28),0x80);
        func_0x0c5966a0(*(undefined4 *)(iVar4 + 0x28),0xffffff,0);
        func_0x0c5964d0(*(undefined4 *)(iVar4 + 0x28),0x277af7,0);
      }
      func_0x0c595e50(*(undefined4 *)(iVar4 + 0x28),0xc75e649,7,iVar4);
    }
    FUN_0c89e70c(param_2,1);
    *(int *)(param_4 + 0x44) = iVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb3b8,0x2cc8a298,0x2cc52434);
  return;
}


