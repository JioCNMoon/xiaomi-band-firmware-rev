// FUN_0c61edcc @ 0xc61edcc  (thumb)

void FUN_0c61edcc(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uStack_c4;
  undefined *puStack_c0;
  undefined1 auStack_bc [36];
  int *piStack_98;
  undefined *puStack_70;
  undefined1 auStack_6c [36];
  int *piStack_48;
  
  FUN_0ca4ef40(6,0,0x2cc4caf8,0x2cc4a27c,0x2cdc70c8);
  if ((param_2 != 0) && (piVar1 = (int *)func_0x0c596910(0x20), piVar1 != (int *)0x0)) {
    iVar2 = FUN_0c61a6e8();
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc4a27c,0x2cdc70c8);
      (*(code *)0x1c066089)(piVar1);
      return;
    }
    func_0x0c5974f0(param_2);
    uVar3 = func_0x0c595bb0(param_2);
    FUN_0c909258();
    uVar4 = func_0x0c596de8(param_2);
    uVar5 = func_0x0c596fa0(param_2);
    func_0x0c596248(uVar3,uVar4,uVar5);
    iVar2 = FUN_0c89472c(uVar3);
    piVar1[1] = iVar2;
    FUN_0c895e70(iVar2,1);
    FUN_0c895e30(piVar1[1],0);
    uStack_c4 = CONCAT13(uStack_c4._3_1_,0x160000);
    uStack_c4 = CONCAT22(uStack_c4._2_2_,0x77ff);
    func_0x0c5964d0(piVar1[1],uStack_c4,0);
    FUN_0c899f24(piVar1[1],1);
    func_0x0c596e18(auStack_bc,0,0x4c);
    puStack_c0 = &UNK_0c61f505;
    piStack_98 = piVar1;
    FUN_0c894748(piVar1[1],&puStack_c0);
    func_0x0c596e18(auStack_6c,0,0x4c);
    puStack_70 = &UNK_0c61f6f1;
    piStack_48 = piVar1;
    FUN_0c894748(piVar1[1],&puStack_70);
    if (param_3 == (int *)0x0) {
      bVar6 = false;
    }
    else {
      bVar6 = *param_3 == 2;
    }
    FUN_0c894ae4(piVar1[1],bVar6);
    func_0x0c595e50(piVar1[1],&UNK_0c61f4ad,0xd);
    func_0x0c595e50(piVar1[1],&UNK_0c61f4ad,0xe);
    uVar3 = FUN_0c895424(piVar1[1]);
    func_0x0c597290(uVar3,5,0,0xfffffffc);
    FUN_0c885cd0(uVar3,0xc);
    FUN_0c885e8c(uVar3,0);
    uVar3 = FUN_0ca41974(0x2cc4cb10);
    uVar3 = FUN_0c5f96d8(param_2,uVar3,1,0,0);
    func_0x0c596f60(uVar3,0,0);
    (**(code **)(*piVar1 + 0x98))(*piVar1,0xc61ef8d,param_2,piVar1);
    *(undefined1 *)(piVar1 + 7) = 1;
    (**(code **)(*piVar1 + 0x3c))();
    (**(code **)(*piVar1 + 0x1c))();
    *(int **)(param_1 + 0x44) = piVar1;
  }
  return;
}


