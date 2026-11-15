// reset_setting @ 0xc72ad58  (FUN_0c3a2658)

void reset_setting(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8);
    func_0x0c780c60(iVar1 + -8);
    iVar1 = iVar2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


