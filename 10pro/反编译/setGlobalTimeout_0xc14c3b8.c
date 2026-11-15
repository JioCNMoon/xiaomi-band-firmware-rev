// setGlobalTimeout @ 0xc14c3b8  (FUN_0c3a2658)

int setGlobalTimeout(int *param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc)) = 0x2ccca3c8;
  *(undefined4 *)(iVar1 + 4) = 0x2ccca36c;
  func_0x0c14bcdc((undefined4 *)(iVar1 + 4));
  func_0x0c688864(iVar1,0x54);
  return iVar1;
}


