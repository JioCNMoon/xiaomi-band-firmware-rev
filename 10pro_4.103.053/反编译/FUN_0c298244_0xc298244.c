// FUN_0c298244 @ 0xc298244  (thumb)

int * FUN_0c298244(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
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
  iStack_2c = 0;
  piVar3 = (int *)(param_2 + 0xc);
  do {
    piVar3 = piVar3 + 1;
    iStack_44 = 0;
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_48 = 0;
    if ((*piVar3 != 0) && (piVar1 = *(int **)(*piVar3 + 0x10), piVar1 != (int *)0x0)) {
      iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_3,param_4,0,&iStack_48);
      if ((iVar2 == 0) && ((iStack_48 != 0 || iStack_44 != 0 || (iStack_40 != 0)))) {
        uVar4 = FUN_0c2be938(iStack_48,iStack_44,iStack_40,iStack_3c,iStack_38,iStack_34,iStack_30,
                             iStack_2c);
        if ((int)(uint)((int)uVar4 == 0) <= (int)((ulonglong)uVar4 >> 0x20)) {
          iStack_38 = iStack_48;
          iStack_34 = iStack_44;
          iStack_30 = iStack_40;
          iStack_2c = iStack_3c;
        }
      }
    }
  } while (piVar3 != (int *)(param_2 + 0x14));
  *param_1 = iStack_38;
  param_1[1] = iStack_34;
  param_1[2] = iStack_30;
  param_1[3] = iStack_2c;
  return param_1;
}


