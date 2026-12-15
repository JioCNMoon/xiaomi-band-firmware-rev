// FUN_0c4cd3f8 @ 0xc4cd3f8  (thumb)

undefined4 *
FUN_0c4cd3f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c4d4530(param_1,0,param_3,param_4,param_4);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[2] = 0x2cdb4060;
  *param_1 = 0x2cdb4014;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  *(undefined8 *)(param_1 + 0x28) = 0x300000000;
  FUN_0c9c303c(param_1 + 0x12,param_2);
  param_1[0x20] = 0;
  piVar2 = (int *)param_1[0x1b];
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0xd] = param_1[0xd] & 0xffffefff;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  *(undefined8 *)(param_1 + 0x26) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return param_1;
}


