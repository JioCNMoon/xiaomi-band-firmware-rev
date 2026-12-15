// FUN_0c7f6f44 @ 0xc7f6f44  (thumb)

void FUN_0c7f6f44(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  param_2[8] = '\0';
  param_2[9] = '\0';
  param_2[10] = '\0';
  param_2[0xb] = '\0';
  param_2[0xc] = -1;
  param_2[0xd] = -1;
  param_2[0xe] = -1;
  param_2[0xf] = '\x7f';
  param_2[0x10] = -1;
  param_2[0x11] = -1;
  param_2[0x12] = -1;
  param_2[0x13] = '\x7f';
  *param_2 = '\0';
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cca7a34,0x2cca7a50);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cca7a50);
    iVar3 = FUN_0c200298();
    if (iVar3 == 0) {
      bVar5 = false;
    }
    else {
      bVar5 = *(int *)(iVar2 + 0x18) != 0 || *(int *)(iVar2 + 0x1c) != 0;
    }
    *param_2 = bVar5;
    FUN_0c1feff0(iVar1);
    if (*param_2 != '\0') {
      iVar1 = FUN_0c7f6ee4(0x2cca7a60);
      *(int *)(param_2 + 8) = iVar1;
      if ((iVar1 != 0) &&
         (iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cca7a34,0x2cca7a70,0), iVar1 != 0)) {
        iVar2 = FUN_0c1ff808(iVar1,0x2cca7a80);
        iVar3 = FUN_0c1ff808(iVar1,0x2cca7a94);
        iVar4 = FUN_0c200298(iVar2);
        if (((iVar4 == 0) ||
            (iVar2 = *(int *)(iVar2 + 0x18), *(int *)(param_2 + 0x10) = iVar2, iVar2 != -1)) &&
           ((iVar2 = FUN_0c200298(iVar3), iVar2 == 0 ||
            (iVar2 = *(int *)(iVar3 + 0x18), *(int *)(param_2 + 0xc) = iVar2, iVar2 != -1)))) {
          FUN_0c1feff0(iVar1);
          iVar1 = FUN_0c7f6ee4(0x2cca7aa8);
          *(int *)(param_2 + 4) = iVar1;
          if (iVar1 != 0) {
            *param_2 = '\x01';
            return;
          }
        }
        else {
          FUN_0c1feff0(iVar1);
        }
      }
    }
  }
  *param_2 = '\0';
  if (*(int *)(param_2 + 4) != 0) {
    FUN_0ca57f88();
    param_2[4] = '\0';
    param_2[5] = '\0';
    param_2[6] = '\0';
    param_2[7] = '\0';
  }
  if (*(int *)(param_2 + 8) != 0) {
    FUN_0ca57f88();
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
  }
  param_2[0xc] = -1;
  param_2[0xd] = -1;
  param_2[0xe] = -1;
  param_2[0xf] = '\x7f';
  param_2[0x10] = -1;
  param_2[0x11] = -1;
  param_2[0x12] = -1;
  param_2[0x13] = '\x7f';
  return;
}


