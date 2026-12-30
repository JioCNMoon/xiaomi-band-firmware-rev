// FUN_0c08a5ec @ 0xc08a5ec  (thumb)

int FUN_0c08a5ec(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    iVar1 = -0x18;
  }
  else {
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(iRam20098130 + 0x10))();
    }
    if ((uRam20098138 < 2) || (*(int *)(param_1 + 0x80) == -0x2483d8ee)) {
      uVar3 = *(undefined4 *)(param_1 + 0x60);
      iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4);
      if (*(int *)(iVar2 + 0x44) == 0) {
        FUN_0c477534(param_1,0x2c623275);
        iVar1 = -0x11;
      }
      else {
        if (param_3 == -1) {
          param_3 = FUN_0c08a4d0(param_2);
        }
        if (param_3 == 0) {
          FUN_0c477534(param_1,0x2c5ea579);
          iVar1 = -3;
        }
        else {
          iVar1 = (**(code **)(iVar2 + 0x2c))(uVar3,param_2,param_3,1,param_4);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(iVar2 + 0x44))(uVar3);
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


