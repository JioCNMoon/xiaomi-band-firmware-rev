// FUN_0c621858 @ 0xc621858  (thumb)

void FUN_0c621858(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc4cf24,0x2cc4a27c,0x2cdc70e0);
  if ((param_2 != 0) && (piVar1 = (int *)func_0x0c596910(0xbc), piVar1 != (int *)0x0)) {
    piVar1[1] = param_2;
    iVar2 = FUN_0c61a6e8();
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc4a27c,0x2cdc70e0);
      (*(code *)0x1c066089)(piVar1);
      return;
    }
    func_0x0c5964b8(param_2,0x10);
    *(undefined1 *)(piVar1 + 4) = 0;
    FUN_0c621300(piVar1[1]);
    (**(code **)(*piVar1 + 0x88))(*piVar1,0xc620f3d,param_2,piVar1);
    iVar2 = FUN_0c8d95a0(0x2cc4acb4);
    piVar1[5] = iVar2;
    if (iVar2 != 0) {
      FUN_0c8d9db4(iVar2,1);
      FUN_0c8d9d04(piVar1[5],2);
      FUN_0c8d9d5c(piVar1[5],2);
      FUN_0c8d9b98(piVar1[5],0);
    }
    *(undefined1 *)((int)piVar1 + 0x11) = 1;
    (**(code **)(*piVar1 + 0x14))(*piVar1,2);
    (**(code **)(*piVar1 + 0xa0))(*piVar1,0xc6213e5,param_2,piVar1);
    *(int **)(param_1 + 0x44) = piVar1;
  }
  return;
}


