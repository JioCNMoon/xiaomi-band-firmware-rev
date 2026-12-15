// FUN_0c63bc1c @ 0xc63bc1c  (thumb)

void FUN_0c63bc1c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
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
      if (param_2 == 3) {
        *(undefined2 *)(param_1 + 0x1f) = 0x101;
      }
      else if ((param_2 != 4) && (param_2 != 5)) {
        if (param_2 != 8) {
          FUN_0ca4ef40(3,0,0x2cc518c4,0x2cc4e0d8,0x2cdc9380,param_2);
          return;
        }
        iVar2 = 6;
      }
    }
    uStack_24 = 0;
    iStack_34 = *(int *)(iVar2 * 0x1c + 0x2cdc93a4);
    if ((0 < iStack_34) && (iStack_30 = *(int *)(iVar2 * 0x1c + 0x2cdc93a0), iStack_30 != 0)) {
      iStack_28 = *(undefined4 *)(param_2 * 4 + 0x2cdc90d8);
      piStack_2c = &iStack_34;
      iVar1 = (**(code **)(*param_1 + 0x24))(&piStack_2c);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc518f8,0x2cc4e0d8,0x2cdc9380,param_2,iVar1);
      }
    }
    iStack_34 = *(int *)(iVar2 * 0x1c + 0x2cdc93ac);
    if ((0 < iStack_34) && (iStack_30 = *(int *)(iVar2 * 0x1c + 0x2cdc93a8), iStack_30 != 0)) {
      uStack_24 = 0;
      piStack_2c = &iStack_34;
      iStack_28 = *(undefined4 *)(param_2 * 4 + 0x2cdc90b4);
      iVar1 = (**(code **)(*param_1 + 0x2c))(&piStack_2c);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc51934,0x2cc4e0d8,0x2cdc9380,param_2,iVar1);
      }
    }
    iStack_34 = *(int *)(iVar2 * 0x1c + 0x2cdc93b4);
    if ((0 < iStack_34) && (iStack_30 = *(int *)(iVar2 * 0x1c + 0x2cdc93b0), iStack_30 != 0)) {
      iStack_28 = 0;
      uVar4 = param_2 - 2U & 0xff;
      piVar3 = &iStack_34;
      piStack_2c = piVar3;
      if (uVar4 < 3) {
        piVar3 = (int *)0x2cdc90a8;
      }
      uStack_24 = 0;
      if (uVar4 < 3) {
        iStack_28 = piVar3[uVar4];
      }
      iVar2 = (**(code **)(*param_1 + 0x34))(&piStack_2c);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc51970,0x2cc4e0d8,0x2cdc9380,param_2,iVar2);
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc9380);
  return;
}


