// FUN_0c83c0e8 @ 0xc83c0e8  (thumb)

undefined4 * FUN_0c83c0e8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = 0x2cda90f4;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
    return param_1;
  }
  return param_1;
}


