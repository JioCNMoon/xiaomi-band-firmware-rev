// Aug @ 0xc7f82bc  (thumb)

undefined4 * Aug(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[0xe];
  *param_1 = 0x2cda7320;
  param_1[2] = 0x2cda736c;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    param_1[5] = iVar1;
    FUN_0c688864(iVar1,param_1[6] - iVar1);
  }
  FUN_0c81d2b8(param_1);
  return param_1;
}


