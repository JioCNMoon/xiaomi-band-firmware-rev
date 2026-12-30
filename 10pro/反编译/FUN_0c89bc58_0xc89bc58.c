// FUN_0c89bc58 @ 0xc89bc58  (thumb)

undefined4 * FUN_0c89bc58(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0xc];
  *param_1 = 0x2cdb28cc;
  if (piVar1 == param_1 + 8) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = (int *)param_1[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
    FUN_0c688864(param_1,0x38);
    return param_1;
  }
  FUN_0c688864(param_1,0x38);
  return param_1;
}


