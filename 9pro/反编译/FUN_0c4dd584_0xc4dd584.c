// FUN_0c4dd584 @ 0xc4dd584  (thumb)

int * FUN_0c4dd584(int *param_1)

{
  int iVar1;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] != 0)) {
    param_1 = (int *)0x0;
  }
  else if (((param_1 != (int *)0x0) && (param_1[2] + 4U < (uint)param_1[1])) &&
          (iVar1 = FUN_0c066608(param_1[2] + *param_1,0x2c7bae7c,3), iVar1 == 0)) {
    param_1[2] = param_1[2] + 3;
  }
  return param_1;
}


