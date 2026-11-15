// FUN_0c7f19d8 @ 0xc7f19d8  (FUN_0c3a2658)

undefined4 * FUN_0c7f19d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  func_0x0c7f8280(param_1,0,param_3,param_4,param_4);
  *param_1 = 0x2cda6e24;
  param_1[2] = 0x2cda6e70;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  func_0x0c15dc40(param_1 + 0xf,param_2);
  piVar2 = (int *)param_1[0x18];
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = 0;
  param_1[0xb] = param_1[0xb] & 0xffffefff;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15ca60(piVar2);
  }
  *(undefined8 *)(param_1 + 0x22) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  return param_1;
}


