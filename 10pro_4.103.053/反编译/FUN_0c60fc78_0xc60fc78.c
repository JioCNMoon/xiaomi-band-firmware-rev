// FUN_0c60fc78 @ 0xc60fc78  (thumb)

void FUN_0c60fc78(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c596910(0xc0);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    piVar1[3] = -1;
    iVar2 = FUN_0c60f1d8();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 100))(iVar2,&UNK_0c610509,param_2,piVar1);
      (**(code **)(*piVar1 + 0x58))(*piVar1,&UNK_0c6104e5,param_2,piVar1);
    }
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
  }
  return;
}


