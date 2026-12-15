// FUN_0c7e3234 @ 0xc7e3234  (thumb)

int FUN_0c7e3234(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (byte *)0x0) {
    *param_2 = 0;
  }
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar2 = param_1[7];
  if (iVar2 == 0) {
    iVar2 = FUN_0c793ad0();
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[7] = iVar2;
    if (iVar2 == 0) {
LAB_0c7e3318:
      FUN_0ca4ef40(3,0,0x2cca4044,0x2cc946f0,0x2cde7610);
      return 0;
    }
    (**(code **)(iVar2 + 0x1c))(iVar2,0xc7e2e0d,0,param_1);
    iVar2 = param_1[7];
    if (iVar2 == 0) goto LAB_0c7e3318;
  }
  if (*param_1 == 0) {
    iVar2 = func_0x0c596910(0xd88);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cca398c,0x2cc946f0,0x2cde7610);
      return 0;
    }
    if ((char)param_1[0x38] == '\0') goto LAB_0c7e325a;
    iVar2 = param_1[7];
    if (iVar2 != 0) goto LAB_0c7e32a6;
LAB_0c7e32b8:
    (**(code **)(iVar2 + 0x20))(iVar2);
    if ((undefined4 *)param_1[0x36] == (undefined4 *)0x0) {
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      *(undefined2 *)(param_1 + 0x38) = 0;
    }
    else {
      iVar2 = func_0x0c596428(*(undefined4 *)param_1[0x36]);
      param_1[0x30] = iVar2;
      if (iVar2 == 0) {
        param_1[0x31] = 0;
        *(undefined2 *)(param_1 + 0x38) = 0;
      }
      else {
        param_1[0x31] = iVar2;
        FUN_0c7e2e24(param_1);
        *(undefined2 *)(param_1 + 0x38) = 0;
        if ((0 < param_1[0x30]) && (iVar2 = *param_1, iVar2 != 0)) goto LAB_0c7e3264;
      }
    }
  }
  else {
    if ((char)param_1[0x38] != '\0') {
LAB_0c7e32a6:
      if (param_1[0x36] == 0) {
        iVar1 = (**(code **)(iVar2 + 0x14))(iVar2,0,0);
        param_1[0x36] = iVar1;
      }
      if (param_1[0x37] == 0) {
        iVar1 = (**(code **)(iVar2 + 0x18))(iVar2,0,0);
        iVar2 = param_1[7];
        param_1[0x37] = iVar1;
      }
      else {
        iVar2 = param_1[7];
      }
      goto LAB_0c7e32b8;
    }
LAB_0c7e325a:
    if (0 < param_1[0x30]) {
      iVar2 = *param_1;
LAB_0c7e3264:
      iVar2 = *(int *)(iVar2 + 0x50);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      goto LAB_0c7e326c;
    }
  }
  iVar2 = 0;
LAB_0c7e326c:
  if (param_2 != (byte *)0x0) {
    *param_2 = *(byte *)((int)param_1 + 0xe1) ^ 1;
  }
  *(undefined1 *)((int)param_1 + 0xe1) = 1;
  return iVar2;
}


