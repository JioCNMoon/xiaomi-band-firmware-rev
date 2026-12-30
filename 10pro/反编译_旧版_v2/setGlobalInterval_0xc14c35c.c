// setGlobalInterval @ 0xc14c35c  (FUN_0c3a2658)

int setGlobalInterval(int *param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc)) = 0x2ccca3f8;
  *(undefined4 *)(iVar1 + 8) = 0x2ccca36c;
  func_0x0c14bcdc((undefined4 *)(iVar1 + 8));
  func_0x0c688864(iVar1,0x58);
  return iVar1;
}


