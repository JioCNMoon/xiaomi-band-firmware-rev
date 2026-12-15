// FUN_0c612664 @ 0xc612664  (thumb)

void FUN_0c612664(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  piRam201055bc = (int *)0x0;
  piVar1 = (int *)func_0x0c596660(0x15c);
  if (piVar1 != (int *)0x0) {
    func_0x0c595e00(piVar1,0,0x15c);
    iVar2 = FUN_0c60f1d8();
    *piVar1 = iVar2;
    piRam201055bc = piVar1;
    puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x5c))(iVar2,0xc6122e5,param_2,piVar1);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)func_0x0c595db0(*puVar3);
    }
    piVar1[0x1f] = (int)puVar3;
    iVar2 = func_0x0c597170(param_2);
    piVar1[0x55] = iVar2;
    func_0x0c596cf0(iVar2,1);
    iVar2 = func_0x0c597170(param_2);
    piVar1[0x56] = iVar2;
    func_0x0c596cf0(iVar2,1);
    iVar2 = FUN_0c89e6c8(param_2);
    piVar1[1] = iVar2;
    FUN_0c612438(piVar1);
    piRam200d8590 = piVar1;
    iVar2 = FUN_0c889960(piVar1[1]);
    piVar1[2] = iVar2;
    iVar2 = piVar1[1];
    uVar4 = FUN_0ca41974(0x2cc49b34);
    uVar4 = FUN_0c5f96d8(iVar2,uVar4,1,0,0);
    FUN_0c5f9860(uVar4,0xffffff);
    iVar2 = piVar1[2];
    func_0x0c596f00(iVar2,8,0);
    func_0x0c597180(iVar2,8,0);
    func_0x0c595d88(piVar1[2],4,0);
    FUN_0c88997c(piVar1[2],0x200d8590);
    FUN_0c8899d8(piVar1[2]);
    *(int **)(param_1 + 0x44) = piVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc49b00,0x2cc49d08,0x2cdc6514);
  return;
}


