// FUN_0c7e84d0 @ 0xc7e84d0  (thumb)

void FUN_0c7e84d0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_2c [2];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9d188,0x2cc966e4,0x2cde7a48);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca4d54,0x2cc966e4,0x2cde7a48);
  piVar2 = piRam20112308;
  if (piRam20112308 == (int *)0x0) {
    piVar2 = (int *)func_0x0c596910(0x20);
    piRam20112308 = piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4,0x2cde7a48);
      return;
    }
    iVar3 = func_0x0c596660(0xc);
    piVar2[2] = iVar3;
    piVar1 = piRam20112308;
    if (piRam20112308[2] == 0) {
      FUN_0ca4ef40(3,0,0x2cca4d7c,0x2cc966e4,0x2cde7a48);
      if (piRam20112308 != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam20112308 = (int *)0x0;
      return;
    }
    iVar3 = FUN_0c7a5a3c(piRam20112308[1],0);
    piVar2 = piRam20112308;
    piVar1[1] = iVar3;
    if (piVar2[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cca48d8,0x2cc966e4,0x2cde7a48);
      iVar3 = piRam20112308[2];
      goto joined_r0x0c7e85ca;
    }
  }
  *piVar2 = param_2;
  iVar3 = iRam200eade4;
  *(bool *)(piVar2 + 3) = param_3 == 1;
  (**(code **)(iVar3 + 4))(param_1,param_3 != 1);
  auStack_2c[0] = 0;
  (**(code **)(piRam20112308[1] + 0x168))(piRam20112308[1],auStack_2c);
  piVar2 = piRam20112308;
  *(undefined4 *)(piRam20112308[2] + 4) = auStack_2c[0];
  puVar4 = (undefined4 *)piVar2[2];
  if (puVar4[1] != 0) {
    *puVar4 = 0x200;
    *(int *)(param_1 + 0x44) = piVar2[2];
    FUN_0c7e80ec();
    *(undefined1 *)((int)piRam20112308 + 0x1d) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca49c4,0x2cc966e4,0x2cde7a48);
  FUN_0c7a5a70(piRam20112308[1]);
  iVar3 = piRam20112308[2];
joined_r0x0c7e85ca:
  if (iVar3 != 0) {
    func_0x0c596b38();
  }
  piVar2 = piRam20112308;
  piRam20112308[2] = 0;
  func_0x0c596b38(piVar2);
  piRam20112308 = (int *)0x0;
  return;
}


