// FUN_0c141c88 @ 0xc141c88  (thumb)

undefined2 FUN_0c141c88(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    *param_1 = *param_2;
  }
  else {
    FUN_0c136078();
  }
  *param_2 = 0;
  iVar1 = FUN_0c136384(*param_1);
  *param_1 = iVar1;
  return *(undefined2 *)(iVar1 + 8);
}


