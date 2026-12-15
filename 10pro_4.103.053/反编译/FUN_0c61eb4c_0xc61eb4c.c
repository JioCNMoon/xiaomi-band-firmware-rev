// FUN_0c61eb4c @ 0xc61eb4c  (thumb)

void FUN_0c61eb4c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc4ca58,0x2cc4a27c,0x2cdc70b0);
  if ((param_2 != 0) && (piVar1 = (int *)func_0x0c596910(0x10), piVar1 != (int *)0x0)) {
    piVar1[1] = param_2;
    iVar2 = FUN_0c61a6e8();
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc4a27c,0x2cdc70b0);
    }
    else {
      puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x90))(iVar2,0xc61eae9,param_2);
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = func_0x0c596428(*puVar3);
        *(bool *)((int)piVar1 + 0xd) = iVar2 != 0;
        if (iVar2 == 0) {
          FUN_0c61e55c(param_2,*piVar1);
        }
        else {
          uVar4 = (**(code **)(*piVar1 + 0x7c))();
          iVar2 = FUN_0c620208(param_2,uVar4);
          piVar1[2] = iVar2;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        *(int **)(param_1 + 0x44) = piVar1;
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc4ca90,0x2cc4a27c,0x2cdc70b0);
      FUN_0c61a72c(*piVar1);
    }
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  return;
}


