// FUN_0ca614e0 @ 0xca614e0  (thumb)

undefined2 FUN_0ca614e0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    *param_1 = *param_2;
  }
  else {
    FUN_0ca54764();
  }
  *param_2 = 0;
  iVar1 = FUN_0ca54a18(*param_1);
  *param_1 = iVar1;
  return *(undefined2 *)(iVar1 + 8);
}


