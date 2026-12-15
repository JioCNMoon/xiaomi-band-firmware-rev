// FUN_0c9b22bc @ 0xc9b22bc  (thumb)

int FUN_0c9b22bc(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc)) = 0x2ce12c08;
  puVar1 = (undefined4 *)(iVar2 + 8);
  *puVar1 = 0x2ce12b7c;
  FUN_0c9b2084(puVar1);
  return iVar2;
}


