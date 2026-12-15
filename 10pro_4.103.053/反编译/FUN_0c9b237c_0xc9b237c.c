// FUN_0c9b237c @ 0xc9b237c  (thumb)

int FUN_0c9b237c(int *param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc)) = 0x2ce12c08;
  *(undefined4 *)(iVar1 + 8) = 0x2ce12b7c;
  FUN_0c9b2084((undefined4 *)(iVar1 + 8));
  FUN_0c9c1eac(iVar1,0x58);
  return iVar1;
}


