// FUN_0c08a4f8 @ 0xc08a4f8  (thumb)

int FUN_0c08a4f8(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar4 = CONCAT44(param_2,param_3);
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    iVar1 = -0x18;
  }
  else {
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(iRam20098130 + 0x10))();
    }
    if ((uRam20098138 < 2) || (*(int *)(param_1 + 0x80) == -0x2483d8ee)) {
      uVar2 = *(undefined4 *)(param_1 + 0x60);
      iVar3 = *(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4);
      if (param_3 == -1) {
        uVar4 = FUN_0c08a4d0(param_2);
      }
      if ((int)uVar4 == 0) {
        FUN_0c477534(param_1,0x2c5ea579);
        iVar1 = -3;
      }
      else {
        iVar1 = (**(code **)(iVar3 + 0x2c))(uVar2,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,1);
        if (iVar1 == 0) {
          if (param_4 == 0) {
            iVar1 = (**(code **)(iVar3 + 0x50))(uVar2,param_5);
          }
          else {
            iStack_30 = *param_5;
            uStack_2c = 3;
            iStack_3c = iVar1;
            iStack_38 = param_4;
            iStack_34 = iVar1;
            iVar1 = (**(code **)(iVar3 + 0x54))(uVar2,&UNK_0c10b27f,&iStack_3c);
            *param_5 = iStack_34;
            param_5[1] = 0;
            FUN_0c477a4c(&iStack_3c);
          }
        }
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        (**(code **)(iRam20098130 + 0x18))();
      }
    }
    else {
      iVar1 = -10;
    }
  }
  return iVar1;
}


