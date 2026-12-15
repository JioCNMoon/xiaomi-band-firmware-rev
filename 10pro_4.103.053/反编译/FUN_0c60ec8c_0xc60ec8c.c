// FUN_0c60ec8c @ 0xc60ec8c  (thumb)

undefined4 FUN_0c60ec8c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if ((param_2 != (int *)0x0) && (*param_2 == 0)) {
    iStack_38 = param_2[2];
    iStack_34 = param_2[3];
    iStack_30 = param_2[4];
    iStack_2c = param_2[5];
    iStack_28 = param_2[6];
    iStack_24 = param_2[7];
    iStack_20 = param_2[8];
    iStack_1c = param_2[9];
    iStack_18 = param_2[10];
    iStack_14 = param_2[0xb];
    iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x6c))(*(int *)(param_1 + 0x68),&iStack_38);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x68) + 0x74))(*(int *)(param_1 + 0x68),iVar1);
      iVar2 = *(int *)(param_1 + 0x68);
      if (*(int *)(iVar1 + 0x10) < 3) {
        (**(code **)(iVar2 + 0x70))(iVar2,iVar1);
        return 1;
      }
      (**(code **)(iVar2 + 0x78))(iVar2,&iStack_38);
    }
    return 2;
  }
  return 2;
}


