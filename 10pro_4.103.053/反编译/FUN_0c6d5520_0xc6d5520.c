// FUN_0c6d5520 @ 0xc6d5520  (thumb)

void FUN_0c6d5520(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  
  piVar1 = (int *)FUN_0ca58054(0xb0);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)((int)piVar1 + 0xa6) = 0;
    *(undefined1 *)(piVar1 + 0x2b) = 0;
    piVar1[1] = param_1;
    piVar1[2] = param_2;
    iVar2 = func_0x0c595bb0(param_2);
    piVar1[3] = iVar2;
    func_0x0c596248(iVar2,0x150,0x1e0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x860000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x8ce2);
    func_0x0c5964d0(piVar1[3],uStack_34,0);
    func_0x0c596f60(piVar1[3],0xff,0);
    func_0x0c597238(piVar1[3],0x30,0);
    func_0x0c597288(piVar1[3],0,0);
    iVar2 = piVar1[3];
    func_0x0c5975c0(iVar2,0,0);
    func_0x0c595bc8(iVar2,0,0);
    func_0x0c596568(iVar2,0,0);
    func_0x0c595d88(iVar2,0,0);
    func_0x0c5964b8(piVar1[3],0x10);
    func_0x0c5964b8(piVar1[3],2);
    func_0x0c597290(piVar1[3],9,0,0);
    iVar2 = func_0x0c5965a8(param_2);
    piVar1[6] = iVar2;
    func_0x0c5963e8(iVar2,0x2cc6e66c);
    func_0x0c597290(piVar1[6],2,0,0x74);
    func_0x0c596cf0(piVar1[6],2);
    func_0x0c595e50(piVar1[6],&UNK_0c6d5add,4,piVar1);
    iVar2 = func_0x0c5966b8(param_2);
    piVar1[9] = iVar2;
    func_0x0c596248(iVar2,0x84);
    iVar2 = piVar1[9];
    func_0x0c5975c0(iVar2,0,0);
    func_0x0c595bc8(iVar2,0,0);
    func_0x0c596568(iVar2,0,0);
    func_0x0c595d88(iVar2,0,0);
    func_0x0c597410(piVar1[9],0x10e);
    func_0x0c596948(0,0x43b40000,piVar1[9]);
    func_0x0c5969e0(piVar1[9],0,100);
    func_0x0c5971e8(piVar1[9],0);
    func_0x0c597018(piVar1[9],0,0x30000);
    func_0x0c596888(piVar1[9],10,0x20000);
    func_0x0c596068(piVar1[9],0xffffff,0x20000);
    func_0x0c597468(piVar1[9],0,0);
    func_0x0c596068(piVar1[9],0xffffff,0);
    func_0x0c596888(piVar1[9],10,0);
    func_0x0c5964b8(piVar1[9],2);
    func_0x0c596ac8(piVar1[9],piVar1[6],9,0,0);
    iVar2 = func_0x0c5965a8(param_2);
    piVar1[7] = iVar2;
    func_0x0c5963e8(iVar2,0x2cc6e698);
    func_0x0c597290(piVar1[7],2,0,0x14);
    func_0x0c596cf0(piVar1[7],2);
    func_0x0c595e50(piVar1[7],&UNK_0c6d5b1d,4,piVar1);
    iVar2 = func_0x0c5965a8(param_2);
    piVar1[8] = iVar2;
    func_0x0c5963e8(iVar2,0x2cc6e6c0);
    func_0x0c597290(piVar1[8],5,0,0xffffffdc);
    func_0x0c596cf0(piVar1[8],2);
    func_0x0c595e50(piVar1[8],0xc6d5421,4,piVar1);
    iVar2 = func_0x0c597170(param_2);
    piVar1[4] = iVar2;
    func_0x0c596ca0(iVar2,3);
    func_0x0c5964c0(piVar1[4],0x148);
    func_0x0c5966a0(piVar1[4],0xffffff,0);
    iVar2 = piVar1[4];
    uVar3 = FUN_0c909348(0x2011a0dc);
    func_0x0c595d58(iVar2,uVar3,0);
    func_0x0c595b38(piVar1[4],2,0);
    func_0x0c597290(piVar1[4],2,0,0x108);
    iVar2 = piVar1[4];
    uVar3 = FUN_0ca41974(0x2cc6e654);
    func_0x0c595c20(iVar2,uVar3);
    iVar2 = func_0x0c597170(param_2);
    piVar1[5] = iVar2;
    func_0x0c596ca0(iVar2,3);
    func_0x0c5964c0(piVar1[5],0x148);
    func_0x0c5966a0(piVar1[5],0xffffff,0);
    iVar2 = piVar1[5];
    uVar3 = FUN_0c909348(0x2011a0b8);
    func_0x0c595d58(iVar2,uVar3,0);
    func_0x0c596868(piVar1[5],0x99,0);
    func_0x0c595b38(piVar1[5],2,0);
    func_0x0c596ac8(piVar1[5],piVar1[4],0xd,0,2);
    iVar2 = piVar1[5];
    uVar3 = FUN_0ca41974(0x2cc6e63c);
    func_0x0c595c20(iVar2,uVar3);
    iVar2 = FUN_0c6d3c58();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      if (piVar1[2] != 0) {
        (**(code **)(iVar2 + 0x24))(iVar2,&UNK_0c6d5915,piVar1[2],piVar1);
      }
      if (piVar1[4] != 0) {
        (**(code **)(*piVar1 + 0x28))(*piVar1,0xc6d54dd,piVar1[4],piVar1);
      }
      if (piVar1[5] != 0) {
        (**(code **)(*piVar1 + 0x2c))(*piVar1,0xc6d5499,piVar1[5],piVar1);
      }
      if (piVar1[9] != 0) {
        (**(code **)(*piVar1 + 0x30))(*piVar1,&UNK_0c6d5a05,piVar1[9],piVar1);
      }
    }
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
  }
  return;
}


