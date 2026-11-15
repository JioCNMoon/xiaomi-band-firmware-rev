/* VFkh @ 0xc141cdc */

undefined2 VFkh(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    *param_1 = *param_2;
  }
  else {
    func_0x0c1360cc();
  }
  *param_2 = 0;
  iVar1 = func_0x0c1363d8(*param_1);
  *param_1 = iVar1;
  return *(undefined2 *)(iVar1 + 8);
}

