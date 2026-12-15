// FUN_0c63bdcc @ 0xc63bdcc  (thumb)

void FUN_0c63bdcc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    if (param_2 == 2) {
      iVar2 = 0;
    }
    else if (param_2 == 0) {
      iVar2 = 1;
    }
    else if (param_2 == 1) {
      iVar2 = 2;
    }
    else {
      iVar2 = param_2;
      if (((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) {
        if (param_2 != 8) {
          FUN_0ca4ef40(3,0,0x2cc518c4,0x2cc4e0d8,0x2cdc923c,param_2);
          return;
        }
        iVar2 = 6;
      }
    }
    uStack_24 = 0;
    iStack_34 = *(int *)(iVar2 * 0x1c + 0x2cdc93ac);
    if ((0 < iStack_34) && (iStack_30 = *(int *)(iVar2 * 0x1c + 0x2cdc93a8), iStack_30 != 0)) {
      uStack_28 = 0xc63a3bd;
      piStack_2c = &iStack_34;
      iVar1 = (**(code **)(*param_1 + 0x30))(&piStack_2c);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc519b0,0x2cc4e0d8,0x2cdc923c,param_2,iVar1);
      }
    }
    iStack_34 = *(int *)(iVar2 * 0x1c + 0x2cdc93b4);
    if ((0 < iStack_34) && (iStack_30 = *(int *)(iVar2 * 0x1c + 0x2cdc93b0), iStack_30 != 0)) {
      piStack_2c = &iStack_34;
      uStack_28 = 0xc63ba0d;
      uStack_24 = 0;
      iVar2 = (**(code **)(*param_1 + 0x38))(&piStack_2c);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc519f0,0x2cc4e0d8,0x2cdc923c,param_2,iVar2);
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc923c);
  return;
}


