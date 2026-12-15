// FUN_0c84c058 @ 0xc84c058  (thumb)

void FUN_0c84c058(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2ccbc05c,0x2ccbb310,0x2cdefb60);
  piVar1 = (int *)func_0x0c596910(0x5f0);
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = FUN_0c842134();
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (*(code *)0x1c066089)(piVar1);
      return;
    }
    FUN_0c909258(param_2);
    (**(code **)(*piVar1 + 0x4c))(*piVar1,0xc84be09,param_2,piVar1);
    (**(code **)(*piVar1 + 0x68))(*piVar1,0xc84bde9,param_2,piVar1);
    (**(code **)(*piVar1 + 0x6c))(*piVar1,0xc84bdc9,param_2,piVar1);
    piVar1[4] = param_2;
    FUN_0c84be28(piVar1,param_2);
    FUN_0ca4ef40(6,0,0x2ccbc080,0x2ccbb310,0x2cdefb60);
  }
  return;
}


