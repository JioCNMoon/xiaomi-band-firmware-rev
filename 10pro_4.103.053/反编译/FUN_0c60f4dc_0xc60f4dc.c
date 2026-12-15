// FUN_0c60f4dc @ 0xc60f4dc  (thumb)

void FUN_0c60f4dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c596910(0xc);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    iVar2 = FUN_0c60f1d8();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(iVar2 + 0x58))(iVar2,&UNK_0c60f75d,param_2,piVar1,param_4);
      piVar1[2] = iVar2;
    }
    *(int **)(param_1 + 0x48) = piVar1;
  }
  return;
}


