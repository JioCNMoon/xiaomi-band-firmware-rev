// FUN_0c81b2fc @ 0xc81b2fc  (thumb)

void FUN_0c81b2fc(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x70);
  *(int **)(param_2 + 0x28) = piVar1;
  (**(code **)(*piVar1 + 0x38))(piVar1,param_2,0);
  return;
}


