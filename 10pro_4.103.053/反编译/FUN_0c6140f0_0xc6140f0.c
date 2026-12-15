// FUN_0c6140f0 @ 0xc6140f0  (thumb)

void FUN_0c6140f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)func_0x0c596660(0xa8);
  if (piVar1 != (int *)0x0) {
    func_0x0c595e00(piVar1,0,0xa8);
    iVar2 = FUN_0c60f1d8();
    *piVar1 = iVar2;
    puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x5c))(iVar2,0xc613dad,param_2,piVar1);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)func_0x0c595db0(*puVar3);
    }
    piVar1[0x29] = (int)puVar3;
    iVar2 = FUN_0c89e6c8(param_2);
    piVar1[1] = iVar2;
    FUN_0c613f24(piVar1);
    iVar2 = FUN_0c88e4f4();
    piVar1[4] = iVar2;
    piRam200d8730 = piVar1;
    iVar2 = FUN_0c889960(piVar1[1]);
    piVar1[2] = iVar2;
    uVar4 = FUN_0ca41974(0x2cc49e60);
    uVar4 = FUN_0c89e6e4(iVar2,uVar4,1,0,0);
    FUN_0c5f9860(uVar4,0xffffff);
    iVar2 = piVar1[2];
    func_0x0c596f00(iVar2,8,0);
    func_0x0c597180(iVar2,8,0);
    func_0x0c597290(piVar1[2],2,0,0);
    func_0x0c595d88(piVar1[2],0x74,0);
    FUN_0c88997c(piVar1[2],0x200d8730);
    FUN_0c8899d8(piVar1[2]);
    uVar4 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar4,0x2cc49988);
    func_0x0c597290(uVar4,5,0,0);
    iVar2 = FUN_0c8753e0(param_2);
    piVar1[3] = iVar2;
    func_0x0c596248(iVar2,0xa0,0x58);
    FUN_0c875458(piVar1[3],0x2cc499b4);
    func_0x0c597290(piVar1[3],5,0,0xfffffff8);
    func_0x0c595e50(piVar1[3],0xc613e2d,7,piVar1);
    *(int **)(param_1 + 0x44) = piVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc49e18,0x2cc49d08,0x2cdc6610);
  return;
}


