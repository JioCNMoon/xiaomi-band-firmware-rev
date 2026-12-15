// FUN_0c4ebec4 @ 0xc4ebec4  (thumb)

undefined4 * FUN_0c4ebec4(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = 0x2cdb4c18;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    FUN_0c9c1eac(param_1,0xc);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0xc);
  return param_1;
}


