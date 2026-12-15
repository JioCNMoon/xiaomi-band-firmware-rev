// FUN_0c538564 @ 0xc538564  (thumb)

undefined4 * FUN_0c538564(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = 0x2cdbafdc;
  if (param_1[1] != 0) {
    FUN_0c278508(param_1[1] + 8,&UNK_0c5385c5);
  }
  piVar2 = (int *)param_1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    if (*(code **)(*piVar2 + 8) == (code *)0xc5381f5) {
      (**(code **)piVar2[3])(piVar2 + 3);
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_0c9c1c5c(piVar2);
    return param_1;
  }
  return param_1;
}


