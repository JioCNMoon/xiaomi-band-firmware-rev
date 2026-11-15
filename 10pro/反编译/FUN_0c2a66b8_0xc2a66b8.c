// FUN_0c2a66b8 @ 0xc2a66b8  (FUN_0c3a2658)

undefined4 FUN_0c2a66b8(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[5];
  if (iVar1 - 0xcdU < 2) {
    if (param_1[0x10] == 0) {
      if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
        *(undefined4 *)(*param_1 + 0x14) = 0x43;
        (**(code **)*param_1)();
      }
      (**(code **)(param_1[0x69] + 4))(param_1);
      param_1[5] = 0xd2;
      goto LAB_0c2a66da;
    }
  }
  else {
    if (iVar1 == 0xcf) {
      param_1[5] = 0xd2;
      goto LAB_0c2a66da;
    }
    if (iVar1 == 0xd2) goto LAB_0c2a66da;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x14;
  *(int *)(*param_1 + 0x18) = param_1[5];
  (**(code **)*param_1)(param_1);
LAB_0c2a66da:
  do {
    if (((undefined4 *)param_1[0x6d])[5] != 0) {
      (**(code **)(param_1[6] + 0x18))(param_1);
      func_0x0c2a63c4(param_1);
      return 1;
    }
    iVar1 = (**(code **)param_1[0x6d])(param_1);
  } while (iVar1 != 0);
  return 0;
}


