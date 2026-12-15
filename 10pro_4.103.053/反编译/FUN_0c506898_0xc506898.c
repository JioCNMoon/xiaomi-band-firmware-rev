// FUN_0c506898 @ 0xc506898  (thumb)

undefined4 * FUN_0c506898(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = 0x2cdb9ce0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    if (*(code **)(*piVar2 + 8) == (code *)0xc506745) {
      if (*(code **)piVar2[3] == (code *)0xc5067c1) {
        piVar2[3] = 0x2cdb9ccc;
        FUN_0c395734();
      }
      else {
        (**(code **)piVar2[3])(piVar2 + 3);
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_0c9c1c5c(piVar2);
    FUN_0c9c1eac(param_1,0xc);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0xc);
  return param_1;
}


