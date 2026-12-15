// FUN_0c614b80 @ 0xc614b80  (thumb)

void FUN_0c614b80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)func_0x0c596660(0x128);
  if (piVar1 != (int *)0x0) {
    func_0x0c595e00(piVar1,0,0x128);
    iVar2 = FUN_0c60f1d8();
    *piVar1 = iVar2;
    puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x5c))(iVar2,0xc614641,param_2,piVar1);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)func_0x0c595db0(*puVar3);
    }
    piVar1[0x12] = (int)puVar3;
    iVar2 = func_0x0c597170(param_2);
    piVar1[0x48] = iVar2;
    func_0x0c596cf0(iVar2,1);
    iVar2 = func_0x0c597170(param_2);
    piVar1[0x49] = iVar2;
    func_0x0c596cf0(iVar2,1);
    iVar2 = FUN_0c89e6c8(param_2);
    piVar1[1] = iVar2;
    *(int **)(iVar2 + 0x18) = piVar1;
    FUN_0c614a00(piVar1);
    iVar2 = piVar1[1];
    piRam200d8800 = piVar1;
    uVar4 = FUN_0ca41974(0x2cc49b34);
    uVar4 = FUN_0c89e6e4(iVar2,uVar4,1,0,0);
    FUN_0c5f9860(uVar4,0xffffff);
    iVar2 = FUN_0c889960(piVar1[1]);
    piVar1[2] = iVar2;
    func_0x0c596f00(iVar2,8,0);
    func_0x0c597180(iVar2,8,0);
    FUN_0c88997c(piVar1[2],0x200d8800);
    FUN_0c8899d8(piVar1[2]);
    uVar4 = FUN_0c8753e0(piVar1[1]);
    func_0x0c596248(uVar4,0xa0,0x58);
    FUN_0c87552c(uVar4,0x222222);
    FUN_0c875458(uVar4,0x2cc499b4);
    func_0x0c597290(uVar4,5,0,0xfffffffc);
    func_0x0c595e50(uVar4,0xc614655,7,piVar1);
    *(int **)(param_1 + 0x44) = piVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc49b00,0x2cc49d08,0x2cdc6650);
  return;
}


