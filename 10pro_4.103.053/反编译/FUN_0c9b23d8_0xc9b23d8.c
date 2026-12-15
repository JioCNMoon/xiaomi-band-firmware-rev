// FUN_0c9b23d8 @ 0xc9b23d8  (thumb)

int FUN_0c9b23d8(int *param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc)) = 0x2ce12bd8;
  *(undefined4 *)(iVar1 + 4) = 0x2ce12b7c;
  FUN_0c9b2084((undefined4 *)(iVar1 + 4));
  FUN_0c9c1eac(iVar1,0x54);
  return iVar1;
}


