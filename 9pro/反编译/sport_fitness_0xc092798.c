// sport_fitness @ 0xc092798  (thumb)

int sport_fitness(int param_1,int *param_2)

{
  int iVar1;
  int iStack_14;
  
  if ((param_1 == 0) || (iVar1 = param_1, param_2 == (int *)0x0)) {
    iVar1 = func_0x0c064b8a(0x2c624655,0x87,0);
  }
  func_0x0c4349f0(&iStack_14,iVar1);
  param_2[1] = iStack_14;
  *param_2 = param_1 + 4;
  return iStack_14 + param_1 + 4;
}


