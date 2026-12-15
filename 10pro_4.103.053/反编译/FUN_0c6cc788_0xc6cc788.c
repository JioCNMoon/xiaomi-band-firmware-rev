// FUN_0c6cc788 @ 0xc6cc788  (thumb)

void FUN_0c6cc788(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc6d79c,0x2cc6cf4c,0x2cdd2070);
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar2 = (int *)func_0x0c596910(0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined2 *)(piVar2 + 5) = 0x404;
      puVar1 = puRam200eade4;
      *(int **)(param_1 + 0x44) = piVar2;
      (*(code *)*puVar1)(param_1,1);
      (*(code *)puRam200eade4[1])(param_1,0);
      iVar3 = FUN_0c6c933c();
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0x20))();
      }
      iVar3 = func_0x0c595bb0(param_2);
      piVar2[1] = iVar3;
      FUN_0c909258();
      func_0x0c596f60(piVar2[1],0);
      func_0x0c5964b8(piVar2[1],0x10);
      iVar3 = piVar2[1];
      uVar4 = FUN_0c90125c();
      uVar5 = FUN_0c901270();
      func_0x0c596248(iVar3,uVar4,uVar5);
      uVar4 = func_0x0c595bb0(piVar2[1]);
      func_0x0c596f60(uVar4,0);
      func_0x0c5964b8(uVar4,0x10);
      uVar5 = FUN_0c90125c();
      func_0x0c596248(uVar4,uVar5,0x114);
      func_0x0c597288(uVar4,0);
      func_0x0c597290(uVar4,2,0,0x1c);
      uVar5 = func_0x0c597170(uVar4);
      func_0x0c5964c0(uVar5,0x144);
      func_0x0c5966a0(uVar5,0xffffff,0);
      uVar6 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar5,uVar6,0);
      func_0x0c595b38(uVar5,2,0);
      uVar6 = FUN_0ca41974(0x2cc6d7e8);
      func_0x0c595c20(uVar5,uVar6);
      func_0x0c5974f0(uVar5);
      func_0x0c597290(uVar5,9,0);
      uVar5 = FUN_0c8753e0(piVar2[1]);
      uVar6 = FUN_0ca41974(0x2cc6d7fc);
      FUN_0c8755f8(uVar5,0x2cbe8de4,uVar6);
      func_0x0c596248(uVar5,0x144,0x50);
      uVar6 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(uVar5,uVar6);
      FUN_0c87552c(uVar5,0x277af7);
      func_0x0c596ac8(uVar5,uVar4,0xe,0,0);
      func_0x0c595e50(uVar5,&UNK_0c6ccaa9,7,0);
      uVar4 = FUN_0c8753e0(piVar2[1]);
      uVar6 = FUN_0ca41974(0x2cc6d80c);
      FUN_0c8755f8(uVar4,0x2cbe8de4,uVar6);
      func_0x0c596248(uVar4,0x144,0x50);
      uVar6 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(uVar4,uVar6);
      FUN_0c87552c(uVar4,0x222222);
      func_0x0c596ac8(uVar4,uVar5,0xe,0,8);
      func_0x0c595e50(uVar4,0xc6cca09,7,0);
      uVar5 = func_0x0c595bb0(piVar2[1]);
      func_0x0c596670(uVar5,4);
      uStack_1c = uStack_1c & 0xff000000;
      func_0x0c5964d0(uVar5,uStack_1c,0);
      func_0x0c597288(uVar5,0,0);
      func_0x0c596ac8(uVar5,uVar4,0xe,0,0);
      *(undefined1 *)((int)piVar2 + 0x16) = 1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6d7c0,0x2cc6cf4c,0x2cdd2070);
  return;
}


