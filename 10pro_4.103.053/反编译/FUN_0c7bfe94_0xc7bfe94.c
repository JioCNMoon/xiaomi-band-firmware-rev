// FUN_0c7bfe94 @ 0xc7bfe94  (thumb)

void FUN_0c7bfe94(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_24;
  
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_1;
    piVar1[2] = param_2;
    uVar2 = func_0x0c595bb0(param_2);
    func_0x0c596248(uVar2,0x150,0x1e0);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_24,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c597238(uVar2,0x30,0);
    func_0x0c597288(uVar2,0,0);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5964b8(uVar2,2);
    func_0x0c596cf0(uVar2,0x4000);
    func_0x0c597290(uVar2,9,0,0);
    iVar3 = func_0x0c597170(uVar2);
    piVar1[3] = iVar3;
    uVar4 = FUN_0ca41974(0x2cc9102c);
    func_0x0c595c20(iVar3,uVar4);
    func_0x0c5964c0(piVar1[3],0x120);
    func_0x0c5966a0(piVar1[3],0xffffff,0);
    iVar3 = piVar1[3];
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(iVar3,uVar4,0);
    func_0x0c595b38(piVar1[3],2,0);
    func_0x0c597290(piVar1[3],2,0,8);
    iVar3 = func_0x0c595bb0(uVar2);
    piVar1[4] = iVar3;
    func_0x0c596248(iVar3,0x148,0x200007d1);
    func_0x0c596f60(piVar1[4],0,0);
    func_0x0c597288(piVar1[4],0,0);
    iVar3 = piVar1[4];
    func_0x0c5975c0(iVar3,0,0);
    func_0x0c595bc8(iVar3,0,0);
    func_0x0c596568(iVar3,0,0);
    func_0x0c595d88(iVar3,0,0);
    func_0x0c596f00(piVar1[4],8,0);
    func_0x0c597290(piVar1[4],2,0,0x4e);
    func_0x0c596128(piVar1[4],1);
    func_0x0c5964b8(piVar1[4],0x10);
    func_0x0c596cf0(piVar1[4],0x4000);
    iVar3 = FUN_0c77fc34();
    *piVar1 = iVar3;
    if ((iVar3 != 0) && (piVar1[4] != 0)) {
      (**(code **)(iVar3 + 0x14))(iVar3,0xc7bfc85,piVar1[4],piVar1);
    }
    *(int **)(param_2 + 0x18) = piVar1;
    piRam201120c4 = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
  }
  return;
}


