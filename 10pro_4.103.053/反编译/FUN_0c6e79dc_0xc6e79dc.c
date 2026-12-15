// FUN_0c6e79dc @ 0xc6e79dc  (thumb)

void FUN_0c6e79dc(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  piVar1 = (int *)func_0x0c596660(0x3e98);
  if (piVar1 != (int *)0x0) {
    func_0x0c595e00(piVar1,0,0x3e98);
    *piVar1 = param_1;
    piVar1[0xfa1] = -1;
    piVar1[0xfa2] = -1;
    piVar1[0xfa3] = -1;
    piVar1[0xfa4] = -1;
    piVar1[0xfa5] = -1;
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
    uVar2 = func_0x0c596de8(param_2);
    uVar3 = func_0x0c596fa0(param_2);
    FUN_0ca4ef40(6,0,0x2cc74168,0x2cc6f468,0x2cdd3db0,uVar2,uVar3);
    iVar4 = FUN_0c6d922c();
    piVar1[1] = iVar4;
    if (iVar4 != 0) {
      iVar4 = (**(code **)(iVar4 + 0x24))(iVar4,0xc6e6f81,param_2,piVar1);
      piVar1[2] = iVar4;
      iVar4 = (**(code **)(piVar1[1] + 0x28))(piVar1[1],0xc6e6f81,param_2,piVar1);
      piVar1[3] = iVar4;
      iVar4 = (**(code **)(piVar1[1] + 0x2c))(piVar1[1],0xc6e6fa1,param_2,piVar1);
      piVar1[4] = iVar4;
      iVar4 = (**(code **)(piVar1[1] + 0x30))(piVar1[1],0xc6e6f55,param_2,piVar1);
      piVar1[5] = iVar4;
    }
    FUN_0c6e703c(piVar1);
    FUN_0ca4ef40(6,0,0x2cc74198,0x2cc6f468,0x2cdd3db0,piVar1[0xf7e],piVar1[0xf7f]);
    if (piVar1[0xf7e] < 1) {
      FUN_0c6e7130(param_2);
      *(undefined1 *)((int)piVar1 + 0x3e82) = 1;
      return;
    }
    FUN_0c6e71a8();
    FUN_0c6e73f4(param_2,piVar1);
    FUN_0c6e76c0(param_2,piVar1);
    *(undefined1 *)((int)piVar1 + 0x3e82) = 0;
    piVar1[0xfa1] = piVar1[0xf7e];
    piVar1[0xfa2] = piVar1[0xf7f];
  }
  return;
}


