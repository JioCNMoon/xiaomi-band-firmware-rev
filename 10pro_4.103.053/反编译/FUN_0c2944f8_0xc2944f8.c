// FUN_0c2944f8 @ 0xc2944f8  (thumb)

int * FUN_0c2944f8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_48 = 0;
  iStack_2c = 0;
  iStack_3c = 0;
  if ((((*(char *)(param_2 + 0x6c) != '\0') &&
       (piVar1 = *(int **)(param_2 + 0x4c), piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_3,param_4,0,&iStack_48), iVar2 == 0)) &&
     (((iStack_48 != 0 || iStack_44 != 0 || (iStack_40 != 0)) &&
      (uVar3 = FUN_0c2be938(iStack_48,iStack_44,iStack_40,iStack_3c,iStack_38,iStack_34,iStack_30,
                            iStack_2c),
      (int)(uint)((int)uVar3 == 0) <= (int)((ulonglong)uVar3 >> 0x20))))) {
    iStack_38 = iStack_48;
    iStack_34 = iStack_44;
    iStack_30 = iStack_40;
    iStack_2c = iStack_3c;
  }
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  if (((*(char *)(param_2 + 0x44) != '\0') &&
      (piVar1 = *(int **)(param_2 + 0x24), piVar1 != (int *)0x0)) &&
     ((iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_3,param_4,0,&iStack_48), iVar2 == 0 &&
      (((iStack_48 != 0 || iStack_44 != 0 || (iStack_40 != 0)) &&
       (uVar3 = FUN_0c2be938(iStack_48,iStack_44,iStack_40,iStack_3c,iStack_38,iStack_34,iStack_30,
                             iStack_2c),
       (int)(uint)((int)uVar3 == 0) <= (int)((ulonglong)uVar3 >> 0x20))))))) {
    iStack_38 = iStack_48;
    iStack_34 = iStack_44;
    iStack_30 = iStack_40;
    iStack_2c = iStack_3c;
  }
  *param_1 = iStack_38;
  param_1[1] = iStack_34;
  param_1[2] = iStack_30;
  param_1[3] = iStack_2c;
  return param_1;
}


