// FUN_0c4cb308 @ 0xc4cb308  (thumb)

undefined4 * FUN_0c4cb308(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[4];
  *param_1 = 0x2cdb4078;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  iVar1 = param_1[1];
  param_1[1] = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[2])();
  }
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


